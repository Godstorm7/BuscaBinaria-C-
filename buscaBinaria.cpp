#include <iostream>

using namespace std;

/*bool buscaBinaria (int array[], int valorBuscado){
	//aki deu erro pq ao passar o array para a funcao ele decai para ponteiro e n da pra encontrar o lenght
	// o certo era usar "int tamanho = sizeof(array) / sizeof(array[1]);" mas essa bomba é bugada tmj
	int tamanho =
	int rodou = 0;
	
	int inicio = 0;
	int fim = tamanho;
	int meio = 0;
	
	int buscado = valorBuscado;
	
	while(inicio <= fim){
		rodou++;
		meio = (inicio+fim) /2;
		if(array[meio] > buscado){
			fim = meio-1;
		}
		else if(array[meio] < buscado){
			inicio = meio+1;
		}
		else{
			cout << "indice: " << meio << " buscado: " << buscado << " == " << array[meio] << endl; 
			cout << "rodou " << rodou << " vezes" << endl;
			return true;
		}
	}
	cout << "naum achado" << endl;
	cout << "rodou " << rodou << " vezes" << endl;
	return false;
}
int main(){
	
	int array[] = {1, 2, 3, 4, 5, 6};
	buscaBinaria(array, 1);
	buscaBinaria(array, 2);
	buscaBinaria(array, 3);
	buscaBinaria(array, 4);
	buscaBinaria(array, 5);
	
	buscaBinaria(array, 0);
	buscaBinaria(array, 6);
}*/
bool buscaBinaria(int array[], int tamanho, int valorBuscado) {
    int rodou = 0;
    int inicio = 0;
    int fim = tamanho - 1;
    int meio = 0;

    while (inicio <= fim) {
        rodou++;
        meio = (inicio + fim) / 2;
        if (array[meio] > valorBuscado) {
            fim = meio - 1;
        }
        else if (array[meio] < valorBuscado) {
            inicio = meio + 1;
        }
        else {
            cout << "indice: " << meio << " buscado: " << valorBuscado 
                 << " == " << array[meio] << endl; 
            cout << "rodou " << rodou << " vezes" << endl;
            return true;
        }
    }
    cout << "naum achado" << endl;
    cout << "rodou " << rodou << " vezes" << endl;
    return false;
}
int main() {
    int array[] = {1, 2, 3, 4, 5, 6};
    int tamanho = sizeof(array) / sizeof(array[0]);
    

    buscaBinaria(array, tamanho, 1);
    buscaBinaria(array, tamanho, 2);
    buscaBinaria(array, tamanho, 3);
    buscaBinaria(array, tamanho, 4);
    buscaBinaria(array, tamanho, 5);
    buscaBinaria(array, tamanho, 6);
    buscaBinaria(array, tamanho, 0);
}