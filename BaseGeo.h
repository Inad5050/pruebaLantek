#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include <memory>

#define NuPi 3.14159265359

typedef double TReal; // we still use TReal, it allows us to change data type quickly 

struct TPoint { TReal coordX, coordY; };

class AGeometricalForm
{
	protected:
		std::string const _type;

	public:
		AGeometricalForm();
		AGeometricalForm(std::string const type);
		AGeometricalForm(const AGeometricalForm& other); // Orthodox Canonical Form
		AGeometricalForm& operator=(const AGeometricalForm& other) = delete; // our only variable is const, we don't need a copy operator
		virtual ~AGeometricalForm(); // a virtual class' destructor should be virtual so the compiler calls its derived classes' destructors

		std::string getType() const;
		virtual TReal getLength() = 0; // it's a pure virtual method, which makes this a pure virtual class which cannot be directly instantiated
};

class Segment: public AGeometricalForm
{
	private:
		TPoint const _initPoint;
		TPoint const _endPoint;
	public:
		Segment(TPoint const initPoint, TPoint const endPoint);
		TReal getLength();
};

class Arc: public AGeometricalForm
{
	private:
		TReal const _angle;
		TReal const _radio;
	public:
		Arc(TReal const angle, TReal const radio);
		TReal getLength();
};

class Circle: public AGeometricalForm
{
	private:
		TReal const _radio;
	public:
		Circle(TReal const radio);
		TReal getLength();
};
