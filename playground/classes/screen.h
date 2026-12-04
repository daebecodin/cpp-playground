/*
 * screen class to showcase class features beyond what is shown in the sales_data class 
 */

#pragma once

#include <string>
#include <iostream>
#include "wndw-mngr.h"

class WindowManager;

class Screen {
    public :

        // allows access to both public and private data
        friend void WindowManager::clear(WindowManager::ScreenIndex);
        
        // member defining a class type
        using pos = std::string::size_type;

        // default constructor
        Screen() : cursor(), width(), height(), content("") {};

        /* 3 arg constructor
         * takes in dimensions and content
         * cursor is excluded uses defined in-class initializer 
         */
        Screen(pos w, pos h, char c) :
            width(w), 
            height(h),
            content(h * w, c) {}
        /*
         * returns the current pixel at the cursors location
         */
        char get() const
        {
            return content[cursor];
        }

        /*
         * returns the current pixel given the position 
         */
        inline char get(pos r, pos c) const
        {
            pos row = r * width; // compute row location
            return content[row + c]; // character at the given column
        }

        /*
         * moves the current screen position
         *
         * row
         * column
         *
         * we return the object as an lvalue reference
         */
        inline Screen& move(pos r, pos c)
        {
            pos row = r * width;
            pos cursor = row + c;
            return *this; 
        }

        /*
         * the function returns a const object but object being modified is non-const
         * we use the mutable keyword on the object
         */
        inline void some_member() const
        {
            ++all_access;
        }

        /*
         * set the screen at the cursor
         */
        inline Screen& set(char c) 
        {
            // set the new value lhs 
            // at the current cursor location rhs
            content[cursor] = c;

            // return this object as an lvalue
            return *this;
        }

        /*
         * set the screen at he given location
         */
        inline Screen& set(pos r, pos col, char ch)
        {
            // set the specified location to the given value
            content[r * width + col] = ch;

            return *this;
        }

        /*
         * overloaded function to display to screen 
         * non-const
         */
        inline Screen& display(std::ostream &os)
        {

            return *this;
        }

        /*
         * overloaded function to display to screen
         * const
         */
        inline const Screen& display(std::ostream& os) const
        {

            return *this;
        }


    private:
        pos cursor {};
        pos width {}, height {};
        std::string content {};
        mutable std::size_t all_access;

        /*
         * private utility function 
         *
         * we have functions defined to display const and non-const objects
         */
        void do_display(std::ostream& os) const
        {
            std::cout << content;
        }
};


