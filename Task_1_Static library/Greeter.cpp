#include <iostream>
#include "Greeter.h"
namespace Greeter
{
	std::string Greeter::greet(std::string& name)
	{		
		return "Hello, " + name + "!";
	}
}