#pragma once
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/ConvexShape.hpp>
#include <SFML/Graphics/RectangleShape.hpp>

void hover(struct ShapeInfo& shape, sf::RenderWindow& window);
void on_click(struct ShapeInfo& shape);