#include <iostream>
using namespace std;
class persona{
	//Atributos
	protected:
		string nombres,apellidos,direccion,fecha_nacimiento;
		int telefono;
	//contructor               //sobre carga de metodos siempre y cuando soliciota la misma cantidad de parametros//
	persona(){
	}
	persona(string nom,string ape,string dir,int tel, string fn){
		nombres = nom;
		apellidos = ape;
		direccion = dir;
		telefono = tel;
		fecha_nacimiento = fn;
	}

		//metodos (crud) sobre carga de metodos viene del pholimorfismo
		void crear ();
		void leer ();
		void actualizar ();
		void borrar ();
						
};
