#include "Paciente.h"

using namespace std;

Paciente :: Paciente() : Persona(), codigoHistoria(""), seguro("") {}

Paciente :: Paciente(string d, string n, string tel, string cH, string s) : Persona(d, n, tel){
    codigoHistoria = cH;
    seguro = s;
}

string Paciente :: getCodigoHistoria() {
    return codigoHistoria;
}

string Paciente :: getSeguro() {
    return seguro;
}

void Paciente :: setSeguro(string nuevoSeguro) {
    seguro = nuevoSeguro;
}

void Paciente :: mostrarInfo() const {
    cout << "[Paciente] DNI: " << dni<< " | Nombre: " << nombre << " | Tel: " << telefono<< " | HC: " << codigoHistoria << " | Seguro: " << seguro << endl;
}

bool Paciente :: operator<(Paciente& otro) {
    return codigoHistoria < otro.codigoHistoria;
}