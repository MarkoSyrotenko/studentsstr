#pragma once


//створення студента
Student createStudent()
{
	cin.ignore();
	Student std{};
	static uint id = 100;
	std.id = id++;
	const int N = 20;
	char n[N];
	cout << "Enter name: ";
	cin.getline(n, N);
	std.name = new char[strlen(n) + 1];
	strcpy_s(std.name, strlen(n) + 1, n);
	cout << "Enter average: ";
	cin >> std.average;
	cout << "BirthdayDate (year month day):";
	cin >> std.birthdayDate.year;
	cin >> std.birthdayDate.month;
	cin >> std.birthdayDate.day;
	return std;
}

//відображення студента
void showStudent(const Student& std)
{
	cout << std.id << '\t'
		<< std.name << '\t'
		<< std.average << '\t'
		<< std.birthdayDate.day << '.' << std.birthdayDate.month << '.'
		<< std.birthdayDate.year << endl;
}

void clearNames(Student* students, uint size)
{
	for (int i = 0; i < size; i++)
	{
		delete[] students[i].name;
	}
}
void clear(Student* students, uint size)
{
	clearNames(students, size);
	delete[] students;
}

Student* addStudent(Student* students, uint* size)
{
	Student* newarr = new Student[*size + 1];
	for (uint i = 0; i < *size; i++)
	{
		newarr[i] = students[i];
		const int N = 20;
		newarr[i].name = new char[strlen(students[i].name) + 1];
		strcpy_s(newarr[i].name, strlen(students[i].name) + 1, students[i].name);
	}
	newarr[*size] = createStudent();
	clear(students, *size);
	(*size)++;

	return newarr;
}

Student* deleteStudent(Student* students, uint* size)
{
	uint id;
	cout << "Student ID to delete: ";
	cin >> id;
	Student* newarr = new Student[*size - 1];
	bool skip = false;
	bool fail = false;
	for (uint i = 0; i < *size; i++)
	{
		int n = i - skip;
		if (students[i].id == id)
		{
			skip = true;
			continue;
		}
		if (n == *size - 1)
		{
			cout << "invalid id\n";
			clear(newarr, *size - 1);
			return students;
		}
		newarr[n] = students[i];
		const int N = 20;
		newarr[n].name = new char[strlen(students[i].name) + 1];
		strcpy_s(newarr[n].name, strlen(students[i].name) + 1, students[i].name);
	}
	clear(students, *size);
	(*size)--;

	return newarr;
}