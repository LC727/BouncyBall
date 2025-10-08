#include "Ball.h"

Ball::Ball(float x0, float y0, float xp0, float yp0, float r, float g) : x(x0), y(y0), xp(xp0), yp(yp0), r(r), g(g) {}

std::tuple<float, float> Ball::getPos() const {
    return std::tuple<float, float>{this->x, this->y};
}

std::tuple<float, float> Ball::getVel() const {
    return std::tuple<float, float>{this->xp, this->yp};
}

float Ball::getg() const {
    return (this->g);
}

float Ball::getr() const {
    return (this->r);
}

std::tuple<float, float> Ball::setPos(float newx, float newy) {
    this->x = newx;
    this->y = newy;
    return std::tuple<float, float>{newx, newy};
}

std::tuple<float, float> Ball::setVel(float newxp, float newyp) {
    this->xp = newxp;
    this->yp = newyp;
    return std::tuple<float, float>{newxp, newyp};
}