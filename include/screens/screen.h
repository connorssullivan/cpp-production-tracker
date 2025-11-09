#pragma once

#include <memory>
#include <SFML/Graphics.hpp>
#include <vector>


class Screen 
{
    private:

    public:
        Screen() = default;
        virtual ~Screen() = default;

        virtual void Init() = 0;
        virtual void ProcessInput() = 0;
        //virtual void Update(sf::Time deltaTime) = 0;
        virtual void Draw() = 0;
};