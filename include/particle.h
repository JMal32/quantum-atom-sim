#ifndef PARTICLE_H
#define PARTICLE_H

struct Particle {
    float x, y;       // position
    float charge;      // +1 proton, -1 electron, 0 neutron
    float angle;       // orbital angle (electrons only)
    float orbit_radius; // distance from nucleus
    int energy_level;

    Particle(float x, float y, float charge);

    void update(float center_x, float center_y);
};

#endif
