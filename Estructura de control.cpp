#include <iostream>
using namespace std;
main (){
	//variable inicia; finaliza; incrementar o decrementar
	//i ++, i+=1, i=i+1
	//for (int i=0;i<10;i++){ // 0 hasta 9
	//for (int i=1;i<=10;i++){ //1 a 10
//	for (int i=0;i<=10;i+=2){
/*int contar =0;
for (int i=0;i<=10;i++){
	cout <<i<<endl;
	contar ++;
	
		
	}
	cout<<"Ciclos: "<<contar<<endl;
	
		int i =0;
for (i=1;i< 10;i++){
	cout <<i<<endl;
	
}
	cout<<"i fuera "<<i<<endl;
	
	
	int i =0;
for (i=4;i<=8;i+=2){ //4 hasta 7; 4 a 8
	cout <<i<<endl;
	
}
	cout<<"i fuera "<<i<<endl;
	

	int i =0;
	int contar=0;
for (i=4;i< 8;i+=2){ //4 hasta 7; 4 a 8
	cout <<i<<endl;
	contar++;
	
}
	cout<<"i fuera "<<i<<endl;	
	cout<<"Ciclos: "<<contar<<endl;
	
	
		
for (int i=10;i>=0;i--){ 
	cout <<i<<endl;
	
}
*/
//for (int i=0;i<10;i++){ 
//for (float	 i=0;i<1;i+=0.1){ 
//if (i==5){
	//cout<<"If"<<endl;
	//break; //continue
	//	cout <<i<<endl;
//}
//int tam = 5;
//int tam = 0;
/*int datos[]={10,40,100,250,5000};
//tam =  sizeof(datos) / sizeof(datos[0]);
//cout<<sizeof(datos)<<endl;
//cout<<sizeof(datos[0])<<endl;
/*
for (int i=0;i<tam;i++){
cout<<datos[i]<<endl;
}

for(int i : datos){
	cout<<i<<endl;
}

	

//cout <<"Fuera del FOR "<<endl;

int tabla = 0, res = 0;
cout<<"Ingrese tabla: ";
cin>>tabla;
for (int i=1;i<=10;i++){
	res = tabla * i;
	cout<<tabla<<" x "<<i<<" = "<<res<<endl;
}
*/
int inicio = 0,fin = 0 ,res = 0;
cout<<"Ingrese tabla inicial : ";
cin>>inicio;
cout<<"Ingrese tabla final : ";
cin>>fin;
for (int rango = inicio;rango<=fin;rango++){
	cout<<"TABLA DEL "<<rango<<endl;
	for (int i=1;i<=10;i++){
	res = rango * i;
	cout<<rango	<<" x "<<i<<" = "<<res<<endl;
}
}

	system ("pause");
}
