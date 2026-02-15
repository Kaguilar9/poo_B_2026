#include <iostream>
using namespace std;
	//palabra reservada para llamar a las clases "class"
class Persona{
	//Atributos, características del objeto
	//Para heredar los atributos deben de ser protegidos "protected :"
	protected :
		string nombres, apellidos, direccion, fecha_nacimiento;
		int telefono;
	//Constructor: es una clase especial para método, es decir, es el medio con el cual se comunican entre las clases
	Persona(){ //un constructor vacío
	}
	Persona(string nom, string ape, string dir, int tel, string fn){ //un constructor con todos los parámetros
		nombres=nom; //esto sirve para proteger los parámetros y enviarlo a otra clase
		apellidos=ape;
		direccion=dir;
		telefono=tel;
		fecha_nacimiento=fn;
	}
	// Crear los métodos (CRUD)
	// CRUD se utiliza para sobrecargar los métodos
	//Deben ir vacíos y siempre con void
	void crear();
	void leer();
	void actualizar();
	void borrar();
	
};	
