#include "Contact.h"
#include "ArrayTemplate.h"

int main()
{
    Contact* arr = nullptr;
    int NContact = 0;

    int menu = 1;

    loadArray(arr, NContact);
    cout << "TELEPHONE DIRECTORY\n";
    cout << "Welcome to the telephone directory!\n\n";
    while (menu != 0) {
        cout << "---------------MENU---------------\n";
        cout << "0. Exit and save\n";
        cout << "1. Show list of contacts\n";
        cout << "2. Add contact\n";
        cout << "3. Delete contact\n";
        cout << "4. Edit contact\n";
        cout << "5. Search contact\n";
        cout << "6. Groups\n";
        cout << "----------------------------------\n";
        cout << ">>> ";
        cin >> menu;
        cout << endl;

        switch (menu) {
                case 0:
                    saveArray(arr, NContact);
                    cout << "Exit the application!" << endl;
                    break;
                case 1:
                    for (int i = 0; i < NContact; i++)
                    {
                        arr[i].showContact();
                    }
                    break;
                case 2: {
                    Contact tmp;
                    cin.ignore();
                    tmp.createContact();
                    addItemBack(arr, NContact, tmp);
                    break;
                }
                case 3: {
                    char tmpLastName[100] = "";
                    char tmpFirstName[100] = "";
                    cin.ignore();
                    cout << "Last name: ";
                    cin.getline(tmpLastName, 100);
                    cout << "First name: ";
                    cin.getline(tmpFirstName, 100);
                    cout << endl;
                    tmpLastNameF = tmpLastName;
                    tmpFirstNameF = tmpFirstName;
                    if (mySearch(arr, NContact, nameComparison) != -1) {
                        myRemoveIf(arr, NContact, nameComparison);
                    }
                    else {
                        cout << "Could not find contact!" << endl;
                    }
                    break;
                }
                case 4: {
                    Contact tmp;
                    char tmpLastName[100] = "";
                    char tmpFirstName[100] = "";
                    cin.ignore();
                    cout << "Last name: ";
                    cin.getline(tmpLastName, 100);
                    cout << "First name: ";
                    cin.getline(tmpFirstName, 100);
                    cout << endl;
                    tmpLastNameF = tmpLastName;
                    tmpFirstNameF = tmpFirstName;
                    if (mySearch(arr, NContact, nameComparison) != -1) {
                        tmp.createContact();
                        myReplaceIf(arr, NContact, nameComparison, tmp);
                    }
                    else {
                        cout << "Could not find contact!" << endl;
                    }
                    break;
                }
                case 5: {
                    int choice;
                    cout << "Search selection (1 - by contact name, 2 - by phone): ";
                    cin >> choice;
                    if (choice == 1) {
                        char tmpLastName[100] = "";
                            char tmpFirstName[100] = "";
                            cin.ignore();
                            cout << "Last name: ";
                            cin.getline(tmpLastName, 100);
                            cout << "First name: ";
                            cin.getline(tmpFirstName, 100);
                            cout << endl;
                            tmpLastNameF = tmpLastName;
                            tmpFirstNameF = tmpFirstName;
                            if (mySearch(arr, NContact, nameComparison) != -1) {
                                cout << "Contact found!" << endl;
                                arr[mySearch(arr, NContact, nameComparison)].showContact();
                            }
                            else {
                                cout << "Could not find contact!" << endl;
                            }
                            break;
                    }
                    else if (choice == 2) {
                        Contact tmp;
                            char tmpNumber[11] = "";
                            cin.ignore();
                            cout << "Input number: ";
                            cin >> tmpNumber;
                            cout << endl;
                            tmpNumberF = tmpNumber;
                            if (mySearch(arr, NContact, numberComparison) != -1) {
                                cout << "Contact found!" << endl;
                                arr[mySearch(arr, NContact, numberComparison)].showContact();
                            }
                            else {
                                cout << "Could not find contact!" << endl;
                            }
                            break;
                    }
                    else {
                        cout << "There is no such action!\n\n";
                        break;
                    }
                }
                case 6: {
                    Contact tmp;
                    char tmpGroup[100] = "";
                    cin.ignore();
                    cout << "Input group: ";
                    cin.getline(tmpGroup, 100);
                    cout << endl;
                    tmpGroupF = tmpGroup;
                    bool searchB = false;
                    for (int i = 0; i < NContact; i++)
                    {
                        if (groupComparison(arr[i])) {
                            searchB = true;
                            arr[i].showContact();
                        }
                    }
                    if (searchB == false) {
                        cout << "Could not find group!" << endl << endl;
                    }
                    break;
                }
                default:
                    cout << "There is no such action!\n\n";
                    break;
        }
    }

    return 0;
}