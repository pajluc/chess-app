#include "ChessPiece.h"

ChessPiece::ChessPiece() {}
ChessPiece::ChessPiece(Team _team) { team = _team; }
ChessPiece::~ChessPiece() {}

int ChessPiece::getPts() { return pts; }
void ChessPiece::setPts(unsigned int _pts) { pts = _pts; }