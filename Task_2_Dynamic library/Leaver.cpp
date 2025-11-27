#include <iostream>
#include "Leaver.h"
namespace Leaver
{
	std::string Leaver::leave(std::string& name)
	{		
		return "Goodbye, " + name + "!";
	}
}