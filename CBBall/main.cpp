#include "Ball.h"
#include "Frame.h"
#include <iostream>

std::tuple<float, float> update(Ball& ball) {
    std::tuple<float, float> ballPos = ball.getPos();
    std::tuple<float, float> ballVel = ball.getVel();
    float ballg = ball.getg();
    ball.setPos(std::get<0>(ballPos) + std::get<0>(ballVel), std::get<1>(ballPos) + std::get<1>(ballVel));
    ball.setVel(std::get<0>(ballVel), std::get<1>(ballVel) + ballg);
    return(std::tuple<float, float>{ball.getPos()});
}


int main() {
    /**Ball testBall = Ball(0, 0, 8.5, 5.4);
    std::tuple<float, float> ballPos = testBall.getPos();
    std::cout << std::get<0>(ballPos) << "," << std::get<1>(ballPos) << std::endl;
    std::tuple<float, float> newballPos = update(testBall);
    std::cout << std::get<0>(newballPos) << "," << std::get<1>(newballPos) << std::endl;
    for (int i = 0; i<10; i++) {
        newballPos = update(testBall);
        std::cout << std::get<0>(newballPos) << "," << std::get<1>(newballPos) << std::endl;
    }**/
    Frame square = Frame(4);

    return 0;
}