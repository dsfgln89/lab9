#pragma once
#include <iostream>
#include <cstdlib>
#include <ctime> 
#include"Figure.h"
#include"IBlock.h"
#include"JBlock.h"
#include"LBlock.h"
#include"OBlock.h"
#include"ZBlock.h"
#include"TBlock.h"
#include"SBlock.h"
enum Figures { IBLOCK, JBLOCK, LBLOCK, OBLOCK, ZBLOCK, TBLOCK, SBLOCK };
class CreateFigure
{
public:
	static Figure* create();
};

