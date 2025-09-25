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
    vector<int> v(3, 100);
    v.push_back(3);
    v.push_back(2);
    v.push_back(1);
    v.push_back(5);
    vector<int>::iterator it = v.begin();
    cout << *it << endl;
    return 0;
}