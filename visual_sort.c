//
// Created by dawit on 4/6/2026.
//

#include "visual_sort.h"

#include "raylib.h"

const int screenWidth = 800;
const int screenHeight = 450;

// Private state variables for the animation
static int i = 0;
static int j = 0;
static int min_idx;


void bubbleSort(int arr[], int n) {
    if (i < n - 1) {
        if (j < n - i - 1) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
            j++;
        } else {
            j = 0;
            i++;
        }
    }
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}


void selectionSort(int arr[], int n) {
    if (i < n - 1) {
        if (j < n) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
            j++;
        }
        else {
            if (min_idx != i) {
                swap(&arr[i], &arr[min_idx]);
            }

            i++;
            min_idx = i;
            j = i + 1;
        }
    }
}

void drawBubbleBoxes(int arr[], int n) {
    int boxWidth = screenWidth / n;

    for (int k = 0; k < n; k++) {
        int boxHeight = arr[k];
        int xPos = k * boxWidth;
        int yPos = screenHeight - boxHeight;

        Color color = BLUE;

        // Visual feedback logic
        if (k == j || k == j + 1) color = RED;
        if (k >= n - i) color = GREEN;

        DrawRectangle(xPos, yPos, boxWidth - 5, boxHeight, color);
    }


}


void drawSelectBoxes(int arr[], int n) {
    int boxWidth = screenWidth / n;

    for (int k = 0; k < n; k++) {
        int boxHeight = arr[k];
        int xPos = k * boxWidth;
        int yPos = screenHeight - boxHeight;

        Color color = BLUE;


        if (k == i) color = YELLOW;
        if (k == min_idx) color = RED;
        if (k == j) color = ORANGE;
        if (k < i) color = GREEN;

        DrawRectangle(xPos, yPos, boxWidth - 5, boxHeight, color);
    }
}