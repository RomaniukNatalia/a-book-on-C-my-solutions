/*Write a class person that would contain basic inform ation such as name, birth-
date, and address. Derive c la s s student from person.
*/
/*Consider designing a data base for a college. The registrar must track different types
of students. The base class we need to develop captures a description o f “student.” Two
main categories of student are graduate and undergraduate.*/
#include <iostream>
#include <cstring>

enum support {ta, ra, fellowship, other};
enum year {fresh, soph, junior, senior, grad};

struct birth_date{
    int year = 1111;
    int month = 1;
    int day = 1;
};

class person{//base class for student
    public: //universal access
        person(){
            strncpy(name, "DEFAULT_NAME", 13);
            name[12] = '\0';
            strncpy(address, "DEFAULT_ADDRESS", 16);
            address[15] = '\0';
        }
        person(const char *nm) : person(){ 
            int len = strlen(nm);
            strncpy(name, nm, len);
            name[len] = '\0';
        }
        person(const char *nm, birth_date b, const char *a) 
            : bd(b){
            int len = strlen(nm);
            strncpy(name, nm, len);
            name[len] = '\0';
            int lena = strlen(a);
            strncpy(address, a, lena);
            address[lena] = '\0';
        }
        void print(){
            std::cout << "\nStudent Name: " << name 
            << ", \n\tBirth date: " << bd.year << "/" << bd.month << "/" << bd.day 
            << ", \n\tAdress: " << address << std::endl;
        }
    private: // restricted access to member functions
        char address[50];
        birth_date bd;
    protected:
        char name[30];
};

class student: public person{//base class for grad_student
    public: //universal access
        student(const char *nm, birth_date b, const char *a, 
                    int id, double g, year x) 
                    : person(nm, b, a), student_id(id), gpa(g), y(x) {};
        student(const char *nm, int id, double g, year x)
            : person(nm), student_id(id), gpa(g), y(x) {};
        void print(){
            person::print(); // Use base class print for common fields
            std::cout << "\n\tStudent ID: " << student_id 
            << ", GPA: " << gpa 
            << ", Year: " << y << std::endl;
        }
    private: // restricted access to member functions
        int student_id;
        double gpa;
        year y;
};

/*Public inheritance also means that the derived class gra d _s tu d e n t is a subtype
of student.*/
class grad_student: public student{//derived class for student
    public:
        grad_student(const char *nm, birth_date b, const char *a, int id, double g, 
                        year x, support t, const char *d, const char *th)
                     : student(nm, b, a, id, g, x), s(t){
            strncpy(dept, d, sizeof(dept) - 1);
            dept[sizeof(dept) - 1] = '\0';
            strncpy(thesis, th, sizeof(thesis) - 1);
            thesis[sizeof(thesis) - 1] = '\0';
        }
        grad_student(const char *nm, int id, double g, year x, support t,
                     const char *d, const char *th)
            : student(nm, id, g, x), s(t)
        {
            strncpy(dept, d, sizeof(dept) - 1);
            dept[sizeof(dept) - 1] = '\0';
            strncpy(thesis, th, sizeof(thesis) - 1);
            thesis[sizeof(thesis) - 1] = '\0';
        }
        void print(){
            student::print();// Use base class print for common fields
            std::cout << "\n\tSupport: " << s 
                        << ", Department: " << dept 
                        << ", Thesis: " << thesis << std::endl;
        }

    private:
        support s;
        char dept[10];
        char thesis[80]; 
};

int main() {
    person p1("Adams Piter");
    p1.print();

    person p2("Shevchenko Serhij", {2005, 3, 15}, "01033 Kyiv, 60 Volodymyrska str.");
    p2.print();

    student st1("Adams Piter", 1, 4.55, junior);
    st1.print();
    student st2("Adams Piter", {2001, 1, 1}, "123 College St", 1, 4.55, junior); 
    st2.print();

    grad_student gs2("Veselovskiy Vadym", 2, 5.00, grad, other, "CS", "AI Research");
    gs2.print();
    grad_student gs3("Veselovskiy Vadym", {1997, 8, 12}, "456 University Ave", 2, 5.00, grad, other, "CS", "AI Research"); 
    gs3.print();
    return 0;
}


//g++ P608_OOP_Inheritance_DerivedAndBaseClass.cpp
//./a.out
/*
Student Name: Adams Piter, 
        Birth date: 1111/1/1, 
        Adress: DEFAULT_ADDRESS

Student Name: Shevchenko Serhij, 
        Birth date: 2005/3/15, 
        Adress: 01033 Kyiv, 60 Volodymyrska str.

Student Name: Adams Piter, 
        Birth date: 1111/1/1, 
        Adress: DEFAULT_ADDRESS

        Student ID: 1, GPA: 4.55, Year: 2

Student Name: Adams Piter, 
        Birth date: 2001/1/1, 
        Adress: 123 College St

        Student ID: 1, GPA: 4.55, Year: 2

Student Name: Veselovskiy Vadym, 
        Birth date: 1111/1/1, 
        Adress: DEFAULT_ADDRESS

        Student ID: 2, GPA: 5, Year: 4

        Support: 3, Department: CS, Thesis: AI Research

Student Name: Veselovskiy Vadym, 
        Birth date: 1997/8/12, 
        Adress: 456 University Ave

        Student ID: 2, GPA: 5, Year: 4

        Support: 3, Department: CS, Thesis: AI Research
*/

