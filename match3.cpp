// Documentation:-
// Libraries: The code includes the necessary libraries for input/output (<iostream>), random number generation (<cstdlib>), and time functions (<ctime>).

// Constants: Several constants are defined, including the size of the game board (BOARD_SIZE), the target score to reach to advance to the next level (TARGET_SCORE), and the maximum number of moves allowed (MAX_MOVES).

// Enumeration: An enumeration type CandyColor is defined to represent different colors of candies.

// Structure: The Candy structure is defined to represent a candy on the game board. It has two members: color to store the color of the candy and matched to indicate if the candy is part of a match.

// Game Variables: Various variables are declared to store the game state, such as gameBoard to represent the game board, score to keep track of the player's score, level to store the current level, and movesLeft to track the number of moves remaining.

// Function Definitions:

// initializeBoard(): Initializes the game board by randomly assigning colors to the candies.
// displayBoard(): Displays the current state of the game board.
// isAdjacent(): Checks if two candies are adjacent on the game board.
// swapCandies(): Swaps the positions of two candies on the game board.
// isMatch(): Checks if a candy at a given position is part of a match (three or more candies of the same color in a row or column).
// removeMatchedCandies(): Marks matched candies and removes them from the game board. Also implements cascading matches and updates the score.
// fillGaps(): Fills the gaps created by removing matched candies by generating new candies.
// checkLevelProgression(): Checks if the target score for the current level is reached and advances to the next level if necessary.
// displayScoreAndLevel(): Displays the current score and level.
// isGameOver(): Checks if the game is over by determining if there are no moves left.
// handleGameOver(): Handles the end of the game by displaying the final score and providing options to restart or quit.
// main() function: The main entry point of the program.

// Calls initializeBoard() to set up the initial game board.
// Enters a loop that continues until the game is over.
// Inside the loop:
// Calls displayBoard() to show the current state of the game board.
// Calls displayScoreAndLevel() to show the current score and level.
// Asks the player to enter the positions of two candies they want to swap.
// Checks if the move is valid (adjacent candies).
// Swaps the candies if the move is valid.
// Calls removeMatchedCandies() to remove matched candies from the board and update the score.
// Calls fillGaps() to fill the gaps left by the removed candies.
// Calls checkLevelProgression() to check if the target score is reached and advance to the next level.
// Decrements the number of moves left.
// Calls handleGameOver() when the game is over.



#include <iostream>
#include <cstdlib>
#include <ctime>

const int BOARD_SIZE = 8;
const int TARGET_SCORE = 100;
const int MAX_MOVES = 25;

enum CandyColor {
    RED,
    GREEN,
    BLUE,
    YELLOW,
    PURPLE
};

struct Candy {
    CandyColor color;
    bool matched;
};

Candy gameBoard[BOARD_SIZE][BOARD_SIZE];
int score = 0;
int level = 1;
int movesLeft = MAX_MOVES;

struct Position {
    int row;
    int col;
};

void initializeBoard() {
    srand(time(0));
    for (int i = 0; i < BOARD_SIZE; ++i) {
        for (int j = 0; j < BOARD_SIZE; ++j) {
            gameBoard[i][j].color = static_cast<CandyColor>(rand() % 5);
            gameBoard[i][j].matched = false;
        }
    }
}

void displayBoard() {
    for (int i = 0; i < BOARD_SIZE; ++i) {
        for (int j = 0; j < BOARD_SIZE; ++j) {
            char symbol;
            switch (gameBoard[i][j].color) {
                case RED:
                    symbol = 'R';
                    break;
                case GREEN:
                    symbol = 'G';
                    break;
                case BLUE:
                    symbol = 'B';
                    break;
                case YELLOW:
                    symbol = 'Y';
                    break;
                case PURPLE:
                    symbol = 'P';
                    break;
            }
            std::cout << symbol << " ";
        }
        std::cout << std::endl;
    }
}

bool isAdjacent(Position first, Position second) {
    int rowDiff = abs(first.row - second.row);
    int colDiff = abs(first.col - second.col);
    return (rowDiff == 1 && colDiff == 0) || (rowDiff == 0 && colDiff == 1);
}

void swapCandies(Position first, Position second) {
    Candy temp = gameBoard[first.row][first.col];
    gameBoard[first.row][first.col] = gameBoard[second.row][second.col];
    gameBoard[second.row][second.col] = temp;
}

bool isMatch(Position position) {
    CandyColor color = gameBoard[position.row][position.col].color;
    int count = 1;
    int col = position.col;

    // Check matching candies to the left
    while (col > 0 && gameBoard[position.row][col - 1].color == color) {
        --col;
        ++count;
    }

    col = position.col;

    // Check matching candies to the right
    while (col < BOARD_SIZE - 1 && gameBoard[position.row][col + 1].color == color) {
        ++col;
        ++count;
    }

    // If the count is less than 3 horizontally, check vertically
    if (count < 3) {
        int row = position.row;
        count = 1;

        // Check matching candies above
        while (row > 0 && gameBoard[row - 1][position.col].color == color) {
            --row;
            ++count;
        }

        row = position.row;

        // Check matching candies below
        while (row < BOARD_SIZE - 1 && gameBoard[row + 1][position.col].color == color) {
            ++row;
            ++count;
        }
    }

    return count >= 3;
}

void removeMatchedCandies() {
    bool removed = false;
    int elementsRemoved = 0;
    for (int i = 0; i < BOARD_SIZE; ++i) {
        for (int j = 0; j < BOARD_SIZE; ++j) {
            Position current{ i, j };
            if (isMatch(current)) {
                gameBoard[i][j].matched = true;
                ++elementsRemoved;
                removed = true;
            }
        }
    }

    if (removed) {
        // Implement cascading matches
        for (int col = 0; col < BOARD_SIZE; ++col) {
            int emptyCount = 0;
            for (int row = BOARD_SIZE - 1; row >= 0; --row) {
                if (gameBoard[row][col].matched) {
                    ++emptyCount;
                } else if (emptyCount > 0) {
                    gameBoard[row + emptyCount][col] = gameBoard[row][col];
                    gameBoard[row][col].matched = false;
                }
            }
        }

        // Update score
        int scoreIncrease = 0;
        if (elementsRemoved >= 3 && elementsRemoved <= 5) {
            scoreIncrease = elementsRemoved * 10;
        } else if (elementsRemoved > 5) {
            scoreIncrease = 30;
        }
        score += scoreIncrease;
    }
}

void fillGaps() {
    for (int col = 0; col < BOARD_SIZE; ++col) {
        for (int row = BOARD_SIZE - 1; row >= 0; --row) {
            if (gameBoard[row][col].matched) {
                gameBoard[row][col].color = static_cast<CandyColor>(rand() % 5);
                gameBoard[row][col].matched = false;
            }
        }
    }
}

void checkLevelProgression() {
    if (score >= TARGET_SCORE) {
        ++level;
        std::cout << "Level " << level << " reached!" << std::endl;
        // Code to initialize the next level
    }
}

void displayScoreAndLevel() {
    std::cout << "Score: " << score << " | Level: " << level << std::endl;
}

bool isGameOver() {
    return movesLeft == 0;
}

void handleGameOver() {
    std::cout << "Game Over!" << std::endl;
    std::cout << "Final Score: " << score << std::endl;
    // Provide options to restart or quit
}

int main() {
    initializeBoard();

    while (!isGameOver()) {
        displayBoard();
        displayScoreAndLevel();
        std::cout << "Moves Left: " << movesLeft << std::endl;
        Position first, second;
        std::cout << "Enter the row and column of the first candy: ";
        std::cin >> first.row >> first.col;
        std::cout << "Enter the row and column of the second candy: ";
        std::cin >> second.row >> second.col;

        if (!isAdjacent(first, second)) {
            std::cout << "Invalid move! Candies should be adjacent." << std::endl;
            continue;
        }

        swapCandies(first, second);
        removeMatchedCandies();
        fillGaps();
        checkLevelProgression();

        --movesLeft;
    }

    handleGameOver();

    return 0;
}
