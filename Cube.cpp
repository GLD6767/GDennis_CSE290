#include "Cube.h"
void cube::setLength(double length) {
	myLength = length;
}

void cube::setWidth(double width) {
	myWidth = width;

}

double cube::calculateArea() {
	return myLength * myWidth;
}
