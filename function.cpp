#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a + b;
}
int main()
{
    int num1, num2,x;
    cout << "num1 : " ;
    cin >> num1;
    cout << "num2 : ";
    cin >> num2;

    x = add(num1, num2);
    cout << "sum is : " << x;
    return 0;
}