#include <iostream>
#include <vector>


#include "raylib.h"


using namespace std;

class HomeScreen {
   public:
       void CreateHomeScreen();
       void GoToWordle();
       void CheckOffBox(int i);


   private:
       vector<Rectangle> giftArea = {
           {35, 78, 125, 110},
           {180, 75, 115, 122},
           {310, 92, 90, 124},
           {418, 70, 125, 124},
           {565, 80, 110, 120}
       };


       // TODO: fix this to now 5, later 25 items, and make all false using shorthand
       vector<bool> giftClicked = {false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false, false};
};


void HomeScreen::CreateHomeScreen() {
   InitWindow(1440, 745, "homescreen");
   SetTargetFPS(30);


   Texture2D homePhoto = LoadTexture("homescreen.jpg");
   Texture2D checkPhoto = LoadTexture("check.jpg");


   while (!WindowShouldClose()) {
       BeginDrawing();
       ClearBackground(BLACK);


       Rectangle source = { 0, 0, (float)homePhoto.width, (float)homePhoto.height };
       Rectangle dest   = { 0, 0, 1440, 745 };


       DrawTexturePro(homePhoto, source, dest, {0, 0}, 0.0f, WHITE);


       GoToWordle();


       for (int i = 0; i < 5; ++i) {


           if (giftClicked.at(i)) {
               Rectangle source1 = { 0, 0, (float)checkPhoto.width, (float)checkPhoto.height };
               Rectangle dest1   = giftArea.at(i);


               DrawTexturePro(checkPhoto, source1, dest1, {0, 0}, 0.0f, WHITE);
              
           }


       }


       EndDrawing();


   }


   UnloadTexture(homePhoto);
   CloseWindow();
}


void HomeScreen::GoToWordle() {
  
   // Rectangle Text REMOVE LATER
   /*DrawRectangleLinesEx(giftArea.at(0), 2, BLUE);
   DrawRectangleLinesEx(giftArea.at(1), 2, GREEN);
   DrawRectangleLinesEx(giftArea.at(2), 2, BLUE);
   DrawRectangleLinesEx(giftArea.at(3), 2, GREEN);
   DrawRectangleLinesEx(giftArea.at(4), 2, BLUE);*/




   if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {


       // TODO: change i < 5 to i < 25 when have more items in vector
       for (int i = 0; i < 5; ++i) {
           if ( (!giftClicked.at(i)) && CheckCollisionPointRec(GetMousePosition(), giftArea.at(i)) ) {
               // TODO: WordleFunction at the i position
               cout << "Gift: " << i + 1 << endl;
              
               CheckOffBox(i);
              
               break;
           }
       }
   }


}


void HomeScreen::CheckOffBox(int i) {
   giftClicked.at(i) = true;


}
