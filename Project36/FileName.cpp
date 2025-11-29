#include<iostream>
#include<list>
using namespace std;

class student {
	string name;
	int age;
public:
	student() {}
	student(string n, int a) {
		name = n;
		age = a;
	}
	void Init() {
		cout << "Enter name student: ";
		cin >> name;
		cout << "Enter age student: ";
		cin >> age;
	}
	void print() {
		cout << "Student name: " << name << endl;
		cout << "Age student: " << age << endl;
	}
	string getName() {
		return name;
	}
	int getAge() {
		return age;
	}
};

ostream& operator << (ostream& os, student& s) {
	return os << "Name: " << s.getName() << "\nAge: " << s.getAge();
}

void printAllStudents(list<student>& arr) {
	if (arr.empty()) {
		cout << "List is empty! \n";
		return;
	}
	cout << "\nList of students \n";
	int i = 1;
	for (auto& s : arr) {
		cout << "Student " << i++ << ":\n" << s << "\n\n";
	}
}

void searchByName(list<student>& arr) {
	string name;
	cout << "Enter name to search: ";
	cin >> name;

	bool found = false;
	for (auto& s : arr) {
		if (s.getName() == name) {
			cout << "\nStudent found:\n" << s << "\n";
			found = true;
		}
	}

	if (!found) {
		cout << "Student with name '" << name << "' not found\n";
	}
}

void addStudent(list<student>& arr) {
	student s;
	s.Init();
	arr.push_back(s);
	cout << "Student added\n";
}

void deleteStudent(list<student>& arr) {
	string name;
	cout << "Enter name to delete: ";
	cin >> name;

	bool deleted = false;
	for (auto it = arr.begin(); it != arr.end(); ) {
		if (it->getName() == name) {
			it = arr.erase(it);
			deleted = true;
			cout << "Student '" << name << "' deleted\n";
		}
		else {
			++it;
		}
	}

	if (!deleted) {
		cout << "Student with name '" << name << "' not found\n";
	}
}

int main() {
	list<student> arr;

	arr.push_back(student("Ivan", 20));
	arr.push_back(student("Maria", 19));
	arr.push_back(student("Petro", 21));
	arr.push_back(student("Anna", 18));
	arr.push_back(student("Oleh", 22));

	int choice;

	do {
		cout << "1. Show all students\n";
		cout << "2. Search student by name\n";
		cout << "3. Add new student\n";
		cout << "4. Delete student by name\n";
		cout << "5. Exit\n";
		cout << "Your choice: ";
		cin >> choice;

		switch (choice) {
		case 1:
			printAllStudents(arr);
			break;
		case 2:
			searchByName(arr);
			break;
		case 3:
			addStudent(arr);
			break;
		case 4:
			deleteStudent(arr);
			break;
		case 5:
			cout << "Goodbye!\n";
			break;
		default:
			cout << "Invalid choice! Try again.\n";
		}

	} while (choice != 5);
}