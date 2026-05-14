#pragma once
#include<vector>
#include "PaintDevice.h"
struct Point
{
	int x;
	int y;
	Point(int x = 0, int y = 0):x(x),y(y){}
};

class Figure
{
protected:
	Point m_Position;
	std::vector<std::vector<Point>> m_Body;
	size_t m_CurrentRotate = 0;

	double m_TimeFromLastUpdatec = 0;
	double m_TimeForUpdate = 500; 

	Point m_PositionBackup;
	size_t m_CurrentRotateBackup = 0;


public:
	Figure(Point position);

	void render(PaintDevice& paintDevice);
	void update(double dt);
	void rotate();

	void move_right();
	void move_left();
	void boost();

	const std::vector<Point>& get_body() const;
	Point get_position() const;
	void set_position(Point position);

	void backup();
	void restore();
};

