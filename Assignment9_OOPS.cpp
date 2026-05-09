#include<iostream>
#include<fstream>
#include<string>

using namespace std;


// Question 1

void question1()
{
    ofstream fout;

    fout.open("NUM.TXT");

    for(int i=1;i<=200;i++)
    {
        fout<<i<<" ";
    }

    fout.close();

    cout<<"Numbers Written to File"<<endl;
}



// Question 2

void countAlphabets()
{
    ifstream fin;

    fin.open("NOTES.TXT");

    char ch;

    int count=0;

    while(fin.get(ch))
    {
        if((ch>='A' && ch<='Z') || (ch>='a' && ch<='z'))
        {
            count++;
        }
    }

    fin.close();

    cout<<"Number of Alphabets = "<<count<<endl;
}

void question2()
{
    countAlphabets();
}



// Question 3

class Student
{
public:
    int rollno;
    char name[20];

    void getData()
    {
        cout<<"Enter Roll Number"<<endl;
        cin>>rollno;

        cout<<"Enter Name"<<endl;
        cin>>name;
    }

    void showData()
    {
        cout<<"Roll Number = "<<rollno<<endl;
        cout<<"Name = "<<name<<endl;
    }
};

void question3()
{
    Student s;

    s.getData();

    ofstream fout("student.dat",ios::binary);

    fout.write((char*)&s,sizeof(s));

    fout.close();

    Student s2;

    ifstream fin("student.dat",ios::binary);

    fin.read((char*)&s2,sizeof(s2));

    fin.close();

    cout<<"Data Read From File"<<endl;

    s2.showData();
}



// Question 4

void question4()
{
    ifstream fin;

    ofstream fout;

    fin.open("file1.txt");

    fout.open("file2.txt");

    char ch;

    while(fin.get(ch))
    {
        fout.put(ch);
    }

    fin.close();

    fout.close();

    cout<<"File Copied Successfully"<<endl;
}



// Question 5

void question5()
{
    char str[100];

    cout<<"Enter String"<<endl;

    cin.getline(str,100);

    int length=0;

    while(str[length]!='\0')
    {
        length++;
    }

    cout<<"Length of String = "<<length<<endl;

    ofstream fout("string.txt");

    fout<<str;

    fout.close();

    ifstream fin("string.txt");

    char ch;

    cout<<"Stored Characters"<<endl;

    while(fin.get(ch))
    {
        cout<<ch;
    }

    fin.close();

    cout<<endl;
}



// Question 6(a)

void question6a()
{
    ofstream fout("AZ.txt");

    for(char ch='A';ch<='Z';ch++)
    {
        fout<<ch;
    }

    fout.close();

    ifstream fin("AZ.txt");

    fin.seekg(9);

    char ch;

    fin.get(ch);

    cout<<"10th Character = "<<ch<<endl;

    fin.close();
}



// Question 6(b)

void question6b()
{
    fstream file;

    file.open("number.txt",ios::in|ios::out);

    file.seekp(4);

    file.put('9');

    file.close();

    cout<<"5th Character Overwritten"<<endl;
}



// Question 6(c)

void question6c()
{
    ifstream fin("AZ.txt");

    fin.seekg(0,ios::end);

    cout<<"File Size = "<<fin.tellg()<<endl;

    fin.close();
}



// Question 6(d)

void question6d()
{
    ifstream fin("AZ.txt");

    fin.seekg(-1,ios::end);

    char ch;

    fin.get(ch);

    cout<<"Last Character = "<<ch<<endl;

    fin.close();
}



// Question 6(e)

void question6e()
{
    ofstream fout("data.txt");

    fout<<"This is first line"<<endl;
    fout<<"This is second line"<<endl;
    fout<<"This is third line"<<endl;

    fout.close();

    ifstream fin("data.txt");

    fin.seekg(10);

    cout<<"Current Position = "<<fin.tellg()<<endl;

    char ch;

    cout<<"Remaining Content"<<endl;

    while(fin.get(ch))
    {
        cout<<ch;
    }

    fin.close();

    cout<<endl;
}



// Question 6(f)

void question6f()
{
    fstream file;

    file.open("hello.txt",ios::out|ios::in|ios::trunc);

    string str="HelloWorld";

    for(int i=0;i<str.length();i++)
    {
        file.put(str[i]);

        cout<<"Current Position = "<<file.tellp()<<endl;
    }

    file.seekp(5);

    file<<"C++";

    file.close();

    cout<<"Word Replaced"<<endl;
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
    question6e();
    question6f();

    return 0;
}
