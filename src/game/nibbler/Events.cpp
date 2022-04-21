/*
** EPITECH PROJECT, 2022
** Events.cpp
** File description:
** Handle game events
*/

#include "Nibbler.hpp"

void acd::Nibbler::update(EventType last_event)
{
    switch(last_event) {
        case MOVE_FORWARD:
        case MOVE_BACKWARD:
        case MOVE_LEFT:
        case MOVE_RIGHT:
            if (_inGame) {
                moveSnake(last_event);
                _lastDirection = last_event;
            }
            break;
        case NONE:
            if (_inGame) {
                moveSnake(_lastDirection);
            }
            break;
        case ACTION:
            if (_inMenu) {
                _inMenu = false;
                _inGame = true;
            }
            break;
        case CONFIRM:
            if (_inMenu) {
                _inMenu = false;
                _inGame = true;
            }
            break;
        case PAUSE:
            if (_inGame) {
                pauseMenu();
                _inMenu = true;
                _inGame = false;
            }
            break;
        case RESTART:
            startGame();
            break;
        default:
            if (_inGame) {
                moveSnake(_lastDirection);
            }
            break;
    }
}