#include <stdio.h>

int main() {

    int board[10][10] = {
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0},
        {0,0,0,0,0,0,0,0,0,0}
    };

    char * letters[10] = {" A ","B ","C ","D ","E ","F ","G ","H ","I ","J "};

    int i, j, n, h, c;

// ----- Habilidades -----//


    // Navio diagonal 1
for (int h = 0; h < 3; h++) {
    board[1 + h][1 + h] = 3;
}

// Navio diagonal 2
for (int h = 0; h < 3; h++) {
    board[1 + h][8 - h] = 3;
}

// Navio vertical
for (int i = 1; i < 4; i++) {
    board[i][0] = 3;
}

// Navio horizontal
for (int j = 4; j < 7; j++) {
    board[6][j] = 3;
}

    printf("   ");
    for (n = 0; n <= 9; n++) {
        printf("%s ", letters[n]);
    }
    printf("\n");


    for (i = 0; i < 10; i++) { //Linhas
        printf("%2d ", i + 1);  
        for (j = 0; j < 10; j++) { //Colunas
            
            printf("%2d ", board[i][j]);
        }
        printf("\n");
    }

    return 0;
}