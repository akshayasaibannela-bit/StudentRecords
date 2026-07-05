#include "studentfuns.h"
#include <iostream>

int main(){

studentfuns fun;
student s;
int choice;
do{
    //cout<<"\n1.Take all students details of class\n";
    cout<<"2.Add new student to the class\n";
    cout<<"3.Delete a student from a class\n";
    cout<<"4.Search for a student in a class\n";
    cout<<"5.Update students information\n";
    cout<<"6.Display all the students details\n";
    cout<<"7.To quit choose 7\n";
    cout<<"enter your choice(1-6): ";
    cin>>choice;
    switch(choice){
        /*case 1:
            int n;
            cout<<"choose no.of students in class: ";
            cin>>n;
            fun.takeallstudentsdet(n);
            break;*/
        case 2:
            s.takedetails();
            fun.addstudent(s);
            break;
        case 3:
            s.takedetails();
            fun.deletestudent(s);
            break;
        case 4:
            s.takedetails();
            fun.searchstudent(s);
            break;
        case 5:
            s.takedetails();
            fun.updatestudent(s);
            break;
        case 6:
            fun.displayallstudents();
            break;
        case 7:
            cout<<"Thank you\n!";
            break;
        default:
            cout<<"\nInvalid Choice!.Renter your choice b/w 1-6\n";

    }

}while(choice!=7);
 
 
   return 0;
}