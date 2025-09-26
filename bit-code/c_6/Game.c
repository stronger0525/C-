#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ROWS 5
#define COLS 5
#define BOMBS 5

int board[ROWS][COLS]; // 存储雷区的状态，0表示没有雷，1表示有雷
int revealed[ROWS][COLS]; // 存储哪些格子已经被翻开

void initGame() {
    // 初始化雷区
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            board[i][j] = 0;
            revealed[i][j] = 0;
        }
    }

    // 随机放置雷
    for (int i = 0; i < BOMBS; i++) {
        int row, col;
        do {
            row = rand() % ROWS;
            col = rand() % COLS;
        } while (board[row][col] == 1); // 避免重复放置雷
        board[row][col] = 1;
    }
}

void printBoard() {
    printf("扫雷游戏 (%d雷)\n", BOMBS);
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (revealed[i][j]) {
                if (board[i][j] == 1) {
                    printf("* ");
                }
                else {
                    printf("0 ");
                }
            }
            else {
                printf("_ ");
            }
        }
        printf("\n");
    }
}

void reveal(int row, int col) {
    if (revealed[row][col]) return; // 如果已经翻开，直接返回

    revealed[row][col] = 1;
    if (board[row][col] == 1) {
        // 翻开的是雷，游戏结束
        printf("游戏结束，你踩到雷了！\n");
        printBoard();
        exit(0);
    }

    // 否则，继续翻开周围的格子
    int dirs[4][2] = { {-1, 0}, {1, 0}, {0, -1}, {0, 1} };
    for (int i = 0; i < 4; i++) {
        int nextRow = row + dirs[i][0];
        int nextCol = col + dirs[i][1];
        if (nextRow >= 0 && nextRow < ROWS && nextCol >= 0 && nextCol < COLS) {
            reveal(nextRow, nextCol);
        }
    }
}

int main() {
    srand(time(NULL)); // 用当前时间作为随机种子

    initGame();
    printBoard();

    while (1) {
        int row, col;
        printf("请选择要翻开的格子（行 列）: ");
        scanf("%d %d", &row, &col);

        if (row < 0 || row >= ROWS || col < 0 || col >= COLS) {
            printf("输入无效，请重新输入。\n");
            continue;
        }

        reveal(row, col);

        // 检查是否所有非雷格子都已翻开
        int allRevealed = 1;
        for (int i = 0; i < ROWS; i++) {
            for (int j = 0; j < COLS; j++) {
                if (board[i][j] == 0 && !revealed[i][j]) {
                    allRevealed = 0;
                    break;
                }
            }
            if (!allRevealed) break;
        }

        if (allRevealed) {
            printf("恭喜你，赢得游戏！\n");
            printBoard();
            break;
        }
    }

    return 0;
}