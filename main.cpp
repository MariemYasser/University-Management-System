#include "system.cpp"

int main() {
    int choice = 0;

    do {
        cout << "\n===== University Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Add Teacher\n";
        cout << "3. Display Information\n";
        cout << "4. Search by ID\n";
        cout << "5. Update Student Grade\n";
        cout << "6. Delete Student\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                add_student();
                break;
            case 2:
                add_teacher();
                break;
            case 3:
                display_information();
                break;
            case 4:
                search_by_id();
                break;
            case 5:
                update_student_grade();
                break;
            case 6:
                delete_student();
                break;
            case 7:
                cout << "Exiting program. Thank you!\n";
                break;
            default:
                cout << "Invalid selection. Please choose from 1 to 7.\n";
        }

    } while (choice != 7);

    return 0;
}