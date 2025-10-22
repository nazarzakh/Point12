#pragma once// файл дизайна
#include<iostream>
using namespace std;

class Point
{ 
	// реализация класса
	int x;
	int y;
public:// интерфейс класса, прототипы методов
	Point();
	Point(int a, int b);
	void Init(int a, int b);
	void Init();  // ввод с клавиатуры
	void Print();
	

	static int count; // создаем статическое поле

	Point operator+ (Point& b); // obj + obj1
	Point operator+ (int a);    // obj + int
	bool operator> (Point& b);  // сравнение >
	bool operator==(Point& b);  // сравнение ==

	Point& operator++ ();   // ++a (префиксный инкремент)
	Point& operator-- ();   // --a (префиксный декремент)
	Point operator-- (int); // a--  (постфиксный декремент)
};