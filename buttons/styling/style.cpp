#include "style.hpp"
#include <SFML/Graphics/Shape.hpp>
#include "../values.hpp"

void hover(struct ShapeInfo& shape_info, sf::RenderWindow& window) {
    sf::Vector2i mouse_pos = sf::Mouse::getPosition(window);
    bool hovered = shape_info.shape.getGlobalBounds().contains(static_cast<sf::Vector2f>(mouse_pos));

    sf::Color original = shape_info.shape.getFillColor();

    if (hovered) {
        shape_info.shape.setFillColor(sf::Color(original.r + 10, original.g + 10, original.b + 10));
    }
}

void on_click(struct ShapeInfo& shape_info) {
    sf::Color original = shape_info.shape.getFillColor();
    shape_info.shape.setFillColor(sf::Color(original.r - 10, original.g - 10, original.b - 10));
}