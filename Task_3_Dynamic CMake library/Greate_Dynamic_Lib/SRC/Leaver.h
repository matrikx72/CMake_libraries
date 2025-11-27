#pragma once
#ifdef LEAVERLIBRARYDINAMIC_EXPORT
#define LEAVERLIBRARY_API __declspec(dllexport)
#else
#define LEAVERLIBRARY_API __declspec(dllimport)
#endif 

namespace Leaver
{
	class Leaver
	{
	public:
		
		LEAVERLIBRARY_API std::string leave(std::string& name);

	};
}
	