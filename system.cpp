#include <iostream>
#include <string>

using namespace std;

const int Max_students = 500;
const int Max_teachers = 200;

string student_names[Max_students];
int student_ids[Max_students];
double student_grades[Max_students];
int student_count = 0;

int teacher_ids[Max_teachers];
string teacher_names[Max_teachers];
string teacher_subjects[Max_teachers];
int teacher_count = 0;

void add_student() {
    if (student_count >= Max_students) {
        cout << "Student limit reached (Max: 500).\n";
        return;
    }

    cout << "\n--- Add Student ---\n";

    cout << "Enter Student ID: ";
    cin >> student_ids[student_count];

    cout << "Enter Student Name: ";
    cin.ignore();
    getline(cin, student_names[student_count]);

    cout << "Enter Student Grade: ";
    cin >> student_grades[student_count];

    student_count++;

    cout << "Student added successfully!\n";
}

void add_teacher() {
    if (teacher_count >= Max_teachers) {
        cout << "Teacher limit reached (Max: 200).\n";
        return;
    }

    cout << "\n--- Add Teacher ---\n";

    cout << "Enter Teacher ID: ";
    cin >> teacher_ids[teacher_count];

    cout << "Enter Teacher Name: ";
    cin.ignore();
    getline(cin, teacher_names[teacher_count]);

    cout << "Enter Teacher Subject: ";
    getline(cin, teacher_subjects[teacher_count]);

    teacher_count++;

    cout << "Teacher added successfully!\n";
}

void display_information() {

    cout << "\n================ Students (" 
         << student_count << "/500) ================\n";

    if (student_count > 0) {

        for (int i = 0; i < student_count; i++) {
            cout << "ID: " << student_ids[i]
                 << " | Name: " << student_names[i]
                 << " | Grade: " << student_grades[i] << "\n";
        }

    } else {
        cout << "No students available.\n";
    }


    cout << "\n================ Teachers (" 
         << teacher_count << "/200) ================\n";

    if (teacher_count > 0) {

        for (int i = 0; i < teacher_count; i++) {
            cout << "ID: " << teacher_ids[i]
                 << " | Name: " << teacher_names[i]
                 << " | Subject: " << teacher_subjects[i] << "\n";
        }

    } else {
        cout << "No teachers available.\n";
    }
}
void search_by_id() {
    int target_id;
    bool found = false;
    cout << "\nEnter ID to search: ";
    cin >> target_id;

    for (int i = 0; i < student_count; i++) {
        if (student_ids[i] == target_id) {
            cout << "Found Student ->ID: " << student_ids[i] 
                 << ", Name: " << student_names[i] 
                 << ", Grade: " << student_grades[i] << "\n";
            found = true;
            break;
        }
    }


if (!found) {
        for (int i = 0; i < teacher_count; i++) {
            if (teacher_ids[i] == target_id) {
                cout << "Found Teacher -> ID: " << teacher_ids[i] 
                     << ", Name: " << teacher_names[i] 
                     << ", Subject: " << teacher_subjects[i] << "\n";
                found = true;
                break;
            }
        }
    }
    if (!found) {
        cout << " Not found.\n";
    }
}


void update_student_grade() {
    int target_id;
    bool found = false;
    cout << "\nEnter Student ID to update: ";
    cin >> target_id;

    for (int i = 0; i < student_count; i++) {
        if (student_ids[i] == target_id) {
            cout << "Enter new grade: ";
            cin >> student_grades[i];
            cout << "Grade updated successfully!\n";
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Student not found.\n";
    }
}
void delete_student() {
    int target_id;
    int found_index = -1;
    cout << "\nEnter Student ID to delete: ";
    cin >> target_id;

    for (int i = 0; i < student_count; i++) {
        if (student_ids[i] == target_id) {
            found_index = i;
            break;
        }
    }
    if (found_index != -1) {
        for (int i = found_index; i < student_count - 1; i++) {
            student_ids[i] = student_ids[i + 1];
            student_names[i] = student_names[i + 1];
            student_grades[i] = student_grades[i + 1];
        }
        student_count--;
        cout << "Student deleted successfully!\n";
    } else {
        cout << "Student not found.\n";
    }
}