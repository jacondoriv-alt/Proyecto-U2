#ifndef Persona_H
#define Persona_H

#include <string>
#include <iostream>

using namespace std;

class Persona {
    protected:
        string dni;
        string nombre;
        string telefono;

    public:
        Persona();
        Persona(string, string, string);

        string getDni();
        string getNombre();
        string getTelefono();

        void setTelefono(string);

        virtual void mostrarInfo() const = 0;

        bool operator== (Persona&);
        friend ostream& operator<< (ostream&, Persona&);

        virtual ~Persona();
};

#endif