#include <SFML/Graphics.hpp>
#include <vector>

int main() {
    //Create window 800x600 px
    sf::RenderWindow window(sf::VideoMode(1920, 1080), "Crossword Game");

    //define grid
    const int gridSize = 5; //5x5 size
    const float cellSize = 100.0f;
    const float startX = 50.0f;
    const float startY = 50.0f;
    const float lineThickness = 4.0f;
    const float capRadius = lineThickness / 2.0f;
    const float endX = startX + gridSize * cellSize;
    const float endY = startY + gridSize * cellSize;

    std::vector<sf::RectangleShape> lineBodies;
    std::vector<sf::CircleShape> lineCaps;


    //Vertex Array
    sf::VertexArray lines(sf::Lines);

    //draw vertical lines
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

    //Draw horizontal lines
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
    
    while (window.isOpen()) { //Show window while open
        //Handle the events
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }
        //Dark theme
        window.clear(sf::Color(30, 30, 30));

        for (const auto& body : lineBodies) {
            window.draw(body);
        }

        for (const auto& cap : lineCaps) {
            window.draw(cap);
        }
        //end of the current frame
        window.display();
    }
    return 0;
}