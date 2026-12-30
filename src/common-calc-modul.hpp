#pragma once

const double k = 9 * 1e9; // Н·м²/Кл²	коэффициент пропорциональности
const double e = 1,6 * 10e-19; // Кл	элементарный электрический заряд
const double eps0 = 8,85 * 10e-12; // Ф/м диэлектрическая проницаемость вакуума

struct Grid2D //Прямоугольная сетка
{
	double nx;
	double ny; // число узлов по X и Y
	double x_min;
	double x_max;
	double y_min;
	double y_max; // границы области (м)
	double dx;
	double dy; // шаг сетки (м)



}

struct GridNode 
{
	Point2D pos; // координаты узла
	FieldVector2D E; // поле в узле
	double phi; //потенциал в узле (φ B)
	bool valid;
}

struct Point2D // по системе СИ метры 
{
	double x; // координата по оси X
	double y; // координата по оси Y
};

struct FieldVector2D // Вектор электрического поля TODO выяснить какие еще поля нужны *сейчас вообще в голове каша
{
	double Ex; // В/м (Н/Кл)	компонента по X
	double Ey; // В/м (Н/Кл)	компонента по Y
};

struct Charge2D // Заряд в плоскоксти
{
	double q; // ведеичина заряда кулон(Кл)
	Point2D pos; // где находится заряд
};

FieldVector2D field_from_charge(Charge2D charge, point); // возвращает вектор E E от одного заряда в точке.

double void potential_from_charge(Charge2D charge, point); // возвращает φ φ от одного заряда(Вольты).

void total_field(Charge2D[] charges, point); // суммирует поля всех зарядов (суперпозиция).

double total_potential(Charge2D[] charges, point); // суммирует потенциалы.

double voltage(Charge2D[] charges, pointA, pointB); // считает U=φA −φB

void print_field_map(Charge2D[] charges, grid); // выводит карту поля (ASCII или файл для построения графика).

double current(double U, double R); // простой расчёт тока по закону Ома.