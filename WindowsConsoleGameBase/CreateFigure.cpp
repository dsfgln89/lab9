#include "CreateFigure.h"

Figure* CreateFigure::create()
{
    srand(time(0));
    int figure = rand() % 7;
    switch (figure) {
    case(IBLOCK):
        return new IBlock(Point(5, 1));
    case(JBLOCK):
        return new JBlock(Point(5, 1));
    case(LBLOCK):
        return new LBlock(Point(5, 1));
    case(OBLOCK):
        return new OBlock(Point(5, 1));
    case(ZBLOCK):
        return new ZBlock(Point(5, 1));
    case(TBLOCK):
        return new TBlock(Point(5, 1));
    case(SBLOCK):
        return new SBlock(Point(5, 1));
    }
}
