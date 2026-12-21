/*Lab02 :  Task 01
 Name   :  Mahnoor Dildar 
 Roll no:  26-SET-45
 Date   :  08-12-2026
 purpose:  Student Record Card
 */
 


#include<iostream>
#include<string>
using namespace std;
int main(){
    string fullName,rollNo;
    int age;
    double cgpa;
    char section;
   
    cout <<"Full name :" <<fullName<< endl;
    getline(cin,fullName);
    cout <<"Roll no    :"<<rollNo<<endl;
    cin >> rollNo;
    cout << "Age      :" <<age<<endl;
    cin >> age;
    cout << "CGPA     :" <<cgpa<<endl;
    cin >> cgpa;
    cout << "Section  :" <<section<<endl;
    cin >> section;
    
    cout << "========== STUDENT RECORD ==========" << endl;
    cout << "Name\t\t: " <<fullName<<endl;
    cout << "Roll No\t\t: " <<rollNo<<endl;
    cout << "Age\t\t: " <<age<<endl;
    cout << "CGPA\t\t: " <<cgpa<<endl;
    cout << "Section\t\t: " <<section<<endl;
    cout << "==================================" << endl;
    
    return 0;
}
