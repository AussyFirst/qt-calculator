#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

#include <QString>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:

    void on_btnClear_clicked();

    void onDigitClicked();

    void onOperatorClicked();

    void onEqualClicked();

private:
    Ui::MainWindow *ui;
    double firstNumber = 0.0;
    QString currentOperator = "";
};
#endif // MAINWINDOW_H
