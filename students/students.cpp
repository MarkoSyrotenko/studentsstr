#include <iostream>
using namespace std;
#include "structs.h"
#include "academy.h"

int main()
{
	bool inmenu = true;
	uint size;
	cout << "Enter size: ";
	cin >> size;

	Student* students = new Student[size];

	for (uint i = 0; i < size; i++)
	{
		students[i] = createStudent();
	}

	while (inmenu)
	{
		system("cls");
		cout << "STUDENT LIST\n\n";
		showAllStudents(students, size);
		cout << "----------------------------\n";
		students = menu(students, &size, &inmenu);
	}
	
	clear(students, size);
	return 0;
}