#pragma once
#include <vector>
#include <tuple>

class Frame
{
	private:
		int n;
		float rotationOffset;
		float rotationSpeed;
		std::vector < std::tuple<float, float> > vertices;

	public:
		Frame(int n, float speed = 1, float offset = 0);
		const std::vector < std::tuple<float, float> > getVertices();
		void computeVertices(float t);
};

