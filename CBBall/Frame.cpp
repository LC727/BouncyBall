#include "Frame.h"
#include <math.h>

Frame::Frame(int n, float speed, float offset)
{
	this->n = n;
	this->rotationSpeed = speed;
	this->rotationOffset = offset;
}

const std::vector<std::tuple<float, float>> Frame::getVertices()
{
	return this->vertices;
}

void Frame::computeVertices(float t)
{
	float theta;
	float x;
	float y;
	int i = 0;
	for (std::tuple<float, float>& vertex : this->vertices){
		theta = t * 6.28 * this->rotationSpeed + this->rotationOffset + i*6.28/this->n;
		x = cos(theta);
		y = sin(theta);
		std::get<0>(vertex) = x;
		std::get<1>(vertex) = y;
		i++;
	}
}
