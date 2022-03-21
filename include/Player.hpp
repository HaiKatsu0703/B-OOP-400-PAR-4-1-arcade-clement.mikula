/*
** EPITECH PROJECT, 2022
** delivery [WSL: Ubuntu]
** File description:
** Player
*/

#pragma once

class Player {
    public:
        Player();
        ~Player() {};
        void setLife(int life);
        void set_points(int points);
        int getLife();
        int get_points();
        void movement(); // got to use with Louis's interface

    private:
        int _life;
        int _points;
};
