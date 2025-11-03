// Leaver_Project.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include "LeaverDynamicLibrary.h"
int main()
{
	std::string name;
	std::cout << "Enter your name:";
	std::cin >> name;
	std::cout << std::endl;
	LeaverDynamicLibrary::Leaver leaver;
	std::cout << leaver.leave(name);
}


