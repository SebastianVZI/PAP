#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "editform.h"
#include "dialog.h"

#include <QAction>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    // meni "meni"
    connect(ui->action_nov_dijak,      &QAction::triggered, this, &MainWindow::odpriDialog);
    connect(ui->action_uredi_dijaka,   &QAction::triggered, this, &MainWindow::odpriDialog);
    connect(ui->action_izbrisi_dijaka, &QAction::triggered, this, &MainWindow::odpriDialog);

    // meni "datoteka"
    connect(ui->actionshrani, &QAction::triggered, this, &MainWindow::odpriDialog);
    connect(ui->actionodpri,  &QAction::triggered, this, &MainWindow::odpriDialog);
    connect(ui->actionizhod,  &QAction::triggered, this, &MainWindow::odpriDialog);

    // meni "uredi"
    connect(ui->actiondijaka, &QAction::triggered, this, &MainWindow::odpriDialog);

    // meni "pogled"
    connect(ui->actionosvezi, &QAction::triggered, this, &MainWindow::odpriDialog);

    // meni "pomoc"
    connect(ui->actiono_programu, &QAction::triggered, this, &MainWindow::odpriDialog);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_btn_nov_dijak_clicked()
{
    editform dlg(this);

    // exec() odpre dialog in čaka, da ga uporabnik zapre
    if (dlg.exec() == QDialog::Accepted) {
        // podatke prepišemo v polja na glavnem oknu
        ui->poda_st_dij_izk->setText(dlg.stDijIzk());
        ui->poda_priimek->setText(dlg.priimek());
        ui->poda_ime->setText(dlg.ime());
    }
}

void MainWindow::odpriDialog()
{
    Dialog dlg(this);

    // naslov dialoga = besedilo kliknjene akcije
    if (QAction *a = qobject_cast<QAction*>(sender())) {
        dlg.setWindowTitle(a->text());
    }

    dlg.exec();
}