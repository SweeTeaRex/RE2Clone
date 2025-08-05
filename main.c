//
//
//  MMP""MM""YMM              `7MM"""Mq.                        `7MM"""Mq.
//  P'   MM   `7                MM   `MM.                         MM   `MM.
//       MM  .gP"Ya   ,6"Yb.    MM   ,M9  .gP"Ya `7M'   `MF'      MM   ,M9 `7Mb,od8 ,pW"Wq.   .P"Ybmmm `7Mb,od8 ,6"Yb.  `7MMpMMMb.pMMMb.  ,pP"Ybd
//       MM ,M'   Yb 8)   MM    MMmmdM9  ,M'   Yb  `VA ,V'        MMmmdM9    MM' "'6W'   `Wb :MI  I8     MM' "'8)   MM    MM    MM    MM  8I   `"
//       MM 8M""""""  ,pm9MM    MM  YM.  8M""""""    XMX          MM         MM    8M     M8  WmmmP"     MM     ,pm9MM    MM    MM    MM  `YMMMa.
//       MM YM.    , 8M   MM    MM   `Mb.YM.    ,  ,V' VA.        MM         MM    YA.   ,A9 8M          MM    8M   MM    MM    MM    MM  L.   I8
//     .JMML.`Mbmmd' `Moo9^Yo..JMML. .JMM.`Mbmmd'.AM.   .MA.    .JMML.     .JMML.   `Ybmd9'   YMMMMMb  .JMML.  `Moo9^Yo..JMML  JMML  JMML.M9mmmP'
//                                                                                           6'     dP
//                                                                                           Ybmmmd'
//
//
// Created by: Trey Adams

#include <stdio.h>
#include <string.h>
#include <raylib.h>

typedef enum GameScreen {
    TITLE=0,
    LEVEL1
} GameScreen;





int main(void)
{
    // INITITLATION
    const int screenWidth = 800;
    const int screenHeight = 780;

    InitWindow(screenWidth, screenHeight, "RE CLONE");

    // GAMESCREEN
    GameScreen currentScreen = TITLE;

    // TITLE screen



    // LEVEL1 screen



    // CAMERA



    // CUBIC MAP



    // MAIN GAME LOOP
    while (!WindowShouldClose())
    {
        // INPUT
        if (IsGamepadAvailable(0))
        {
            switch (currentScreen)
            {
                case TITLE:
                    if (IsGamepadButtonPressed(0, GAMEPAD_BUTTON_MIDDLE_RIGHT) || IsKeyPressed(KEY_SPACE))
                    {
                        currentScreen = LEVEL1;
                    }
                    break;

                case LEVEL1:
                    // Add input for LEVEL1 here
                    break;
            }
        }

        // DRAW
        BeginDrawing();
        ClearBackground(WHITE);

        switch (currentScreen)
        {
            case TITLE:
                DrawText("RE CLONE TITLE SCREEN", 240, 300, 20, DARKGRAY);
                DrawText("Press START or SPACE to Begin", 220, 340, 20, DARKGRAY);
                break;

            case LEVEL1:
                DrawText("LEVEL 1 STARTED", 300, 300, 20, DARKGREEN);
                break;
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}