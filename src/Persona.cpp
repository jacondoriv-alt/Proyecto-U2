#include "Persona.h"

using namespace std;

Persona :: Persona(){
    dni = "";
    nombre = "";
    telefono = "";
}

Persona :: Persona(string d, string n, string tel) {
    dni = d;
    nombre = n;
    telefono = tel;
    }

string Persona :: getDni() {
    return dni;
}

string Persona :: getNombre() {
    return nombre;
}

string Persona :: getTelefono()  {
    return telefono;
}

void Persona :: setTelefono(string tel) {
    if (!tel.empty())
        telefono = tel;
}

bool Persona :: operator== (Persona& otra)  {
    return dni == otra.dni;
}

ostream& operator<< (ostream& os,  Persona& p) {
    os << "DNI: " << p.dni << " | Nombre: " << p.nombre << " | Tel: " << p.telefono;
    return os;
}

Persona :: ~Persona() {}