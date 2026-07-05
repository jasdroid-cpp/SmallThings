#include <iostream>
#include <fstream>
using namespace std;

class temp {
    string rollNum, name,fName,address,search;
    fstream file;
    public:
    void addStu();
    void viewStu();
    void searchStu();
}obj;
int main() {

    char choice;
    cout << "-------------------------------";
    cout << "\n1-Add Student Record";
    cout << "\n2-View All Student Record";
    cout << "\n3-Search Student Record";
    cout << "\n4-Exit";
    cout << "\n-------------------------------";
    cout << "\nEnter Choice :: ";
    cin >> choice;
    cin.ignore();

    switch (choice) {
        case '1':
            obj.addStu();

        break;
        case '2':
            obj.viewStu();
        break;

        case '3':
            obj.searchStu();
        break;

        case '4':
            return 0;

        default:
            cout << "\nInvalid Choice";
    }

}

void temp::addStu() {
    cout << "Enter Student roll number :: ";
    getline(cin,rollNum);
    cout << "Enter Student Father name :: ";
    getline(cin,fName);
    cout << "Enter Student Name :: ";
    getline(cin,name);
    cout << "Enter Student Address :: ";
    getline(cin,address);

    file.open("StudentData.txt",ios::out|ios::app);
    file << rollNum << "#";
    file << fName << "#";
    file << name << "#";
    file << address << "#"<<endl;
    file.close();

}

void temp::viewStu() {

    file.open("StudentData.txt",ios::in);
    getline(file,rollNum,'#');
    getline(file,fName,'#');
    getline(file,name,'#');
    getline(file,address,'\n');
    while(!file.eof()) {
        cout << "\nStudent roll number :: " << rollNum;
        cout << "\nStudent Father Name :: " << fName;
        cout << "\nStudent Name :: " << name;
        cout << "\nStudent Address :: " << address<<endl;

        getline(file,rollNum,'#');
        getline(file,fName,'#');
        getline(file,name,'#');
        getline(file,address,'\n');
    }
    file.close();
}

void temp::searchStu() {

    cout << "Enter Student roll number :: ";
    getline(cin,rollNum);

    file.open("StudentData.txt",ios::in);
    getline(file,rollNum,'#');
    getline(file,fName,'#');
    getline(file,name,'#');
    getline(file,address,'\n');
    while(!file.eof()) {
        if (rollNum == search) {
            cout << "\nStudent roll number :: " << rollNum;
            cout << "\nStudent Father Name :: " << fName;
            cout << "\nStudent Name :: " << name;
            cout << "\nStudent Address :: " << address<<endl;
        }
        getline(file,rollNum,'#');
        getline(file,fName,'#');
        getline(file,name,'#');
        getline(file,address,'\n');
    }
    file.close();
}