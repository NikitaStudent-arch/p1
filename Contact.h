#pragma once
#include <iostream>
#include <cstring>
#include <cstdio>
using namespace std;

struct Contact
{
	char lastName[100] = "";
	char firstName[100] = "";
	char homeNumber[12] = "";
	char workNumber[12] = "";
	char homeMail[100] = "";
	char eMail[100] = "";
	int birthDay = 0;
	int birthMonth = 0;
	int birthYear = 0;
    char group[100] = "";

    void createContact() {
        cout << "Input last name: ";
        cin.getline(lastName, 100);

        cout << "Input first name: ";
        cin.getline(firstName, 100);

        cout << "Input home phone number: ";
        cin >> homeNumber;

        cout << "Input work phone number: ";
        cin >> workNumber;

        cin.ignore(1000, '\n');

        cout << "Input home address: ";
        cin.getline(homeMail, 100);

        cout << "Input email address: ";
        cin.getline(eMail, 100);

        cout << "Input date of birth: ";
        cin >> birthDay >> birthMonth >> birthYear;

        cin.ignore(1000, '\n');

        cout << "Input group: ";
        cin.getline(group, 100);

        cout << endl;
    }

    void showContact() {
        cout << "----------------------------------" << endl;
        cout << lastName << " " << firstName << endl;
        cout << "Home phone: " << homeNumber << endl;
        cout << "Work phone: " << workNumber << endl;
        cout << "Address: " << homeMail << endl;
        cout << "Email: " << eMail << endl;
        cout << "Birth date: " << birthDay << "." << birthMonth << "." << birthYear << endl;
        cout << "Group: " << group << endl;
        cout << "----------------------------------" << endl;
        cout << endl;
    }

    void saveToTextFile(FILE* fp)
    {
        fprintf(fp, "%s\n", lastName);
        fprintf(fp, "%s\n", firstName);
        fprintf(fp, "%s\n", homeNumber);
        fprintf(fp, "%s\n", workNumber);
        fprintf(fp, "%s\n", homeMail);
        fprintf(fp, "%s\n", eMail);
        fprintf(fp, "%d %d %d\n", birthDay, birthMonth, birthYear);
        fprintf(fp, "%s\n", group);
    }

    void loadFromTextFile(FILE* fp)
    {
        fgets(lastName, 100, fp);
        lastName[strlen(lastName) - 1] = '\0';

        fgets(firstName, 100, fp);
        firstName[strlen(firstName) - 1] = '\0';

        fgets(homeNumber, 12, fp);
        homeNumber[strlen(homeNumber) - 1] = '\0';

        fgets(workNumber, 12, fp);
        workNumber[strlen(workNumber) - 1] = '\0';

        fgets(homeMail, 100, fp);
        homeMail[strlen(homeMail) - 1] = '\0';

        fgets(eMail, 100, fp);
        eMail[strlen(eMail) - 1] = '\0';

        fscanf_s(fp, "%d %d %d\n", &birthDay, &birthMonth, &birthYear);

        fgets(group, 100, fp);
        group[strlen(group) - 1] = '\0';
    }
};

void saveArray(Contact*& arr, int size)
{
    FILE* fp = nullptr;
    fopen_s(&fp, "contact.txt", "w");
    if (fp != nullptr) {
        fprintf(fp, "%d\n", size);
        for (int i = 0; i < size; i++) {
            arr[i].saveToTextFile(fp);
        }
        fclose(fp);
        cout << "Saved!" << endl;
    }
}

void loadArray(Contact*& arr, int& size)
{
    FILE* fp = nullptr;
    fopen_s(&fp, "contact.txt", "r");
    if (fp != nullptr) {
        fscanf_s(fp, "%d\n", &size);
        arr = new Contact[size];
        for (int i = 0; i < size; i++) {
            arr[i].loadFromTextFile(fp);
        }
        fclose(fp);
        cout << "Loaded!" << endl << endl;;
    }
}

const char* tmpLastNameF;
const char* tmpFirstNameF;
bool nameComparison(Contact a)
{
    return strcmp(a.lastName, tmpLastNameF) == 0 && strcmp(a.firstName, tmpFirstNameF) == 0;
}
const char* tmpNumberF;
bool numberComparison(Contact a)
{
    return strcmp(a.homeNumber, tmpNumberF) == 0 || strcmp(a.workNumber, tmpNumberF) == 0;
}
const char* tmpGroupF;
bool groupComparison(Contact a)
{
    return strcmp(a.group, tmpGroupF) == 0;
}