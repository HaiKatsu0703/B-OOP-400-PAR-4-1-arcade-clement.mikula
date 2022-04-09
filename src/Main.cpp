/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** Main
*/

#include <cstring>
#include "Arcade.hpp"
#include "CommandLineError.hpp"
#include "GraphicsError.hpp"
#include "DynamicLoader.hpp"
#include "IGraphicsModule.hpp"

void errorHandling(int ac)
{
    if (ac != 2) {
        throw acd::CommandLineError("Wrong number of arguments");
    }
}

void usage()
{
    std::cout << "To start playing, use the command `./arcade library_name.so`." << std::endl;
    std::cout << "Available libraries :" << std::endl
                << "\tarcade_sdl2.so" << std::endl
                << "\tarcade_ncurses.so" << std::endl
                << "\tarcade_sfml.so" << std::endl;
    std::cout << "For example : ./arcade arcade_sfml.so" << std::endl;

}

//void game_loop(acd::IGraphicsModule *graphics, acd::IGameModule *game)
//{
//    //std::vector<acd::Shape> shapeMap;
//    //std::vector<acd::Text> textMap;
//    acd::EventType event;
//
//    while (graphics->isOpenWindow()) {
//        graphics->pollEventWindow(event);
//        //shapeMap = game->getRenderShape();
//        //textMap = game->getRenderText();
//        graphics->clearWindow();
//        graphics->drawShape(graphics, shapeMap);
//        graphics->drawTextLayer(graphics, textMap);
//        graphics->displayWindow();
//        game->update(event);
//    }
//}

void initArcade(const std::string &firstLib)
{
    acd::DynamicLoader dl(firstLib, RTLD_LAZY | RTLD_LOCAL);
    acd::IGraphicsModule *(*initModule)();

    initModule = dl.load_sym<acd::IGraphicsModule *(*)()>("newGraphicsModule");
    acd::IGraphicsModule * _graphics = initModule();
    _graphics->initWindow();
    _graphics->setOpenWindow(true);

    //acd::Vector2i rectSize(50, 50);
    //acd::Shape rect{{WINDOW_WIDTH / 2 - rectSize.x / 2,
    //                 WINDOW_HEIGHT / 2 - rectSize.y / 2},
    //                {50, 50},
    //                acd::IntRect(0, 0, rectSize),
    //                acd::Color::CYAN(),
    //                acd::Color::CYAN(),
    //                acd::ShapeType::RECTANGLE};
//
    //acd::Vector2i menuTitlePosition{WINDOW_WIDTH, 0};
    //acd::Text menuTitle{menuTitlePosition,
    //                    "Welcome to our Arcade machine !",
    //                    acd::Color::WHITE(),
    //                    50};
    
    acd::EventType event;
    acd::Shape shape;
    while (_graphics->isOpenWindow()) {
        while (_graphics->pollEventWindow(event)) {
            if (event == acd::EventType::CLOSE_WINDOW){
                _graphics->closeWindow();
                break;
            }
        }
        if (event == acd::EventType::CLOSE_WINDOW)
            break;

        _graphics->clearWindow();
        _graphics->drawShape(shape);
        _graphics->displayWindow();
        //_graphics->drawText(menuTitle);
    }
    delete _graphics;
}

int main(int ac, char **av)
{
    try {
        errorHandling(ac);
    } catch (const acd::CommandLineError &error) {
        std::cerr << error.what() << std::endl;
        return ERROR;
    }

    if (ac == 2 && strcmp(av[1], "-h") == 0) {
        usage();
        return SUCCESS;
    }

    try {
        initArcade(av[1]);
    } catch (const acd::DynamicError &e) {
        std::cerr << e.what() << std::endl;
        return ERROR;
    } catch (const acd::GraphicsError &graphicsError) {
        std::cerr << graphicsError.what() << std::endl;
        return ERROR;
    } catch (const std::logic_error &logic) {
        std::cerr << logic.what() << std::endl;
        return ERROR;
    }
    return SUCCESS;
}
