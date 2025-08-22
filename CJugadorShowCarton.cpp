#pragma once
#include "Class_Jugador.h"
#include <iostream>

void Jugador::ShowCarton(){
	char Opt;
	do{
	cout<<"Tu carton es:"<<endl;
	cout<<"|------------------------------------------------------------|"<<endl;
	for (int i = 0; i < carton.size(); ++i){
		if (i==14 || i==4 || i==9){
			cout<<"    ["<<carton.at(i)<<"]";
			cout<<endl;
		}
		else{cout<<"    ["<<carton.at(i)<<"]";}
}
	cout<<"|------------------------------------------------------------|"<<endl;
	cout<<"Quieres cambiar tu carton?[y/n]"<<endl;
	cin>>Opt;
	switch(Opt){
		case 'y':system("clear");carton.clear();Cartones();
			break;
		case 'n': system("clear");creditos-=PrecioPartida;;
			break;	
		default:cout<<"Opcion inexistente"<<endl;system("clear");

	}
}
while(Opt=='y' || Opt!='n');
	
	if (Opt=='n')
	{
		cout<<"Tu carton es:"<<endl;
	cout<<"|-------------------------------------------|"<<endl;
	for (int i = 0; i < carton.size(); ++i){
		if (i==14 || i==4 || i==9){
			cout<<"    ["<<carton.at(i)<<"]";
			cout<<endl;
		}
		else{cout<<"    ["<<carton.at(i)<<"]";}
}
	cout<<"|-------------------------------------------|"<<endl;

	}

}