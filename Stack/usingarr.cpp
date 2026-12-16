//! Stack using Arrays (Static)

#include <iostream>
using namespace std;

class STACK_ARRAY {

    int* arr;
    int size, top;

    public:
    // Constructor
    STACK_ARRAY()
    {
        size = 0;
        arr = new int[size];
        top = -1;
    }

    // Parametrized Constructor
    STACK_ARRAY(int given)
    {
        size = given;
        arr = new int[size];
        top = -1;
    }

    // Copy Constructor
    STACK_ARRAY(STACK_ARRAY& other)
    {
        top = other.top;
        size = other.size;
        arr = new int[size];
        for(int i=0; i<size; i++)
        {
            arr[i] = arr.other[i];
        }
    }

    // Destructor
    ~STACK_ARRAY(){
        delete[] arr;
    }

    // Push on Stack
    void push(int value)
    {
        if(top == size-1)
        {
            cout << "Stack Overflow.";
            return;
        }
        top++;
        arr[top] = value;
    }

    // Pop from Stack
    void pop()
    {
        if(top==-1)
        {
            cout << "Stack already Empty";
            return;
        }
        cout << arr[top] << endl;
        top--;
    }

    // Find the Top value/data
    int findtop()
    {
        if(top==-1)
        {
            cout << "Stack already Empty";
            return -1;
        }
        return arr[top];
    }

    // Check if Stack is Empty
    bool empty(){return top==-1;}

    // Display all Data in Stack without popping
    void displayall()
    {
        if (top == -1)
        {
            cout << "Stack already Empty" << endl;
            return;
        }
        for (int i = top; i >= 0; i--) {cout << arr[i] << " ";}
        cout << endl;
    }

    // Empty the Stack
    void makenull()
    {
        while(!empty()){pop();}
    }
};


int main()
{

    cout << "Stack Size :  " << endl;
    int size;
    cin >> size;
    STACK_ARRAY stack(size);

    int input;
    cout << "Enter elements : " << endl;
    for(int i=0; i<size; i++)
    {
        cin >> input;
        stack.push(input);
    }

    stack.displayall();
    stack.makenull();a

    return 0;
}
