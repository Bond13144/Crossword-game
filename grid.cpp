#include <grid.h>

Grid::Grid() {
    const float capRadius = lineThickness / 2.0f;
    const float endX = startX + gridSize * cellSize;
    const float endY = startY + gridSize * cellSize;

    //Vertical lines
    for (int i =0; i <= gridSize; ++i) {
        float x = startX + i * cellSize;
        float length = gridSize * cellSize;

        sf::RectangleShape rect(sf::Vector2f(lineThickness, length));
        rect.setPosition(x - lineThickness / 2.0f, startY);
        rect.setFillColor(sf::Color::White);
        lineBodies.push_back(rect);

        //Caps only for outer edges
        if (i == 0 || i == gridSize) {
            sf::CircleShape capTop(capRadius);
            capTop.setPosition(x - capRadius, startY - capRadius);
            capTop.setFillColor(sf::Color::White);
            lineCaps.push_back(capTop);

            sf::CircleShape capBottom(capRadius);
            capBottom.setPosition(x - capRadius, endY - capRadius);
            capBottom.setFillColor(sf::Color::White);
            lineCaps.push_back(capBottom);
        }
    }

    //Horizontal Lines
    for (int i = 0; i <= gridSize; ++i) {
        float y = startY + i * cellSize;
        float length = gridSize * cellSize;

        sf::RectangleShape rect(sf::Vector2f(length, lineThickness));
        rect.setPosition(startX, y - lineThickness / 2.0f);
        rect.setFillColor(sf::Color::White);
        lineBodies.push_back(rect);

        if (i == 0 || i == gridSize) {
            sf::CircleShape capLeft(capRadius);
            capLeft.setPosition(startX - capRadius, y - capRadius);
            capLeft.setFillColor(sf::Color::White);
            lineCaps.push_back(capLeft);

            sf::CircleShape capRight(capRadius);
            capRight.setPosition(endX - capRadius, y - capRadius);
            capRight.setFillColor(sf::Color::White);
            lineCaps.push_back(capRight);
        }
    }
}

void Grid::draw(sf::RenderWindow& window) {
    for (const auto& body : lineBodies)
        window.draw(body);
    for (const auto& cap : lineCaps)
        window.draw(cap);
}