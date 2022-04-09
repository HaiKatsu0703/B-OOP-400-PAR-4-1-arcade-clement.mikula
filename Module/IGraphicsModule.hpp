/*
** EPITECH PROJECT, 2022
** Arcade
** File description:
** IGraphicsModule
*/

#pragma once

#include <string>

#include "../System/Vector2.hpp"
#include "../System/Rect.hpp"
#include "../src/core/core.hpp"

namespace acd
{
    /**
     * @class acd::IGraphicsModule
     *
     * @brief This class handles the use of a graphic Module within
     * the core of the Arcade Machine.
     *
     * @ingroup Module
     */
    class IGraphicsModule
    {
        public:
            virtual ~IGraphicsModule() = default;
            virtual void closeWindow() = 0;
            /// SHAPE MANAGEMENT >
                /**
                 * @brief Draw the shape on the given window
                 *
                 * Usage example :
                 * @code
                 * acd::Shape shape;
                 *
                 * while(window.isOpen)
                 * {
                 *      graphicModule.clear();
                 *      graphicModule.drawShape(shape);
                 *      graphicModule.display();
                 * }
                 * @endcode
                 *
                 * @param window
                 */
                virtual void drawShape(Shape &shape) = 0;
            /// SHAPE MANAGEMENT <

            /// TEXT MANAGEMENT >
                /**
                 * @brief Draw the text on the given window
                 *
                 * Usage example :
                 * @code
                 * acd::Text ("peepoopoo check");
                 *
                 * while(window.isOpen)
                 * {
                 *      graphicModule.clear();
                 *      graphicModule.drawText(text);
                 *      graphicModule.display();
                 * }
                 * @endcode
                 *
                 * @param window
                 */
                virtual void drawText(Text &text) = 0;
            /// TEXT MANAGEMENT <

            /// WINDOW MANAGEMENT >
                /**
                 * @brief Clear the window initialised
                 */
                virtual void clearWindow() = 0;

                /**
                 * @brief Display the graphics Module in the window initialised
                 */
                virtual void displayWindow() = 0;

                /**
                 * @brief Initialize the graphic Module with the window
                 */
                virtual void initWindow() = 0;

                /**
                 * @brief Set if the window is open or not
                 *
                 * @return void
                 */
                virtual void setOpenWindow(bool open) = 0;

                /**
                 * @brief Status of the window (open or not)
                 *
                 * @return void
                 */
                virtual bool isOpenWindow() = 0;

                /**
                 * @brief Return true if graphic lib has a last event and set the eventype object
                 * 
                 * @param event 
                 * @return true if has event
                 * @return false is has not event
                 */
                virtual bool pollEventWindow(EventType &event) = 0;

            /// WINDOW MANAGEMENT <
    }; // class GraphicsModule
} // namespace acd
