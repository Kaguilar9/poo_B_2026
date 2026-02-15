#include "Persona.cpp"
#include <iostream>

using namespace std;
class Cliente : Persona{
	//atributos
	private :
		string nit;
	//Constructor
	public :
	Cliente(){
	}// En la clase Cliente se agregan todos los atributos de persona, al final el atributo de Cliente
	Cliente(string nom, string ape, string dir, int tel, string fn, string n) : Persona(nom,ape,dir,tel,fn){ //Aquí Cliente está heredando los atributos de persona
		nit = n;
	}
};
