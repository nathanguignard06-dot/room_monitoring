#include "InitMaster.hpp"

InitMaster::InitMaster(int serialBaudRate, int lightRelay, int fanRelay, int pcRelay) : SERIAL_BAUD_R8(serialBaudRate), LIGHT_RELAY_PIN(lightRelay), FAN_RELAY_PIN(fanRelay), PC_RELAY_PIN(pcRelay) {}

void InitMaster::begin()
{
    serialBegin();
    delay(1000);

    pinMode(LIGHT_RELAY_PIN, OUTPUT);
    pinMode(FAN_RELAY_PIN, OUTPUT);
    pinMode(PC_RELAY_PIN, OUTPUT);
}

void InitMaster::serialBegin()
{
    Serial.begin(SERIAL_BAUD_R8);
    while(!Serial) {}
    Serial.println("[SERIAL] Serial monitor ready");
}