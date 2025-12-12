#include <iostream>

#include <cmath>
#include <random>

#include "VibrationSensor.h"

using namespace std;

VibrationSensor::VibrationSensor(string givenId, double givenRate)

    : Sensor :: Sensor(givenId, givenRate){

        durationTime = 0.0;
    };

Sample VibrationSensor::generateSample()
{

    durationTime += 1.0 / sampleRate;

    double vib = 1.0 * sin(0.1 * durationTime);

    static default_random_engine gen;

    static normal_distribution<double> noise(0.0, 0.2);

    vib += noise(gen);

    return Sample{
        .value = vib,
        .timeStamp = durationTime,
    };

}   