#include "statususuario.h"
#include <string>
using std::string;

string toString(StatusUsuario status){
    switch (status){
        case StatusUsuario:: HABILITADO:
            return "Habilitado";
        case StatusUsuario::EM_DEBITO:
            return "Em debito";
    }
    
    return "";
}