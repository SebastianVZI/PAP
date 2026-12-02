#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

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
    void on_btn_nov_dijak_clicked();
    void odpriDialog();     // odpre Dialog ob kliku na vnos v meniju

private:
    Ui::MainWindow *ui;
};

#endif // MAINWINDOW_H