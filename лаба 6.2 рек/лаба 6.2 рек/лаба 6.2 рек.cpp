// Lab_06.2.cpp
// Пошук елементів одновимірного масиву ітераційним та рекурсивним способом
// Варіант: 9

#include <iostream>
#include <ctime>
#include <cstdlib>
#include <vector>

using namespace std;



int sum_correct_numbers(vector<int> a, int i)
{
    int _sum = 0;

    if (i >= a.size())
        return 0;

    if (i % 2 != 0)
        _sum = a[i];

    return _sum + sum_correct_numbers(a, i + 1);
}

int main()
{
    srand(static_cast<unsigned int>(time(0)));

    int min = -25;
    int max = 80;
    int n;
    int i = 0;
    vector<int> a;

    cout << "n: "; cin >> n; cout << endl;

    while (a.size() < n)
    {
        int x = min + (rand() % (max - min + 1));

        a.push_back(x);
        cout << x << ", ";
    }
    cout << endl;

    int _sum = 0;
    int _count = 0;

    _sum = sum_correct_numbers(a, 0);

    cout << endl;
    cout << "sum: " << _sum << endl;
    cout << endl;

    return 0;
}
