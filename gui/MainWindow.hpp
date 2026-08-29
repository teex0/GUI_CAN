#pragma once

#include <QMainWindow>
#include <memory>

#include "MotorManager.hpp"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(
        std::shared_ptr<MotorManager> motorManager,
        QWidget *parent = nullptr);

    ~MainWindow();

private slots:
    void onTorqueOnClicked();
    void onTorqueOffClicked();
    void onMoveClicked();
    void onStopClicked();
    void updateMotorState();

private:
    void updateDisplay();

    Ui::MainWindow *ui_;

    std::shared_ptr<MotorManager> motorManager_;
    QTimer *updateTimer_;
};