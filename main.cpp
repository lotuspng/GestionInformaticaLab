
#include <iostream>
#include <string>
#include <vector>
using namespace std;
//seteando constructor builders y geters
class Computadora {
private:
    string codigo;
    string marca;
    double memoriaRAM;
    bool disponible;
    bool danada;

public:
   
    Computadora(string c, string m, double ram) {
        codigo = c;
        marca = m;
        setMemoriaRAM(ram);
        disponible = true;
        danada = false;
    }


    string getCodigo() {
        return codigo;
    }

    string getMarca() {
        return marca;
    }

    double getMemoriaRAM() {
        return memoriaRAM;
    }

    bool getDisponible() {
        return disponible;
    }

    bool getDanada() {
        return danada;
    }

 
    void setCodigo(string c) {
        codigo = c;
    }

    void setMarca(string m) {
        marca = m;
    }

    void setMemoriaRAM(double ram) {
        if (ram > 0) {
            memoriaRAM = ram;
        } else {
            memoriaRAM = 1;
            cout << "La RAM debe ser mayor que cero." << endl;
        }
    }

    void setDisponible(bool estado) {
        disponible = estado;
    }

    void setDanada(bool estado) {
        danada = estado;
    }

    // Lidia con la condicion de la pc
    void asignar() {
        if (disponible && !danada) {
            disponible = false;
            cout << "Computadora asignada correctamente." << endl;
        } else {
            cout << "La computadora no esta disponible." << endl;
        }
    }

    
    void liberar() {
        if (!disponible && !danada) {
            disponible = true;
            cout << "Computadora liberada correctamente." << endl;
        } else {
            cout << "La computadora no esta ocupada." << endl;
        }
    }


    void reportarDano() {
        if (!danada) {
            danada = true;
            disponible = false;
            cout << "Dano reportado correctamente." << endl;
        } else {
            cout << "La computadora ya esta danada." << endl;
        }
    }

    
    void reparar() {
        if (danada) {
            danada = false;
            disponible = true;
            cout << "Computadora reparada correctamente." << endl;
        } else {
            cout << "La computadora no necesita reparacion." << endl;
        }
    }

    // Hace print de la info, pide la cantidad de pcs
    void mostrarInformacion() {
        cout << "\nCodigo: " << codigo << endl;
        cout << "Marca: " << marca << endl;
        cout << "Memoria RAM: " << memoriaRAM << " GB" << endl;

        if (disponible) {
            cout << "Estado: Disponible" << endl;
        } else {
            cout << "Estado: Ocupada" << endl;
        }

        if (danada) {
            cout << "Condicion: Danada" << endl;
        } else {
            cout << "Condicion: Sin danos" << endl;
        }
    }
};

int main() {

    vector<Computadora> computadoras;

    string codigo, marca;
    double ram;
    int opcion, equipo;

    
    for (int i = 0; i < 3; i++) {
        cout << "\nREGISTRO DE COMPUTADORA " << i + 1 << endl;

        cout << "Ingrese el codigo: ";
        cin >> codigo;

        cout << "Ingrese la marca: ";
        cin >> marca;

        do {
            cout << "Ingrese la memoria RAM (GB): ";
            cin >> ram;

            if (ram <= 0) {
                cout << "La RAM debe ser mayor que cero." << endl;
            }

        } while (ram <= 0);

        computadoras.push_back(Computadora(codigo, marca, ram));
    }

    // menu interactivo como se pide en el mandato
    do {
        cout << "\n===== LABORATORIO DE INFORMATICA =====" << endl;
        cout << "1. Mostrar todas las computadoras" << endl;
        cout << "2. Seleccionar computadora" << endl;
        cout << "3. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            for (int i = 0; i < computadoras.size(); i++) {
                cout << "\nComputadora " << i + 1 << endl;
                computadoras[i].mostrarInformacion();
            }
            break;

        case 2:
            cout << "\nSeleccione el numero de computadora (1-"
                 << computadoras.size() << "): ";
            cin >> equipo;

            if (equipo >= 1 && equipo <= computadoras.size()) {

                int operacion;

                cout << "\n===== OPERACIONES =====" << endl;
                cout << "1. Asignar" << endl;
                cout << "2. Liberar" << endl;
                cout << "3. Reportar dano" << endl;
                cout << "4. Reparar" << endl;
                cout << "5. Mostrar informacion" << endl;
                cout << "Seleccione una operacion: ";
                cin >> operacion;

                switch (operacion) {

                case 1:
                    computadoras[equipo - 1].asignar();
                    break;

                case 2:
                    computadoras[equipo - 1].liberar();
                    break;

                case 3:
                    computadoras[equipo - 1].reportarDano();
                    break;

                case 4:
                    computadoras[equipo - 1].reparar();
                    break;

                case 5:
                    computadoras[equipo - 1].mostrarInformacion();
                    break;

                default:
                    cout << "Opcion no valida." << endl;
                }

            } else {
                cout << "Numero de computadora no valido." << endl;
            }
            break;

        case 3:
            cout << "Saliendo del programa..." << endl;
            break;

        default:
            cout << "Opcion no valida." << endl;
        }

    } while (opcion != 3);

    return 0;
}
