#pragma once
#include "Class_Freegames.h"
#include <iostream>
#define RESET   "\033[0m" //reset color
#define RED     "\033[31m"      /* Red */

void Presentation(){
    system("clear");
    std::cout<<"|----------------------|";
    std::cout<<"|"<<RED<<"       FREEGAMES          "<<RESET<<"|";
    std::cout<<"|----------------------|";
}

void Class_Freegames::Freegames(){
    Class_Freegames::SorteoBomboFreegames();
    Presentation();
    usleep(100000);
    Class_Freegames::ShowCartonInGame();
    Class_Freegames::ShowFreegames();
    GanadoFreegames=0;
    BolasPremiadasFreegames.clear();
}