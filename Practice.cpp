/*#include<iostream>
using namespace std;
class Student {
    public:
    string Name;
    int marks;

    Student(string n, int m) {
        Name = n;
        marks = m;
    }
    
    void display() {
        cout<<"Name: "<<Name<<endl;
        cout<<"Marks: "<<marks<<endl;
    }
    
};

int main(){
    Student S1("Krish", 29);
    S1.display();
}
*/
/*
#include<iostream>
using namespace std;
class rectangle {
    public:
    float length;
    float breadth;

    rectangle(float l, float b) {
        length = l;
        breadth = b;
    }

    void area() {
        cout<<"Area of the rectangle: "<< length*breadth <<endl;
    }
    void display() {
        cout<<"Lenght of the rectangle: "<<length<<endl;
        cout<<"Breadth of the rectangle: "<<breadth<<endl;

    }
};
int main() {
    rectangle R1(25.5, 10);
    R1.area();
    R1.display();
}
    */
/*
#include<iostream>
using namespace std;
class Student {
    public:
    string Name;
    int Marks;

    Student(string n, int m) {
        Name = n;
        Marks = m;
    }
    void display() {
        cout<<"Name: "<<Name<<endl;
        cout<<"Marks: "<<Marks<<endl;
    }
};
int main() {
    Student S[3] = {Student("A", 28),Student("B", 25), Student("C", 15)};
    for(int i=0;i<3;i++) {
        cout<<"Name: "<<S[i].Name<<endl;
        cout<<"Marks: "<<S[i].Marks<<endl;
    }
}*/
/*
#include<iostream>
using namespace std;
class Person {
    public:
    string Name;

    Person(string n) {
        Name = n;
    }
};
class Student : public Person {
    public:
    int Marks;

    Student(string n, int m) : Person(n) {
        cout<<"Student constructor"<<endl;
        Name = n;
        Marks = m;
    }
    void display() {
        cout<<"Name: "<<Name<<endl;
        cout<<"Marks: "<<Marks<<endl;
    }
};

int main() {
    Student S1("Krish", 29);
    S1.display();
}
*/
/*
#include<iostream>
using namespace std;
class BankAccount {
    private:
    int Balance;

    public:
    BankAccount () {
        Balance = 0;
    }
    void deposit(int amount) {
        Balance = Balance + amount;
    }

    void withdraw(int amount) {
        Balance = Balance - amount;
    }

    void display() {
        cout<<"Balance: "<<Balance<<endl;
    }
};
int main() {
    BankAccount P1;
    P1.deposit(1000);
    P1.withdraw(400);
    P1.display();
}
*/
/*
#include<iostream>
using namespace std;

class Animal {
    public:
    virtual void sound() {
        cout<<"Animal makes sound"<<endl;
    }
};
class dog : public Animal {
    public:
    void sound() {
        cout<<"Dog barks!"<<endl;
    }
};
class cat : public Animal {
    public:
    void sound() {
        cout<<"Cat meows!"<<endl;
    }
};

int main() {
    Animal* ptr;
    dog d;
    cat c;

    ptr = &d;
    ptr -> sound();

    ptr = &c;
    ptr -> sound();
}
*/
/*
#include<iostream>
using namespace std;

class Vehicle {
    public:
    virtual void run() {
        cout<<"Vehicle running"<<endl;
    }
};
class car : public Vehicle {
    public:
    void run() {
        cout<<"Car running"<<endl;
    }
};

int main() {
    Vehicle* ptr;

    car c;

    ptr = &c;
    ptr -> run();
    return 0;
}
    */
/*
#include<iostream>
using namespace std;

class Shape {
    public:
    virtual void Area() {

    }
};

class rect : public Shape {
    public:
    float length, breadth;
    rect(float l, float b) {
        length = l;
        breadth = b;
    }
    void Area() override {
        cout<<"Area of the rectangle: "<< length*breadth<<endl;
    }
};

class circle : public Shape {
    public:
    float radius;
    circle(float r) {
        radius = r;
    }
    void Area() override {
        cout<<"Area of the cirle: "<<radius*radius*3.14<<endl;
    }
};

int main() {
    Shape* ptr;
    circle c(10);
    rect r(20,10);


    ptr = &r;
    ptr -> Area();
    ptr = &c;
    ptr -> Area();
}
*/
/*
#include<iostream>
using namespace std;

class Account {
    private:
    int Balance;

    public:
    Account(int b) {
        Balance = b;
    }

    void deposit(int amt) {
        Balance = Balance + amt;
        cout<<"Balance = "<<Balance<<endl;
    }

    void withdraw(int amt) {
        Balance = Balance - amt;
        cout<<"Balance = "<<Balance<<endl;
    }

    void display() {
        cout<<"Balance = "<<Balance<<endl;
    } 

};

int main() {
    Account P(1000);
    P.withdraw(200);
    P.deposit(100);
    P.display();

    return 0;
}
*/
/*
#include<iostream>
using namespace std;

class Person {
    public:
    string Name;
    int age;

    Person(string n, int a) {
        Name = n;
        age = a;
    }
};

class Employee : public Person {
    public:
    int salary;

    Employee(string n, int a, int s): Person(n,a) {
        salary = s;
    }
    void display() {
    cout<<"Employee Details: "<<endl;
    cout<<"Name: "<<Name<<endl;
    cout<<"Age: "<<age<<endl;
    cout<<"Salary: "<<salary<<endl;
    }
};

int main() {
    Employee E1("Employee", 25, 1000000);
    E1.display();

}
*/

