#include <iostream>
using namespace std;

int main() {
	const int size = 5;
	int num [size] ;
	
	int sum = 0;
	for (int i = 0; i < size; ++i) {
		sum+= num[i];
	}
	
	cout << "soma dos elementos: " << sum << endl;
	
	return 0; 
}
