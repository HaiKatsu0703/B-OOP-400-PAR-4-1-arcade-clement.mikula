/*
** EPITECH PROJECT, 2022
** Rendering.cpp
** File description:
** intended for the Nibbler class
*/

#include "Nibbler.hpp"

std::vector<acd::Shape> acd::Nibbler::getRenderShape() const
{
    std::vector<Shape> toRender;

    if (_inGame) {
        for (auto it: _gameShapes)
            toRender.push_back(it);
        for (auto it: _snake)
            toRender.push_back(it);
    }
    if (_inMenu)
        return _menuShapes;
    return toRender;
}

std::vector<acd::Text> acd::Nibbler::getRenderText() const
{
    std::vector<Text> toRender;
    if (_inGame)
        return _gameText;
    if (_inMenu)
        return _menuText;
    return toRender;
}