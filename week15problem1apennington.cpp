#include <iostream>
#include <string>
#include <iomanip> 
using namespace std;

class Employee

{
public:
    Employee();
    void FirstName(string fn);
    string FirstName();
    void LastName(string ln);
    string LastName();
    void Salary(float);
    float Salary();
    virtual float Bonus(); 
    virtual ~Employee(); 

protected:
    string m_fn, m_ln;
    float m_salary;
    float m_bonus;
};


Employee::Employee()
{
    m_salary = 0.00f;
    m_bonus = 0.00f;
}

void Employee::FirstName(string fn)
{
    m_fn = fn;
}

string Employee::FirstName()
{
    return m_fn;
}

void Employee::LastName(string ln)
{
    m_ln = ln;
}

string Employee::LastName()
{
    return m_ln;
}

void Employee::Salary(float s)
{
    m_salary = s;
}

float Employee::Salary()
{
    return m_salary;
}

float Employee::Bonus()
{
    if (m_salary > 100000.00)
        m_bonus = m_salary * 0.20f;
    else
        m_bonus = m_salary * 0.10f;

    return m_bonus;
}

Employee::~Employee()
{
    cout << "Goodbye from Employee Destructor" << endl;
}

class Manager : public Employee
{
public:
    Manager();
    float Bonus() override;
    float Long_Term_Bonus();
    ~Manager();
};

Manager::Manager() : Employee()
{
}

float Manager::Bonus()
{
    m_bonus = m_salary * 0.50f; 
    return m_bonus;
}

float Manager::Long_Term_Bonus()
{
    return m_salary * 0.50f;
}

Manager::~Manager()
{
    cout << "Goodbye from Manager Destructor" << endl;
}


int main()
{
    cout << fixed << setprecision(2);

    Manager mgr;

    mgr.FirstName("Jane");
    mgr.LastName("Doe");
    mgr.Salary(120000.00f);

    cout << "--- Manager Object Data & Methods Demonstration ---" << endl;

    cout << "Employee Name: " << mgr.FirstName() << " " << mgr.LastName() << endl;
    cout << "Annual Salary: $" << mgr.Salary() << endl;

    cout << "Annual Bonus (Override 50%): $" << mgr.Bonus() << endl;

    cout << "Long-Term Bonus (New Method 50%): $" << mgr.Long_Term_Bonus() << endl;

    float total_comp = mgr.Salary() + mgr.Bonus() + mgr.Long_Term_Bonus();
    cout << "Total Compensation: $" << total_comp << endl;


    return 0;
}