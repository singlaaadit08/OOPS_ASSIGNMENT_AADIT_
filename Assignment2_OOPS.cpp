#include<iostream>
using namespace std;


// Question 1

struct Student1
{
    string name;
    int rollno;
    string degree;
    string hostel;
    float cgpa;

    void addDetails()
    {
        cin>>name>>rollno>>degree>>hostel>>cgpa;
    }

    void updateCGPA()
    {
        cin>>cgpa;
    }

    void updateHostel()
    {
        cin>>hostel;
    }

    void displayDetails()
    {
        cout<<name<<endl;
        cout<<rollno<<endl;
        cout<<degree<<endl;
        cout<<hostel<<endl;
        cout<<cgpa<<endl;
    }
};

void question1()
{
    Student1 s;

    s.addDetails();
    s.updateCGPA();
    s.updateHostel();
    s.displayDetails();
}



// Question 2

class Student2
{
private:
    string name;
    int rollno;
    float cgpa;

    void updateCGPA()
    {
        cin>>cgpa;
    }

public:
    string degree;
    string hostel;

    void addDetails()
    {
        cin>>name>>rollno>>degree>>hostel>>cgpa;
    }

    void updateHostel()
    {
        cin>>hostel;
    }

    void show()
    {
        updateCGPA();

        cout<<name<<endl;
        cout<<rollno<<endl;
        cout<<degree<<endl;
        cout<<hostel<<endl;
        cout<<cgpa<<endl;
    }
};

void question2()
{
    Student2 s;

    s.addDetails();
    s.updateHostel();
    s.show();
}



// Question 3

class Demo
{
private:
    void display()
    {
        cout<<"Private Function"<<endl;
    }

public:
    void show()
    {
        display();
    }
};

void question3()
{
    Demo d;

    d.show();
}



// Question 4

class Rectangle
{
    int width,height;

public:

    void getdata()
    {
        cin>>width>>height;
    }

    void calculatearea()
    {
        cout<<"Area = "<<width*height<<endl;
    }
};

void question4()
{
    Rectangle r;

    r.getdata();
    r.calculatearea();
}



// Question 5

class Complex
{
    float real,imaginary;

public:

    void setComplex(float r,float i)
    {
        real=r;
        imaginary=i;
    }

    void displayComplex()
    {
        cout<<real<<" + "<<imaginary<<"i"<<endl;
    }

    Complex addComplex(Complex c)
    {
        Complex temp;

        temp.real=real+c.real;
        temp.imaginary=imaginary+c.imaginary;

        return temp;
    }
};

void question5()
{
    Complex c1,c2,c3;

    c1.setComplex(2,3);
    c2.setComplex(4,5);

    c3=c1.addComplex(c2);

    c3.displayComplex();
}



// Question 6(a)

class Test
{
public:
    void show();
};

void Test::show()
{
    cout<<"Function Outside Class"<<endl;
}

void question6a()
{
    Test t;

    t.show();
}



// Question 6(b)

int a=100;

void question6b()
{
    int a=50;

    cout<<a<<endl;
    cout<<::a<<endl;
}



// Question 6(c)

class Sample
{
public:
    static int x;
};

int Sample::x=10;

void question6c()
{
    cout<<Sample::x<<endl;
}



// Question 6(d)

void question6d()
{
    int n;

    std::cin>>n;

    std::cout<<n<<endl;
}



// Question 7

namespace A
{
    int x=10;

    void show()
    {
        cout<<"Namespace A"<<endl;
    }
}

namespace B
{
    int x=20;

    void show()
    {
        cout<<"Namespace B"<<endl;
    }
}

void question7()
{
    cout<<A::x<<endl;
    A::show();

    cout<<B::x<<endl;
    B::show();
}



int main()
{
    question1();
    question2();
    question3();
    question4();
    question5();
    question6a();
    question6b();
    question6c();
    question6d();
    question7();

    return 0;
}
