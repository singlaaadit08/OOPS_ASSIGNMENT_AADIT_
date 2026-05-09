#include<iostream>
using namespace std;


// Question 1

class Base1
{
public:
    void showBase()
    {
        cout<<"Base Class"<<endl;
    }
};

class Derived1 : public Base1
{
public:
    void showDerived()
    {
        cout<<"Derived Class"<<endl;
    }
};

void question1()
{
    Base1 b;
    Derived1 d;

    b.showBase();

    d.showBase();
    d.showDerived();
}



// Question 2

class Base2
{
protected:
    int x;

public:
    void setData()
    {
        cout<<"Enter Value"<<endl;
        cin>>x;
    }
};

class Derived2 : public Base2
{
public:
    void show()
    {
        cout<<"Value = "<<x<<endl;
    }
};

void question2()
{
    Derived2 d;

    d.setData();
    d.show();
}



// Question 3

class Base3
{
public:
    int x;

    void setData()
    {
        cout<<"Enter Value"<<endl;
        cin>>x;
    }
};

class PublicDerived : public Base3
{
public:
    void show()
    {
        cout<<"Public Inheritance Value = "<<x<<endl;
    }
};

class ProtectedDerived : protected Base3
{
public:
    void input()
    {
        setData();
    }

    void show()
    {
        cout<<"Protected Inheritance Value = "<<x<<endl;
    }
};

class PrivateDerived : private Base3
{
public:
    void input()
    {
        setData();
    }

    void show()
    {
        cout<<"Private Inheritance Value = "<<x<<endl;
    }
};

void question3()
{
    PublicDerived p;
    p.setData();
    p.show();

    ProtectedDerived pr;
    pr.input();
    pr.show();

    PrivateDerived pv;
    pv.input();
    pv.show();
}



// Question 4(a) Single Inheritance

class A1
{
public:
    void showA()
    {
        cout<<"Class A"<<endl;
    }
};

class B1 : public A1
{
public:
    void showB()
    {
        cout<<"Class B"<<endl;
    }
};

void question4a()
{
    B1 b;

    b.showA();
    b.showB();
}



// Question 4(b) Multiple Inheritance

class A2
{
public:
    void showA()
    {
        cout<<"Class A"<<endl;
    }
};

class B2
{
public:
    void showB()
    {
        cout<<"Class B"<<endl;
    }
};

class C2 : public A2, public B2
{
public:
    void showC()
    {
        cout<<"Class C"<<endl;
    }
};

void question4b()
{
    C2 c;

    c.showA();
    c.showB();
    c.showC();
}



// Question 4(c) Hierarchical Inheritance

class A3
{
public:
    void showA()
    {
        cout<<"Class A"<<endl;
    }
};

class B3 : public A3
{
public:
    void showB()
    {
        cout<<"Class B"<<endl;
    }
};

class C3 : public A3
{
public:
    void showC()
    {
        cout<<"Class C"<<endl;
    }
};

void question4c()
{
    B3 b;
    C3 c;

    b.showA();
    b.showB();

    c.showA();
    c.showC();
}



// Question 4(d) Multilevel Inheritance

class A4
{
public:
    void showA()
    {
        cout<<"Class A"<<endl;
    }
};

class B4 : public A4
{
public:
    void showB()
    {
        cout<<"Class B"<<endl;
    }
};

class C4 : public B4
{
public:
    void showC()
    {
        cout<<"Class C"<<endl;
    }
};

void question4d()
{
    C4 c;

    c.showA();
    c.showB();
    c.showC();
}



// Question 4(e) Hybrid Inheritance

class A5
{
public:
    void showA()
    {
        cout<<"Class A"<<endl;
    }
};

class B5 : virtual public A5
{
};

class C5 : virtual public A5
{
};

class D5 : public B5, public C5
{
public:
    void showD()
    {
        cout<<"Class D"<<endl;
    }
};

void question4e()
{
    D5 d;

    d.showA();
    d.showD();
}



// Question 5

class Base5
{
public:
    Base5()
    {
        cout<<"Base Constructor"<<endl;
    }

    ~Base5()
    {
        cout<<"Base Destructor"<<endl;
    }
};

class Derived5 : public Base5
{
public:
    Derived5()
    {
        cout<<"Derived Constructor"<<endl;
    }

    ~Derived5()
    {
        cout<<"Derived Destructor"<<endl;
    }
};

void question5()
{
    Derived5 d;
}



// Question 6

class Book
{
public:
    string title,author;
    float price;

    void getBook()
    {
        cout<<"Enter Title"<<endl;
        cin>>title;

        cout<<"Enter Author"<<endl;
        cin>>author;

        cout<<"Enter Price"<<endl;
        cin>>price;
    }

    void showBook()
    {
        cout<<"Title = "<<title<<endl;
        cout<<"Author = "<<author<<endl;
        cout<<"Price = "<<price<<endl;
    }
};

class Textbook : public Book
{
public:
    string subject;

    void getTextbook()
    {
        getBook();

        cout<<"Enter Subject"<<endl;
        cin>>subject;
    }

    void showTextbook()
    {
        showBook();

        cout<<"Subject = "<<subject<<endl;
    }
};

void question6()
{
    Textbook t;

    t.getTextbook();

    t.showTextbook();
}



// Question 7

class Speedometer
{
public:
    int speed;

    void getSpeed()
    {
        cout<<"Enter Speed"<<endl;
        cin>>speed;
    }
};

class FuelGauge
{
public:
    int fuel;

    void getFuel()
    {
        cout<<"Enter Fuel Level"<<endl;
        cin>>fuel;
    }
};

class Thermometer
{
public:
    int temperature;

    void getTemperature()
    {
        cout<<"Enter Temperature"<<endl;
        cin>>temperature;
    }
};

class CarDashboard : public Speedometer, public FuelGauge, public Thermometer
{
public:
    void show()
    {
        cout<<"Speed = "<<speed<<endl;
        cout<<"Fuel Level = "<<fuel<<endl;
        cout<<"Temperature = "<<temperature<<endl;
    }
};

void question7()
{
    CarDashboard c;

    c.getSpeed();
    c.getFuel();
    c.getTemperature();

    c.show();
}



// Question 8

class LibraryUser
{
public:
    string name,id;

    void getUser()
    {
        cout<<"Enter Name"<<endl;
        cin>>name;

        cout<<"Enter ID"<<endl;
        cin>>id;
    }
};

class Student : public LibraryUser
{
public:
    string grade;

    void getStudent()
    {
        getUser();

        cout<<"Enter Grade"<<endl;
        cin>>grade;
    }

    void showStudent()
    {
        cout<<"Name = "<<name<<endl;
        cout<<"ID = "<<id<<endl;
        cout<<"Grade = "<<grade<<endl;
    }
};

class Teacher : public LibraryUser
{
public:
    string department;

    void getTeacher()
    {
        getUser();

        cout<<"Enter Department"<<endl;
        cin>>department;
    }

    void showTeacher()
    {
        cout<<"Name = "<<name<<endl;
        cout<<"ID = "<<id<<endl;
        cout<<"Department = "<<department<<endl;
    }
};

void question8()
{
    Student s;
    Teacher t;

    cout<<"Student Details"<<endl;
    s.getStudent();
    s.showStudent();

    cout<<"Teacher Details"<<endl;
    t.getTeacher();
    t.showTeacher();
}



// Question 9

class Vehicle
{
public:
    string make,model;
    int year;

    void getVehicle()
    {
        cout<<"Enter Make"<<endl;
        cin>>make;

        cout<<"Enter Model"<<endl;
        cin>>model;

        cout<<"Enter Year"<<endl;
        cin>>year;
    }
};

class Truck : public Vehicle
{
public:
    int load_capacity;

    void getTruck()
    {
        getVehicle();

        cout<<"Enter Load Capacity"<<endl;
        cin>>load_capacity;
    }
};

class RefrigeratedTruck : public Truck
{
public:
    int temperature_control;

    void getRefrigeratedTruck()
    {
        getTruck();

        cout<<"Enter Temperature Control"<<endl;
        cin>>temperature_control;
    }

    void show()
    {
        cout<<"Make = "<<make<<endl;
        cout<<"Model = "<<model<<endl;
        cout<<"Year = "<<year<<endl;
        cout<<"Load Capacity = "<<load_capacity<<endl;
        cout<<"Temperature Control = "<<temperature_control<<endl;
    }
};

void question9()
{
    RefrigeratedTruck r;

    r.getRefrigeratedTruck();

    r.show();
}



// Question 10

class Person
{
public:
    string name,address;

    void getPerson()
    {
        cout<<"Enter Name"<<endl;
        cin>>name;

        cout<<"Enter Address"<<endl;
        cin>>address;
    }
};

class Staff : virtual public Person
{
public:
    int employee_id;
    string department;

    void getStaff()
    {
        getPerson();

        cout<<"Enter Employee ID"<<endl;
        cin>>employee_id;

        cout<<"Enter Department"<<endl;
        cin>>department;
    }
};

class Student2 : virtual public Person
{
public:
    int student_id;
    string grade;

    void getStudent()
    {
        cout<<"Enter Student ID"<<endl;
        cin>>student_id;

        cout<<"Enter Grade"<<endl;
        cin>>grade;
    }
};

class TeachingAssistant : public Staff, public Student2
{
public:
    void show()
    {
        cout<<"Name = "<<name<<endl;
        cout<<"Address = "<<address<<endl;
        cout<<"Employee ID = "<<employee_id<<endl;
        cout<<"Department = "<<department<<endl;
        cout<<"Student ID = "<<student_id<<endl;
        cout<<"Grade = "<<grade<<endl;
    }
};

void question10()
{
    TeachingAssistant t;

    t.getStaff();
    t.getStudent();

    t.show();
}



int main()
{
    question1();
    question2();
    question3();
    question4a();
    question4b();
    question4c();
    question4d();
    question4e();
    question5();
    question6();
    question7();
    question8();
    question9();
    question10();

    return 0;
}
