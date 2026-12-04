/*
 * window manager represents a collection of screen objects on a display
 *
 * screens are stores as a vector of Screen objects
 *
 * by default, a window manager is constructed with a single screen instance
 */

#pragma once

#include <vector>
#include <string>
#include <iostream>

class Screen;

class WindowManager {
    public:


        WindowManager();

        WindowManager(std::vector<Screen> s);

        // location id for each screen on the window
        using ScreenIndex = std::vector<Screen>::size_type;

        /*
         * resets the screen at the given position to all blanks 
         *
         * declaring but not defining the member function 
         * to be a friend of Screen
         */
        void clear(ScreenIndex i);

        // function to be defined outside of class scope
        ScreenIndex add_screen(const Screen&);


    private:
        std::vector<Screen> screens;
};


