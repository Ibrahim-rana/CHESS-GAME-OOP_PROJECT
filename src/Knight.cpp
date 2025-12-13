#include <iostream>
#include <vector>
#include "Square.h"
#include "Pieces.h"
#include "Knight.h"
using namespace std;

Knight::Knight(int color)
{
    isWhite = color;
    isAlive = true;
    blackKnight.loadFromFile("Textures/b_knight.png");
    whiteKnight.loadFromFile("Textures/w_knight.png");
    x = (color == 0) ? 0 : 7;
    occupied_value = -1;
    piece.setTexture((color == 0) ? blackKnight : whiteKnight);
    pointValue = 3; // Knight worth 3 points
}

// SWAPPED BEHAVIOR: Knight now moves like a Rook!
std::vector<Square> Knight::getMoves(Square Cells[][8], int x, int y)
{
    possibleMoves.clear();
    
    // Move like a Rook: horizontal and vertical lines
    int r = x - 1;
    while (r >= 0)
    {
        if (Cells[r][y].occupied_value == 0)
            possibleMoves.push_back(Cells[r][y]);
        else if (Cells[r][y].occupied_color == Cells[x][y].occupied_color)
            break;
        else if (Cells[r][y].occupied_color != Cells[x][y].occupied_color)
        {
            possibleMoves.push_back(Cells[r][y]);
            break;
        }
        r--;
    }
    r = x + 1;
    while (r <= 7)
    {
        if (Cells[r][y].occupied_value == 0)
            possibleMoves.push_back(Cells[r][y]);
        else if (Cells[r][y].occupied_color == Cells[x][y].occupied_color)
            break;
        else if (Cells[r][y].occupied_color != Cells[x][y].occupied_color)
        {
            possibleMoves.push_back(Cells[r][y]);
            break;
        }
        r++;
    }
    r = y - 1;
    while (r >= 0)
    {
        if (Cells[x][r].occupied_value == 0)
            possibleMoves.push_back(Cells[x][r]);
        else if (Cells[x][r].occupied_color == Cells[x][y].occupied_color)
            break;
        else if (Cells[x][r].occupied_color != Cells[x][y].occupied_color)
        {
            possibleMoves.push_back(Cells[x][r]);
            break;
        }
        r--;
    }
    r = y + 1;
    while (r <= 7)
    {
        if (Cells[x][r].occupied_value == 0)
            possibleMoves.push_back(Cells[x][r]);
        else if (Cells[x][r].occupied_color == Cells[x][y].occupied_color)
            break;
        else if (Cells[x][r].occupied_color != Cells[x][y].occupied_color)
        {
            possibleMoves.push_back(Cells[x][r]);
            break;
        }
        r++;
    }
    return possibleMoves;
}
