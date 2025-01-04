/*Write a class triangle that inherits from shape. It needs to have its own area()
member function.
*/
/*C++ code following this design uses shape as an abstract base class. This is a class
containing one or more pure virtual functions. A pure virtual function does not have a
definition. The definition is placed in a derived class.
Client code for computing an arbitrary area is polymorphic. The appropriate a r e a ()
function is selected at run-time (using new and delete operators).*/
#include <iostream>
//#include <string.h>

class shape{
    public:
        virtual double area() = 0; //pure virtual function
};

class rectangle: public shape{
    public:
        rectangle(double h, double w): height(h), width(w){}
        double area(){return (height * width);} //overridden
    private:
        double height, width;
};

class circle: public shape{
    public:
        circle(double r): radius(r){}
        double area(){return (3.14159 * radius * radius);} //overridden
    private:
        double radius;
};

class square: public rectangle{
    public:
        square(double h): rectangle(h, h){}
        double area(){return rectangle::area();}
};

class triangle : public shape{
    public:
        triangle(double b, double h) : base(b), height(h) {}
        double area() { return (0.5 * base * height); } // overridden
    private:
        double base, height;
};

int main() {
    shape *ptr_shape = new rectangle(10.0, 5.0);
    std::cout << "Rectangle area = " << ptr_shape->area() << std::endl;
    delete ptr_shape; // Don't forget to delete dynamically allocated memory

    ptr_shape = new circle(7.0);
    std::cout << "Circle area = " << ptr_shape->area() << std::endl;
    delete ptr_shape;

    ptr_shape = new square(7.0);
    std::cout << "Square area = " << ptr_shape->area() << std::endl;
    delete ptr_shape;

    ptr_shape = new triangle(10.0, 5.0);
    std::cout << "Triangle area = " << ptr_shape->area() << std::endl;
    delete ptr_shape;
    return 0;
}


//g++ P622_Exercise14_P610_OOP_Polymorphism.cpp
//./a.out
/*
Rectangle area = 50
Circle area = 153.938
Square area = 49
Triangle area = 25
*/

/*In C++, the new and delete operators are used for dynamic memory allocation and
 deallocation. Here’s why they’re essential:
    1)Dynamic Allocation: By using new, you can allocate memory at runtime instead of 
compile time. This is useful when the amount of memory required isn't known in advance.
shape* ptr_shape = new rectangle(10.0, 5.0);
    2)Flexibility: Dynamic allocation gives you the flexibility to allocate memory 
on the heap (free store) as needed, unlike stack memory which is limited and 
only lasts for the scope in which it is declared.
    3)Memory Management: Using delete ensures that you free up the allocated memory 
when it’s no longer needed, preventing memory leaks.
delete ptr_shape;
    4)Polymorphism: It allows the use of polymorphism! For instance, you can create 
a shape pointer and point it to different derived class objects (like rectangle 
or circle), which is not possible with static allocation!!!!!!!

Without using new and delete, you would be limited to stack allocation, which isn't 
suitable for objects that need to persist beyond the scope of their creation or 
for larger amounts of data.*/