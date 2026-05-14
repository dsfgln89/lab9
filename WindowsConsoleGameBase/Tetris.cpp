#include "Tetris.h"

bool Tetris::end() const
{
    return m_End;
}

void Tetris::on_button_press(const int button)
{
    m_Figure->backup();

    switch (button)
    {
    case VK_LEFT:
        m_Figure->move_left();
        break;
    case VK_RIGHT:
        m_Figure->move_right();
        break;
    case VK_DOWN:
        m_Figure->boost();
        break;
    case VK_SPACE:
        m_Figure->rotate();
        break;
    }
    if(m_GameField.has_collision(*m_Figure))
        m_Figure->restore();

}

void Tetris::update(const int dt)
{
    m_Figure->backup();

    m_Figure->update(dt);
    if (m_GameField.has_collision(*m_Figure))
    {
        m_Figure->restore();
        m_GameField.merge(*m_Figure);
        delete m_Figure;
        m_Figure = NextFigure;
        NextFigure = ::CreateFigure::create();
    }
    if (m_GameField.has_collision(*m_Figure))
        m_End = true;


}

void Tetris::render(PaintDevice& paintDevice)
{
    m_GameField.render(paintDevice, NextFigure);
    m_Figure->render(paintDevice);

}

Tetris::Tetris()
{
    paint_device().resize(Size(m_Width + 6, m_Height));
    m_GameField.resize(m_Width, m_Height);
    m_Figure = CreateFigure::create();
    NextFigure = CreateFigure::create();
    track_key(VK_LEFT);
    track_key(VK_RIGHT);
    track_key(VK_DOWN);
    track_key(VK_SPACE);

}

Tetris::~Tetris()
{
    delete m_Figure;
    delete NextFigure;
}
