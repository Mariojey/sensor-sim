#include "Sensor.h"

#include <iostream>

using namespace std;

Sensor::Sensor(string givenId, double givenSamplerate)
    : Id(move(givenId)), sampleRate(givenSamplerate), lastTime(0.0)
    {}