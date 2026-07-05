#include"studentdetails.h"
#include <iostream>
#include <limits>
using namespace std;
void student::takedetails(){
    cout<<endl;
    cout<<"Enter the details of students"<<endl;
    cout<<"*****************************"<<endl;
   
    cout<<"Enter the student ID:";
    cin>>ID;
    cout << "Enter the student name:";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.getline(name, 15);
    cout << "Enter the student GPA:";
    cin>>GPA;
    cout << "Enter the student age:";
    cin>>age;
    cout << "Enter the sex of student:";
    cin>>sex;
}
void student::showdetails(){
    cout<<"_____Here are student details_____\n";
    cout<<"student name is: "<<name<<endl;
    cout << "student ID : " <<ID<<endl;
    cout << "student GPA: " <<GPA<<endl;
    cout << "student age: " <<age<<endl;
    cout << "student sex: " <<sex<<endl;
}
