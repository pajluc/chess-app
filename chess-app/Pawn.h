#pragma once
#include "ChessPiece.h"
class Pawn :
    public ChessPiece
{
public:
    Pawn(Team _team);
    ~Pawn();
};