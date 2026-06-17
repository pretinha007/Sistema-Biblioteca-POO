#ifndef STATUSUSUARIO_H
#define STATUSUSUARIO_H
#include <string>
using std::string;

enum class StatusUsuario{
    HABILITADO,
    EM_DEBITO
};

string toString(StatusUsuario status);

#endif