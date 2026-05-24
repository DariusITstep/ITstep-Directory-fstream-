#include "Directory.h"

void addRecord(const char* path);
void searchMenu(const char* path, Directory::SearchField field);

int main()
{
    const char* PATH = "database.txt";

    int choice;

    do
    {
        cout << "\n========== DIRECTORY ==========\n";

        cout << "1 - Add record\n";
        cout << "2 - Show all records\n";
        cout << "3 - Search by company\n";
        cout << "4 - Search by owner\n";
        cout << "5 - Search by phone\n";
        cout << "6 - Search by address\n";
        cout << "7 - Search by specialization\n";
        cout << "0 - Exit\n";

        cout << "\nEnter choice: ";

        cin >> choice;

        cin.ignore();

        switch (choice)
        {
        case 1:
        {
            addRecord(PATH);
            break;
        }

        case 2:
        {
            Directory::showAll(PATH);
            break;
        }

        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        {
            Directory::SearchField field = static_cast<Directory::SearchField>(choice - 3);

            searchMenu(PATH, field);

            break;
        }

        case 0:
        {
            cout << "\nExit...\n";
            break;
        }

        default:
        {
            cout << "\nInvalid choice!\n";
        }
        }

    } while (choice != 0);

    return 0;
}

void addRecord(const char* path)
{
    string c;
    string o;
    string p;
    string a;
    string s;

    cout << "\nEnter company: ";
    getline(cin, c);

    cout << "Enter owner: ";
    getline(cin, o);

    cout << "Enter phone: ";
    getline(cin, p);

    cout << "Enter address: ";
    getline(cin, a);

    cout << "Enter specialization: ";
    getline(cin, s);

    Directory temp(c, o, p, a, s);

    temp.saveToFile(path);

    cout << "\nRecord saved!\n";
}

void searchMenu(const char* path,
    Directory::SearchField field)
{
    string target;

    cout << "\nEnter search value: ";

    getline(cin, target);

    Directory::search(path, target, field);
}