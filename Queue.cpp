//////////////////////////////////////////////////////////////////////////////
// Queue.cpp
// פאיכ נואכ³חאצ³¿ – נואכ³חאצ³ÿ לועמה³ג ךכאסף

#include "Queue.h"

Queue::Queue()
{
    size = 0;
    data = nullptr;
}

Queue::Queue(int s)
{
    size = s;
    data = new int[size];
}

Queue::Queue(const Queue& q)
{
    size = q.size;
    data = new int[size];

    for (int i = 0; i < size; i++)
        data[i] = q.data[i];
}

Queue::~Queue()
{
    delete[] data;
}

Queue& Queue::operator ++ ()
{
    int x;
    cout << "Enter element to add: ";
    cin >> x;

    int* temp = new int[size + 1];

    for (int i = 0; i < size; i++)
        temp[i] = data[i];

    temp[size] = x;

    delete[] data;
    data = temp;

    size++;

    return *this;
}

Queue& operator -- (Queue& q)
{
    if (q.size == 0)
        return q;

    int* temp = new int[q.size - 1];

    for (int i = 1; i < q.size; i++)
        temp[i - 1] = q.data[i];

    delete[] q.data;
    q.data = temp;

    q.size--;

    return q;
}

bool Queue::operator ! ()
{
    return size == 0;
}

ostream& operator << (ostream& out, const Queue& q)
{
    for (int i = 0; i < q.size; i++)
        out << q.data[i] << " ";
    out << endl;
    return out;
}

istream& operator >> (istream& in, Queue& q)
{
    cout << "Size = ";
    in >> q.size;

    q.data = new int[q.size];

    for (int i = 0; i < q.size; i++)
        in >> q.data[i];

    return in;
}