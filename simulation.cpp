#include "simulation.h"

using namespace std;


// Constructeur par défaut
Simulation::Simulation() {
}

// Constructeur avec une liste de corps
Simulation::Simulation(const std::vector<Body>& bodies): bodies(bodies) {
}

// Ajout d'un corps à la simulation
void Simulation::addBody(const Body& body) {
    this->bodies.push_back(body);
}

// Exécute la simulation
void Simulation::run(sf::RenderWindow& window) {
    const float timestep = 1.0f;
    sf::Clock clock;
    const sf::Time frameTime = sf::seconds(1.f / 60.f);

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        //maj des positions
        this->Update();
        for (Body& b : bodies) {
            b.Update();
        }

        window.clear();

        for (Body& b : bodies) {
            b.Draw(window);
        }

        window.display();

        // Frame limiter
        sf::sleep(frameTime - clock.getElapsedTime());
        clock.restart();
    }
}

void::Simulation::Update(){
    const float MIN_DIST = 10.0f;
    const float MIN_DIST_SQRT = 10.0f;


    for (Body& b1 : this->bodies){
        Point p1 = b1.pos;
        for (const Body& b2 : this->bodies){
            if (b1 != b2){
                Point p2 = b2.pos;
                float m2 = b2.mass;

                Point r = p2 - p1;
                float dist_squared = r.x * r.x + r.y * r.y;
                float dist = sqrt(dist_squared);

                if (dist_squared < MIN_DIST){
                    dist_squared = MIN_DIST;
                    dist = MIN_DIST_SQRT;
                }

                Point b1_acc_mod = r * (m2 / (dist_squared * dist));

                b1.acc += b1_acc_mod;
            }
        }
    }
}

// Accesseur pour récupérer la liste des corps
const std::vector<Body>& Simulation::getBodies() const {
    return bodies;
}


/////////////


void Simulation::generateGalaxy(){
    const Point CENTER = Point(500, 500);
    const int NBPOINTS = 300;
    const float MAXDIST = 250.0f;
    const float MIN_DIST = 30.0f;
    const float MASS = 0.01f;
    const float CENTER_MASS = 500.0f;

    
    // Trou noir
    Body central = Body(CENTER, Point(0, 0), CENTER_MASS);
    addBody(central);
    

    int i = 0;
    while (i < NBPOINTS) {

        float rand_val = static_cast<float>(rand()) / RAND_MAX;
        float dist = MIN_DIST + (MAXDIST - MIN_DIST) * pow(rand_val, 0.7);
        
        float angle = (static_cast<float>(rand()) / RAND_MAX) * 2.0f * M_PI;
        Point angleVector = Point(cos(angle), sin(angle));
        Point normalVector = Point(-sin(angle), cos(angle));
        
        Point b_coord = (angleVector * dist) + CENTER;
        
        float vitesse = sqrt(CENTER_MASS / dist);
        
        float variation = 0.95f + (static_cast<float>(rand()) / RAND_MAX) * 0.1f;
        vitesse *= variation;
        
        Point b_velocity = normalVector * vitesse;
        
        float radial_component = (static_cast<float>(rand()) / RAND_MAX - 0.5f) * 0.05f * vitesse;
        b_velocity += angleVector * radial_component;
        
        Body b = Body(b_coord, b_velocity, MASS);
        addBody(b);
        i++;
    }
}
