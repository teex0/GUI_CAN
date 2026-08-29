#pragma once

class Motor
{
public:
    virtual ~Motor() = default;

    virtual void setPosition(double position) = 0;
    virtual void setVelocity(double velocity) = 0;

    virtual void torqueOn() = 0;
    virtual void torqueOff() = 0;

    virtual void stop() = 0;

    virtual double getPosition() const = 0;
    virtual double getVelocity() const = 0;

    virtual bool isTorqueOn() const = 0;
};