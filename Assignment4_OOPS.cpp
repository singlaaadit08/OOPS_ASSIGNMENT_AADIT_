#include<iostream>
using namespace std;


// Question 1

class Rectangle1
{
    int length,breadth;

public:

    Rectangle1()
    {
        length=0;
        breadth=0;
    }

    Rectangle1(int l,int b)
    {
        length=l;
        breadth=b;
    }

    Rectangle1(int x)
    {
        length=x;
        breadth=x;
    }

    void area()
    {
        cout<<"Area = "<<length*breadth<<endl;
    }
};

void question1()
{
    Rectangle1 r1;
    Rectangle1 r2(5);
    Rectangle1 r3(4,6);

    cout<<"Rectangle with No Parameter"<<endl;
    r1.area();

    cout<<"Rectangle with One Parameter"<<endl;
    r2.area();

    cout<<"Rectangle with Two Parameters"<<endl;
    r3.area();
}



// Question 2

class Rectangle2
{
    int length,breadth;

public:

    Rectangle2(int l=0,int b=0)
    {
        length=l;
        breadth=b;
    }

    void area()
    {
        cout<<"Area = "<<length*breadth<<endl;
    }

    ~Rectangle2()
    {
        cout<<"Destructor Called"<<endl;
    }
};

void question2()
{
    Rectangle2 r[3]={Rectangle2(),Rectangle2(5),Rectangle2(4,6)};

    cout<<"Rectangle 1"<<endl;
    r[0].area();

    cout<<"Rectangle 2"<<endl;
    r[1].area();

    cout<<"Rectangle 3"<<endl;
    r[2].area();
}



// Question 3

class Demo
{
public:

    Demo()
    {
        cout<<"Constructor Called"<<endl;
    }

    ~Demo()
    {
        cout<<"Destructor Called"<<endl;
    }
};

void question3()
{
    Demo d;

    cout<<"Object Created"<<endl;
}



// Question 4

class Student
{
public:
    int rollno;

    void show()
    {
        cout<<"Roll Number = "<<rollno<<endl;
    }
};

void question4()
{
    int *p;

    p=new int;

    cout<<"Enter Integer Value"<<endl;
    cin>>*p;

    cout<<"Integer Value = "<<*p<<endl;

    delete p;


    float *q;

    q=new float;

    cout<<"Enter Float Value"<<endl;
    cin>>*q;

    cout<<"Float Value = "<<*q<<endl;

    delete q;


    int *arr1;

    arr1=new int[3];

    cout<<"Enter 3 Integer Values"<<endl;

    for(int i=0;i<3;i++)
    {
        cin>>arr1[i];
    }

    cout<<"Integer Array Values"<<endl;

    for(int i=0;i<3;i++)
    {
        cout<<arr1[i]<<endl;
    }

    delete[] arr1;


    float *arr2;

    arr2=new float[3];

    cout<<"Enter 3 Float Values"<<endl;

    for(int i=0;i<3;i++)
    {
        cin>>arr2[i];
    }

    cout<<"Float Array Values"<<endl;

    for(int i=0;i<3;i++)
    {
        cout<<arr2[i]<<endl;
    }

    delete[] arr2;


    Student *s;

    s=new Student;

    cout<<"Enter Roll Number"<<endl;
    cin>>s->rollno;

    s->show();

    delete s;


    Student *sarr;

    sarr=new Student[2];

    cout<<"Enter Roll Numbers"<<endl;

    for(int i=0;i<2;i++)
    {
        cin>>sarr[i].rollno;
    }

    cout<<"Student Details"<<endl;

    for(int i=0;i<2;i++)
    {
        sarr[i].show();
    }

    delete[] sarr;
}



int main()
{
    question1();
    question2();
    question3();
    question4();

    return 0;
}
