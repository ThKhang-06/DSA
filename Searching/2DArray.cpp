#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <ctime>
#include <cstdlib>
#include <cmath>
#include <chrono>

using namespace std;

pair<int, int> LinearSearch2D(const vector<vector<int>>& a, int x)
{
	int n = a.size();
	int m = a[0].size();

	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < m; ++j)
		{
			if (a[i][j] == x)
			{
				return { i, j };
			}
		}
	}
	return { -1, -1 };
}

int main()
{
	srand(time(0));

	const int row = 1000;
	const int col = 1000;

	vector<vector<int>> M(row, vector<int>(col));

	for (int i = 0; i < row; ++i)
	{
		for (int j = 0; j < col; ++j)
		{
			M[i][j] = rand() % 10001;
		}
	}

	int idxrow = rand() % 1001;
	int idxcol = rand() % 1001;
	int x = M[idxrow][idxcol];

	cout << "So x ngau nhien la: " << x << endl;

	auto start = chrono::high_resolution_clock::now();
	auto pos = LinearSearch2D(M, x);
	if (pos.first != -1 && pos.second != -1)
		cout << "Da tim thay " << x << " tai vi tri Array[" << pos.first << "]" << "[" << pos.second << "]" << endl;
	else
		cout << "Khong tim thay " << x << endl;
	return 1;
}