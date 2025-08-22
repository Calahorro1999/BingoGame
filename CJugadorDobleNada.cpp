#pragma once
#include "Class_Jugador.h"
#include "MainFunctionPressAnyKey.cpp"
#include <iostream>
#include <unistd.h>
#include <random>
#include <thread>
#include <chrono>

#define RESET   "\033[0m" //reset color
#define RED     "\033[31m"      /* Red */
#define WHITE   "\033[37m"      /* White */
#define BOLDBLACK   "\033[1m\033[30m"      /* Bold Black */
#define BLUE    "\033[34m"      /* Blue */


bool CreateRandomDoubleNada(){
    double RandomWinOrLos;
    random_device rd;
    mt19937 gen(rd());
    uniform_real_distribution<> distrib(0.0, 1.0);
    RandomWinOrLos=distrib(gen);
        if (RandomWinOrLos<0.4)
        {
            return true;
        } else{return false;}
        

}

void const RedCardAndWhiteCard(){
    for (int i = 0; i <= 6; i++)
    {

             if (i==0 || i==6)
                   {
                    cout<<BOLDBLACK<<"---------------------    --------------------"<<RESET<<endl;                  
                    }
             else if (i==3){
                    cout<<BOLDBLACK<<"|      "<<RED<<"RED CARD     "<<BOLDBLACK<<"|    |     "<<BLUE<<"BLUE CARD    "<<BOLDBLACK<<"|"<<endl;
             }
                    
                 else{   cout<<BOLDBLACK<<"|                   |    |                  |"<<endl;}
    }

}

void const BlueCard(){
    for (int i = 0; i <= 6; i++)
    {

             if (i==0 || i==6)
                   {
                    cout<<BOLDBLACK<<"          ---------------------"<<RESET<<endl;                  
                    }
             else if (i==3){
                    cout<<BOLDBLACK<<"          |     "<<BLUE<<"BLUE CARD     "<<BOLDBLACK<<"|"<<endl;
             }
                    
                 else{   cout<<BOLDBLACK<<"          |                   |"<<endl;}
    }

}

void const RedCard(){
    for (int i = 0; i <= 6; i++)
    {

             if (i==0 || i==6)
                   {
                    cout<<BOLDBLACK<<"          --------------------"<<RESET<<endl;                  
                    }
             else if (i==3){
                    cout<<BOLDBLACK<<"          |     "<<RED<<"RED CARD     "<<BOLDBLACK<<"|"<<endl;
             }
                    
                 else{   cout<<BOLDBLACK<<"          |                  |"<<endl;}
    }

}

void const DarkCardDestape(){
    cout<<endl;
 for (int i = 0; i <= 6; i++)
    {

             if (i==0 || i==6)
                   {
                    cout<<BOLDBLACK<<"          ----------------------"<<RESET<<endl;                  
                    }
             else if (i==3){
                    cout<<BOLDBLACK<<"          |     "<<WHITE<<"SPIN CARD      "<<BOLDBLACK<<"|"<<endl;
             }
                    
                 else{   cout<<BOLDBLACK<<"          |                    |"<<endl;}
    }

}

bool UserDobleGameAcces(double cCreditsAcumulateDobleBonus){
     int ConfirmDobleNada;
     bool ValueReturn;
     do
     {
         system("clear");
     cout<<"¿Quieres jugar a Doble o Nada?  creditos Ganados: "<<cCreditsAcumulateDobleBonus<<"€"<<endl;
    cout<<"1. Yes"<<endl;
    cout<<"2. No"<<endl;
    cin>>ConfirmDobleNada;
       switch (ConfirmDobleNada)
       {
       case 1: ValueReturn= true;
        break;
       case 2: ValueReturn= false;
        break;
        default: cout<<endl<<"Opcion No Disponible";} 
       }while(ConfirmDobleNada !=1 && ConfirmDobleNada !=2);

           
    return ValueReturn;
     }
 

double FunctWinLoseDobleOrNot(double cCreditsAcumulateDobleBonus){
        double Bolsacreditos=cCreditsAcumulateDobleBonus;
        int CardConfirm;
        bool DobleBonus=true;
        int TurnCard=0;
        while(DobleBonus && Bolsacreditos>1 && TurnCard<5){
        TurnCard++;
        system("clear");
        RedCardAndWhiteCard();
        DarkCardDestape();
        cout<<"                  GANADO ACTUAL: "<<Bolsacreditos<<"€"<<endl;
        cout<<"1."<<RED<<"RED CARD"<<RESET<<endl;
        cout<<"2."<<BLUE<<"BLUE CARD"<<RESET<<endl;
        cout<<"3.Salir"<<endl;  
        cin>>CardConfirm;
        system("clear");
            
            switch (CardConfirm)
            {
            case 1:
            case 2:
                if (CreateRandomDoubleNada()==true) {
                         Bolsacreditos*=2;
                             if (CardConfirm==1){
                                cout<<"Tu Ganado se ha Doblado!!"<<endl;
                                RedCardAndWhiteCard();
                                 RedCard();
                                     }
                            else{
                                cout<<"Tu Ganado se ha Doblado!!"<<endl;
                                RedCardAndWhiteCard();
                                BlueCard(); 
                                    }
                 this_thread::sleep_for(chrono::seconds(1));
               
            }else{
                
                cout<<"No Has Tenido Suerte Esta Vez"<<endl;
                    if (CardConfirm==1){
                        RedCardAndWhiteCard();
                        BlueCard(); 
                        }
                    else{
                        RedCardAndWhiteCard();
                        RedCard();}
                        Bolsacreditos=0;
                 }  

                break;
            case 3:DobleBonus=false;
                break;
              default: cout<<"Opcion no disponible"<<endl; press_any_key();
                 break;  
            }
            
        }
          return Bolsacreditos;  
        }


void Jugador::DobleNada(){
    double CreditsAcumulateDobleBonus =(premiadoXbola * Bolaspremiadas);
    CreditosDobleNada=CreditsAcumulateDobleBonus;
    if (UserDobleGameAcces(CreditsAcumulateDobleBonus))
    {   
        AccesDobleNada=true;
        CreditsAcumulateDobleBonus=FunctWinLoseDobleOrNot(CreditsAcumulateDobleBonus);
                if (CreditsAcumulateDobleBonus==0)
                {
                    WinOrNot=CreditsAcumulateDobleBonus;
                    cout<<endl<<"  Ganado Total De Partida: "<<CreditsAcumulateDobleBonus<<"€"<<endl;
                    creditos-=PrecioBolaExtra * BolasExtrasCompradas;
                    press_any_key();
                }
                else{
                    WinOrNot=CreditsAcumulateDobleBonus;
                    creditos+= WinOrNot;
                    creditos-=PrecioBolaExtra * BolasExtrasCompradas;
                    cout<<endl<<"Ganado en Base y Bolas Extras: "<<Bolaspremiadas * premiadoXbola<<"€"<<endl<<"Gastado en Bolas extras: "<<PrecioBolaExtra * BolasExtrasCompradas<<"€"<<endl<<endl<<"  [ Ganado Total con Doble o Nada: "<<CreditsAcumulateDobleBonus<<"€ ]"<<endl;
                      press_any_key();
                }
    }else{ creditos+=CreditsAcumulateDobleBonus; creditos-=PrecioBolaExtra * BolasExtrasCompradas;} //Si no juego al doble o nada Me suma lo ganado en base y en bolas extras y me resta el gasto de compra de las mismas
    
}

