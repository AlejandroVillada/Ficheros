#include <iostream>
#include <fstream>// Libreria para manejo de archivos
#include <string>
using namespace std;

int main() {
	//Crear un archivo de texto para escritura
	ofstream archivo("datos.txt");	//ofstream = output file stream
	archivo << "Hola mundo\n";		//Escribimos una linea
	archivo << "12345\n";			//Escribimos otra linea
	archivo.close();				//Cerramos el archivo

	//Abrir archivo para Lectura
	ifstream leer("datos.txt");		//ifstream = input file stream
	string linea;
	while (getline(leer, linea))
	{ // Leer linea por linea
		cout << linea << endl; //mostrar en pantalla
	}
	leer.close();					//cerramos el archivo
	return 0;
}