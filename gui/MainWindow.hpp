#pragma once

#include <QMainWindow>
#include <memory>
#include <QTimer>

#include "MotorManager.hpp"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow; // Namespace gerado automaticamente pelo uic a partir do .ui
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(
        std::shared_ptr<MotorManager> motorManager,
        QWidget *parent = nullptr);

    ~MainWindow() override;

private slots:
    void onTorqueOnClicked();
    void onTorqueOffClicked();
    void onMoveClicked();
    void onStopClicked();
    void updateMotorState();

private:
    void updateDisplay();

    // unique_ptr evita vazamento de memória sem precisar de 'delete' manual no destrutor
    std::unique_ptr<Ui::MainWindow> ui_;

    std::shared_ptr<MotorManager> motorManager_;
    QTimer *updateTimer_{nullptr};
};