#include "SimulatedMotor.hpp"

SimulatedMotor::SimulatedMotor(int id)
    : id_(id),
      position_(2048),
      targetPosition_(2048),
      velocity_(0),
      torqueOn_(false)
{
}

void SimulatedMotor::setPosition(double position)
{
    targetPosition_ = position;
}

void SimulatedMotor::setVelocity(double velocity)
{
    velocity_ = velocity;
}

void SimulatedMotor::torqueOn()
{
    torqueOn_ = true;
}

void SimulatedMotor::torqueOff()
{
    torqueOn_ = false;
}

void SimulatedMotor::stop()
{
    velocity_ = 0;
}

double SimulatedMotor::getPosition() const
{
    return position_;
}

double SimulatedMotor::getVelocity() const
{
    return velocity_;
}

bool SimulatedMotor::isTorqueOn() const
{
    return torqueOn_;
}