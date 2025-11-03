// GreetingsStaticLabrary.cpp : Определяет функции для статической библиотеки.
//
#include <iostream>
#include <string>
#include "GreetingsStaticLabrary.h"

namespace GreetingsStaticLabrary
{
		std::string Greeter::greet(const std::string& gre_ter)
		{
			return "Hello," + gre_ter + "!";
		}
}