#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int word_to_points(string s);

int main(void)
{
    // input for player 1 and 2
    string player_1 = get_string("Player 1: ");
    string player_2 = get_string("Player 2: ");

    // check each character from word_to_points that you will create
    int p1 = word_to_points(player_1);
    int p2 = word_to_points(player_2);

    // check for each player and compare and print the winner
    if (p1 > p2)
    {
        printf("Player 1 wins!\n");
    }
    else if (p2 > p1)
    {
        printf("Player 2 wins!\n");
    }
    else if (p1 == p2)
    {
        printf("Tie!\n");
    }
}

int word_to_points(string s)
{
    int points = 0;

    // assign each letter a point (take mapping from cs50)

    int value[26] = {1, 3, 3, 2,  1, 4, 2, 4, 1, 8, 5, 1, 3,
                     1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

    // check points for each charater and sum those and return points
    for (int i = 0; s[i] != '\0'; i++)
    {
        if (isalpha(s[i]))
        {
            int letter_index = toupper(s[i]) - 'A';
            points += value[letter_index];
        }
    }
    return points;
}
