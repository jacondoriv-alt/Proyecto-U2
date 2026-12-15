#ifndef Paciente_H
#define Paciente_H

#include "Persona.h"

using namespace std;

class Paciente : public Persona {
    private:
        string codigoHistoria;
        string seguro;

    public:
        Paciente();
        Paciente(string, string, string, string, string);

        string getCodigoHistoria();
        string getSeguro();
        void setSeguro(string);

        void mostrarInfo() const override;
        bool operator<(Paciente&);
};

#endif