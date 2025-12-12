#include <iostream>

#include "engine/SimulationEngine.h"
#include "engine/SensorType.h"

using namespace std;

int main() {

    SimulationEngine engine(0.01, 5.0);

    SensorType activeSensors[] = {
        SensorType::Temperature,
        SensorType::Pressure,
        SensorType::Humidity,
        SensorType::Vibration
    };

    int id = 0;

    for(auto activeSensor : activeSensors){
        engine.addSensor(activeSensor, "S" + to_string(id++), 10.0);
    }

    engine.run();

    return 0;
    
}