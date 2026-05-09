#include<iostream>
#include<string>

using namespace std;


// Question 1

class Book1
{
public:
    string title;
    string author;
    string isbn;
};

class Library1
{
    Book1 books[10];
    int count=0;

public:

    bool addNewBook(string &title,string &author,string &isbn)
    {
        books[count].title=title;
        books[count].author=author;
        books[count].isbn=isbn;

        count++;

        return true;
    }

    bool removeBooks(string &isbn);

    void displayDetails()
    {
        cout<<"Book Details"<<endl;

        for(int i=0;i<count;i++)
        {
            cout<<"Title = "<<books[i].title<<endl;
            cout<<"Author = "<<books[i].author<<endl;
            cout<<"ISBN = "<<books[i].isbn<<endl;
            cout<<endl;
        }
    }
};

bool Library1::removeBooks(string &isbn)
{
    for(int i=0;i<count;i++)
    {
        if(books[i].isbn==isbn)
        {
            for(int j=i;j<count-1;j++)
            {
                books[j]=books[j+1];
            }

            count--;

            return true;
        }
    }

    return false;
}

void question1()
{
    Library1 l;

    string t,a,i;

    t="C++";
    a="A";
    i="101";
    l.addNewBook(t,a,i);

    t="Java";
    a="B";
    i="102";
    l.addNewBook(t,a,i);

    t="Python";
    a="C";
    i="103";
    l.addNewBook(t,a,i);

    t="DBMS";
    a="D";
    i="104";
    l.addNewBook(t,a,i);

    t="OS";
    a="E";
    i="105";
    l.addNewBook(t,a,i);

    cout<<"Books Before Removal"<<endl;

    l.displayDetails();

    i="103";

    l.removeBooks(i);

    cout<<"Books After Removal"<<endl;

    l.displayDetails();
}



// Question 2

class Book2
{
public:
    string title;
    string author;
    string isbn;

    Book2()
    {
        title="None";
        author="None";
        isbn="000";
    }

    Book2(string title,string author,string isbn)
    {
        this->title=title;
        this->author=author;
        this->isbn=isbn;
    }

    Book2(const Book2 &b)
{
    this->title=b.title;
    this->author=b.author;
    this->isbn=b.isbn;
}
};

class Library2
{
    Book2 books[10];
    int count=0;

public:

    bool addBook(Book2 b)
    {
        books[count]=b;
        count++;

        return true;
    }

    bool removeBooks(string isbn)
    {
        for(int i=0;i<count;i++)
        {
            if(books[i].isbn==isbn)
            {
                for(int j=i;j<count-1;j++)
                {
                    books[j]=books[j+1];
                }

                count--;

                return true;
            }
        }

        return false;
    }

    void displayDetails()
    {
        for(int i=0;i<count;i++)
        {
            cout<<"Title = "<<books[i].title<<endl;
            cout<<"Author = "<<books[i].author<<endl;
            cout<<"ISBN = "<<books[i].isbn<<endl;
            cout<<endl;
        }
    }
};

void question2()
{
    Book2 b1("C++","A","101");
    Book2 b2("Java","B","102");
    Book2 b3("Python","C","103");

    Book2 b4=b1;

    Library2 l;

    l.addBook(b1);
    l.addBook(b2);
    l.addBook(b3);
    l.addBook(b4);

    cout<<"Books List"<<endl;

    l.displayDetails();

    l.removeBooks("102");

    cout<<"After Removing Book"<<endl;

    l.displayDetails();

    Book2 arr[2]={Book2("OS","D","104"),Book2("DBMS","E","105")};

    cout<<"Initializer List Objects"<<endl;

    for(int i=0;i<2;i++)
    {
        cout<<arr[i].title<<endl;
    }

    Book2 *p;

    p=new Book2[2];

    p[0]=Book2("CN","F","106");
    p[1]=Book2("AI","G","107");

    cout<<"Dynamic Objects"<<endl;

    for(int i=0;i<2;i++)
    {
        cout<<p[i].title<<endl;
    }

    delete[] p;
}



// Question 3

class Account
{
    const long account_number;
    long transaction_id;
    string transaction_type;
    double balance;

    static long tid;

public:

    Account(long acc,double bal) : account_number(acc)
    {
        balance=bal;
    }

    long depositAmount(const long to,const long from,const double amount)
    {
        transaction_id=++tid;

        transaction_type="Credit";

        balance=balance+amount;

        return transaction_id;
    }

    long creditAmount(const long to,const long from,const double amount)
    {
        transaction_id=++tid;

        transaction_type="Debit";

        balance=balance-amount;

        return transaction_id;
    }

    void displayDetails() const
    {
        cout<<"Account Number = "<<account_number<<endl;
        cout<<"Balance = "<<balance<<endl;
    }
};

long Account::tid=1000;

void question3()
{
    Account a1(101,5000);
    Account a2(102,6000);
    Account a3(103,7000);
    Account a4(104,8000);
    Account a5(105,9000);

    cout<<"Transaction ID = "<<a1.depositAmount(101,102,1000)<<endl;

    cout<<"Transaction ID = "<<a2.creditAmount(102,101,500)<<endl;

    a1.displayDetails();

    a2.displayDetails();
}



// Question 4

class B;

class A
{
    int x;

public:

    void setData(int a)
    {
        x=a;
    }

    friend void add(A,B);
};

class B
{
    int y;

public:

    void setData(int b)
    {
        y=b;
    }

    friend void add(A,B);
};

void add(A a,B b)
{
    cout<<"Sum = "<<a.x+b.y<<endl;
}

void question4()
{
    A a;

    B b;

    a.setData(10);

    b.setData(20);

    add(a,b);
}



// Question 5

class Complex
{
    int real;
    int imaginary;

public:

    Complex(int r,int i)
    {
        real=r;
        imaginary=i;
    }

    Complex(Complex &c)
    {
        real=c.real;
        imaginary=c.imaginary;
    }

    void display()
    {
        cout<<real<<" + "<<imaginary<<"i"<<endl;
    }

    friend void sum(Complex,Complex);
};

void sum(Complex c1,Complex c2)
{
    int r,i;

    r=c1.real+c2.real;

    i=c1.imaginary+c2.imaginary;

    cout<<"Sum = "<<r<<" + "<<i<<"i"<<endl;
}

void question5()
{
    Complex c1(2,3);

    Complex c2(4,5);

    Complex c3=c1;

    cout<<"First Complex Number"<<endl;

    c1.display();

    cout<<"Second Complex Number"<<endl;

    c2.display();

    cout<<"Copied Complex Number"<<endl;

    c3.display();

    sum(c1,c2);
}



int main()
{
    question1();
    question2();
    question3();
    question4();
    question5();

    return 0;
}
