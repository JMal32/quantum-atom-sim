#include "particle.h"
#include <cmath>

Particle::Particle(float x, float y, float charge)
    : x(x), y(y), charge(charge), angle(0.0f), orbit_radius(80.0f), energy_level(1) {}

void Particle::update(float center_x, float center_y) {
    if (charge < 0) { // electron
        angle += 0.02f;
        x = center_x + orbit_radius * cosf(angle);
        y = center_y + orbit_radius * sinf(angle);
    }
}
