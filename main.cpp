#include <iostream>
using namespace std;

// New function
int add(int a, int b)
{
    return a + b;
}

int main()
{
    cout << "Hello World!" << endl;

    int result = add(10, 20);

    cout << "10 + 20 = " << result << endl;

    return 0;
}