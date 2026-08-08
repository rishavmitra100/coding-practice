#include <iostream>
using namespace std;

// represent a blueprint and not data
class AbstractEmployee{
    // whichever class signs this contract needs to provide an implentation for the below function
    virtual void AskForPromotion() = 0;
};
class Employee:AbstractEmployee
{
    private:
    string Company;
    int Age;
    // everything in class in cpp is private by default
    protected:
    // makes it available for use by its derived classes.
    string Name;

public:
    // attributes
    void setName(string name)
    { // setter
        Name = name;
    }
    string getName()
    { // getter
        return Name;
    }
    void setCompany(string company)
    {
        Company = company;
    }
    string getCompany()
    {
        return Company;
    }
    void setAge(int age)
    {
        if(age >= 18)
        Age = age;
    }
    int getAge()
    {
        return Age;
    }

    void IntroduceYourself()
    {
        cout << "Name - " << Name << endl;
        cout << "Company - " << Company << endl;
        cout << "Age - " << Age << endl;
    }
    Employee(string name, string company, int age)
    {
        Name = name;
        Company = company;
        Age = age;
    }
    void AskForPromotion(){
        if(Age > 30){
            cout << Name << " got promoted" << endl;

        }
        else{
            cout << Name << " sorry no promotion for you" << endl;
        }
    }
    virtual void Work(){ // when this function is invoked it checks if there is implementation of this function in a derived class, if so then execute most derived version 
        // else execute the parent class version
        cout << Name << " is checking email, task backlog, performing tasks..." << endl;
    }
};

/* this inheritance is private by default. To access
the Employee public methods in main() from Developer, we will make this inheritance
public*/
class Developer:public Employee{
    public:
    string FavProgrammingLanguage;
    Developer(string name, string company, int age, string favProgrammingLanguage)
        :Employee(name, company, age)
    {
        FavProgrammingLanguage = favProgrammingLanguage;
    }
    void FixBug(){
        // To access the private Name attribute of the Employee class, we make it protected.
        cout << Name << " fixed bug using " << FavProgrammingLanguage << endl;
    }
    void Work(){
        cout << Name << " is writing " << FavProgrammingLanguage <<" code" << endl;
    }

};
class Teacher:public Employee{
    public:
    string Subject;
    void PrepareLesson(){
        cout << Name << " is preparing " << Subject << " lesson" << endl;
    }
    Teacher(string name, string company, int age, string subject)
        :Employee(name, company, age)
    {
        Subject = subject;
    }
    void Work(){
        cout << Name << " is teaching " << Subject << endl;
    }
    
};
int main()
{
    Employee employee1 = Employee("yoyo", "youtube", 25); // by creating our own constructor we have lost the default constructor
    // employee1.Name = "YoYo";
    // employee1.Company = "youtube";
    // employee1.Age = 25;
    // employee1.IntroduceYourself();

    Employee employee2 = Employee("John", "Amazon", 35);
    // employee2.Name = "John";
    // employee2.Company = "Amazon";
    // employee2.Age = 35;
    // employee2.IntroduceYourself();

    // better way to construct objects.
    // A constructor is a special type of method that is invoked whenever a class object is created.
    // 1. It does not have a return type
    // 2. It has the same name as the class
    // 3. It is public (can be made private though)

    // Employee employee3 = Employee("Abby", "youtube", 23);
    // employee1.setAge(15);
    // cout << employee1.getAge();
    // employee1.AskForPromotion();
    // employee2.AskForPromotion();

    Developer d = Developer("Akila", "youtube", 25, "C++");
    d.FixBug();
    d.AskForPromotion();

    Teacher t = Teacher("Jack", "Cool School", 35, "History");
    /*The most common use of polymorphism is when a parent class reference is used to refer to a child class object */
    Employee *e1 = &d; //creating a base class pointer to a derived class object
    Employee *e2 = &t;
    e1->Work();
    e2->Work();

    t.PrepareLesson();
    t.AskForPromotion();
    d.Work();
    t.Work();


}
// Encapsulation - the process of wrapping data and methods into a single unit, like a class, while restricting direct access to the internal state.
// Abstraction - hiding complex things behind a procedure which makes those things look simple.
// Inheritance - a child or derived class inherits from a parent or super class
// Polymorphism - ability of an object or a method to have many forms