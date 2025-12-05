#ifndef ESTUDANTE_HPP
#define ESTUDANTE_HPP

#include <QString>

/**
 * Classe Estudante - Exemplo didático de POO
 * 
 * Conceitos demonstrados:
 * - ENCAPSULAMENTO: atributos privados + métodos públicos
 * - ABSTRAÇÃO: representa apenas dados relevantes de um estudante
 * - CONSTRUTORES: diferentes formas de criar objetos
 */
class Estudante
{
private:
    // ============================================
    // ATRIBUTOS PRIVADOS (Encapsulamento)
    // ============================================
    // Só podem ser acessados por métodos desta classe
    // Isso protege os dados de modificações indevidas
    
    QString nome;        // Nome do estudante
    QString matricula;   // Número de matrícula (único)
    double nota;         // Nota final (0.0 a 10.0)

public:
    // ============================================
    // CONSTRUTORES
    // ============================================
    
    /**
     * Construtor padrão (sem parâmetros)
     * Cria um estudante "vazio" com valores iniciais
     * Uso: Estudante e1;
     */
    Estudante();
    
    /**
     * Construtor parametrizado
     * Cria um estudante já com dados preenchidos
     * Uso: Estudante e2("João Silva", "2023001", 8.5);
     */
    Estudante(QString nome, QString matricula, double nota);
    
    
    // ============================================
    // MÉTODOS GETTERS (Leitura)
    // ============================================
    // Retornam o VALOR dos atributos privados
    // O 'const' no final indica que o método NÃO modifica o objeto
    
    QString getNome() const;
    QString getMatricula() const;
    double getNota() const;
    
    
    // ============================================
    // MÉTODOS SETTERS (Escrita)
    // ============================================
    // Modificam o VALOR dos atributos privados
    // Permitem adicionar validações
    
    void setNome(QString novoNome);
    void setMatricula(QString novaMatricula);
    void setNota(double novaNota);  // Valida se está entre 0 e 10
    
    
    // ============================================
    // MÉTODOS DE NEGÓCIO
    // ============================================
    // Implementam regras e funcionalidades específicas
    
    /**
     * Verifica se o estudante foi aprovado
     * Regra: aprovado se nota >= 6.0
     * @return true se aprovado, false se reprovado
     */
    bool estaAprovado() const;
    
    /**
     * Retorna uma string formatada com todas as informações
     * @return String contendo nome, matrícula, nota e status
     */
    QString obterInformacoes() const;
    
    /**
     * Calcula o conceito baseado na nota
     * @return Conceito (A, B, C, D ou F)
     */
    char obterConceito() const;
};

#endif // ESTUDANTE_HPP


/* 
 * ============================================
 * OBSERVAÇÕES IMPORTANTES PARA APRENDIZADO
 * ============================================
 * 
 * 1. POR QUE USAR PRIVATE?
 *    - Protege os dados
 *    - Impede alterações indevidas
 *    - Permite validação através dos setters
 *    - Exemplo: não deixar nota negativa ou maior que 10
 * 
 * 2. POR QUE USAR GETTERS/SETTERS?
 *    - Acesso controlado aos atributos
 *    - Posso adicionar lógica (validações, logs)
 *    - Posso mudar implementação interna sem afetar código externo
 * 
 * 3. O QUE É 'const' APÓS O MÉTODO?
 *    - Indica que o método não modifica o objeto
 *    - Getters devem ser const (só leem)
 *    - Setters NÃO são const (modificam)
 * 
 * 4. DIFERENÇA ENTRE .h e .hpp?
 *    - Ambos são arquivos de cabeçalho (header)
 *    - .h é mais comum em C e C++
 *    - .hpp deixa explícito que é C++ (alguns preferem)
 *    - No Qt, geralmente usa-se .h
 * 
 * 5. O QUE FAZER AGORA?
 *    - Criar estudante.cpp para implementar os métodos
 *    - Ou implementar tudo aqui mesmo (inline)
 *    - Para aprender, é melhor separar (.hpp + .cpp)
 */
