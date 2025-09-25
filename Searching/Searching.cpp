#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <ctime>
#include <cstdlib>
#include <cmath>

using namespace std;

int LinearSearch(const vector<int>& a, int x)
{
	int n = a.size();
	for (int i = 0; i < n; ++i)
	{
		if (a[i] == x)
			return i;
	}
	return - 1;
}

int BinarySearch(const vector<int>& a, int x)
{
	int right = a.size();
	int left = 0;

	while (left <= right)
	{
		int mid = (left + right) / 2;
		if (a[mid] == x)
			return mid;
		else if (a[mid] < x)
			left = mid + 1;
		else
			right = mid - 1;
	}
	return -1;
}

int indexSearch(const vector<int>& a, int x)
{
	int n = a.size();
	int blocksize = sqrt(n);

	vector<int> index;

	for (int i = 0; i < n; i += blocksize)
	{
		index.push_back(a[i]);
	}

	int block = -1;
	for (int i = 0; i < (int)index.size(); ++i)
	{
		if (x < index[i])
		{
			block = i - 1;
			break;
		}
	}
	if (block == -1)
		block = index.size() - 1;

	int left = (block * blocksize);
	int right = min(left + blocksize, n);

	while (left <= right)
	{
		int mid = (left + right) / 2;
		if (a[mid] == x)
			return mid;
		else if (a[mid] < x)
			left = mid + 1;
		else
			right = mid - 1;
	}
	return -1;
}

int RecbinarySearch(int a[], int left, int right, int x)
{
	if (left > right)
		return -1;
	
	int mid = (left + right) / 2;
	if (a[mid] == x)
		return mid;
	else if (a[mid] < x)
		return RecbinarySearch(a, mid + 1, right, x);
	else
		return RecbinarySearch(a, left, mid - 1, x);
}

//int LinearSearchInFile(const string& filename, int x)
//{
//	ifstream file(filename);
//	if (!file.is_open())
//	{
//		cout << "Khong mo duoc file!" << endl;
//		return 0;
//	}
//
//	int value;
//	int index = 0;
//	while (file >> value)
//	{
//		if (value == x)
//		{
//			return index; //tim thay x
//			file.close();
//		}
//		index++;
//	}
//	file.close();
//	return -1; //khong tim thay x
//}

int LinearSearchFile(const string& filename, int x)
{
	ifstream file(filename);
	if (!file.is_open())
	{
		cout << "Khong mo duoc file!" << endl;
		file.close();
	}
		
	int value;
	int index = 0;
	while (file >> value)
	{
		if (value == x)
		{
			return index;
			file.close();
		}
		index++;
	}
	file.close();
	return -1;
}

int LinearSearchInFile(const string& filename, int x)
{
	ifstream file(filename, ios::binary);
	if (!file.is_open())
	{
		cout << "Khong mo duoc file!" << endl;
		file.close();
	}

	int value;
	int index = 0;
	while (file.read(reinterpret_cast<char*>(&value), sizeof(int)))
	{
		if (value == x)
		{
			return index;
			file.close();
		}
		index++;
	}
	file.close();
	return -1;
}


int LinearSearchSentinel(int a[], int n, int x)
{
	int last = a[n - 1];
	a[n - 1] = x;
	int i = 0;
	while (a[i] != x)
	{
		i++;
	}
	a[n - 1] = last;
	if (i < n - 1 || a[i] == x)
		return i;
	else
		return -1;
}

int indexSearch(const vector<int>& a, int x, int blocksize)
{
	int n = a.size();

	vector<int> index;
	for (int i = 0; i < n; i += blocksize)
	{
		index.push_back(a[i]);
	}

	int block = -1;
	for (int i = 0; i < (int)index.size(); ++i)
	{
		if (x < index[i])
		{
			block = i - 1;
			break;
		}
	}
	if (block == -1)
		block = index.size() - 1;

	int left = block * blocksize;
	int right = min(left + blocksize, n);

	for (int i = left; i < right; ++i)
	{
		if (a[i] == x)
			return i;
	}
	
	while (left <= right)
	{
		int mid = (left + right) / 2;
		if (a[mid] == x)
			return mid;
		else if (a[mid] < x)
			left = mid + 1;
		else
			right = mid - 1;
	}

	return -1;
}

int main() {
	srand(time(0));
	
	const int N = 1000;

	vector<int> numbers(N);

	for (int i = 0; i < N; ++i)
	{
		numbers[i] = rand() % 10001;
	}

	ofstream outfile("data.txt", ios::binary);
	if (!outfile.is_open())
	{
		cout << "khong mo duoc file!" << endl;
		outfile.close();
	}

	for (int i = 0; i < N; ++i)
	{
		outfile.write(reinterpret_cast<char*>(&numbers[i]), sizeof(int));
	}

	int index = rand() % 1001;
	int x = numbers[index];

	cout << "Gia tri x ngau nhien la: " << x << endl;

	int pos = LinearSearchInFile("data.txt", x);
	if (pos != -1)
		cout << "Tim thay " << x << " tai vi tri index: " << pos << endl;
	else
		cout << "Khong tim thay " << x << endl;
	return 0;
}
