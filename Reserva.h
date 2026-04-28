#ifndef RESERVA_H
#define RESERVA_H
using namespace std;

class Reserva{
    public:
        Reserva(int id, int dataRealizacao);

        int getId() const;
        int getDataRealizacao() const;

        void setID(const int id);
        void setDataRealizacao(const int dataRealizacao);

        void exibe() const;

    private:
        int id;
        int dataRealizacao;
};

#endif