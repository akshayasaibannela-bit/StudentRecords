#include"studentfuns.h"
#include<iostream>
#include<cstring>
using namespace std;
/*void studentfuns::takeallstudentsdet(int numofstudents){
    for(int i=0;i<numofstudents;i++){
        student s;
        s.takedetails();
        students.push_back(s);
    }
}*/
void studentfuns::addstudent(student s){
    students.push_back(s);
}
void studentfuns::deletestudent(student s){
    int c1=-1;
    for(int i=0;i<students.size();i++){
        if(students[i].ID==s.ID){
            c1=i;
            break;
        }
    }
    if(c1!=-1){
        students.erase(students.begin() + c1);
    }
    else{
        cout<<"Student not found\n";
    }
}
void studentfuns::displayallstudents(){
    for (int i = 0; i < students.size(); i++){
        students[i].showdetails();
    }
}
int studentfuns::searchstudent(student s){

    for (int i = 0; i < students.size(); i++){
        if (strcmp(students[i].name, s.name) == 0)
        {
            return 1;
        }
    }
    return -1;
}
void updatename(student &s, char newname[15]){    
 strcpy(s.name,newname);
}
void updateid(student &s,int newid){
      s.ID=newid;
}
void updategpa(student &s,float newgpa){
    s.GPA=newgpa;
}
void updateage(student &s,int newage){
    s.age=newage;
}
void studentfuns::updatestudent(student s){
    int choice;
    
   do{
       cin >> choice;
       cout << "Select the choice you need to make" << endl;
       cout << "1.if you choose to update name" << endl;
       cout << "2.if you choose to update id" << endl;
       cout << "3.if you choose to update gpa" << endl;
       cout << "4.if you choose to update age" << endl;
       cout << "and 0 if wanted to finish you updates" << endl;
       int key;
       cout<<"Enter the student ID to update his/her life: ";
       cin>>key;
       int k=0;
       for(int i=0;i<students.size();i++){
        if(students[i].ID==key){
           k=i;
           break;
        }
       }
       if(k==-1){
        cout<<"Student not found\n";
        return;
       }

       switch (choice){
             case 1:
             char newname[15];
             cout<<"enter the name to modify current name: ";
             cin.ignore();
             cin.getline(newname, 15);
             updatename(students[k],newname);
             break;
             case 2:
             int newid;
             cout<<"enter the ID to change current Id: ";
             cin>>newid;
             updateid(students[k],newid);
             break;
             case 3:
             float newgpa;
             cout << "enter the GPA to change current GPA: ";
             cin>>newgpa;
             updategpa(students[k],newgpa);
             break;
             case 4:
             int newage;
             cout<<"enter the age to modify current age: ";
             cin>>newage;
             updateage(students[k],newage);
             break;
             default:
             cout<<"Invalid choice!choose b/w 1-4"<<endl;
       }

   }while(choice!=0);
}

