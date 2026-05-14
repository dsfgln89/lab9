#include "OBlock.h"

OBlock::OBlock(Point position):Figure(position)
{
	m_Body = { { Point(1,0), Point(2,0), Point(1,1), Point(2,1) } };
}
