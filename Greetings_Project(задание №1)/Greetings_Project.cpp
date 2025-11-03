// Greetings_Project.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include "GreetingsStaticLabrary.h"
int main()
{
	std::string name;
	std::cout << "Enter your name:";
	std::cin >> name;
	std::cout << std::endl;
	GreetingsStaticLabrary::Greeter greeter;
	std::cout << greeter.greet(name);
}


