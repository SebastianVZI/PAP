#ifndef EDITFORM_H
#define EDITFORM_H

#include <QDialog>

namespace Ui {
class editform;
}

class editform : public QDialog
{
    Q_OBJECT

public:
    explicit editform(QWidget *parent = nullptr);
    ~editform();

    // getterji za podatke, ki jih je vnesel uporabnik
    QString stDijIzk() const;
    QString priimek() const;
    QString ime() const;

private slots:
    void on_btn_ustvari_clicked();

private:
    Ui::editform *ui;
};

#endif // EDITFORM_H