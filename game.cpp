#include "game.h"
#include "surface.h"

#include <cstdio> //printf
#include <iostream>

namespace Tmpl8
{
    // -----------------------------------------------------------
    // Initialize the application
    // -----------------------------------------------------------
    void Game::Init()
    {
    }

    // -----------------------------------------------------------
    // Close down application
    // -----------------------------------------------------------
    void Game::Shutdown()
    {
    }

    Sprite the_Sprite(new Surface("assets/ruben_for_buas_project.png"),1);
    // -----------------------------------------------------------
    // Main application tick function
    // -----------------------------------------------------------
    void Game::Tick(float deltaTime)
    {
       

        // clear the graphics window
        screen->Clear(0);
        // print something in the graphics window
        screen->Print("hello world", 2, 2, 0xffffff);
        
       
        the_Sprite.Draw(screen, 100, 100);
       
    }
};