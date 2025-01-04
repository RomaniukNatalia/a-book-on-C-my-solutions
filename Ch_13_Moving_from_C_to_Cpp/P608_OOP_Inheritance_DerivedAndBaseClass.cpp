/*13.7 Object-oriented Programming and Inheritance
A novel concept in OOP is the inheritance mechanism. This is the mechanism o f deriv­
ing a new class from an existing one called the base class. The derived class adds to or
alters the inherited base class members. This is used to share code and interface and to
create a hierarchy o f related types.
Here is the OOP design methodology:
1) Decide on an appropriate set o f types.
2) Design in their relatedness.
3) Use inheritance to share code.
*/
/*Consider designing a data base for a college. The registrar must track different types
of students. The base class we need to develop captures a description o f “student.” Two
main categories of student are graduate and undergraduate.*/
#include <iostream>
#include <cstring>

enum support {ta, ra, fellowship, other};
enum year {fresh, soph, junior, senior, grad};

class student{//base class for grad_student
    public: //universal access
        student(const char *nm, int id, double g, year x) 
            : student_id(id), gpa(g), y(x){
            int len = strlen(nm);
            strncpy(name, nm, len);
            name[len] = '\0';
        }
        void print(){
            std::cout << "\nStudent Name: " << name 
            << ", ID: " << student_id 
            << ", GPA: " << gpa 
            << ", Year: " << y << std::endl;
        }
    private: // restricted access to member functions
        int student_id;
        double gpa;
        year y;
        char name[30];
};

/*Public inheritance also means that the derived class gra d _s tu d e n t is a subtype
of student.*/
class grad_student: public student{//derived class for student
    public:
        grad_student(const char *nm, int id, double g, year x, support t, 
                    const char *d, const char *th) 
                    : student(nm, id, g, x), s(t){
            strncpy(dept, d, sizeof(dept) - 1);
            dept[sizeof(dept) - 1] = '\0';
            strncpy(thesis, th, sizeof(thesis) - 1);
            thesis[sizeof(thesis) - 1] = '\0';
        }
        void print(){
            student::print();
            std::cout << "Support: " << s 
                        << ", Department: " << dept 
                        << ", Thesis: " << thesis << std::endl;
        }

    private:
        support s;
        char dept[10];
        char thesis[80]; 
};

int main() {
    student st1("Adams", 1, 4.55, junior);
    st1.print();

    grad_student gs2("Williams", 2, 5.00, grad, other, "CS", "AI Research");
    gs2.print();
    return 0;
}


//g++ P608_OOP_Inheritance_DerivedAndBaseClass.cpp
//./a.out
/*
Student Name: Adams, ID: 1, GPA: 4.55, Year: 2

Student Name: Williams, ID: 2, GPA: 5, Year: 4
Support: 3, Department: CS, Thesis: AI Research
*/

