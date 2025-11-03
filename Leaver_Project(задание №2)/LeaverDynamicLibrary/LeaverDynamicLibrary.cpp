#include <iostream>
#include <string>
#include "LeaverDynamicLibrary.h"

namespace LeaverDynamicLibrary
{
	std::string Leaver::leave(const std::string& lea_ve)
	{
		return "Goodbye," + lea_ve + "!";
	}
}