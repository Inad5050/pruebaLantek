#include "Challenge.h"

void getTotalLongitude(std::vector<std::unique_ptr<AGeometricalForm>>& shapeList, double& totalLength)
{
	totalLength = 0.0;
	TReal length;
	std::vector<std::unique_ptr<AGeometricalForm>>::iterator it;
	for (it = shapeList.begin(); it != shapeList.end(); ++it) 
	{
		length = (*it)->getLength();
		totalLength = totalLength + length;
	};
}


AGeometricalForm::AGeometricalForm(): _type("?") {}
AGeometricalForm::AGeometricalForm(std::string const type): _type(type) {}
AGeometricalForm::AGeometricalForm(const AGeometricalForm& other): _type(other._type) {}
AGeometricalForm::~AGeometricalForm() {}

std::string AGeometricalForm::getType() const { 
	return(_type); }


Segment::Segment(TPoint const initPoint, TPoint const endPoint): 
AGeometricalForm("Segment"), _initPoint(initPoint), _endPoint(endPoint) {}

TReal Segment::getLength()
{
	TReal incrX = _initPoint.coordX - _endPoint.coordX;
	TReal incrY = _initPoint.coordY - _endPoint.coordY;
	return (sqrt((incrX * incrX) + (incrY * incrY)));
}


Arc::Arc(TReal const angle, TReal const radio): 
AGeometricalForm("Arc"), _angle(angle), _radio(radio) {}

TReal Arc::getLength() {
	return (std::abs(_angle) * (NuPi / 180.0) * _radio); }


Circle::Circle(TReal const radio): 
AGeometricalForm("Circle"), _radio(radio) {}

TReal Circle::getLength() {
	return (2.0 * NuPi * _radio); }
