#include<iostream>
#include<string>
#include<cmath>

using namespace std;


// Question 1

class Polygon
{
protected:
    int width,height;

public:

    void set_value(int w,int h)
    {
        width=w;
        height=h;
    }

    virtual void calculate_area()
    {
    }
};

class Rectangle1 : public Polygon
{
public:

    void calculate_area()
    {
        cout<<"Rectangle Area = "<<width*height<<endl;
    }
};

class Triangle1 : public Polygon
{
public:

    void calculate_area()
    {
        cout<<"Triangle Area = "<<(width*height)/2<<endl;
    }
};

void question1()
{
    Polygon *p;

    Rectangle1 r;

    r.set_value(5,4);

    p=&r;

    p->calculate_area();

    Triangle1 t;

    t.set_value(6,4);

    p=&t;

    p->calculate_area();
}



// Question 2

class Shape
{
public:

    virtual void area()
    {
    }

    virtual void display()
    {
    }
};

class Circle : public Shape
{
    float radius;

public:

    void getData()
    {
        cout<<"Enter Radius"<<endl;
        cin>>radius;
    }

    void area()
    {
        cout<<"Circle Area = "<<3.14*radius*radius<<endl;
    }

    void display()
    {
        cout<<"Shape = Circle"<<endl;
    }
};

class Rectangle2 : public Shape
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
        cout<<"Rectangle Area = "<<length*breadth<<endl;
    }

    void display()
    {
        cout<<"Shape = Rectangle"<<endl;
    }
};

class Triangle2 : public Shape
{
    int base,height;

public:

    void getData()
    {
        cout<<"Enter Base and Height"<<endl;
        cin>>base>>height;
    }

    void area()
    {
        cout<<"Triangle Area = "<<(base*height)/2<<endl;
    }

    void display()
    {
        cout<<"Shape = Triangle"<<endl;
    }
};

void question2()
{
    Circle c;

    c.getData();
    c.display();
    c.area();

    Rectangle2 r;

    r.getData();
    r.display();
    r.area();

    Triangle2 t;

    t.getData();
    t.display();
    t.area();
}



// Question 3

class Triangle
{
public:

    void area(int b,int h)
    {
        cout<<"Right Angle Triangle Area = "<<(b*h)/2<<endl;
    }

    void area(float side)
    {
        cout<<"Equilateral Triangle Area = "<<(1.732*side*side)/4<<endl;
    }

    void area(int a,int b,int h)
    {
        cout<<"Isosceles Triangle Area = "<<(b*h)/2<<endl;
    }
};

void question3()
{
    Triangle t;

    t.area(4,6);

    t.area(5.0f);

    t.area(5,6,4);
}



// Question 4

class Student
{
public:

    virtual void show()=0;
};

class Engineering : public Student
{
public:

    void show()
    {
        cout<<"Engineering Student"<<endl;
    }
};

class Medicine : public Student
{
public:

    void show()
    {
        cout<<"Medicine Student"<<endl;
    }
};

class Science : public Student
{
public:

    void show()
    {
        cout<<"Science Student"<<endl;
    }
};

void question4()
{
    Student *s[3];

    Engineering e;

    Medicine m;

    Science sc;

    s[0]=&e;
    s[1]=&m;
    s[2]=&sc;

    for(int i=0;i<3;i++)
    {
        s[i]->show();
    }
}



// Question 5

class Time
{
    int h,m,s;

public:

    Time()
    {
        h=0;
        m=0;
        s=0;
    }

    Time(int hh,int mm,int ss)
    {
        h=hh;
        m=mm;
        s=ss;
    }

    Time operator +(Time t)
    {
        Time temp;

        temp.s=s+t.s;
        temp.m=m+t.m;
        temp.h=h+t.h;

        return temp;
    }

    void show()
    {
        cout<<"Time = "<<h<<":"<<m<<":"<<s<<endl;
    }
};

void question5()
{
    Time t1(5,15,34),t2(9,53,58),t3;

    t3=t1+t2;

    t3.show();
}



// Question 6

class STRING
{
    string str;

public:

    void getData()
    {
        cout<<"Enter String"<<endl;
        cin>>str;
    }

    bool operator ==(STRING s)
    {
        return str==s.str;
    }

    STRING operator +(STRING s)
    {
        STRING temp;

        temp.str=str+s.str;

        return temp;
    }

    void show()
    {
        cout<<str<<endl;
    }
};

void question6()
{
    STRING s1,s2,s3;

    s1.getData();

    s2.getData();

    if(s1==s2)
    {
        cout<<"Strings are Equal"<<endl;
    }
    else
    {
        cout<<"Strings are Not Equal"<<endl;
    }

    s3=s1+s2;

    cout<<"Concatenated String"<<endl;

    s3.show();
}



// Question 7

class Matrix
{
    int a[2][2];

public:

    void getData()
    {
        cout<<"Enter Matrix Elements"<<endl;

        for(int i=0;i<2;i++)
        {
            for(int j=0;j<2;j++)
            {
                cin>>a[i][j];
            }
        }
    }

    friend Matrix operator *(Matrix,Matrix);

    void show()
    {
        for(int i=0;i<2;i++)
        {
            for(int j=0;j<2;j++)
            {
                cout<<a[i][j]<<" ";
            }

            cout<<endl;
        }
    }
};

Matrix operator *(Matrix m1,Matrix m2)
{
    Matrix temp;

    for(int i=0;i<2;i++)
    {
        for(int j=0;j<2;j++)
        {
            temp.a[i][j]=0;

            for(int k=0;k<2;k++)
            {
                temp.a[i][j]+=m1.a[i][k]*m2.a[k][j];
            }
        }
    }

    return temp;
}

void question7()
{
    Matrix m1,m2,m3;

    m1.getData();

    m2.getData();

    m3=m1*m2;

    cout<<"Result Matrix"<<endl;

    m3.show();
}



// Question 8

class Array
{
    int a[5];

public:

    void getData()
    {
        cout<<"Enter 5 Elements"<<endl;

        for(int i=0;i<5;i++)
        {
            cin>>a[i];
        }
    }

    int operator [](int index)
    {
        if(index>=5)
        {
            cout<<"Index Out of Bounds"<<endl;

            return -1;
        }

        return a[index];
    }
};

void question8()
{
    Array a;

    a.getData();

    cout<<"Element = "<<a[2]<<endl;

    cout<<"Element = "<<a[7]<<endl;
}



// Question 9

class Demo
{
public:

    void operator ()(int a,int b,int c)
    {
        cout<<"Values = "<<a<<" "<<b<<" "<<c<<endl;
    }
};

void question9()
{
    Demo d;

    d(10,20,30);
}



// Question 10

class Student2
{
    int rollno;

public:

    friend istream& operator >>(istream&,Student2&);

    friend ostream& operator <<(ostream&,Student2&);
};

istream& operator >>(istream &in,Student2 &s)
{
    cout<<"Enter Roll Number"<<endl;

    in>>s.rollno;

    return in;
}

ostream& operator <<(ostream &out,Student2 &s)
{
    out<<"Roll Number = "<<s.rollno<<endl;

    return out;
}

void question10()
{
    Student2 s;

    cin>>s;

    cout<<s;
}



// Question 11

class Test1
{
    float x;

public:

    Test1(float a)
    {
        x=a;
    }

    void show()
    {
        cout<<"Value = "<<x<<endl;
    }
};

void question11()
{
    float a;

    cout<<"Enter Float Value"<<endl;

    cin>>a;

    Test1 t=a;

    t.show();
}



// Question 12

class Test2
{
    float x;

public:

    Test2(float a)
    {
        x=a;
    }

    operator float()
    {
        return x;
    }
};

void question12()
{
    Test2 t(5.5);

    float a;

    a=t;

    cout<<"Float Value = "<<a<<endl;
}



// Question 13

class Cartesian;

class Polar
{
    int r,angle;

public:

    Polar(int rr,int a)
    {
        r=rr;
        angle=a;
    }

    friend class Cartesian;
};

class Cartesian
{
    int x,y;

public:

    Cartesian(Polar p)
    {
        x=p.r*cos(p.angle);
        y=p.r*sin(p.angle);
    }

    void show()
    {
        cout<<"x = "<<x<<endl;
        cout<<"y = "<<y<<endl;
    }
};

void question13()
{
    Polar p(10,5);

    Cartesian c=p;

    c.show();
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
    question11();
    question12();
    question13();

    return 0;
}
