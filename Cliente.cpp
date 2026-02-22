#include "Persona.cpp"
#include <iostream>


using namespace std;

class Cliente :  Persona{
	//atributos
	private :
		string nit;
	public :	
	//constructor
	Cliente(){
	}
	Cliente(string nom,string ape,string dir,int tel,string fn,string n) : Persona(nom,ape,dir,tel,fn){
		nit = n;		
	}
	void leer(){
		cout<<"Nit:"<<nit<<endl;
		cout<<"Nombre:"<<nombre<<endl;
		cout<<"Apellidos:"<<apellidos<<endl;
		cout<<"Direccion:"<<direccion<<endl;
		cout<<"Telefono:"<<telefono<<endl;
		cout<<"Fecha Naciemiento:"<<fecha naciemiento<<endl;

	}
	
};	
