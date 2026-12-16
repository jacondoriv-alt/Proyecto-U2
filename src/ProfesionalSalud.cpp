#include "ProfesionalSalud.h"

ProfesionalSalud::ProfesionalSalud()
    : Persona(), especialidad(""), tarifa(0.0) {}

ProfesionalSalud::ProfesionalSalud(string dni, string nombre, string telefono,
                                   string especialidad, double tarifa)
    : Persona(dni, nombre, telefono), especialidad(especialidad), tarifa(tarifa) {}

string ProfesionalSalud::getEspecialidad() const {
    return especialidad;
}

double ProfesionalSalud::getTarifa() const {
    return tarifa;
}

void ProfesionalSalud::setTarifa(double nuevaTarifa) {
    // Detalle simple: luego conviene validar que nuevaTarifa no sea negativa
    tarifa = nuevaTarifa;
}

void ProfesionalSalud::mostrarInfo() const {
    cout << "[Profesional] DNI: " << dni
         << " | Nombre: " << nombre
         << " | Tel: " << telefono
         << " | Especialidad: " << especialidad
         << " | Tarifa: " << tarifa << endl;
}
