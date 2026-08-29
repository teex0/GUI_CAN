class MyActuatorCAN : public Motor
{
public:
    explicit MyActuatorCAN(int id);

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
};