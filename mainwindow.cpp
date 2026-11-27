#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect (ui->btn0, &QPushButton::clicked, this, &MainWindow::onDigitClicked);
    connect (ui->btn1, &QPushButton::clicked, this, &MainWindow::onDigitClicked);
    connect (ui->btn2, &QPushButton::clicked, this, &MainWindow::onDigitClicked);
    connect (ui->btn3, &QPushButton::clicked, this, &MainWindow::onDigitClicked);
    connect (ui->btn4, &QPushButton::clicked, this, &MainWindow::onDigitClicked);
    connect (ui->btn5, &QPushButton::clicked, this, &MainWindow::onDigitClicked);
    connect (ui->btn6, &QPushButton::clicked, this, &MainWindow::onDigitClicked);
    connect (ui->btn7, &QPushButton::clicked, this, &MainWindow::onDigitClicked);
    connect (ui->btn8, &QPushButton::clicked, this, &MainWindow::onDigitClicked);
    connect (ui->btn9, &QPushButton::clicked, this, &MainWindow::onDigitClicked);

    connect (ui->btnAdd, &QPushButton::clicked, this, &MainWindow::onOperatorClicked);
    connect (ui->btnMinus, &QPushButton::clicked, this, &MainWindow::onOperatorClicked);
    connect (ui->btnDiv, &QPushButton::clicked, this, &MainWindow::onOperatorClicked);
    connect (ui->btnMultp, &QPushButton::clicked, this, &MainWindow::onOperatorClicked);

    connect (ui->btnEqual, &QPushButton::clicked, this, &MainWindow::onEqualClicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::onDigitClicked()
{
    QPushButton* button = qobject_cast<QPushButton*>(sender());

    if (button) {
        ui->displey->setText(ui->displey->text() + button->text());
    }
}

void MainWindow::onOperatorClicked()
{
    QPushButton* button = qobject_cast<QPushButton*>(sender());

    if (button) {
        firstNumber = ui->displey->text().toDouble();
        currentOperator =  button->text();
        ui->displey->clear();
    }
}

void MainWindow::onEqualClicked()
{
    double secondNumber = ui->displey->text().toDouble();
    double result = 0.0;

    if (currentOperator.isEmpty()){
        return;
    }

    char op = currentOperator.at(0).toLatin1();
    switch (op) {
        case '+':
            result = firstNumber + secondNumber;
            break;
        case '-':
            result = firstNumber - secondNumber;
            break;
        case  '/':
            if  (secondNumber == 0.0) {

                ui->displey->setText("Ошибка: на 0 делить нельзя!");
                return;
            }
            result = firstNumber / secondNumber;
            break;
        case '*':
            result = firstNumber * secondNumber;
            break;
        default:
            ui->displey->setText("Ошибка! Попробуйте ввести другой пример!");
            return;
            break;
        }
        ui->displey->setText(QString::number(result));

        return;
}

void MainWindow::on_btnClear_clicked()
{
    ui->displey->clear();
}

