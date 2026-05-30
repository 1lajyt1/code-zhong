#include<iostream>
#include<string>
using namespace std;
class student {
public:
    student(int m_age,string m_name):age(m_age),name(m_name){
    
    }
    void show(){
        cout<<"the student's age is "<<age<<endl;
        cout<<"the student's name is "<<name<<endl;
    }
private:
    int age;
    string name;

};
int main(){
    string name = "zhangsan";
    student s1(15,"lisi");
    s1.show();
    return 0;
}