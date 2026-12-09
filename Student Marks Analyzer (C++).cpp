#include <iostream>
#include <string>
using namespace std;
int main() {
	
	int marks[5];
	int total = 0;
	int highest_marks = 0;
	int lowest_marks = 100;
	int no_of_student_passed = 0;
	int no_of_student_failed = 0;

	
	
	for(int i = 0; i < 5; i++) {
		cout<<"Enter the marks of each student: ";
		cin>>marks[i];
	}
	
	for(int j = 0; j < 5; j++) {
		cout<<"Student "<<j<<": "<<marks[j]<<endl;
		total += marks[j];
		
		if(marks[j] > highest_marks) {
			highest_marks = marks[j];
		};
		
		if(marks[j] <= lowest_marks) {
			lowest_marks = marks[j];
		};
		
		if(marks[j] > 50){
			no_of_student_passed++;
		}
		
		if(marks[j] < 50){
			no_of_student_failed++;
		}
	}
	
	
	double average = (double)total / 5;

	
	cout<<"-------Result-------"<<endl<<endl;
	
	cout<<"Total Marks: "<<total<<endl;
	cout<<"Average Marks: "<<average<<endl;
	cout<<"Highest Marks: "<<highest_marks<<endl;
	cout<<"Lowest Marks: "<<lowest_marks<<endl;
	cout<<"Student Passed: "<<no_of_student_passed<<endl;
	cout<<"Student Failed: "<<no_of_student_failed<<endl;

	return 0;
}

