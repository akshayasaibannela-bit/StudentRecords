#include <vector>
#include "studentdetails.h"
using namespace std;

class studentfuns{
     public:
     vector<student> students;
     public:
     void addstudent(student s);
     void deletestudent(student s);
     int searchstudent(student s);
     void updatestudent(student s);
     void displayallstudents();
     //void takeallstudentsdet(int num);
};