#pragma once
#ifdef SHAPESLIBRARYDINAMIC_EXPORT
#define SHAPESLIBRARY_API __declspec(dllexport)
#else
#define SHAPESLIBRARY_API __declspec(dllimport)
#endif
class SHAPESLIBRARY_API Shapes
{
protected:
	std::string __name_shape;
public:
	Shapes(const std::string& name_shape);
	virtual ~Shapes();
	std::string get_name() const;
	virtual void print_side() const {}
	virtual void print_angle() const;
	virtual void print_info() const;
};