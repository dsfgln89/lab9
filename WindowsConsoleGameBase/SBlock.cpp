#include "SBlock.h"

SBlock::SBlock(Point position) :Figure(position)
{
	m_Body = { { Point(2,1), Point(1,1), Point(1,2), Point(0,2) },
		{ Point(1,0), Point(1,1), Point(2,1), Point(2,2) },
		{ Point(3,1), Point(2,1), Point(2,2), Point(1,2) },
		{ Point(1,1), Point(1,2), Point(2,2), Point(2,3) } };
}