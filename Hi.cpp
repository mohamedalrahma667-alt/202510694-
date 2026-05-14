
#include <iostream>
using namespace std;

void Congratulation(string Name)
{
    cout << "congratulation" << endl;

}
float AddFourNumber(float a, float b, float c, float d)
{
    cout << "Enter Number1 \n";
    cin >> a;
    cout << "Enter Number2 \n";
    cin >> b;
    cout << "Enter Number3 \n";
    cin >> c;
    cout << "Enter Number4 \n";
    cin >> d;
    return a + b + c + d;
}
int fibonacci(int n)
{
    if (n == 0)
        return 0;

    if (n == 1)
        return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}


int main()
{
    /*
    // cong-
    string Name;
    cout << "Enetr your Name ?" << endl;
    cin >> Name;
    Congratulation(Name);
    
    // add tow number
    float a, b, c, d;
    cout << "Enter Number1 \n";
    cin >> a;
    cout << "Enter Number2 \n";
    cin >> b;
    cout << "Enter Number3 \n";
    cin >> c;
    cout << "Enter Number4 \n";
    cin >> d;
    cout << AddFourNumber(a, b, c, d);
    */
    // 3
    int terms;
    cout << "Enter number of terms: ";
    cin >> terms;

    cout << "Fibonacci Series: ";

    for (int i = 0; i < terms; i++)
    {
        cout << fibonacci(i) << " ";
    }

    // quistion 4

    //types of function : Bult _function & user defined function
  

    //quistion 5
    // yes the  void function can take parameter.

    return 0;
}


