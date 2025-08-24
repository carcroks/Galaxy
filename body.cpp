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

void Body::Draw(sf::RenderWindow& window) {
    if (mass >= 500.0f) { 
        // Trou noir
        // Effet de lumière autour
        sf::CircleShape glow(40.f);
        glow.setFillColor(sf::Color(70, 70, 255, 100));
        glow.setPosition(pos.x, pos.y);
        glow.setOrigin(40.f, 40.f);
        window.draw(glow);
        
        // Disque
        sf::CircleShape disk(30.f);
        disk.setFillColor(sf::Color::Transparent);
        disk.setOutlineThickness(10.f);
        disk.setOutlineColor(sf::Color(255, 255, 255, 80));
        disk.setPosition(pos.x, pos.y);
        disk.setOrigin(30.f, 30.f);
        window.draw(disk);
        
        // Centre noir
        sf::CircleShape shape(10.f);
        shape.setFillColor(sf::Color::Black);
        shape.setPosition(pos.x, pos.y);
        shape.setOrigin(10.f, 10.f);
        window.draw(shape);
    } else { 
        sf::CircleShape shape(5.f);
        shape.setFillColor(color);
        shape.setPosition(pos.x, pos.y);
        shape.setOrigin(5.f, 5.f);
        window.draw(shape);
    }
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
