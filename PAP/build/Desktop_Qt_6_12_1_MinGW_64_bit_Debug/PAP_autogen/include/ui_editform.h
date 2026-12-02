/********************************************************************************
** Form generated from reading UI file 'editform.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EDITFORM_H
#define UI_EDITFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_editform
{
public:
    QPushButton *btn_ustvari;
    QLineEdit *st_dij_izk_text;
    QLineEdit *priimek_text;
    QLineEdit *ime_text;
    QLabel *label_st_dij_izk;
    QLabel *label_priimek;
    QLabel *label_ime;

    void setupUi(QDialog *editform)
    {
        if (editform->objectName().isEmpty())
            editform->setObjectName("editform");
        editform->resize(400, 300);
        btn_ustvari = new QPushButton(editform);
        btn_ustvari->setObjectName("btn_ustvari");
        btn_ustvari->setGeometry(QRect(190, 220, 80, 24));
        st_dij_izk_text = new QLineEdit(editform);
        st_dij_izk_text->setObjectName("st_dij_izk_text");
        st_dij_izk_text->setGeometry(QRect(190, 50, 113, 24));
        priimek_text = new QLineEdit(editform);
        priimek_text->setObjectName("priimek_text");
        priimek_text->setGeometry(QRect(190, 100, 113, 24));
        ime_text = new QLineEdit(editform);
        ime_text->setObjectName("ime_text");
        ime_text->setGeometry(QRect(190, 150, 113, 24));
        label_st_dij_izk = new QLabel(editform);
        label_st_dij_izk->setObjectName("label_st_dij_izk");
        label_st_dij_izk->setGeometry(QRect(60, 50, 111, 16));
        label_priimek = new QLabel(editform);
        label_priimek->setObjectName("label_priimek");
        label_priimek->setGeometry(QRect(60, 100, 111, 16));
        label_ime = new QLabel(editform);
        label_ime->setObjectName("label_ime");
        label_ime->setGeometry(QRect(60, 150, 111, 16));

        retranslateUi(editform);

        QMetaObject::connectSlotsByName(editform);
    } // setupUi

    void retranslateUi(QDialog *editform)
    {
        editform->setWindowTitle(QCoreApplication::translate("editform", "Dialog", nullptr));
        btn_ustvari->setText(QCoreApplication::translate("editform", "ustvari", nullptr));
        label_st_dij_izk->setText(QCoreApplication::translate("editform", "st dijaske izkaznice", nullptr));
        label_priimek->setText(QCoreApplication::translate("editform", "priimek", nullptr));
        label_ime->setText(QCoreApplication::translate("editform", "ime", nullptr));
    } // retranslateUi

};

namespace Ui {
    class editform: public Ui_editform {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EDITFORM_H
