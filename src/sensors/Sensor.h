#pragma once

#include <iostream>
#include <vector>

using namespace std;

struct Sample
{
    double value;
    double timeStamp;
};


class Sensor {

protected:

    string Id;
    
    double sampleRate; //How many samples in one second;

    double lastTime; //Last time of getting data from sensor;

public:

    Sensor(string givenId, double givenSampleRate);

    virtual ~Sensor() = default;

    virtual void step(double dt) = 0;

    virtual Sample generateSample() = 0;

    const string& returnId() const 
    {
        return Id;
    }
};