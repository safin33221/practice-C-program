#include <iostream>
using namespace std;

int largestNumber()
{
    int x, y, z;
    cout << "First Number: ";
    cin >> x;
    cout << "second Number: ";
    cin >> y;
    cout << "third Number: ";
    cin >> z;

    if (x > y and x > z)
    {
        cout << "The largest number is X: " << x;
    }
    else if (y > x and y > z)
    {
        cout << "Ther largest Number is Y: " << y;
    }
    else
    {
        cout << "Ther largest Number is Z: " << z;
    }
}

int checkVowel()
{
    char ch;
    cout << "Enter a Charter: ";
    cin >> ch;

    ch = tolower(ch);

    if (ch >= 'a' && ch <= 'z')
    {
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        {
            cout << ch << " is vowel" << endl;
        }
        else
        {
            cout << ch << " is constent" << endl;
        }
    }
    else
    {
        cout << ch << " Not an alphabet Charter";
    }

    return 0;
}

int evenNumber()
{
    for (int i = 0; i < +100; i++)
    {
        if (i % 2 == 0)
        {
            cout << i << " ";
        }
    }
}

int factorial()
{
    int n;
    long long fact = 1;

    cout << "Enter number : ";
    cin >> n;

    if (n < 0)
    {
        cout << " Factorial is not defiend for negative number";
    }
    else
    {
        for (int i = 1; i <= n; i++)
        {
            fact *= i;
        }
        cout << "ther factorial of " << n << "= " << fact << endl;
    }
}

int Fibonacci()
{
    int n;
    cout << "Enter number of terms: ";
    cin >> n;

    int first = 0, second = 1, next;

    cout << "Fibonacci Series: ";

    for (int i = 1; i <= n; i++)
    {
        cout << first << " ";
        next = first + second;
        first = second;
        second = next;
    }

    cout << endl;
    return 0;
}
int main()
{
    // largestNumber();
    // checkVowel();
    // evenNumber();
    // factorial();
    Fibonacci();
}