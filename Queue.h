#pragma once
#include <iostream>

using namespace std;

class Queue
{
    int* data;
    int size;

public:
    Queue();
    Queue(int);
    Queue(const Queue&);

    ~Queue();

    int GetSize() const { return size; }
    void SetSize(int value) { size = value; }

    Queue& operator ++ ();        // додати елемент
    friend Queue& operator -- (Queue&);  // вилучити елемент

    bool operator ! ();           // перевірка на порожність

    friend ostream& operator << (ostream&, const Queue&);
    friend istream& operator >> (istream&, Queue&);
};