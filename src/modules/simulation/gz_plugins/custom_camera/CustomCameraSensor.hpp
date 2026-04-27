#pragma once

#include <gz/sensors/Sensor.hh>
#include <gz/sensors/CameraSensor.hh>
#include <gz/sensors/SensorTypes.hh>
#include <gz/transport/Node.hh>
#include <gz/msgs/image.pb.h>

namespace custom
{
class CustomCameraSensor : public gz::sensors::Sensor
{
public:
	virtual bool Load(const sdf::Sensor &_sdf) override;
	virtual bool Update(const std::chrono::steady_clock::duration &_now) override;
};
}
