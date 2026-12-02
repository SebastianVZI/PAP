#include "editform.h"
#include "ui_editform.h"

#include <QMessageBox>

editform::editform(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::editform)
{
    ui->setupUi(this);
}

editform::~editform()
{
    delete ui;
}

QString editform::stDijIzk() const
{
    return ui->st_dij_izk_text->text().trimmed();
}

QString editform::priimek() const
{
    return ui->priimek_text->text().trimmed();
}

QString editform::ime() const
{
    return ui->ime_text->text().trimmed();
}

void editform::on_btn_ustvari_clicked()
{
    // preverimo, da so vsa polja izpolnjena
    if (stDijIzk().isEmpty() || priimek().isEmpty() || ime().isEmpty()) {
        QMessageBox::warning(this, "Napaka", "Izpolni vsa polja!");
        return;
    }

    accept();   // zapre dialog in vrne QDialog::Accepted
}