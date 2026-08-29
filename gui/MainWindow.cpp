#include "MainWindow.hpp"
#include "ui_MainWindow.h"

#include <QTimer>

MainWindow::MainWindow(
    std::shared_ptr<MotorManager> motorManager,
    QWidget *parent)
    : QMainWindow(parent),
      ui_(new Ui::MainWindow),
      motorManager_(motorManager)
{
    ui_->setupUi(this);

    updateTimer_ = new QTimer(this);

    connect(
        ui_->torqueOnButton,
        &QPushButton::clicked,
        this,
        &MainWindow::onTorqueOnClicked);

    connect(
        ui_->torqueOffButton,
        &QPushButton::clicked,
        this,
        &MainWindow::onTorqueOffClicked);

    connect(
        ui_->moveButton,
        &QPushButton::clicked,
        this,
        &MainWindow::onMoveClicked);

    connect(
        ui_->stopButton,
        &QPushButton::clicked,
        this,
        &MainWindow::onStopClicked);

    connect(
        updateTimer_,
        &QTimer::timeout,
        this,
        &MainWindow::updateMotorState);

    updateTimer_->start(50);

    updateDisplay();
}

MainWindow::~MainWindow()
{
    delete ui_;
}

void MainWindow::onTorqueOnClicked()
{
    auto motor = motorManager_->getMotor(
        ui_->motorIdSpinBox->value());

    if (motor)
    {
        motor->torqueOn();
        updateDisplay();
    }
}

void MainWindow::onTorqueOffClicked()
{
    auto motor = motorManager_->getMotor(
        ui_->motorIdSpinBox->value());

    if (motor)
    {
        motor->torqueOff();
        updateDisplay();
    }
}

void MainWindow::onMoveClicked()
{
    auto motor = motorManager_->getMotor(
        ui_->motorIdSpinBox->value());

    if (motor)
    {
        motor->setVelocity(
            ui_->velocitySpinBox->value());

        motor->setPosition(
            ui_->positionSpinBox->value());

        updateDisplay();
    }
}

void MainWindow::onStopClicked()
{
    auto motor = motorManager_->getMotor(
        ui_->motorIdSpinBox->value());

    if (motor)
    {
        motor->stop();
        updateDisplay();
    }
}

void MainWindow::updateMotorState()
{
    auto motor = motorManager_->getMotor(
        ui_->motorIdSpinBox->value());

    if (!motor)
        return;

    updateDisplay();
}

void MainWindow::updateDisplay()
{
    auto motor = motorManager_->getMotor(
        ui_->motorIdSpinBox->value());

    if (!motor)
    {
        ui_->positionLabel->setText("N/A");
        ui_->velocityLabel->setText("N/A");
        ui_->torqueLabel->setText("N/A");
        return;
    }

    ui_->positionLabel->setText(
        QString::number(motor->getPosition()));

    ui_->velocityLabel->setText(
        QString::number(motor->getVelocity()));

    if (motor->isTorqueOn())
    {
        ui_->torqueLabel->setText("ON");
    }
    else
    {
        ui_->torqueLabel->setText("OFF");
    }
}