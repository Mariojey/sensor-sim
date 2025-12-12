#include <iostream>

#include <cmath>
#include <random>

#include "HumiditySensor.h"

using namespace std;

HumiditySensor::HumiditySensor(string givenId, double givenRate)

    : Sensor :: Sensor(givenId, givenRate){

        durationTime = 0.0;
    };

Sample HumiditySensor::generateSample()
{
    durationTime += 1.0 / sampleRate;

    double hum = 30.0 + 10.0 * sin(0.1 * durationTime);

    static default_random_engine gen;

    static normal_distribution<double> noise(0.0, 0.2);

    hum += noise(gen);

    return Sample{
        .value = hum,
        .timeStamp = durationTime,
    };
}