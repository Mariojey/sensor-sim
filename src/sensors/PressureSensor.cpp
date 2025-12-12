#include <iostream>

#include <cmath>
#include <random>

#include "PressureSensor.h"

using namespace std;

PressureSensor::PressureSensor(string givenId, double givenRate)


    : Sensor :: Sensor(givenId, givenRate) {
    
        durationTime = 0.0;
    
    };

Sample PressureSensor::generateSample()
{
    durationTime += 1.0 / sampleRate;

    double press = 1023 + 2.0 * sin(0.1 * durationTime);

    static default_random_engine gen;

    static normal_distribution<double> noise(0.0, 0.2);

    press += noise(gen);

    return Sample{
        .value = press,
        .timeStamp = durationTime,
    };
}

void PressureSensor::step(double dt)
{
    lastTime += dt;

    if(lastTime >= 1.0 / sampleRate)
    {
        lastTime = 0.0;

        currentStep = generateSample();
    }
}