#pragma once
#include <tuple>
class Ball
{
    private:
        float x, y;
        float xp, yp;
        float g, r;

    public:
        Ball(float x0 = 0, float y0 = 0, float xp0 = 0, float yp0 = 0, float r = 1, float g = -9.81);
        std::tuple<float, float> getPos() const;
        std::tuple<float, float> getVel() const;
        std::tuple<float, float> setPos(float newx, float newy);
        std::tuple<float, float> setVel(float newxp, float newyp);
        float getg() const;
        float getr() const;
};

