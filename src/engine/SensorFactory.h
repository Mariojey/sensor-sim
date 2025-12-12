#pragma once

#include <iostream>
#include <string>

#include <memory>

#include "SensorType.h"
#include "../sensors/TemperatureSensor.h"
#include "../sensors/PressureSensor.h"
#include "../sensors/HumiditySensor.h"
#include "../sensors/VibrationSensor.h"

using namespace std;

class SensorFactory {

public:
    static unique_ptr<Sensor> create(SensorType type, const string& id, double sampleRate){
        
        switch (type)
        {
        case SensorType::Temperature:
            return make_unique<TemperatureSensor>(id, sampleRate);
            
        case SensorType::Pressure:
            return make_unique<PressureSensor>(id, sampleRate);
        
        case SensorType::Humidity:
            return make_unique<HumiditySensor>(id, sampleRate);
            
        case SensorType::Vibration:
            return make_unique<VibrationSensor>(id, sampleRate);

        default:
            runtime_error("Unknown sensor type!");
        }
    }
};
