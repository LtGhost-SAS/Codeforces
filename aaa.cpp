#include <iostream>
#include<string.h>
using namespace std;
 
struct Student {
    char name[50];
    int roll;
    int marks;
};
 
void swap(Student &a, Student &b) {
    Student temp = a;
    a = b;
    b = temp;
}
 
void sortStudents(Student arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].marks > arr[j + 1].marks ||
                (arr[j].marks == arr[j + 1].marks && strcmp(arr[j].name, arr[j + 1].name) > 0)) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}
 
int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;
 
    Student students[100];
    for (int i = 0; i < n; i++) {
        cout<<"Enter name, roll, marks of student " << i + 1 << ": ";
        cin >> students[i].name >> students[i].roll >> students[i].marks;
    }
 
    sortStudents(students, n);
 
    cout << "\nSorted Student List (by marks, then name):\n";
    for (int i = 0; i < n; i++) {
        cout << "Name: " << students[i].name
             << ", Roll: " << students[i].roll
             << ", Marks: " << students[i].marks << endl;
    }
 
    return 0;
}
 