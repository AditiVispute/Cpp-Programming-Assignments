#include <iostream>
using namespace std; 


class Student
{
    private:
            int rollno;
            float fees;
            int age;
            float percentage;

            static int count;

    public:
            Student();
            void accept();
            void display();
            static void getcount();

};

int Student::count = 0;

Student :: Student()
{
        rollno = 0;
        age = 0;
        fees = 0.0;
        percentage = 0.0;

        count++;
}

void Student::accept()
{
        cout<<"Enter Roll Number:";
        cin>> rollno;

        cout<<"Enter Age:";
        cin>> age;

        cout<<"Enter Fees:";
        cin>> fees;

        cout<<"Enter Percentage:";
        cin>> percentage;

}

void Student::display()
{
        cout<<"Roll Number:"<< rollno << endl;
        cout<<"Age:"<< age << endl;
        cout<<"Fees:"<< fees << endl;
        cout<<"Percentage:"<< percentage << endl;
}

void Student::getcount()
{
        cout<<"Total Students object created:"<< count << endl;
}

int main()
{
        Student s1, s2, s3;

          cout<< "\nEnter details for student 1\n";
          s1.accept();

          cout<< "\nEnter details for student 2\n";
          s2.accept();

          cout<< "\nEnter details for student 3\n";
          s3.accept();

          cout << "\n--- Student 1 Details ---\n"; 
          s1.display();
          
          cout << "\n--- Student 2 Details ---\n"; 
          s2.display();

          cout << "\n--- Student 3 Details ---\n"; 
          s3.display();

          cout << endl;

          Student::getcount();

          return 0; 
        
        }

