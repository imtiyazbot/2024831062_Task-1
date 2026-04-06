#include <SFML/Graphics.hpp>
using namespace sf;
int main(){
    RenderWindow window(VideoMode(600, 600), "Slow Growing & Shrinking Circle");
    float radius = 50.f;
    float minRadius = 50.f;
    float maxRadius = 200.f;
    float speed = 0.04f;   

    CircleShape circle(radius);
    circle.setFillColor(Color::Green);
    circle.setOrigin(radius, radius);
    circle.setPosition(300.f, 300.f);

    int direction = 1; 
    while (window.isOpen())
    {
        Event event;
        while (window.pollEvent(event))
        {
            if (event.type == Event::Closed)
                window.close();
        }
        radius += speed * direction;
        if (radius >= maxRadius)
            direction = -1;
        else if (radius <= minRadius)
            direction = 1;

        circle.setRadius(radius);
        circle.setOrigin(radius, radius);
        window.clear();
        window.draw(circle);
        window.display();
    }


    return 0;
}