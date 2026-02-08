#include <stdio.h>

char board[9] = {'1','2','3','4','5','6','7','8','9'};
char current_player = 'X';

// Function to print the board
void print_Board() {
    printf("\n");
    printf(" %c | %c | %c \n", board[0], board[1], board[2]);
    printf("---*---*---\n");
    printf(" %c | %c | %c \n", board[3], board[4], board[5]);
    printf("---*---*---\n");
    printf(" %c | %c | %c \n", board[6], board[7], board[8]);
    printf("\n");
}

// Function to check winner
int check_Win() {
    int win_Combos[8][3] = {
        {0,1,2},{3,4,5},{6,7,8}, //for rows
        {0,3,6},{1,4,7},{2,5,8}, //for columns
        {0,4,8},{2,4,6}          //for diagonals
    };

    for(int i = 0; i < 8; i++) {
        if(board[win_Combos[i][0]] == current_player &&
           board[win_Combos[i][1]] == current_player &&
           board[win_Combos[i][2]] == current_player)
            return 1;
    }
    return 0;
}

// Function to switch player
void switch_Player() {
    current_player = (current_player == 'X') ? 'O' : 'X';
}

int main() {
    int move, moves_Count = 0;

    while(1) {
        print_Board();

	// Input the position each time from current user
        printf("Player %c,\t Enter position (1-9): ", current_player);
        scanf("%d", &move);

        // Checking if given position is out of range or alredy occupied
        if(move < 1 || move > 9 || board[move-1] == 'X' || board[move-1] == 'O') {
            printf("\t\t Invalid move! Try again.\n");
            continue;
        }

	// Position is set according to the user
        board[move-1] = current_player;
        moves_Count++;

	// Checking anyone has won it or not
        if(check_Win()) {
            print_Board();
            printf(" Player %c wins!\n", current_player);
            break;
        }

	// Checking whether it's a draw or not
        if(moves_Count == 9) {
            print_Board();
            printf("Well played but it's a draw!\n");
            break;
        }

	// Switch the current player
        switch_Player();
    }

    return 0;
}
