#pragma once
#include <iostream>


void press_any_key()
{
	 std::cin.ignore();
    std::cout <<std::endl<<std::endl<< "Press Enter to Continue..";
	char temp = 'x';
	while (temp != '\n')
    std::cin.get(temp);
	system("clear");
}
