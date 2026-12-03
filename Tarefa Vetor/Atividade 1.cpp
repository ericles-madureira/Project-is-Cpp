#include <iostream>
using namespace std;
int main (){
	float nota[10];
	float media;
	
	cout << " Digite a nota do aluno : " << endl;
	cin >> nota[0];
	cout << " Digite a nota do aluno : " << endl;
	cin >> nota[1];
	cout << " Digite a nota do aluno : " << endl;
	cin >> nota[2];
	cout << " Digite a nota do aluno : " << endl;
	cin >> nota[3];
	cout << " Digite a nota do aluno : " << endl;
	cin >> nota[4];
	cout << " Digite a nota do aluno : " << endl;
	cin >> nota[5];
	cout << " Digite a nota do aluno : " << endl;
	cin >> nota[6];
	cout << " Digite a nota do aluno : " << endl;
	cin >> nota[7];
	cout << " Digite a nota do aluno : " << endl;
	cin >> nota[8];
	cout << " Digite a nota do aluno : " << endl;
	cin >> nota[9];
	
	media = ( nota[0] + nota[1] + nota[2] + nota[3] + nota[4] + nota[5] + nota[6] + nota[7] + nota[8] + nota[9])/10;
	
	if ( nota [0] <= media ){
		cout << " Nota superior a media : " << nota [0] << endl;
	}
	
	if ( nota [1] <= media ){
		cout << " Nota superior a media : " << nota [1] << endl;
	}
	
	if ( nota [2] <= media ){
		cout << " Nota superior a media : " << nota [2] << endl;
	}
	
	if ( nota [3] <= media ){
		cout << " Nota superior a media : " << nota [3] << endl;
	}
	
	if ( nota [4] <= media ){
		cout << " Nota superior a media : " << nota [4] << endl;
	}
	
	if ( nota [5] <= media ){
		cout << " Nota superior a media : " << nota [5] << endl;
	}
	
	if ( nota [6] <= media ){
		cout << " Nota superior a media : " << nota [6] << endl;
	}
	
	if ( nota [7] <= media ){
		cout << " Nota superior a media : " << nota [7] << endl;
	}
	
	if ( nota [8] <= media ){
		cout << " Nota superior a media : " << nota [8] << endl;
	}
	
	if ( nota [9] <= media ){
		cout << " Nota superior a media : " << nota [9] << endl;
	}	
	 
	 cout << " Media dos alunos : " << media << endl;
	 
	return 0;
	
}


