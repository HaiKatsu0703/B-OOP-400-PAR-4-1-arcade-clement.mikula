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
        ~Player();
        void set_lifes(int lifes);
        void set_points(int points);
        int get_lifes();
        int get_points();
        void movement(); // got to use with Louis's interface


        int _lifes;
        int _points;
    protected:
    private:
};
