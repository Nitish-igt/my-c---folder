#include <iostream>
#include <conio.h>
#include <windows.h>
#include <ctime>

#define SCREEN_WIDTH 90
#define SCREEN_HEIGHT 26
#define WIN_WIDTH 70

using namespace std;

HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);
COORD CursorPosition;

char keys[10];
int keyPos[10][2];
int score = 0;

void gotoxy(int x, int y) {
    CursorPosition.X = x;
    CursorPosition.Y = y;
    SetConsoleCursorPosition(console, CursorPosition);
}

void setcursor(bool visible, DWORD size) {
    if (size == 0)
        size = 20;

    CONSOLE_CURSOR_INFO lpCursor;
    lpCursor.bVisible = visible;
    lpCursor.dwSize = size;
    SetConsoleCursorInfo(console, &lpCursor);
}

void drawBorder() {
    for (int i = 0; i < SCREEN_WIDTH; i++) {
        gotoxy(i, SCREEN_HEIGHT);
        cout << "-";
    }
    for (int i = 0; i < SCREEN_HEIGHT; i++) {
        gotoxy(0, i);
        cout << "|";
        gotoxy(SCREEN_WIDTH - 1, i);
        cout << "|";
    }
    for (int i = 0; i < SCREEN_HEIGHT; i++) {
        gotoxy(WIN_WIDTH, i);
        cout << "|";
    }
}

void genAlphabet(int ind) {
    keys[ind] = 65 + rand() % 26;  // Generate a random uppercase letter (A-Z)
    keyPos[ind][0] = 2 + rand() % (WIN_WIDTH - 4); // Position within game area
    keyPos[ind][1] = 1; // Start falling from the top
}

void drawAlphabet(int ind) {
    if (keyPos[ind][0] != 0) {
        gotoxy(keyPos[ind][0], keyPos[ind][1]);
        cout << keys[ind];
    }
}

void eraseAlphabet(int ind) {
    if (keyPos[ind][0] != 0) {
        gotoxy(keyPos[ind][0], keyPos[ind][1]);
        cout << " ";
    }
}

void resetAlphabet(int ind) {
    eraseAlphabet(ind);
    genAlphabet(ind);
}

void gameover() {
    system("cls");
    cout << endl;
    cout << "WELCOME TO THE NITISH WORLD" << endl;
    cout << "\t\t--------------------------------------" << endl;
    cout << "\t\t----------- GAME OVER ----------------" << endl;
    cout << "\t\t--------------------------------------" << endl;
    cout << "\t\tPress any key to go back to the menu.";
    _getch();
}

void updateScore() {
    gotoxy(WIN_WIDTH + 7, 5);
    cout << "Score: " << score;
}

void instructions() {
    system("cls");
    cout << "Instructions";
    cout << "\n---------------";
    cout << "\n On the left side, you will see falling characters.";
    cout << "\n You have to prevent them from touching the floor.";
    cout << "\n Press the respective key on the keyboard to clear them.";
    cout << "\n\n Press any key to go back to the menu.";
    _getch();
}

void play() {
    score = 0;
    for (int i = 0; i < 10; i++) {
        keyPos[i][0] = keyPos[i][1] = 1;
    }
    system("cls");
    drawBorder();
    updateScore();

    for (int i = 0; i < 10; i++)
        genAlphabet(i);

    gotoxy(WIN_WIDTH + 5, 2);
    cout << "Typing Tutor";
    gotoxy(WIN_WIDTH + 6, 4);
    cout << "----------";

    gotoxy(18, 5);
    cout << "Press any key to start";
    _getch();
    gotoxy(18, 5);
    cout << "                     ";

    while (true) {
        if (_kbhit()) {
            char ch = _getch();
            for (int i = 0; i < 10; i++) {
                if (ch == keys[i] || ch - 32 == keys[i]) {  // Convert lowercase to uppercase
                    resetAlphabet(i);
                    score++;
                    updateScore();
                }
            }
            if (ch == 27) { // ESC key to exit
                break;
            }
        }

        for (int i = 0; i < 10; i++)
            drawAlphabet(i);

        Sleep(300);  // Control the speed of falling characters

        for (int i = 0; i < 10; i++) {
            eraseAlphabet(i);
            keyPos[i][1] += 1;

            if (keyPos[i][1] > SCREEN_HEIGHT - 1) {
                gameover();
                return;
            }
        }
    }
}

int main() {
    setcursor(false, 0);
    srand((unsigned)time(NULL));
 
    do {
        system("cls");
        gotoxy(10, 5);
        cout << "--------------------------------------------";
        gotoxy(10, 6);
        cout << "|          TYPING TUTOR GAME               |";
        gotoxy(10, 7);
        cout << "--------------------------------------------";
        gotoxy(10, 9);
        cout << "1. Start Game";
        gotoxy(10, 10);
        cout << "2. Instructions";
        gotoxy(10, 11);
        cout << "3. Quit";
        gotoxy(10, 13);
        cout << "Select an option: ";
        char op = _getche();

        if (op == '1')
            play();
        else if (op == '2')
            instructions();
        else if (op == '3')
            exit(0);

    } while (true);

    return 0;
}
