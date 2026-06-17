#ifndef STATUSEMPRESTIMO_H
#define STATUSEMPRESTIMO_H
#include <string>
using std::string;

enum class StatusEmprestimo{
    DISPONIVEL,
    RESERVADO,
    EMPRESTADO
};

string toString(StatusEmprestimo status);

#endif