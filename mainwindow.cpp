#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    MainWindow::setMouseTracking(true);
    qApp->installEventFilter(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

bool MainWindow::eventFilter(QObject *obj, QEvent *event)
{
    if (event->type() == QEvent::MouseMove)
    {
        QMouseEvent *mouseEvent = static_cast<QMouseEvent*>(event);
        int mousePos = mouseEvent->globalPosition().y() - 60;
        statusBar()->showMessage(QString("Mouse move (%1)").arg(mousePos));
        if(mousePos > 15 && mousePos < 445)
        {ui->frame_me->move(ui->frame_me->pos().x(), mousePos);}
    }
    return false;
}

void MainWindow::ballMovementControl(){

}
