# CS50 PROBLEM SET 1 - Scrabble

This repository contains my solution for the Scrabble problem from Harvard's CS50 Problem Set 1. The program compares two words entered by players and determines which word scores higher based on Scrabble letter point values.

## Files

- `scrabble.c` : Main solution file that computes the score of each word and prints the winner.

## Description

The program prompts two players to enter a word each. It then:

- **Converts each character to uppercase (if applicable)**
- **Ignores non-alphabetic characters**
- **Maps each letter to its Scrabble point value**
- **Sums the points for each player**
- **Compares totals and prints the result**
- **Scrabble Letter Values**

The scoring is based on the standard Scrabble values:

```bash
A 1 | B 3 | C 3 | D 2 | E 1 | F 4 | G 2 | H 4 | I 1 | J 8 | K 5 | L 1 | M 3
N 1 | O 1 | P 3 | Q 10 | R 1 | S 1 | T 1 | U 1 | V 4 | W 4 | X 8 | Y 4 | Z 10
```

These values are stored in an integer array indexed from 0 to 25.

## Output Behavior

If Player 1 has the higher score → Player 1 wins!

If Player 2 has the higher score → Player 2 wins!

If both scores are equal → Tie!

## Example Run
```bash
Player 1: HI
Player 2: BYE
Player 2 wins!
```

## How to Run

Compile and run using GCC with the CS50 library:
```bash
gcc -o scrabble scrabble.c -lcs50
./scrabble
```
