#include <iostream>
using namespace std;
//desarrolle un algoritmo que dado un numero N me permita mostrar la suma de sus divisores
int main(int argc, char *argv[]) {
	int n,i,acum;
	acum=0;
	cout<<"ingrese un numero"<<endl;
	cin>>n;
	for (i=1;i<=n;i++){
		if (n%i==0){
			acum+=i;
		}
	}
	cout<<"la suma de sus divisores es: "<<acum<<endl;
	return 0;
}

