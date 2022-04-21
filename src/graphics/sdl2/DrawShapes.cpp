/*
** EPITECH PROJECT, 2022
** DrawShapes.cpp
** File description:
** Draw Shapes in SDL2
*/

#include "SDL2Module.hpp"

void SDL2Mod::drawShape(Shape &shape)
{
    if (_renderer == nullptr)
        throw std::logic_error("sdl2 Renderer not initialized.");

    if (shape.type == ShapeType::RECTANGLE) {
        drawRectangle(shape);
    } else
        drawCircle(shape);
}

void SDL2Mod::rectFromFile(const Vector2i &pos, const IntRect &section, const std::string &path)
{
    SDL_Surface *surface = IMG_Load(path.c_str());

    if (surface == nullptr)
        throw GraphicsError("Failed to load image.");

    SDL_Texture *texture = SDL_CreateTextureFromSurface(_renderer, surface);

    if (texture == nullptr)
        throw GraphicsError("Failed to create texture");

    SDL_Rect crop{section.position.x, section.position.y, 0, 0};
    SDL_Rect imagePos{pos.x, pos.y, section.width, section.height};

    if (SDL_QueryTexture(texture, nullptr, nullptr, &crop.w, &crop.h) < 0)
        throw GraphicsError("Failed to query the attributes of a texture");

    SDL_FreeSurface(surface);
    _allTextures.push_back(texture);
    SDL_RenderCopy(_renderer, texture, &crop, &imagePos);

}

void SDL2Mod::drawRectangle(const Shape &shape)
{
    SDL_Rect rectangle{shape.position.x, shape.position.y,
                       shape.size.x, shape.size.y};

    if (!shape.source_image.empty())
        rectFromFile(shape.position, shape.rect, shape.source_image);
    else {
        SDL_SetRenderDrawColor(_renderer, shape.fill_color.r,
                               shape.fill_color.g, shape.fill_color.b,
                               shape.fill_color.a);
        SDL_RenderFillRect(_renderer, &rectangle);

        SDL_SetRenderDrawColor(_renderer, shape.outline_color.r,
                               shape.outline_color.g, shape.outline_color.b,
                               shape.fill_color.a);
        SDL_RenderDrawRect(_renderer, &rectangle);
    }
}

void SDL2Mod::drawCircle(const Shape &shape)
{
    filledCircleRGBA(_renderer, shape.position.x, shape.position.y,
                     shape.size.x, shape.fill_color.r, shape.fill_color.g,
                     shape.fill_color.b, shape.fill_color.a);

    circleRGBA(_renderer, shape.position.x, shape.position.y,
               shape.size.x, shape.fill_color.r, shape.fill_color.g,
               shape.fill_color.b, shape.fill_color.a);
}

void SDL2Mod::drawText(Text &text)
{
    if (text.string.empty())
        return;

    TTF_Font *font = TTF_OpenFont(FONT_PATH, text.character_size);

    if (font == nullptr)
        throw GraphicsError("Failed to open the specified font.");

    SDL_Surface *newText = TTF_RenderText_Blended(font,
                                                  text.string.c_str(),
                                                  convertColor(text.color));

    if (newText == nullptr)
        throw GraphicsError("Failed to create a text Surface.");
    SDL_Texture *newTexture = SDL_CreateTextureFromSurface(_renderer,
                                                           newText);

    if (newTexture == nullptr)
        throw GraphicsError("Failed to create a text Texture.");

    SDL_Rect position{text.position.x, text.position.y};

    if (SDL_QueryTexture(newTexture, nullptr, nullptr, &position.w, &position.h) < 0)
        throw GraphicsError("Failed to query the attributes of a texture");
    _allTextures.push_back(newTexture);

    position.x = text.position.x - position.w / 2;

    TTF_CloseFont(font);
    SDL_FreeSurface(newText);

    SDL_RenderCopy(_renderer, newTexture, nullptr, &position);
}