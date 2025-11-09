#pragma once
#include <SFML/Graphics.hpp>
#include <unordered_map>

class FontMan
{
public:
    enum class Font { Bitcount = 0 };

private:
    std::unordered_map<Font, sf::Font> m_fonts;

public:
    FontMan();

    sf::Font& getFont(Font font);
};
