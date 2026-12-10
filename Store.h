#include<iostream>
#include<stdexcept>
using namespace std;

template<class T>
T findMax(T a, T b) { return a > b ? a : b; }

template<class T>
T findMin(T a, T b) { return a < b ? a : b; }

template<class T>
class Store
{
    T** arr;
    int size, capacity;

public:

    Store()
    {
        size = 0;
        capacity = 2;
        arr = new T*[capacity];
    }

    
    void add(T item)
    {
        if(size == capacity)
        {
            capacity *= 2;
            T** temp = new T*[capacity];

            for(int i = 0; i < size; i++)
                temp[i] = arr[i];

            delete[] arr;
            arr = temp;
        }

        arr[size++] = new T(item);
    }

    
    void remove(int index)
    {
        if(index < 0 || index >= size)
            throw out_of_range("Invalid index");

        delete arr[index];

        for(int i = index; i < size-1; i++)
            arr[i] = arr[i+1];

        size--;
    }


    int search(int id)
    {
        for(int i = 0; i < size; i++)
            if(arr[i]->getID() == id)
                return i;

        return -1;
    }

    void display()
    {
        cout << "Size: " << size << endl;
        cout << "Capacity: " << capacity << endl;
    }

    ~Store()
    {
        for(int i = 0; i < size; i++)
            delete arr[i];

        delete[] arr;
    }
};