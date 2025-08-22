
#pragma once
#include "Class_Jugador.h"
#include "Class_Freegames.h"
#include <iostream>
#include <algorithm>
#include "MainFunctionPressAnyKey.cpp"


void Jugador::ExtraBall(bool AccesFreegame, Class_Freegames& PartidaFreegame){
		ExtraballBool=true;
		vector<int>::iterator it;
		vector<int>::iterator itCarton;	
		bool ComprarBolasExtraBool=true;
		int i =0;
		int ProbabilidadFijaPartida=1+rand()%(11-1);
			char OptBE;
				while(BolasExtra.size() != 10){	
					int num=1+rand()%(81-1);
					it =find (HistoricoPartida.begin(),HistoricoPartida.end(),num);
					if (it != HistoricoPartida.end())
							{
							}
					else{BolasExtra.push_back(num);} 
					} 

						while(ComprarBolasExtraBool){
							int ProbabilidadVariableExtra=1+rand()%(11-1);
							if (i==9)
							{
								press_any_key();	
								ComprarBolasExtraBool=false;
							}else{

								if (ProbabilidadVariableExtra == ProbabilidadFijaPartida)
								{
									cout<<endl<<"¿Quieres comprar bolas extra[y/n]? ->Coste de cada bola extra: ¡GRATIS! "<<endl;
								cin>>OptBE;
								
								switch(OptBE){
									case 'y':cout<<"("<<BolasExtra[i]<<")";BolasCompradas.push_back(BolasExtra[i]); itCarton =find (carton.begin(),carton.end(),BolasExtra[i]);NBolasExtrasGratuitas++;i++;
										if (itCarton != carton.end())
											{
												Bolaspremiadas++;
												cout<<" Bola Premiada!!";
												GanadoExtraBall+=premiadoXbola; 
												BolasExtrasPremiadas.push_back(BolasExtra.at(i));
													}
												break;	
									case 'n': ComprarBolasExtraBool=false;
												break;
											default:cout<<"Opcion inexistente"<<endl<<endl;	
												}
								}else{
								cout<<endl<<"¿Quieres comprar bolas extra[y/n]? ->Coste de cada bola extra: "<<PrecioBolaExtra<<"€"<<endl;
								cin>>OptBE;
								
								switch(OptBE){
									case 'y':cout<<"("<<BolasExtra[i]<<")";BolasCompradas.push_back(BolasExtra[i]);BolasExtrasCompradas++; itCarton =find (carton.begin(),carton.end(),BolasExtra[i]);i++;
										if (itCarton != carton.end())
											{
												BolasExtrasCompradas++;
												Bolaspremiadas++;
												cout<<" Bola Premiada!!";
												GanadoExtraBall+=premiadoXbola;
												BolasExtrasPremiadas.push_back(BolasExtra.at(i));
													}
												break;	
									case 'n': ComprarBolasExtraBool=false;
												break;
											default:cout<<"Opcion inexistente"<<endl<<endl;	
												}	
											}
										}
					}
					if (AccesFreegame == false)
					{
					DobleNada();
					}else
						{
						system("clear");
						PartidaFreegame.Freegames();
						 }
					
			}