#define GLEW_STATIC
#include <GL/glew.h>
#include <SFML/Window.hpp>
int main()
{
    sf::ContextSettings settings;
    settings.depthBits = 24;
    settings.stencilBits = 8;
    settings.antiAliasingLevel = 2;
    settings.majorVersion = 3;
    settings.minorVersion = 2;
    settings.attributeFlags = sf::ContextSettings::Core;
    sf::Window window(sf::VideoMode({800, 600}), "OpenGL", sf::Style::Close, sf::State::Windowed, settings);
    bool running = true;

    glewExperimental = GL_TRUE;
    glewInit();
    GLuint vertexBuffer;
    glGenBuffers(1, &vertexBuffer);
    printf("The vertex buffer is: %u\n", vertexBuffer);
    while (running)
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                running = false;
                break;
            }
            if (event->is<sf::Event::KeyPressed>())
            {
                const auto *keyPress = event->getIf<sf::Event::KeyPressed>();
                if (keyPress->code == sf::Keyboard::Key::X)
                {
                    running = false;
                    break;
                }
            }
        }
    }
    return 0;
}