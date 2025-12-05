#include "estudante.hpp"

// Construtores
Estudante::Estudante()
{
    nome = "";
    matricula = "";
    nota = 0.0;
}

Estudante::Estudante(QString nome, QString matricula, double nota)
{
    this->nome = nome;
    this->matricula = matricula;
    setNota(nota);
}


// Getters
QString Estudante::getNome() const
{
    return nome;
}

QString Estudante::getMatricula() const
{
    return matricula;
}

double Estudante::getNota() const
{
    return nota;
}

// Setters

void Estudante::setNome(QString novoNome)
{
    if (!novoNome.isEmpty())
        nome = novoNome;
    else
        nome = "Nome não informado";
}

void Estudante::setMatricula(QString novaMatricula)
{
    if (!novaMatricula.isEmpty())
        matricula = novaMatricula;
}

void Estudante::setNota(double novaNota)
{
    if (novaNota >= 0.0 && novaNota <= 10.0)
        nota = novaNota;
    else
        nota = 0.0;
}


// Métodos de negócio
bool Estudante::estaAprovado() const
{
    return nota >= 6.0;
}

QString Estudante::obterInformacoes() const
{
    QString info = "";
    info += "Nome: " + nome + "\n";
    info += "Matrícula: " + matricula + "\n";
    info += "Nota: " + QString::number(nota, 'f', 2) + "\n";
    
    if (estaAprovado())
        info += "Status: APROVADO ✓\n";
    else
        info += "Status: REPROVADO ✗\n";
    
    info += "Conceito: " + QString(obterConceito());
    return info;
}

char Estudante::obterConceito() const
{
    if (nota >= 9.0)
        return 'A';
    else if (nota >= 7.0)
        return 'B';
    else if (nota >= 6.0)
        return 'C';
    else if (nota >= 4.0)
        return 'D';
    else
        return 'F';
    //        (nota >= 6.0) ? 'C' :
    //        (nota >= 4.0) ? 'D' : 'F';
}


