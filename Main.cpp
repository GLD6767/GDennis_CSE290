#include "cube.h"
#include <iostream>


int main(){
	cube c;
	c.setLength(6); 
	c.setWidth(7);
	double newArea;
	newArea = c.calculateArea();
	std :: cout << "The new area is " << newArea << std :: endl;
}
