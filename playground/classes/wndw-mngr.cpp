#include "wndw-mngr.h"
#include "screen.h"

WindowManager::WindowManager() = default;

WindowManager::WindowManager(std::vector<Screen> s) : screens(s) {};

/*
 * definition of clear for Screen to access
 *
 * using class scope operator we make the class visible to 
 * the function definition. 
 *
 * the remainding definition is in the class,
 * so parameters do not need to specify the class
 * they are defined in
 */
void WindowManager::clear(ScreenIndex i)
{
    // the given screen
    Screen& s = WindowManager::screens[i];

    // clear pixels
    s.content = std::string(s.height * s.width, ' ');

}

/* Defining members outside the class scope
 *
 * needed to define the add_screen function with the class defined return type
 *
 * the return type is not visible without qualification
 */
WindowManager::ScreenIndex
WindowManager::add_screen(const Screen& s)
{
    screens.push_back(s);
    return screens.size() - 1;
}
