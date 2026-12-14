#include "Wordle.h"
#include "raylib.h"

#include <iostream>

using namespace std;

int main() {

    // Create the Raylib window
    InitWindow(800, 760, "Wordle Testing");

    SetTargetFPS(60);

    // Create the Wordle object
    Wordle game;

    // Initialize the frontend and choose an answer
    game.InitializeFrontend();

    // Main game loop
    while (!WindowShouldClose()) {

        // Receive keyboard input
        game.UpdateFrontend();

        // Draw the game
        BeginDrawing();

        game.DrawFrontend();

        EndDrawing();
    }

    CloseWindow();

    return 0;
}