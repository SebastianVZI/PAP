/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.12.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *action_nov_dijak;
    QAction *action_uredi_dijaka;
    QAction *action_izbrisi_dijaka;
    QAction *actionshrani;
    QAction *actionodpri;
    QAction *actionizhod;
    QAction *actionosvezi;
    QAction *actiono_programu;
    QAction *actiondijaka;
    QWidget *centralwidget;
    QLineEdit *poda_st_dij_izk;
    QLineEdit *poda_priimek;
    QLineEdit *poda_ime;
    QPushButton *btn_nov_dijak;
    QLabel *label_st_dij_izk;
    QLabel *label_priimek;
    QLabel *label_ime;
    QMenuBar *menubar;
    QMenu *menumeni;
    QMenu *menu_uredi;
    QMenu *menu_pogled;
    QMenu *menu_pomoc;
    QMenu *menudatoteka;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        action_nov_dijak = new QAction(MainWindow);
        action_nov_dijak->setObjectName("action_nov_dijak");
        action_uredi_dijaka = new QAction(MainWindow);
        action_uredi_dijaka->setObjectName("action_uredi_dijaka");
        action_izbrisi_dijaka = new QAction(MainWindow);
        action_izbrisi_dijaka->setObjectName("action_izbrisi_dijaka");
        actionshrani = new QAction(MainWindow);
        actionshrani->setObjectName("actionshrani");
        actionodpri = new QAction(MainWindow);
        actionodpri->setObjectName("actionodpri");
        actionizhod = new QAction(MainWindow);
        actionizhod->setObjectName("actionizhod");
        actionosvezi = new QAction(MainWindow);
        actionosvezi->setObjectName("actionosvezi");
        actiono_programu = new QAction(MainWindow);
        actiono_programu->setObjectName("actiono_programu");
        actiondijaka = new QAction(MainWindow);
        actiondijaka->setObjectName("actiondijaka");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        poda_st_dij_izk = new QLineEdit(centralwidget);
        poda_st_dij_izk->setObjectName("poda_st_dij_izk");
        poda_st_dij_izk->setGeometry(QRect(330, 140, 51, 24));
        poda_priimek = new QLineEdit(centralwidget);
        poda_priimek->setObjectName("poda_priimek");
        poda_priimek->setGeometry(QRect(330, 190, 71, 24));
        poda_ime = new QLineEdit(centralwidget);
        poda_ime->setObjectName("poda_ime");
        poda_ime->setGeometry(QRect(330, 240, 113, 24));
        btn_nov_dijak = new QPushButton(centralwidget);
        btn_nov_dijak->setObjectName("btn_nov_dijak");
        btn_nov_dijak->setGeometry(QRect(170, 300, 80, 24));
        label_st_dij_izk = new QLabel(centralwidget);
        label_st_dij_izk->setObjectName("label_st_dij_izk");
        label_st_dij_izk->setGeometry(QRect(180, 150, 111, 16));
        label_priimek = new QLabel(centralwidget);
        label_priimek->setObjectName("label_priimek");
        label_priimek->setGeometry(QRect(180, 200, 111, 16));
        label_ime = new QLabel(centralwidget);
        label_ime->setObjectName("label_ime");
        label_ime->setGeometry(QRect(180, 250, 111, 16));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menumeni = new QMenu(menubar);
        menumeni->setObjectName("menumeni");
        menu_uredi = new QMenu(menubar);
        menu_uredi->setObjectName("menu_uredi");
        menu_pogled = new QMenu(menubar);
        menu_pogled->setObjectName("menu_pogled");
        menu_pomoc = new QMenu(menubar);
        menu_pomoc->setObjectName("menu_pomoc");
        menudatoteka = new QMenu(menubar);
        menudatoteka->setObjectName("menudatoteka");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menumeni->menuAction());
        menubar->addAction(menudatoteka->menuAction());
        menubar->addAction(menu_uredi->menuAction());
        menubar->addAction(menu_pogled->menuAction());
        menubar->addAction(menu_pomoc->menuAction());
        menumeni->addAction(action_nov_dijak);
        menumeni->addAction(action_uredi_dijaka);
        menumeni->addAction(action_izbrisi_dijaka);
        menu_uredi->addAction(actiondijaka);
        menu_pogled->addAction(actionosvezi);
        menu_pomoc->addAction(actiono_programu);
        menudatoteka->addAction(actionshrani);
        menudatoteka->addAction(actionodpri);
        menudatoteka->addAction(actionizhod);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        action_nov_dijak->setText(QCoreApplication::translate("MainWindow", "nov dijak", nullptr));
        action_uredi_dijaka->setText(QCoreApplication::translate("MainWindow", "uredi dijaka", nullptr));
        action_izbrisi_dijaka->setText(QCoreApplication::translate("MainWindow", "izbrisi dijaka", nullptr));
        actionshrani->setText(QCoreApplication::translate("MainWindow", "shrani", nullptr));
        actionodpri->setText(QCoreApplication::translate("MainWindow", "odpri", nullptr));
        actionizhod->setText(QCoreApplication::translate("MainWindow", "izhod", nullptr));
        actionosvezi->setText(QCoreApplication::translate("MainWindow", "osvezi", nullptr));
        actiono_programu->setText(QCoreApplication::translate("MainWindow", "o programu", nullptr));
        actiondijaka->setText(QCoreApplication::translate("MainWindow", "dijaka", nullptr));
        btn_nov_dijak->setText(QCoreApplication::translate("MainWindow", "nov dijak", nullptr));
        label_st_dij_izk->setText(QCoreApplication::translate("MainWindow", "st dijaske izkaznice", nullptr));
        label_priimek->setText(QCoreApplication::translate("MainWindow", "priimek", nullptr));
        label_ime->setText(QCoreApplication::translate("MainWindow", "ime", nullptr));
        menumeni->setTitle(QCoreApplication::translate("MainWindow", "meni", nullptr));
        menu_uredi->setTitle(QCoreApplication::translate("MainWindow", "uredi", nullptr));
        menu_pogled->setTitle(QCoreApplication::translate("MainWindow", "pogled", nullptr));
        menu_pomoc->setTitle(QCoreApplication::translate("MainWindow", "pomoc", nullptr));
        menudatoteka->setTitle(QCoreApplication::translate("MainWindow", "datoteka", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
