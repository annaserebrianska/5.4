// Лабораторна робота №5.4
// Варіант 22
#include <iostream>
#include <cmath>
using namespace std;

// Інтеграційна форма
double S0(const int N)
{
	double S = 0;
	for ( int i = N; i <= 20; i++)
		S += (cos(i) + sin(i)) / (1 + (cos(i) * sin(i)));
	return S;
}

// Рекурсія 1 - спaдна
double S1(const int N, const int i)
{
	if (i < N)
		return 0;
	else
		return (cos(i) + sin(i)) / (1 + (cos(i) * sin(i))) + S1(N, i - 1);
}

// Рекурсія 2 - зростаюча
double S2(const int N, const int i)
{
	if (i > 20)
		return 0;
	else 
		return (cos(i) + sin(i)) / (1 + (cos(i) * sin(i))) + S2(N, i + 1);
}

// Рекурсія 3 - з накопиченням (вниз)
double S3(const int N, const int i, double t)
{
	t = t + (cos(i) + sin(i)) / (1 + (cos(i) * sin(i)));
	if (i <= N)
		return t;
	else
		return S3(N, i - 1, t);
}

// Рекурсія 4 - з накопиченням (вгору)
double S4(const int N, const int i, double t)
{
	t = t + (cos(i) + sin(i)) / (1 + (cos(i) * sin(i)));
	if (i >= 20)
		return t;
	else 
		return S4(N, i + 1, t);
}

int main()
{
	int N;
	cout << "N = "; cin >> N;

	cout << "(iter) S0 = " << S0 (N) << endl;
	cout << "(rec up ++) S1 = " << S1 (N , 20) << endl;
	cout << "(rec up --) S2 = " << S2 (N , N) << endl;
	cout << "(rec down ++) S3 = " << S3 (N, 20, 0) << endl;
	cout << "(rec down --) S4 = " << S4 (N , N , 0) << endl;
}