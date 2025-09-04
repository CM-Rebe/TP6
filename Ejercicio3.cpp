#include <iostream>
#include <string>
using namespace std;
int main() {
	
	string cadena = "abcd";
	cout << cadena << endl;
	
	for (int i = 3; i >= 0; i = i - 1){
		cout << cadena.at(i);
	}
	
	return 0;
}
