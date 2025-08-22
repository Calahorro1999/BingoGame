#pragma once
#include "Class_Freegames.h"
#include "Class_Partida.h"
#include <iostream>

void Class_Freegames::ShowCartonInGame(){
    cout<<endl<<endl;
    for (int i = 0; i < 5 ; i++)
{
   cout<<"Tu carton:"<<endl;
	cout<<"|------------------------------------------------------------|"<<endl;
	for (int i = 0; i < carton.size(); ++i){
		if (i==14 || i==4 || i==9){
			cout<<"    ["<<carton.at(i)<<"]";
			cout<<endl;
		}
		else{cout<<"    ["<<carton.at(i)<<"]";}
}
	cout<<"|------------------------------------------------------------|"<<endl;
}

}
