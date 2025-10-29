#include <iostream>

using namespace std;

int search(int *a, const int N);
void create(int *a, const int N);
void printmass(int *a, const int N);
template <typename T>
T search2(int* a, int N);

int main()
{
	const int N = 10;
	int a[N] = {};

	create(a, N);
	printmass(a, N);
	int max = search(a, N);
	cout << "Index of max element: " << max << endl;
}
void create(int *a, const int N)
{
	srand((unsigned)time(NULL));

	for (int i = 0; i < N; i++)
	{
		a[i] = a[i] = -10 + rand() % (35 + 10 + 1);
	}
}
void printmass(int *a, const int N)
{
	cout << "Mass: a [" << N << "] = {";

	for (int i = 0; i < N; i++)
	{
		cout << " " << a[i] << ", ";
	}
	cout << "}" << endl;
}
int search(int *a, const int N)
{
	int k = 0;
	int tmp = 0;
	for ( k ; k < N; k++)
	{
		if (a[k] % 2 == 0)
		{
			tmp = a[k]; break;
		}

	}
	int max = 0;
	for (int i = k; i < N; i++)
	{
		if (a[i + 1] % 2 == 0 && tmp <= a[i + 1])
		{
			tmp = a[i + 1];
			max = i + 1;
		}
	}
	return max;
}
template <typename T>
T search2(int *a, int N)
{
	int k = 0;
	T tmp = 0;
	for (k; k < N; k++)
	{
		if (a[k] % 2 == 0)
		{
			tmp = a[k]; break;
		}

	}
	int max = 0;
	for (int i = k; i < N; i++)
	{
		if (a[i + 1] % 2 == 0 && tmp <= a[i + 1])
		{
			tmp = a[i + 1];
			max = i + 1;
		}
	}
	return max;
}
