#include <iostream>
using namespace std;

int main() {
	const int size = 5;
	int n [size];
	float media; 
	
	cout << "Digite 5 numeros inteiros:" << endl;
	
	for (int i = 0; i < size; ++i) {
    cout << "Numero " << i + 1 << ": ";
    cin >> n[i];
    }

	
	int sum = 0;
	for (int i = 0; i < size; ++i) {
		sum+= n[i];
		media = sum % 5;
	}
	
	cout << "a media e: " <<  media << endl;
	
	return 0; 
}
