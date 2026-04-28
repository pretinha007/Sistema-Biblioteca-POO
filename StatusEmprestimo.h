#ifndef STATUSEMPRESTIMO_H
#define STATUSEMPRESTIMO_H

#include <string>
#include <iostream>

using namespace std;

class StatusEmprestimo{
private:

public:
};
#endif;#ifndef STATUSEMPRESTIMO_H
#define STATUSEMPRESTIMO_H
#include <string>
using namespace std;

enum class StatusEmprestimo{
    DISPONIVEL,
    EMPRESTADO
};

string toString(StatusEmprestimo status);

#endif