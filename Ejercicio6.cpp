#include <iostream>
#include <string>
using namespace std;
int main() {
	
	int opcion;
	
	cout << "Elija que ejercicio (del 1 al 5) del TPN6 quiere usar..." << endl;
	cin >> opcion;
	
	switch(opcion) {
		case 1: {
		
			string cadena = "abcd";
			cout << cadena << endl;
			cout << cadena.length() << endl;
		break;
	}
		
		case 2:{
			string nombre = "Rebecca";
			string apellido = "Cejas Molina";
			cout << nombre << endl;
			cout << apellido << endl;
			string completo = nombre + " " + apellido;
			cout << completo << endl;
		break;
		}
			
		
		case 3:{
			string cadena = "abcd";
			cout << cadena << endl;	
			for (int i = 3; i >= 0; i = i - 1){
				cout << cadena.at(i);
			}
		break;
		}
			
		
		case 4:{
			string cadena = "abcdaabccddd";
			cout << cadena << endl;	
			int carac;
			char letra1, letra2;
			carac = 0;	
			cout << "Ingrese una letra" << endl;
			cin >> letra1;		
			for (int i = 0; i < cadena.size(); i++) {
				letra2 = cadena.at(i);		
				if (letra1 == letra2){
					carac = carac + 1;
				}
			}
			cout << "Hay " << carac << " caracteres de la letra " << letra1 << endl;
		break;
		}
			
		
		case 5: {
			string cadena = "abcd";
			cout << cadena << endl;
			cout << cadena.length() / 2 << endl;
		break;
		}
	
		default: {
            cout << "Opcion no valida. Por favor elija un numero del 1 al 5." << endl;
            break;
        }
	}
	
	return 0;
}
