#pragma once

#include <iostream>

#include "Sensor.h"

using namespace std;

class HumiditySensor : public Sensor {

private:
    double durationTime;

protected:

    Sample currentStep;

public:

    Sample generateSample() override;

    HumiditySensor(string givenId, double givenRate);

    void step(double dt) override;

};