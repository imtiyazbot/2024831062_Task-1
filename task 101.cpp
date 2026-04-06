#include <SFML/Graphics.hpp>
using namespace sf;
int main() {
    RenderWindow window(VideoMode(600, 600), "Task 101");
    float radius = 50.0f;
    CircleShape circle(radius);

    circle.setFillColor(Color::Green);
    circle.setOrigin(radius, radius);
    circle.setPosition(300.f, 300.f);
    Event event;
    while (window.isOpen())
    {
        while (window.pollEvent(event))
        {
            if (event.type == Event::Closed)
                window.close();
        }
        window.clear();
        window.draw(circle);
        window.display();
    }



    return 0;
}