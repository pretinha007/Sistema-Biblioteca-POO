#include "StatusEmprestimo.h"
#include <string>
using namespace std;

string toString(StatusEmprestimo status){
    switch (status){
        case StatusEmprestimo::DISPONIVEL:
            return "Disponível";
        case StatusEmprestimo::EMPRESTADO:
            return "Emprestado";
    }
    return "";
}
