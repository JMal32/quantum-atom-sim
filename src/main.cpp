#include "engine.h"
#include "particle.h"
#include <vector>

struct Atom {
    float x, y;
    std::vector<Particle> particles;

    Atom(float x, float y) : x(x), y(y) {}

    void add_proton() {
        particles.emplace_back(x, y, 1.0f);
    }

    void add_neutron() {
        particles.emplace_back(x, y, 0.0f);
    }

    void add_electron(float orbit_radius) {
        Particle e(x + orbit_radius, y, -1.0f);
        e.orbit_radius = orbit_radius;
        particles.push_back(e);
    }
};

int main() {
    Engine engine(800, 600, "Quantum Atom Simulator");

    // Create a hydrogen atom at the center
    Atom hydrogen(0.0f, 0.0f);
    hydrogen.add_proton();
    hydrogen.add_electron(80.0f);

    std::vector<Atom> atoms = { hydrogen };

    while (!engine.should_close()) {
        engine.begin_frame();

        for (auto& atom : atoms) {
            for (auto& p : atom.particles) {
                p.update(atom.x, atom.y);

                // Color based on charge
                if (p.charge > 0) {
                    // Proton — red
                    engine.draw_circle(p.x, p.y, 10.0f, 0.9f, 0.2f, 0.2f);
                } else if (p.charge < 0) {
                    // Electron — blue
                    engine.draw_circle(p.x, p.y, 4.0f, 0.3f, 0.5f, 1.0f);
                    engine.draw_circle_outline(atom.x, atom.y, p.orbit_radius,
                                               0.2f, 0.3f, 0.5f);
                } else {
                    // Neutron — gray
                    engine.draw_circle(p.x, p.y, 10.0f, 0.6f, 0.6f, 0.6f);
                }
            }
        }

        engine.end_frame();
    }

    return 0;
}
