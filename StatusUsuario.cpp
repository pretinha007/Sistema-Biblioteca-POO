#include "StatusEmprestimo.h"
#include <string>
using namespace std;

string toString(StatusUsuario status){
    switch (status){
        case StatusUsuario:: HABILITADO:
            return "Habilitado";
        case StatusUsuario::EM_DEBITO:
            return "Em débito";
    }
    return "";
}