#include "MotorManager.hpp"

void MotorManager::addMotor(std::shared_ptr<Motor> motor)
{
    motors_[motor->getId()] = motor;
}

std::shared_ptr<Motor> MotorManager::getMotor(int id)
{
    auto it = motors_.find(id);

    if (it != motors_.end())
        return it->second;

    return nullptr;
}