#include <SFML/Graphics.hpp>
#include <vector>
#include <grid.h>

int main() {
    //Create window 1920x1080 px
    sf::RenderWindow window(sf::VideoMode(1920, 1080), "Crossword Game");

    Grid grid; //built grid once

    while (window.isOpen()) { //event for close 
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }
        
        window.clear(sf::Color(30, 30, 30));
        grid.draw(window); //draw grid
        window.display();
    }
    return 0;
}