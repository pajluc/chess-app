#pragma once
#include "enums.h"
class ChessPiece
{
protected:
	Team team = w;
	unsigned int pts = 0;
public:
	ChessPiece();
	ChessPiece(Team _team);
	virtual ~ChessPiece();

	int getPts();
	void setPts(unsigned int _pts);
};