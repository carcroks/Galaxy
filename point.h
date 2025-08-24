#ifndef POINT_H
#define POINT_H

class Point{
public:
    Point();
    Point(float x, float y);
    float x;
    float y;
    bool operator==(const Point& other) const;
    Point operator+(const Point& other) const;
    Point operator-(const Point& other) const;
    Point operator*(float factor) const;
    Point operator/(float factor) const;

    void operator+=(const Point& other);
    void operator-=(const Point& other);
    void operator*=(float factor);
    void operator/=(float factor);
    };

#endif