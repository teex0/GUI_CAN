class SimulatedMotor : public Motor
{
public:
    explicit SimulatedMotor(int id);

    void setPosition(double position) override;
    void setVelocity(double velocity) override;

    void torqueOn() override;
    void torqueOff() override;

    void stop() override;

    double getPosition() const override;
    double getVelocity() const override;

    bool isTorqueOn() const override;

private:
    int id_;

    double position_;
    double targetPosition_;
    double velocity_;

    bool torqueOn_;
};