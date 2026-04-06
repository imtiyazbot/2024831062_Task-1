#include <SFML/Graphics.hpp>
#include <cmath>
int main(){
    const int width = 800;
    const int height = 600;
    sf::RenderWindow window(sf::VideoMode(width, height), "Task 103 - Custom Colors");

    window.setFramerateLimit(60);
    sf::Clock clock;

    float radius1 = 60.f;
    sf::CircleShape movingCircle(radius1);
    movingCircle.setOrigin(radius1, radius1);
    movingCircle.setPosition(radius1, height / 2.f);

    sf::Color carmine(150, 0, 24);
    sf::Color amberGlow(255, 191, 0);
    movingCircle.setFillColor(carmine);

    float speed = 15.0f;         
    float radius2 = 50.f;
    sf::CircleShape playerCircle(radius2);
    playerCircle.setOrigin(radius2, radius2);
    playerCircle.setPosition(width / 2.f, radius2);

    sf::Color almondCream(239, 222, 205);
    playerCircle.setFillColor(almondCream);

    float playerSpeed = 25.0f;
    while (window.isOpen()) {
        float dt = clock.restart().asSeconds();

        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left))
            playerCircle.move(-playerSpeed * dt, 0);
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right))
            playerCircle.move(playerSpeed * dt, 0);
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up))
            playerCircle.move(0, -playerSpeed * dt);
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down))
            playerCircle.move(0, playerSpeed * dt);

        sf::Vector2f pos = playerCircle.getPosition();
        if (pos.x - radius2 < 0) pos.x = radius2;
        if (pos.x + radius2 > width) pos.x = width - radius2;
        if (pos.y - radius2 < 0) pos.y = radius2;
        if (pos.y + radius2 > height) pos.y = height - radius2;
        playerCircle.setPosition(pos);

        sf::Vector2f mPos = movingCircle.getPosition();
        mPos.x += speed * dt;
        if (mPos.x - radius1 > width)
            mPos.x = -radius1;
        movingCircle.setPosition(mPos);

        sf::Vector2f diff = movingCircle.getPosition() - playerCircle.getPosition();
        float distance = std::sqrt(diff.x * diff.x + diff.y * diff.y);
        if (distance <= radius1 + radius2) {
            movingCircle.setFillColor(amberGlow);
            playerCircle.setFillColor(amberGlow);
        }
        else {
            movingCircle.setFillColor(carmine);
            playerCircle.setFillColor(almondCream);
        }
        window.clear(sf::Color::Black);
        window.draw(movingCircle);
        window.draw(playerCircle);
        window.display();
    }


    return 0;
}