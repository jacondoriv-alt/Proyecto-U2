#include "Paciente.h"
#include <iostream>

using namespace std;

int main() {
    Paciente p1("12345678", "Ana Lopez", "987654321", "HC-001", "SIS");
    Paciente p2("12345678", "Ana L.", "911223344", "HC-002", "EsSalud");
    Paciente vacio;

    cout << "DNI p1: " << vacio.getDni() << endl;
    cout << "Nombre p1: " << p1.getNombre() << endl;
    cout << "Tel p1: " << p1.getTelefono() << endl;

    p1.setTelefono("999888777");
    p1.setTelefono("");
    cout << "Tel actualizado p1: " << p1.getTelefono() << endl;

    if (p1 == p2) {
        cout << "Mismo DNI" << endl;
    }

    Persona* ptr = &p1;
    cout << *ptr << endl;

    ptr -> mostrarInfo();

    return 0;
}