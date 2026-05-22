#ifndef STATUSEMPRESTIMO_H
#define STATUSEMPRESTIMO_H

#include <string>

using namespace std;

enum class StatusEmprestimo{
    DISPONIVEL,
    EMPRESTADO
};

string toString(StatusEmprestimo status);

#endif