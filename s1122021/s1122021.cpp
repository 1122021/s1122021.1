#include <iostream>
using namespace std;

class CSTACK
{
private:
    char* A;
    int index;
    int maxSize;
public:
    CSTACK(int size)
    {
        maxSize = size;
        A = new char[maxSize];
        index = 0;
    }

    ~CSTACK()
    {
        delete[] A;
    }

    bool isEmpty()
    {
        if (0 >= index) return true;
        else return false;
    }

    bool isFull()
    {
        if (maxSize <= index) return true;
        else return false;
    }

    bool push(char data)
    {
        if (isFull()) return false;
        else
        {
            A[index] = data;
            index = index + 1;
            return true;
        }
    }

    bool pop(char& data)
    {
        if (isEmpty()) return false;
        else
        {
            index--;
            data = A[index];
            return true;
        }
    }

    void show()
    {
        int i;
        for (i = 0; i < index; i++)
            cout << A[i];
        cout << endl;
    }
};

int main()
{
    char data;
    CSTACK s1(100);
    CSTACK s2(80);

    s1.push('a'); s1.show();
    s2.push('X'); s2.show();
    s1.push('b'); s1.show();
    s1.pop(data); s1.show();
    s1.push('c'); s1.show();
    s2.push('Y'); s1.show();
    s1.push('d'); s1.show();

    return 0;
}