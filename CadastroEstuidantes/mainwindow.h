#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "estudante.hpp"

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
    void on_pushButtonCadastrar_clicked();

    void on_pushButton_clicked();

    void on_pushButtonVisualizarAluno_clicked();

private:
    Ui::MainWindow *ui;
    Estudante estudante;  // Objeto estudante para armazenar os dados cadastrados
};

#endif // MAINWINDOW_H
