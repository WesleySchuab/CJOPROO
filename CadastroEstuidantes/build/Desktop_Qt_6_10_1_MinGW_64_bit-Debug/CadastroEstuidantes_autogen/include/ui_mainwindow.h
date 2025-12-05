/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QWidget *layoutWidget;
    QFormLayout *formLayout;
    QLabel *label;
    QTextEdit *textEditNome;
    QLabel *label_2;
    QTextEdit *textEditMatricula;
    QLabel *label_3;
    QTextEdit *textEditNota;
    QPushButton *pushButtonCadastrar;
    QLabel *labelAlunoCadastrado;
    QPushButton *pushButtonVisualizarAluno;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        layoutWidget = new QWidget(centralwidget);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(41, 31, 264, 347));
        formLayout = new QFormLayout(layoutWidget);
        formLayout->setObjectName("formLayout");
        formLayout->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(layoutWidget);
        label->setObjectName("label");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, label);

        textEditNome = new QTextEdit(layoutWidget);
        textEditNome->setObjectName("textEditNome");

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, textEditNome);

        label_2 = new QLabel(layoutWidget);
        label_2->setObjectName("label_2");

        formLayout->setWidget(2, QFormLayout::ItemRole::LabelRole, label_2);

        textEditMatricula = new QTextEdit(layoutWidget);
        textEditMatricula->setObjectName("textEditMatricula");

        formLayout->setWidget(3, QFormLayout::ItemRole::LabelRole, textEditMatricula);

        label_3 = new QLabel(layoutWidget);
        label_3->setObjectName("label_3");

        formLayout->setWidget(4, QFormLayout::ItemRole::LabelRole, label_3);

        textEditNota = new QTextEdit(layoutWidget);
        textEditNota->setObjectName("textEditNota");

        formLayout->setWidget(5, QFormLayout::ItemRole::LabelRole, textEditNota);

        pushButtonCadastrar = new QPushButton(layoutWidget);
        pushButtonCadastrar->setObjectName("pushButtonCadastrar");

        formLayout->setWidget(6, QFormLayout::ItemRole::LabelRole, pushButtonCadastrar);

        labelAlunoCadastrado = new QLabel(centralwidget);
        labelAlunoCadastrado->setObjectName("labelAlunoCadastrado");
        labelAlunoCadastrado->setGeometry(QRect(311, 62, 151, 91));
        pushButtonVisualizarAluno = new QPushButton(centralwidget);
        pushButtonVisualizarAluno->setObjectName("pushButtonVisualizarAluno");
        pushButtonVisualizarAluno->setGeometry(QRect(311, 32, 159, 24));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Nome ", nullptr));
        textEditNome->setHtml(QCoreApplication::translate("MainWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Segoe UI'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><br /></p></body></html>", nullptr));
        textEditNome->setPlaceholderText(QCoreApplication::translate("MainWindow", "Digite o nome", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Matricula", nullptr));
        textEditMatricula->setPlaceholderText(QCoreApplication::translate("MainWindow", "Digite a matricula", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Nota", nullptr));
        textEditNota->setPlaceholderText(QCoreApplication::translate("MainWindow", "Digite a nota", nullptr));
        pushButtonCadastrar->setText(QCoreApplication::translate("MainWindow", "Cadastrar", nullptr));
        labelAlunoCadastrado->setText(QCoreApplication::translate("MainWindow", "Nenhum aluno castrado", nullptr));
        pushButtonVisualizarAluno->setText(QCoreApplication::translate("MainWindow", "Visualizar aluno Cadastrado", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
