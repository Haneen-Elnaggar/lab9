
#include <iostream>


using namespace std;
int main()
{
    int num1, num2;

    cout << "enter num1 =  ";
    cin >> num1;
    cout << "enter num2 =  ";
    cin >> num2;

    if (num1 > num2) {
        cout << "the largest number is num1= " << num1 << endl;
    }
    else if (num1 < num2) {
        cout << "the largest number is num2= " << num2 << endl;
    }
    else 
    {
        cout << "num1 equal num2" <<  endl;
    }
   

    return 0;
}

