#include <iostream>
#include <vector>
using namespace std;
class Person{
string name;
public:
Person(string n){
    name=n;
}
void display_name(){
    cout<<"Student name: "<<name<<endl;
}
};
class Course{
int credit_hours;
string grade;
public:
Course(int c_h, string g){
    credit_hours=c_h;
    grade=g;
}
double get_gradepoints(){
    double points=0;
    if(grade=="A") 
    points=4.0;
    if(grade=="B")
    points=3.0;
    if(grade=="C")
    points=2.0;
    if(grade=="D")
    points=1.0;
    if(grade=="F")
    points=0.0;
    return credit_hours*points;
}
int get_Credit_hrs(){
    return credit_hours;
}
void display(){
    cout<<"Credit hours: "<<credit_hours<<endl;
    cout<<"Grade: "<<grade<<endl;
}
};
class Semester{
vector<Course> courses;
public:
void add_course(Course c){
    courses.push_back(c);
}
double Calculate_GPA(){
    double total_points=0;
    double total_credit_hrs=0;
    for(int i=0;i<courses.size();i++){
        total_points+=courses[i].get_gradepoints();
        total_credit_hrs+=courses[i].get_Credit_hrs();
    }
    return total_points/total_credit_hrs;
}
void display_all_courses(){
    for(int i=0;i<courses.size();i++){
        cout<<"Course no. "<<i+1<<endl;
        courses[i].display();
    }
  }
};
class Student: public Person{
Semester semester;
public:
Student(string n):Person(n){};
void adding_all_course(Course c){
    semester.add_course(c);
}
void display_report(){
    display_name();
    cout<<"\nCourses\n";
    semester.display_all_courses();
    cout<<"\nFinal report\n"<<semester.Calculate_GPA();
}
};
int main(){
    string name;
    int n;
    cout<<"Enter name: "<<endl;
    cin>>name;
    Student s1(name);
    cout<<"Enter no.of courses: "<<endl;
    cin>>n;
    for(int i=0;i<n;i++){
        string grade;
        int credit;
        cout<<"Enter grade: "<<endl;
        cin>>grade;
        cout<<"Enter credit hours: "<<endl;
        cin>>credit;
        Course c(credit,grade);
        s1.adding_all_course(c);
    }
    s1.display_report();
    return 0;
}
