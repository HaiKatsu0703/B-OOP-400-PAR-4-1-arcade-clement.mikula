/*
** EPITECH PROJECT, 2022
** Score.cpp
** File description:
** score management
*/

#include "Nibbler.hpp"

void acd::Nibbler::updateScore() {
    std::ostringstream stream;
    std::string score(std::to_string(_score));

    if (_score < 99999) {
        stream << std::setw(5) << std::setfill('0') << score;
        SCORE_TEXT = stream.str();
    } else
        SCORE_TEXT = "99999";
}

// TODO : add score in the data.json file when the game ends