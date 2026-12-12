#include "Includes.h"

/*--- DEFINITIONS ---*/
#define LIGHT 1   //fill in
#define FAN   2   //fill in
#define PC    3   //fill in

#define SERIAL_BAUD_R8 115200

/*---DECLARATIONS---*/
InitMaster master(SERIAL_BAUD_R8, LIGHT, FAN, PC);
WiFiConnect wifi("ESP32_SETUP");

/*--- GLOBAL VARIABLES ---*/
bool applicationStarted      = false;   //to start app

//application initializer
void startApplication()
{
  Serial.println("[SYSTEM] Starting application...");

  //all initialisations go in here (example : pinMode(LED_BUILTIN, LOW))
  wifi.getMac();  //not needed if not using esp-now

  applicationStarted = true;

  Serial.println("[SYSTEM] Application started!");
}

void setup()
{
  //always start serial monitor, and other debug or visualising methods before wifi.begin()
  master.begin();
  delay(1000);

  if(wifi.begin())
  {
    Serial.println("[SYSTEM] WiFi ready");
    startApplication();
  }
}

void loop()
{
  if(!applicationStarted)
  {
    wifi.handleClient();

    //check if the user successfully configured WiFi
    if(wifi.isConnected())
    {
      Serial.println("[SYSTEM] WiFi configured!");
      startApplication();
    }
  }
  if(applicationStarted)
  {
    //main code in here
  }
}