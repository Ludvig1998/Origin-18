#pragma once
#include <iostream>

#ifdef LEAVERDYNAMICLIBRARY_EXPORTS
#define LEAVERDYNAMICLIBRARY_API __declspec(dllexport)
#else
#define LEAVERDYNAMICLIBRARY_API __declspec(dllimport)
#endif

namespace LeaverDynamicLibrary
{
	class  LEAVERDYNAMICLIBRARY_API Leaver
	{
	public:
		std::string leave(const std::string& lea_ve);
	};
}
