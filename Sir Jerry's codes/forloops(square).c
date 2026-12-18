#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

void gotoxy(int x, int y) {
    COORD pos;
    pos.X = x;
    pos.Y = y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

void main() {
    int x, y;

    for (x = 1; x <= 150; x++) {
        system("cls");
        gotoxy(x, 1);
        printf("Kyle");
        Sleep(1);
    }

    for (y = 1; y <= 35; y++) {
        system("cls");
        gotoxy(150, y);
        printf("Kyle");
        Sleep(1);
    }

    for (x = 150; x >= 1; x--) {
        system("cls");
        gotoxy(x, 52);
        printf("Kyle");
        Sleep(1);
    }

    for (y = 35; y >= 1; y--) {
        system("cls");
        gotoxy(1, y);
        printf("Kyle");
        Sleep(1);
    }
   
}