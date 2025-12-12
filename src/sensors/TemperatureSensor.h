#pragma once

#include <iostream>

#include "Sensor.h"

using namespace std;


class TemperatureSensor : public Sensor {

private:
    double durationTime;

protected:
    Sample currentStep;

public:

    Sample generateSample() override;
    
    TemperatureSensor(string givenId, double givenRate);

    void step(double dt) override;

};