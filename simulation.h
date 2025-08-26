#ifndef SIMULATION_H
#define SIMULATION_H

#include <vector>
#include "body.h"
#include <SFML/Graphics.hpp>

class Simulation {
public:
    Simulation();
    Simulation(const std::vector<Body>& bodies);

    void addBody(const Body& body);
    void run(sf::RenderWindow& window);
    void Update();

    const std::vector<Body>& getBodies() const;

    void generateGalaxy();

    void updateVertexArray();

private:
    std::vector<Body> bodies;
    sf::VertexArray vertices;
};

#endif
