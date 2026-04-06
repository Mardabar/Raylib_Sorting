//
// Created by dawit on 4/6/2026.
//

#ifndef RAYLIB_SORTING_VISUAL_SORT_H
#define RAYLIB_SORTING_VISUAL_SORT_H




#include "raylib.h"

extern const int screenWidth;
extern const int screenHeight;

void bubbleSort(int arr[], int n);
void swap(int* a, int* b);
void selectionSort(int arr[], int n);
void drawSelectBoxes(int arr[], int n);
void drawBubbleBoxes(int arr[], int n);


#endif //RAYLIB_SORTING_VISUAL_SORT_H