#include "body.h"

int Body::next_id = 0;

Body::Body(Point pos, Point vel, float mass): pos{pos}, vel{vel}, mass{mass}, id{next_id++} {
    this->acc = Point(0, 0);
    this->color = randomStarColor();
}

void Body::Update() {
    this->pos += this->vel;
    this->vel += this->acc;
    this->acc = Point(0, 0);
}

bool Body::operator==(const Body& other) const {
    return this->id == other.id;
}

bool Body::operator!=(const Body& other) const {
    return !(*this == other);
}



///////////////

sf::Color Body::randomStarColor() {
    std::vector<sf::Color> baseColors = {
        sf::Color(160, 200, 255),  // bleu
        sf::Color(255, 255, 255),  // blanc
        sf::Color(255, 255, 160),  // jaune
        sf::Color(255, 180, 180)   // rouge
    };

    sf::Color base = baseColors[rand() % baseColors.size()];
    float brightness = 0.3f + static_cast<float>(rand()) / RAND_MAX * 0.7f; // entre 0.3 et 1.0

    return sf::Color(
        static_cast<sf::Uint8>(base.r * brightness),
        static_cast<sf::Uint8>(base.g * brightness),
        static_cast<sf::Uint8>(base.b * brightness)
    );
}
