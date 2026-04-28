#ifndef STATUSUSUARIO_H
#define STATUSUSUARIO_H
#include <string>
using namespace std;

enum class StatusUsuario{
    HABILITADO,
    EM_DEBITO
};

string toString(StatusUsuario status);

#endif