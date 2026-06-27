#ifndef EXCECOES_H
#define EXCECOES_H

#include <exception>
#include <string>

// Exceção para quando procuramos algo (Autor, Editora, Livro, Usuário) e não existe
class ElementoNaoEncontradoException : public std::exception {
private:
    std::string mensagem;
public:
    ElementoNaoEncontradoException(const std::string& msg) : mensagem(msg) {}
    
    // OBRIGATÓRIO: Sobrecarga do método what() para retornar a mensagem de erro
    virtual const char* what() const noexcept override {
        return mensagem.c_str();
    }
};

// Exceção para quando violamos uma regra (Duplicados, Usuário em Débito, Livro Emprestado)
class RegraNegocioException : public std::exception {
private:
    std::string mensagem;
public:
    RegraNegocioException(const std::string& msg) : mensagem(msg) {}
    
    virtual const char* what() const noexcept override {
        return mensagem.c_str();
    }
};

#endif