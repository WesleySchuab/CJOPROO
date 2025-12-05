#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);    
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_pushButtonCadastrar_clicked()
{
    estudante.setNome(ui->textEditNome->toPlainText());
    estudante.setMatricula(ui->textEditMatricula->toPlainText());
    estudante.setNota(ui->textEditNota->toPlainText().toDouble());
    
    ui->textEditNome->clear();
    ui->textEditMatricula->clear();
    ui->textEditNota->clear();
    
    ui->statusbar->showMessage("Aluno cadastrado com sucesso!", 3000);
}


void MainWindow::on_pushButtonVisualizarAluno_clicked()
{
    ui->labelAlunoCadastrado->setText(estudante.obterInformacoes());
}

