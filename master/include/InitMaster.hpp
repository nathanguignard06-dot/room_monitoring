#ifndef INITMASTER
#define INITMASTER

#include <Arduino.h>

class InitMaster
{
    public:

        InitMaster(int serialBaudRate, int lightRelay, int fanRelay, int pcRelay);

        void begin();
    
    private:

        const int SERIAL_BAUD_R8;
        const int LIGHT_RELAY_PIN;
        const int FAN_RELAY_PIN;
        const int PC_RELAY_PIN;

        void serialBegin();
};

#endif