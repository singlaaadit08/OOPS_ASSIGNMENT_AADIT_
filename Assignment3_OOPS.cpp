#include<iostream>
using namespace std;


// Question 1

class Demo
{
public:
    int x;

    void getData(int a)
    {
        this->x=a;
    }

    void show()
    {
        cout<<"Value = "<<x<<endl;
    }
};

void question1()
{
    Demo d;

    d.getData(10);

    Demo *p=&d;

    cout<<"Using Dot Operator"<<endl;
    d.show();

    cout<<"Using Arrow Operator"<<endl;
    p->show();

    cout<<"Dot Operator Value = "<<d.x<<endl;

    cout<<"Arrow Operator Value = "<<p->x<<endl;
}



// Question 2

class B;

class A
{
    int x;

public:
    void setData(int a)
    {
        x=a;
    }

    void show()
    {
        cout<<"Value of x = "<<x<<endl;
    }

    friend void swapData(A &,B &);
};

class B
{
    int y;

public:
    void setData(int b)
    {
        y=b;
    }

    void show()
    {
        cout<<"Value of y = "<<y<<endl;
    }

    friend void swapData(A &,B &);
};

void swapData(A &a,B &b)
{
    int temp;

    temp=a.x;
    a.x=b.y;
    b.y=temp;
}

void question2()
{
    A a;
    B b;

    a.setData(10);
    b.setData(20);

    cout<<"Before Swapping"<<endl;
    a.show();
    b.show();

    swapData(a,b);

    cout<<"After Swapping"<<endl;
    a.show();
    b.show();
}



// Question 3

class Test2;

class Test1
{
    int x;

public:
    void setData(int a)
    {
        x=a;
    }

    friend void add(Test1,Test2);
};

class Test2
{
    int y;

public:
    void setData(int b)
    {
        y=b;
    }

    friend void add(Test1,Test2);
};

void add(Test1 t1,Test2 t2)
{
    cout<<"Sum = "<<t1.x+t2.y<<endl;
}

void question3()
{
    Test1 t1;
    Test2 t2;

    t1.setData(10);
    t2.setData(20);

    add(t1,t2);
}



// Question 4

class B1;

class A1
{
    int x;

public:
    void setData(int a)
    {
        x=a;
    }

    friend class B1;
};

class B1
{
public:
    void show(A1 a)
    {
        cout<<"Value = "<<a.x<<endl;
    }
};

void question4()
{
    A1 a;

    a.setData(50);

    B1 b;

    b.show(a);
}



// Question 5

class Rectangle
{
    int length,breadth;

public:
    void getData()
    {
        cout<<"Enter Length and Breadth"<<endl;
        cin>>length>>breadth;
    }

    void area()
    {
        cout<<"Area = "<<length*breadth<<endl;
    }
};

void question5()
{
    Rectangle r[3];

    for(int i=0;i<3;i++)
    {
        cout<<"Rectangle "<<i+1<<endl;
        r[i].getData();
    }

    for(int i=0;i<3;i++)
    {
        r[i].area();
    }
}



// Question 6

inline int cube(int x)
{
    return x*x*x;
}

void question6()
{
    int n;

    cout<<"Enter Number"<<endl;
    cin>>n;

    cout<<"Cube = "<<cube(n)<<endl;
}



// Question 7(a)

class Number1
{
    int x;

public:
    void setData(int a)
    {
        x=a;
    }

    void show()
    {
        cout<<"Value = "<<x<<endl;
    }

    friend Number1 passValue(Number1);
};

Number1 passValue(Number1 n)
{
    Number1 temp;

    temp.setData(100);

    return temp;
}

void question7a()
{
    Number1 n1,n2;

    n1.setData(10);

    n2=passValue(n1);

    cout<<"Pass By Value"<<endl;

    n2.show();
}



// Question 7(b)

class Number2
{
    int x;

public:
    void setData(int a)
    {
        x=a;
    }

    void show()
    {
        cout<<"Value = "<<x<<endl;
    }

    friend Number2 passReference(Number2 &);
};

Number2 passReference(Number2 &n)
{
    Number2 temp;

    temp.setData(200);

    return temp;
}

void question7b()
{
    Number2 n1,n2;

    n1.setData(20);

    n2=passReference(n1);

    cout<<"Pass By Reference"<<endl;

    n2.show();
}



int main()
{
    question1();
    question2();
    question3();
    question4();
    question5();
    question6();
    question7a();
    question7b();

    return 0;
}
