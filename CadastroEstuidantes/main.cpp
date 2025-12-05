#include "mainwindow.h"
#include "estudante.hpp"
#include <QApplication>
#include <QLocale>
#include <QTranslator>

int main(int argc, char *argv[])
{
    Estudante pedro;
    pedro.setNome("Pedro");
    pedro.setMatricula("X123");
    pedro.setNota(6.7);
    //QString estudantes = pedro.obterInformacoes();

    QApplication a(argc, argv);

    QTranslator translator;
    const QStringList uiLanguages = QLocale::system().uiLanguages();
    for (const QString &locale : uiLanguages) {
        const QString baseName = "CadastroEstuidantes_" + QLocale(locale).name();
        if (translator.load(":/i18n/" + baseName)) {
            a.installTranslator(&translator);
            break;
        }
    }
    MainWindow w;
    w.show();
    return a.exec();
}
