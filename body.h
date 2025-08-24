#ifndef BODY_H
#define BODY_H

#include <cmath>
#include "point.h"
#include <SFML/Graphics.hpp>


class Body {
public:
    Point pos;
    Point vel;
    Point acc;
    float mass;
    int id;

    Body(Point pos, Point vel, float mass);

    void Update();
    void Draw(sf::RenderWindow& window);

    bool operator==(const Body& other) const;
    bool operator!=(const Body& other) const;

	sf::Color color;
	sf::CircleShape circle;
	static sf::Color randomStarColor();

private:
    static int next_id;
};

#endif // BODY_H
