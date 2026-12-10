#ifndef INITMASTER
#define INITMASTER

#include <Arduino.h>

class InitMaster
{
    public:

        InitMaster(int serialBaudRate);

        void begin();
    
    private:

        const int SERIAL_BAUD_R8;

        void serialBegin();
};

#endif