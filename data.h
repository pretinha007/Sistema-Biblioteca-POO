#ifndef DATA_H
#define DATA_H

class Data{
    public:
        Data(int dia, int mes, int ano);
        Data();

        int getDia() const;
        int getMes() const;
        int getAno() const;

        void setDia(int dia);
        void setMes(int mes);
        void setAno(int ano);

        void exibe() const;
        Data operator+(int dias) const;
        bool operator>=(const Data& outra) const;
        bool operator<=(const Data& outra) const;

    private:
        int dia;
        int mes;
        int ano;
};

#endif