#include <SFML/Graphics.hpp>

int main()
{
    constexpr unsigned int windowWidth = 1920u;
    constexpr unsigned int windowHeight = 1080u;
    constexpr unsigned int framerateLimit = 144u;
    constexpr const char* windowTitle = "CMake SFML Project";

    auto window = sf::RenderWindow(sf::VideoMode({windowWidth, windowHeight}), windowTitle);
    window.setFramerateLimit(framerateLimit);

    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                window.close();
            }
        }

        window.clear();
        window.display();
    }
}
