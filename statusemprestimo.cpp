#include "statusemprestimo.h"
#include <string>
using std::string;

string toString(StatusEmprestimo status){
    switch (status){
        case StatusEmprestimo::DISPONIVEL:
            return "Disponivel";
        case StatusEmprestimo::RESERVADO:
            return "Reservado";
        case StatusEmprestimo::EMPRESTADO:
            return "Emprestado";
    }
    return "";
}