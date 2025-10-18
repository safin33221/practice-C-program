#include <iostream>
using namespace std;

int main()
{

    int x;
    cout << "this is input:";
    cin >> x;
    if (x > 0)
        cout << "Positive";
    else if (x < 0)
        cout << "negative";
    else
        cout << "zero";
}
