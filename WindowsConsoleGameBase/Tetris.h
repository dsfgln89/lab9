#pragma once
#include "Engine.h"
#include"GameField.h"
#include "Figure.h"
#include"IBlock.h"
#include"JBlock.h";
#include"LBlock.h";
#include "OBlock.h"
#include "ZBlock.h"
#include"TBlock.h"
#include "SBlock.h"
#include"CreateFigure.h"
class Tetris: public Engine
{
private:
	GameField m_GameField;
	Figure* m_Figure;
	Figure* NextFigure;

	const size_t m_Width = 14;
	const size_t m_Height = 26;

	bool m_End = false;

	bool end() const override;
	void on_button_press(const int button) override;
	void update(const int dt) override;
	void render(PaintDevice& paintDevice) override;

public:
	Tetris();
	~Tetris() override;
};

