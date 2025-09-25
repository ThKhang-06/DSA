#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <ctime>
#include <cstdlib>
#include <cmath>

using namespace std;

int main()
{
    vector<int> v;
    cout << "Nhap so luong: ";
    int n; cin >> n;
    for (int i = 0; i < n; ++i)
    {
        int tmp;
        cin >> tmp;
        v.push_back(tmp);
    }
    for (auto x : v)
    {
        cout << x << " ";
    }
    cout << endl;
    v.insert(v.begin() + 2, 100);
    for (auto x : v)
    {
        cout << x << " ";
    }
    cout << endl;
    v.resize(3);
    for (auto x : v)
    {
        cout << x << " ";
    }
    //Thay doi het ve thanh auto 
    
    return 0; 
}