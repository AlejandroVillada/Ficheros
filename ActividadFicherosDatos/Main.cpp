#include <iostream> // Libreria para entrada y salida de datos en pantalla
#include <fstream>  // Libreria para manejo de archivos (leer y escribir)
#include <string>
using namespace std; 

int main() {
    // Declaramos las variables de texto para almacenar la informacion del usuario
    string nombre;            // Variable para el nombre(s)
    string apPaterno;         // Variable para el apellido paterno
    string apMaterno;         // Variable para el apellido materno
    string fechaNacimiento;   // Variable para la fecha de nacimiento
    string curp;              // Variable para la CURP
    string domicilio;         // Variable para el domicilio completo

    //Aqui recopilamos los datos que se piden
    cout << "Ingresa tu Nombre(s): "; // Mostramos mensaje en pantalla
    getline(cin, nombre);             
    cout << "Ingresa tu Apellido Paterno: "; // Pedimos el apellido paterno
    getline(cin, apPaterno);                 
    cout << "Ingresa tu Apellido Materno: "; // Pedimos el apellido materno
    getline(cin, apMaterno);                 
    cout << "Ingresa tu Fecha de nacimiento (ej. 15/05/2000): "; // Pedimos la fecha
    getline(cin, fechaNacimiento);                               
    cout << "Ingresa tu CURP: "; // Pedimos la CURP
    getline(cin, curp);          
    cout << "Ingresa tu Domicilio: "; // Pedimos el domicilio completo
    getline(cin, domicilio);          

    // Aqui crearemos el archivo

    // Crear y abrir un archivo de texto para escritura
    ofstream archivo("registro_datos.txt"); // ofstream = output file stream (flujo de salida)

    // Escribimos las variables dentro del archivo una por una
    archivo << "Nombre(s): " << nombre << "\n";
    archivo << "Apellido Paterno: " << apPaterno << "\n";
    archivo << "Apellido Materno: " << apMaterno << "\n";
    archivo << "Fecha de nacimiento: " << fechaNacimiento << "\n";
    archivo << "CURP: " << curp << "\n";
    archivo << "Domicilio: " << domicilio << "\n";
    archivo.close(); // Cerramos el archivo para guardar los cambios de forma segura

    cout << "\n Los datos se han guardado en registro_datos.txt \n";


    // Aqui abriremos el archivo en consola

    // Abrir archivo para Lectura
    ifstream leer("registro_datos.txt"); // ifstream = input file stream (flujo de entrada)
    string linea;                        // Variable auxiliar para guardar lo que vamos leyendo

    cout << "Mostrando la informacion guardada en el archivo:\n";

    while (getline(leer, linea))         // Leer linea por linea mientras haya texto en el archivo
    {
        cout << linea << endl;           // Mostrar en pantalla la linea que acabamos de leer
    }

    leer.close(); // Cerramos el archivo despues de terminar de leerlo

    return 0; // Indicamos que el programa termino correctamente
}