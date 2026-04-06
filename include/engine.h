#ifndef ENGINE_H
#define ENGINE_H

#include <GL/glew.h>
#include <GLFW/glfw3.h>

class Engine {
public:
    Engine(int width, int height, const char* title);
    ~Engine();

    bool should_close();
    void begin_frame();
    void end_frame();

    void draw_circle(float cx, float cy, float radius, float r, float g, float b);
    void draw_circle_outline(float cx, float cy, float radius, float r, float g, float b);

    int width, height;
    GLFWwindow* window;

private:
    void setup_projection();
};

#endif
