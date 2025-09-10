#include <iostream>
#include <string>
using namespace std;

class Lecture {
private:
    string lecturerName, subjectName, courseName;
    int numberOfLectures;

public:
    void addLectureDetails() {
        cout << "Enter Lecturer Name      : ";
        getline(cin, lecturerName); //Getline read the space

        cout << "Enter Subject Name       : ";
        getline(cin, subjectName);

        cout << "Enter Course Name        : ";
        getline(cin, courseName);

        cout << "Enter Number of Lectures : ";
        cin >> numberOfLectures;
        cin.ignore();  //skip one character by deafualt
    }

    void displayLectureDetails() {
        cout << "Lecturer Name      : " << lecturerName << endl;
        cout << "Subject Name       : " << subjectName << endl;
        cout << "Course Name        : " << courseName << endl;
        cout << "Number of Lectures : " << numberOfLectures << endl;
    }
};

int main() {
    int totalLecturers;

    cout << "How many lecturers:: ";
    cin >> totalLecturers;
    cin.ignore();

    Lecture lectures[100]; //array

    for (int i = 0; i < totalLecturers; i++) {
        cout << "\nEnter details for Lecturer #" << (i + 1) << ":\n";
        lectures[i].addLectureDetails();
    }

    cout << "\n=== All Lecture Details ===\n";
    for (int i = 0; i < totalLecturers; i++) {
        cout << "\nLecturer #" << (i + 1) << ":\n";
        lectures[i].displayLectureDetails();
    }

    return 0;
}
