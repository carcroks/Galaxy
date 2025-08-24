#include <SFML/Graphics.hpp>
#include "simulation.h"
#include "body.h"
#include "point.h"

using namespace std;

int main() {
    sf::RenderWindow window(sf::VideoMode(1000, 1000), "Simulation N-Body");
    window.setPosition(sf::Vector2i(0, 0));

    Simulation sim;
    sim.generateGalaxy();

    sim.run(window);

    return 0;
}