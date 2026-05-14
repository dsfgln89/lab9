#pragma once
#include"Engine.h"
#include<vector>
#include"Figure.h"
#include"IBlock.h"
#include<string>
class GameField
{
private:
	size_t m_Width;
	size_t m_Height;
	std::vector<std::vector<wchar_t>> m_Field;
	int score = 0;

public:
	void resize(size_t width, size_t height);
	void render(PaintDevice& paintDevice, Figure* NextFigure);
	bool has_collision(const Figure& figure);
	void merge(const Figure& figure);

};

