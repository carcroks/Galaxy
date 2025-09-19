#ifndef QUADTREE_H
#define QUADTREE_H

#include <vector>
#include "body.h"

class Quadtree{
public:
    Quadtree(float cellWidth, Point basePoint);

    float cellWidth;
    Body centerOfGravity;
    std::vector<Quadtree> childCells;

    Point basePoint;


private:

};

#endif