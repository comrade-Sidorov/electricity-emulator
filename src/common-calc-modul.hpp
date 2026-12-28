#pragma once

struct FieldVector // Вектор электрического поля TODO выяснить какие еще поля нужны *сейчас вообще в голове каша
{
	double angle;
};

struct Charge //Заряд
{
	double value;
	double x;
	double y;
};

FieldVector field_from_charge(Charge charge, point); // возвращает вектор E E от одного заряда в точке.

double void potential_from_charge(Charge charge, point); // возвращает φ φ от одного заряда(Вольты).

void total_field(Charge[] charges, point); // суммирует поля всех зарядов (суперпозиция).

double total_potential(Charge[] charges, point); // суммирует потенциалы.

double voltage(Charge[] charges, pointA, pointB); // считает U=φA −φB

void print_field_map(Charge[] charges, grid); // выводит карту поля (ASCII или файл для построения графика).

double current(double U, double R); // простой расчёт тока по закону Ома.