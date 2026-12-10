#include "InitMaster.hpp"

InitMaster::InitMaster(int serialBaudRate) : SERIAL_BAUD_R8(serialBaudRate) {}

void InitMaster::begin()
{
    serialBegin();
    delay(1000);
}

void InitMaster::serialBegin()
{
    Serial.begin(SERIAL_BAUD_R8);
    while(!Serial) {}
    Serial.println("[SERIAL] Serial monitor ready");
}