#include <iostream>
using namespace std;
 
struct Customer {
    int id;
    char name[50];
    int age;
    char address[100];
    char country[50];
};
 
int main() {
    Customer customers[4] ={{89,"Ayaan Rahman",23,"Road 5, Dhanmondi, Dhaka","Bangladesh"},
        {90,"Nayra Karim",30,"Bashundhara R/A, Dhaka","Bangladesh"},
        {91,"Zayan Ahmed",30,"Kolkata, West Bengal","India"},
        {92,"Meher Fatima",26,"Johar Town, Lahore","Pakistan"}};
 
    cout<<"Prize winner customers:"<<endl;
    for(int i = 0;i<4;i++) {
        if(customers[i].age<30){
            cout<<"ID: "<<customers[i].id<<",Name: "<<customers[i].name<<endl;
                 cout<<"Age: " <<customers[i].age<<endl;
                 cout<<"Address: "<<customers[i].address<<endl;
                 cout<<"Country: "<<customers[i].country<<endl;
        }
    }
 
    return 0;
}
 