#include "point.h"

Point::Point() : x(0), y(0) {}


Point::Point(float x, float y) : x{x}, y{y} {
}

bool Point::operator==(const Point &other) const{
    return (x == other.x && y == other.y);
}

void Point::operator+=(const Point &other){
    x += other.x;
    y += other.y;
}

Point Point::operator+(const Point &other) const {
    return Point(x + other.x, y + other.y);
}

void Point::operator-=(const Point &other){
    x -= other.x;
    y -= other.y;
}

Point Point::operator-(const Point &other) const{
    return Point(x - other.x, y - other.y);
}

void Point::operator*=(const float factor){
    x *= factor;
    y *= factor;
}

Point Point::operator*(const float factor) const{
    return Point(x * factor, y * factor);
}

void Point::operator/=(const float factor){
    x /= factor;
    y /= factor;
}

Point Point::operator/(const float factor) const{
    return Point(x / factor, y / factor);
}