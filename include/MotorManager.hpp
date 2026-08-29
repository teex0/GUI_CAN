class MotorManager
{
public:
    void addMotor(std::shared_ptr<Motor> motor);

    std::shared_ptr<Motor> getMotor(int id);

private:
    std::map<int, std::shared_ptr<Motor>> motors_;
};