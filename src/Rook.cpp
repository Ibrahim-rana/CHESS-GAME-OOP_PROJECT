#include <iostream>
#include "Game.h"
#include "Pieces.h"
#include <vector>
#include "Rook.h"
using namespace std;

Rook::Rook(int color)
{
    isWhite = color;
    isAlive = true;
    blackRook.loadFromFile("Textures/b_rook.png");
    whiteRook.loadFromFile("Textures/w_rook.png");
    occupied_value = 1;
    x = (color == 0) ? 0 : 7;
    piece.setTexture((color == 0) ? blackRook : whiteRook);
    pointValue = 5; // Rook worth 5 points
}

// SWAPPED BEHAVIOR: Rook now moves like a Knight!
vector<Square> Rook::getMoves(Square cells[][8], int x, int y)
{
    possibleMoves.clear();
    int dx[8] = {2, 2, -2, -2, 1, 1, -1, -1}; // Knight movement pattern
    int dy[8] = {1, -1, 1, -1, 2, -2, 2, -2}; // Knight movement pattern
    
    for (int i = 0; i < 8; i++)
    {
        if (x + dx[i] > 7 || x + dx[i] < 0)
            continue;
        if (y + dy[i] > 7 || y + dy[i] < 0)
            continue;
        if (cells[x + dx[i]][y + dy[i]].occupied_color == cells[x][y].occupied_color)
            continue;
        possibleMoves.push_back(cells[x + dx[i]][y + dy[i]]);
    }
    return possibleMoves;
}

