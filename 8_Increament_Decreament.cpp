#include <iostream>
using namespace std;

int main()
{
    int x;
    int y;

    cout << "--- PRE-INCREMENT EXAMPLE ---" << endl;
    cout << "Original x: " << x << endl;   // Prints x
    cout << "Using ++x:  " << ++x << endl; // Increments FIRST, then prints x+1
    cout << "Final x:    " << x << endl
         << endl; // Prints x+1

    cout << "--- POST-INCREMENT EXAMPLE ---" << endl;
    cout << "Original y: " << y << endl;   // Prints y
    cout << "Using y++:  " << y++ << endl; // Prints y FIRST, then increments behind the scenes
    cout << "Final y:    " << y << endl;   // Prints y+1 (now we see the change!)

    return 0;
}