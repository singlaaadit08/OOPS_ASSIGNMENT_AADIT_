#include<iostream>
#include<iomanip>
using namespace std;

int main()
{

// Question 1
cout<<"Hello World"<<endl<<endl;


// Question 2
int i;
float d;
char c;

cout<<"Enter integer, decimal and character:"<<endl;
cin>>i>>d>>c;

cout<<"Integer = "<<i<<endl;
cout<<"Decimal = "<<d<<endl;
cout<<"Character = "<<c<<endl<<endl;


// Question 3
int a,b;

cout<<"Enter two numbers:"<<endl;
cin>>a>>b;

cout<<"Addition = "<<a+b<<endl;
cout<<"Subtraction = "<<a-b<<endl;
cout<<"Multiplication = "<<a*b<<endl;
cout<<"Division = "<<a/b<<endl<<endl;


// Question 4
float cel,fah;

cout<<"Enter temperature in Celsius:"<<endl;
cin>>cel;

fah=(9*cel/5)+32;

cout<<"Temperature in Fahrenheit = "<<fah<<endl<<endl;


// Question 5
cout<<"Using newline \\n"<<endl;
cout<<"Using tab \\t : Hello\tWorld"<<endl;
cout<<"Using backspace \\b : ABCDE\b"<<endl;
cout<<setw(20)<<"Using setw"<<endl<<endl;


// Question 6
int x=10,y=20;

x+=5;
y-=5;

cout<<"x = "<<x<<endl;
cout<<"y = "<<y<<endl<<endl;


// Question 7
int n1,n2;

cout<<"Enter two numbers for swapping:"<<endl;
cin>>n1>>n2;

n1=n1^n2;
n2=n1^n2;
n1=n1^n2;

cout<<"After swapping:"<<endl;
cout<<"n1 = "<<n1<<endl;
cout<<"n2 = "<<n2<<endl<<endl;


// Question 8
int days;
float fine;

cout<<"Enter number of late days:"<<endl;
cin>>days;

if(days<=5)
{
    fine=days*0.50;
    cout<<"Fine = "<<fine<<endl;
}
else if(days<=10)
{
    fine=days*1;
    cout<<"Fine = "<<fine<<endl;
}
else if(days<=30)
{
    fine=days*5;
    cout<<"Fine = "<<fine<<endl;
}
else
{
    cout<<"Membership Cancelled"<<endl;
}

cout<<endl;


// Question 9
int ch,p,q;

cout<<"Enter two numbers:"<<endl;
cin>>p>>q;

cout<<"1.Addition"<<endl;
cout<<"2.Subtraction"<<endl;
cout<<"3.Multiplication"<<endl;
cout<<"4.Division"<<endl;

cin>>ch;

switch(ch)
{
    case 1:
        cout<<"Addition = "<<p+q;
        break;

    case 2:
        cout<<"Subtraction = "<<p-q;
        break;

    case 3:
        cout<<"Multiplication = "<<p*q;
        break;

    case 4:
        cout<<"Division = "<<p/q;
        break;

    default:
        cout<<"Invalid Choice";
}

cout<<endl<<endl;


// Question 10
int num;

cout<<"Enter a number:"<<endl;
cin>>num;

if(num%2==0)
{
    cout<<"Even"<<endl;
}
else
{
    cout<<"Odd"<<endl;
}

cout<<(num%2==0 ? "Even" : "Odd");

return 0;

}
