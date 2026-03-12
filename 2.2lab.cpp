#include <iostream>
#include "Queue.h"

using namespace std;

int main()
{
    Queue q;

    cout << "Input queue:" << endl;
    cin >> q;

    cout << "Queue:" << endl;
    cout << q;

    cout << "Add element (operator ++)" << endl;
    ++q;
    cout << q;

    cout << "Remove element (operator --)" << endl;
    --q;
    cout << q;

    if (!q)
        cout << "Queue is empty" << endl;
    else
        cout << "Queue has elements" << endl;

    return 0;
}