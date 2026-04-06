#include <stdio.h>



#include "raylib.h"
#include "visual_sort.h"

int main(void) {
    InitWindow(screenWidth, screenHeight, "Visual Sorting - Boxes");

    int boxes1[] = {50, 120, 300, 150, 80, 210, 350, 100, 24, 45, 165, 302, 368, 251, 171, 224};
    int b1Count = sizeof(boxes1) / sizeof(boxes1[0]);

    int boxes2[] = {69, 294, 144, 292, 362, 166, 214, 39, 270, 394, 250, 120};
    int b2Count = sizeof(boxes2) / sizeof(boxes2[0]);

    SetTargetFPS(60);
    int frameCounter = 0, sortRate = 10;

    while (!WindowShouldClose()) {
        frameCounter++;

        if (frameCounter >= sortRate) {
            // bubbleSort(boxes1, b1Count);
            selectionSort(boxes1, b1Count);
            frameCounter = 0;
        }

        BeginDrawing();
        ClearBackground(RAYWHITE);

        drawSelectBoxes(boxes1, b1Count);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
