#include "fontMan.h"

FontMan::FontMan()
{
    sf::Font font;
        if (!font.openFromFile("assets/fonts/Bitcount_Grid_Double/BitcountGridDouble.ttf"))
        {
            throw std::runtime_error("Failed to load font!");
        }
        m_fonts[Font::Bitcount] = std::move(font);
}

sf::Font& FontMan::getFont(const FontMan::Font font)
{
    return m_fonts.at(font);
}