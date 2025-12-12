CS50 PROBLEM SET 1 - Scrabble

This program simulates a simplified version of the Scrabble word game. Two players enter a word each, and the program computes the score of each word based on Scrabble letter values, then announces the winner.

📌 How It Works

The program takes two strings as input — one for Player 1 and one for Player 2.

Each word is scored letter-by-letter using a predefined points table.

Uppercase/lowercase doesn’t matter — letters are converted as needed.

Non-alphabetic characters are ignored.

The player with the higher score wins. A tie prints "Tie!".

🧮 Scrabble Letter Values Used
A 1 | B 3 | C 3 | D 2 | E 1 | F 4 | G 2 | H 4 | I 1 | J 8 | K 5 | L 1 | M 3
N 1 | O 1 | P 3 | Q 10 | R 1 | S 1 | T 1 | U 1 | V 4 | W 4 | X 8 | Y 4 | Z 10


These values are stored in an array indexed from 0 (A) to 25 (Z).

🛠️ Functions
int word_to_points(string s)

Loops through each character.

Converts letters to uppercase.

Maps them to the correct index.

Adds corresponding score to total.

Returns final score.

📤 Output Example
Player 1: HI
Player 2: BYE
Player 2 wins!

📁 Files

scrabble.c — source code implementing the entire logic.
