#include<iostream>
using namespace std;


// Function Template Question 1

template <class T>

void swapValues(T &a,T &b)
{
    T temp;

    temp=a;
    a=b;
    b=temp;
}

void question1()
{
    int a,b;

    cout<<"Enter Two Numbers"<<endl;

    cin>>a>>b;

    swapValues(a,b);

    cout<<"After Swapping"<<endl;

    cout<<"a = "<<a<<endl;

    cout<<"b = "<<b<<endl;
}



// Function Template Question 2

template <class T>

T minimum(T arr[],int n)
{
    T min=arr[0];

    for(int i=1;i<n;i++)
    {
        if(arr[i]<min)
        {
            min=arr[i];
        }
    }

    return min;
}

void question2()
{
    int arr[5];

    cout<<"Enter 5 Elements"<<endl;

    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }

    cout<<"Minimum Element = "<<minimum(arr,5)<<endl;
}



// Function Template Question 3

template <class T>

void bubbleSort(T arr[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-1-i;j++)
        {
            if(arr[j]>arr[j+1])
            {
                T temp;

                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}

void question3()
{
    int arr[5];

    cout<<"Enter 5 Elements"<<endl;

    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }

    bubbleSort(arr,5);

    cout<<"Sorted Array"<<endl;

    for(int i=0;i<5;i++)
    {
        cout<<arr[i]<<" ";
    }

    cout<<endl;
}



// Function Template Question 4

template <class T>

int linearSearch(T arr[],int n,T key)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            return i;
        }
    }

    return -1;
}

void question4()
{
    int arr[5],key;

    cout<<"Enter 5 Elements"<<endl;

    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }

    cout<<"Enter Element to Search"<<endl;

    cin>>key;

    int pos=linearSearch(arr,5,key);

    if(pos==-1)
    {
        cout<<"Element Not Found"<<endl;
    }
    else
    {
        cout<<"Element Found at Position "<<pos<<endl;
    }
}



// Function Template Question 5

template <class T>

void process(T a)
{
    cout<<"Single Parameter = "<<a<<endl;
}

template <class T>

void process(T a,T b)
{
    cout<<"Same Type Parameters = "<<a<<" "<<b<<endl;
}

template <class T,class U>

void process(T a,U b)
{
    cout<<"Different Type Parameters = "<<a<<" "<<b<<endl;
}

void question5()
{
    process(10);

    process(10,20);

    process(10,5.5);
}



// Class Template Question 1

template <class T>

class Stack
{
    T arr[5];
    int top;

public:

    Stack()
    {
        top=-1;
    }

    void push(T value)
    {
        if(top==4)
        {
            cout<<"Stack Overflow"<<endl;
        }
        else
        {
            top++;

            arr[top]=value;

            cout<<"Inserted Element = "<<value<<endl;
        }
    }

    void pop()
    {
        if(top==-1)
        {
            cout<<"Stack Underflow"<<endl;
        }
        else
        {
            cout<<"Deleted Element = "<<arr[top]<<endl;

            top--;
        }
    }
};

void question6()
{
    Stack<int> s;

    s.push(10);

    s.push(20);

    s.pop();
}



// Class Template Question 2

template <class T>

class Queue
{
    T arr[5];
    int front,rear;

public:

    Queue()
    {
        front=0;
        rear=-1;
    }

    void enqueue(T value)
    {
        if(rear==4)
        {
            cout<<"Queue Full"<<endl;
        }
        else
        {
            rear++;

            arr[rear]=value;

            cout<<"Inserted Element = "<<value<<endl;
        }
    }

    void dequeue()
    {
        if(front>rear)
        {
            cout<<"Queue Empty"<<endl;
        }
        else
        {
            cout<<"Deleted Element = "<<arr[front]<<endl;

            front++;
        }
    }
};

void question7()
{
    Queue<int> q;

    q.enqueue(10);

    q.enqueue(20);

    q.dequeue();
}



// Class Template Question 3

template <class T>

class Pair
{
    T a,b;

public:

    void getData()
    {
        cout<<"Enter Two Values"<<endl;

        cin>>a>>b;
    }

    void display()
    {
        cout<<"First Value = "<<a<<endl;

        cout<<"Second Value = "<<b<<endl;
    }
};

void question8()
{
    Pair<int> p;

    p.getData();

    p.display();
}



// Class Template Question 4

template <class T>

class Arithmetic
{
    T a,b;

public:

    void getData()
    {
        cout<<"Enter Two Numbers"<<endl;

        cin>>a>>b;
    }

    void add()
    {
        cout<<"Addition = "<<a+b<<endl;
    }

    void subtract()
    {
        cout<<"Subtraction = "<<a-b<<endl;
    }

    void multiply()
    {
        cout<<"Multiplication = "<<a*b<<endl;
    }

    void divide()
    {
        cout<<"Division = "<<a/b<<endl;
    }
};

void question9()
{
    Arithmetic<int> a;

    a.getData();

    a.add();

    a.subtract();

    a.multiply();

    a.divide();
}



// Class Template Question 5

template <class T>

class Array
{
    T arr[5];

public:

    void input()
    {
        cout<<"Enter 5 Elements"<<endl;

        for(int i=0;i<5;i++)
        {
            cin>>arr[i];
        }
    }

    void display()
    {
        cout<<"Array Elements"<<endl;

        for(int i=0;i<5;i++)
        {
            cout<<arr[i]<<" ";
        }

        cout<<endl;
    }
};

void question10()
{
    Array<int> a;

    a.input();

    a.display();
}



int main()
{
    question1();
    question2();
    question3();
    question4();
    question5();
    question6();
    question7();
    question8();
    question9();
    question10();

    return 0;
}
