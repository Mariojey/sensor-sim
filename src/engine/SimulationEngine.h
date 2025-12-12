#pragma once

#include <iostream>

#include <vector>
#include <memory>
#include <chrono>
#include <thread>

#include "SensorType.h"
#include "SensorFactory.h"

using namespace std;

class SimulationEngine {

private:
    double dt;
    double simulationTimeSpan;
    vector<unique_ptr<Sensor>> sensors;

public:

    SimulationEngine(double givenDt, double givenSimulationTimeSpan)
        : dt(dt), simulationTimeSpan(givenSimulationTimeSpan) {}

    void addSensor(SensorType type, const string& id, double sampleRate){
        sensors.push_back(SensorFactory::create(type, id, sampleRate));
    }

    void run() {

        cout<<"Starting simulation..."<<endl;

        double elapsed = 0.0;

        while (elapsed < simulationTimeSpan)
        {
            for(auto& sensor : sensors){
                
                sensor->step(dt);
                Sample generatedSample = sensor->generateSample();

                cout 
                    << "[" << sensor->returnId() << "] "
                    << "t=" << generatedSample.timeStamp << "  "
                    << "v=" << generatedSample.value << "\n";

            }

            this_thread::sleep_for(chrono::milliseconds(10));
        }


        cout<<"Simulation finished."<<endl;
        
    }

};