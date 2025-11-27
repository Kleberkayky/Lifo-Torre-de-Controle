#include <iostream>
#include <string>
#include <stack>

using namespace std;

int main(){
	
	cout<< "========== Torre de Controle de Foguetes da Phebo ==========\n\n";
	
	stack<string> pilhaFoguetes;
	
	cout<< "Preparando Foguetes para Lancamento....\n";
	pilhaFoguetes.push("Foguete Alpha");
	pilhaFoguetes.push("Foguete Beta");
	pilhaFoguetes.push("Foguete Gama");
	pilhaFoguetes.push("Foguete Delta");
	
	cout << "Os "<< pilhaFoguetes.size() << " foguetes preparados para o lancamento!";
	
	cout<< "\nTorre para " << pilhaFoguetes.top()<< " lancamento autorizado!";
	pilhaFoguetes.pop();
	
	cout<< "\nTorre para " << pilhaFoguetes.top()<< " lancamento autorizado!";
	pilhaFoguetes.pop();
	
	cout<< "\nTorre para " << pilhaFoguetes.top()<< " lancamento autorizado!";
	pilhaFoguetes.pop();
	
	cout<< "\nTorre para " << pilhaFoguetes.top()<< " lancamento autorizado!";
	pilhaFoguetes.pop();
	
	return 0;
}
