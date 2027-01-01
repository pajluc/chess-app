#pragma once
#include "ChessPiece.h"
class King :
    public ChessPiece
{
public:
    King(Team _team);
    ~King();
};