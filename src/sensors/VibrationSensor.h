#pragma once

#include <iostream>

#include "Sensor.h"

using namespace std;

class VibrationSensor : public Sensor {

private:

    double durationTime;

protected:
    Sample currentStep;

public:
    Sample generateSample() override;

    VibrationSensor(string givenId, double givenRate);

    void step(double dt) override;
};
