/*
================================================================================
                         COMPLETE C++ LANGUAGE COURSE
                     BASIC → INTERMEDIATE → ADVANCED
                 (Learn by reading COMMENTS + CODE)

 HOW TO USE:
 - Read comments carefully
 - Compile using: g++ CPP_Full_Course.cpp -o course
 - Run using: ./course
================================================================================
*/

#include <iostream>     // Input / Output
#include <string>       // String class
#include <vector>       // Vector (dynamic array)
#include <map>          // Map (key-value)
#include <fstream>      // File handling
#include <thread>       // Multithreading
#include <chrono>       // Time utilities

using namespace std;

// =============================================================================
//                          FUNCTION DECLARATIONS
// =============================================================================
int add(int a, int b);
int add(int a, int b, int c);          // function overloading
void swapValues(int &x, int &y);       // pass by reference
int factorial(int n);

// =============================================================================
//                                MAIN FUNCTION
// =============================================================================
int main() {

    cout << "========= C++ FULL COURSE START =========\n\n";

    // -------------------------------------------------------------------------
    // 1️⃣ VARIABLES & DATA TYPES
    // -------------------------------------------------------------------------
    int age = 20;              // integer
    float marks = 88.5f;       // float
    double salary = 50000.75;  // double
    char grade = 'A';          // character
    bool isStudent = true;     // boolean

    cout << "Age: " << age << endl;
    cout << "Marks: " << marks << endl;
    cout << "Salary: " << salary << endl;
    cout << "Grade: " << grade << endl;
    cout << "Is Student: " << isStudent << endl;

    // -------------------------------------------------------------------------
    // 2️⃣ INPUT / OUTPUT
    // -------------------------------------------------------------------------
    int x;
    cout << "\nEnter a number: ";
    cin >> x;
    cout << "You entered: " << x << endl;

    // -------------------------------------------------------------------------
    // 3️⃣ OPERATORS
    // -------------------------------------------------------------------------
    int a = 10, b = 3;

    cout << "\nOperators:\n";
    cout << "Add: " << a + b << endl;
    cout << "Sub: " << a - b << endl;
    cout << "Mul: " << a * b << endl;
    cout << "Div: " << a / b << endl;
    cout << "Mod: " << a % b << endl;

    // -------------------------------------------------------------------------
    // 4️⃣ CONDITIONAL STATEMENTS
    // -------------------------------------------------------------------------
    if (marks >= 90) {
        cout << "Excellent\n";
    } else if (marks >= 60) {
        cout << "Good\n";
    } else {
        cout << "Fail\n";
    }

    // Switch case
    switch (grade) {
        case 'A':
            cout << "Top Grade\n";
            break;
        case 'B':
            cout << "Average\n";
            break;
        default:
            cout << "Needs Improvement\n";
    }

    // -------------------------------------------------------------------------
    // 5️⃣ LOOPS
    // -------------------------------------------------------------------------
    cout << "\nFor Loop:\n";
    for (int i = 1; i <= 5; i++) {
        cout << i << " ";
    }

    cout << "\n\nWhile Loop:\n";
    int i = 1;
    while (i <= 3) {
        cout << i << endl;
        i++;
    }

    cout << "\nDo-While Loop:\n";
    int j = 1;
    do {
        cout << j << endl;
        j++;
    } while (j <= 2);

    // -------------------------------------------------------------------------
    // 6️⃣ ARRAYS
    // -------------------------------------------------------------------------
    int arr[4] = {10, 20, 30, 40};

    cout << "\nArray Elements:\n";
    for (int i = 0; i < 4; i++) {
        cout << arr[i] << endl;
    }

    // -------------------------------------------------------------------------
    // 7️⃣ FUNCTIONS & OVERLOADING
    // -------------------------------------------------------------------------
    cout << "\nAdd (2): " << add(5, 10) << endl;
    cout << "Add (3): " << add(1, 2, 3) << endl;

    // -------------------------------------------------------------------------
    // 8️⃣ REFERENCES & POINTERS
    // -------------------------------------------------------------------------
    int p = 10, q = 20;
    cout << "\nBefore Swap: p=" << p << " q=" << q << endl;
    swapValues(p, q);   // pass by reference
    cout << "After Swap: p=" << p << " q=" << q << endl;

    int num = 100;
    int *ptr = &num;

    cout << "\nPointer Value: " << *ptr << endl;
    cout << "Pointer Address: " << ptr << endl;

    // -------------------------------------------------------------------------
    // 9️⃣ STRINGS (C++ STRING CLASS)
    // -------------------------------------------------------------------------
    string name = "Bhanu";
    cout << "\nString: " << name << endl;
    cout << "Length: " << name.length() << endl;

    // -------------------------------------------------------------------------
    // 🔟 OOP – CLASS & OBJECT
    // -------------------------------------------------------------------------
    Student s1("Bhanu", 20);
    s1.display();

    // -------------------------------------------------------------------------
    // 1️⃣1️⃣ INHERITANCE & POLYMORPHISM
    // -------------------------------------------------------------------------
    Person *person;
    CollegeStudent cs("Bhanu", 20, "GIOE");
    person = &cs;
    person->display();   // runtime polymorphism

    // -------------------------------------------------------------------------
    // 1️⃣2️⃣ ENCAPSULATION
    // -------------------------------------------------------------------------
    BankAccount acc;
    acc.setBalance(5000);
    cout << "Balance: " << acc.getBalance() << endl;

    // -------------------------------------------------------------------------
    // 1️⃣3️⃣ STL – VECTOR
    // -------------------------------------------------------------------------
    vector<int> v = {10, 20, 30};
    cout << "\nVector:\n";
    for (int val : v) {
        cout << val << endl;
    }

    // -------------------------------------------------------------------------
    // 1️⃣4️⃣ STL – MAP
    // -------------------------------------------------------------------------
    map<int, string> m;
    m[1] = "One";
    m[2] = "Two";

    cout << "\nMap:\n";
    for (auto pair : m) {
        cout << pair.first << " -> " << pair.second << endl;
    }

    // -------------------------------------------------------------------------
    // 1️⃣5️⃣ FILE HANDLING
    // -------------------------------------------------------------------------
    ofstream out("demo.txt");
    out << "Hello from C++ file handling";
    out.close();

    ifstream in("demo.txt");
    string line;
    cout << "\nFile Content:\n";
    while (getline(in, line)) {
        cout << line << endl;
    }
    in.close();

    // -------------------------------------------------------------------------
    // 1️⃣6️⃣ EXCEPTION HANDLING
    // -------------------------------------------------------------------------
    try {
        int x = 10 / 0;
    } catch (...) {
        cout << "Exception caught\n";
    }

    // -------------------------------------------------------------------------
    // 1️⃣7️⃣ MULTITHREADING (BASIC)
    // -------------------------------------------------------------------------
    thread t([]() {
        for (int i = 1; i <= 3; i++) {
            cout << "Thread running: " << i << endl;
            this_thread::sleep_for(chrono::milliseconds(500));
        }
    });
    t.join();

    // -------------------------------------------------------------------------
    // 1️⃣8️⃣ RECURSION
    // -------------------------------------------------------------------------
    cout << "\nFactorial of 5: " << factorial(5) << endl;

    cout << "\n========= C++ FULL COURSE END =========\n";
    return 0;
}

// =============================================================================
//                              FUNCTIONS
// =============================================================================
int add(int a, int b) {
    return a + b;
}

int add(int a, int b, int c) {
    return a + b + c;
}

void swapValues(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
}

int factorial(int n) {
    if (n == 1)
        return 1;
    return n * factorial(n - 1);
}

// =============================================================================
//                              CLASSES & OOP
// =============================================================================
class Person {
public:
    string name;
    int age;

    Person(string name, int age) {
        this->name = name;
        this->age = age;
    }

    // virtual function enables runtime polymorphism
    virtual void display() {
        cout << "Person: " << name << endl;
    }
};

class Student {
public:
    string name;
    int age;

    Student(string name, int age) {
        this->name = name;
        this->age = age;
    }

    void display() {
        cout << "Student: " << name << ", " << age << endl;
    }
};

class CollegeStudent : public Person {
    string college;

public:
    CollegeStudent(string name, int age, string college)
        : Person(name, age) {
        this->college = college;
    }

    void display() override {
        cout << name << " studies at " << college << endl;
    }
};

// =============================================================================
//                              ENCAPSULATION
// =============================================================================
class BankAccount {
private:
    int balance;

public:
    void setBalance(int amount) {
        balance = amount;
    }

    int getBalance() {
        return balance;
    }
}
;
