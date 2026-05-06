#include <stdio.h>

int main(void)
{
    char board[8][8];
    board[0][0] = 'R';
    board[0][1] = 'N';
    board[0][2] = 'B';
    board[0][3] = 'Q';
    board[0][4] = 'K';
    board[0][5] = 'B';
    board[0][6] = 'N';
    board[0][7] = 'R';
    board[7][0] = 'R';
    board[7][1] = 'N';
    board[7][2] = 'B';
    board[7][3] = 'Q';
    board[7][4] = 'K';
    board[7][5] = 'B';
    board[7][6] = 'N';
    board[7][7] = 'R'; 

    int i;
    for ( i=0 ; i<8 ; i++ )
    {
        board[1][i] = 'P';
        board[2][i] = ' ';
        board[3][i] = ' ';
        board[4][i] = ' ';
        board[5][i] = ' ';
        board[6][i] = 'P';
    }

    int j;

    for (i = 7 ; i >= 0 ; i--)
    {
        for (j = 7 ; j>=0 ; j--)
        {
            printf("%c", board[i][j]);
        }
        printf("\n");
    }

    char *board2[8][8];
    board2[0][0] = "(Rook  )";
    board2[0][1] = "(Kinght)";
    board2[0][2] = "(Bishop)";
    board2[0][3] = "(Queen )";
    board2[0][4] = "(King  )";
    board2[0][5] = "(Bishop)";
    board2[0][6] = "(Kinght)";
    board2[0][7] = "(Rook  )";
    board2[7][0] = "(Rook  )";
    board2[7][1] = "(Kinght)";
    board2[7][2] = "(Bishop)";
    board2[7][3] = "(Queen )";
    board2[7][4] = "(King  )";
    board2[7][5] = "(Bishop)";
    board2[7][6] = "(Kinght)";
    board2[7][7] = "(Rook  )";

    int i2;
    for ( i2=0 ; i<8 ; i++ )
    {
        board2[1][i] = "(Pawn  )";
        board2[2][i] = "(      )";
        board2[3][i] = "(      )";
        board2[4][i] = "(      )";
        board2[5][i] = "(      )";
        board2[6][i] = "(Pawn  )";
    }

    int j2;

    for (i2 = 7 ; i2 >= 0 ; i2--)
    {
        for (j2 = 7 ; j2>=0 ; j2--)
        {
            printf("%-10s", board2[i2][j2]);
        }
        printf("\n");
    }
    return 0;
}