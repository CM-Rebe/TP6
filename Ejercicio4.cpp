#include <iostream>
#include <string>
using namespace std;
int main() {
	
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
	
	return 0;
}
