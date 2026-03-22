#include <SFML/Graphics.hpp>

int main() {
    //Create window 800x600 px
    sf::RenderWindow window(sf::VideoMode(800, 600), "Crossword Game");

    while (window.isOpen()) {
        //Handle the events
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }
        //Dark theme
        window.clear(sf::Color(30, 30, 30));

        //Display window
        window.display();
    }
    return 0;
}