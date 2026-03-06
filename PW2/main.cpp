#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    vector<int> v;
    int n, x;

    cout << "Enter the number of numbers: ";
    cin >> n;

    cout << "Enter the numbers:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> x;
        v.push_back(x);
    }

    cout << "Vector content:\n";
    for (int i = 0; i < v.size(); i++)
        cout << v[i] << " ";

    cout << endl;

    int countEven = 0;
    for (int i = 0; i < v.size(); i++)
        if (v[i] % 2 == 0) countEven++;

    cout << "Number of even numbers: " << countEven << endl;

    reverse(v.begin(), v.end());

    cout << "Reverse sequence:\n";
    for (int i = 0; i < v.size(); i++)
        cout << v[i] << " ";

    return 0;
}