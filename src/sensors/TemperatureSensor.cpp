#include <iostream>

#include <cmath>
#include <random>

#include "TemperatureSensor.h"

using namespace std;

TemperatureSensor::TemperatureSensor(string givenId, double givenRate)
    
    : Sensor :: Sensor(givenId, givenRate){
    
        durationTime = 0.0;
    
    };   

Sample TemperatureSensor::generateSample()
{
    durationTime += 1.0 / sampleRate;

    double temp = 25.0 + 2.0 * sin(0.1 * durationTime);

    static default_random_engine gen;

    static normal_distribution<double> noise(0.0, 0.2);

    temp += noise(gen);

    return Sample{
        .value = temp,
        .timeStamp = durationTime,  
    };
}


void TemperatureSensor::step(double dt){
    
    lastTime += dt;

    if(lastTime >= 1.0 / sampleRate) {

        lastTime = 0.0;
        currentStep = generateSample();
        
    }

}