#include <iostream>
using namespace std;
#include "structs.h"
#include "academy.h"

int main()
{
	uint size, choice;
	cout << "Enter size: ";
	cin >> size;

	Student* students = new Student[size];

	for (uint i = 0; i < size; i++)
	{
		students[i] = createStudent();
	}
	
	do {
		for (uint i = 0; i < size; i++)
		{
			showStudent(students[i]);
		}
		cout << "0 - exit\t1 - add a student\t2 - delete a student\n";
		cin >> choice;
		switch (choice)
		{
		case 1:
			students = addStudent(students, &size);
			break;
		case 2:
			students = deleteStudent(students, &size);
			break;
		}
	} while (choice != 0);
	
	clear(students, size);
	return 0;
}