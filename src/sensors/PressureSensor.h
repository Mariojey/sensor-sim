#pragma once

#include <iostream>

#include "Sensor.h"

using namespace std;

class PressureSensor : public Sensor {

private:
    double durationTime;

protected:
    Sample currentStep;

public:
    
    Sample generateSample() override;

    PressureSensor(string givenId, double givenRate);

    void step(double dt) override;

};