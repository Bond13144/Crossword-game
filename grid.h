#pragma once
#include <SFML/Graphics.hpp>
#include <vector>

class Grid {
public:
    Grid();
    void draw(sf::RenderWindow& window);  // % → &

private:
    std::vector<sf::RectangleShape> lineBodies;  // std: → std::
    std::vector<sf::CircleShape> lineCaps;        // std: → std::

    const int gridSize = 8;
    const float cellSize = 100.0f;
    const float startX = 500.0f;
    const float startY = 50.0f;
    const float lineThickness = 4.0f;
};