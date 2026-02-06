#include <stdio.h>

struct Player {
    char name[20];
    int score;
};

void updateScore(struct Player *p, int points) {
    p->score += points; // Using '->' to access members via pointer
}

int main() {
    struct Player p1 = {"Alice", 50};

    printf("Before: %d\n", p1.score);

    // Pass the address of the structure using '&'
    updateScore(&p1, 10);

    printf("After Update: %d\n", p1.score); // Original value is changed

    return 0;
}