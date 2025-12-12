cmake_minimum_required(VERSION 3.14)
project(SensorSim CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Wyłącz PIE
set(CMAKE_POSITION_INDEPENDENT_CODE OFF)
set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -no-pie")

# include_directories(include)

# file(GLOB_RECURSE SOURCES
#     src/*.cpp
# )

# add_executable(sensor-sim ${SOURCES})

add_library(sensor-lib SHARED src/sensors/Sensor.cpp src/sensors/Sensor.h)
add_library(sensorTemp-lib SHARED src/sensors/TemperatureSensor.cpp src/sensors/TemperatureSensor.h)
add_library(sensorPress-lib SHARED src/sensors/PressureSensor.cpp src/sensors/PressureSensor.h)
add_library(sensorHum-lib SHARED src/sensors/HumiditySensor.cpp src/sensors/HumiditySensor.h)
add_library(sensorVib-lib SHARED src/sensors/VibrationSensor.cpp src/sensors/VibrationSensor.h)

add_executable(sensor-sim src/main.cpp)

target_link_libraries(sensor-sim sensor-lib)
target_link_libraries(sensor-sim sensorTemp-lib)
target_link_libraries(sensor-sim sensorPress-lib)
target_link_libraries(sensor-sim sensorHum-lib)
target_link_libraries(sensor-sim sensorVib-lib)