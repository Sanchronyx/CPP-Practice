#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main(void){
    int num_inputs = 0;
    cin >> num_inputs;
    while (num_inputs--){
        double num_students = 0, sum = 0;
        cin >> num_students;
        vector <int> students;
        for (int i = 0; i < num_students; i++){
            int student_grade = 0;
            cin >> student_grade;
            students.push_back(student_grade);
            sum += student_grade;
        }
        double average = (double)sum / num_students, num_students_above_average = 0;
        for (int i = 0; i < num_students; i++){
            if (students[i] > average)num_students_above_average++;
        }
        double average_above_average = (num_students_above_average / num_students) * 100;
        cout << fixed << setprecision(3) << average_above_average << "%" << endl;
    }
    return 0;   
}