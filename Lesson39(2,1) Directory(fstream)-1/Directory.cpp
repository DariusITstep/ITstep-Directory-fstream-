#pragma once

#include "Directory.h"

// DEF EMPTY
string Directory::validS(const string& str)
{
    return (str.empty()) ? "Empty" : str;
}

// DEFAULT
Directory::Directory() : Directory("Empty", "Empty", "Empty", "Empty", "Empty") {}

// PARAMETERIZED
Directory::Directory(const string& c, const string& o, const string& p, const string& a, const string& s) :

    company(validS(c)),
    owner(validS(o)),
    phone(validS(p)),
    address(validS(a)),
    specialization(validS(s)) {}


// GETTERS
const string& Directory::getCompany() const { return company; }
const string& Directory::getOwner() const { return owner; }
const string& Directory::getPhone() const { return phone; }
const string& Directory::getAddress() const { return address; }
const string& Directory::getSpecialization() const { return specialization; }

// SETTERS
void Directory::setCompany(const string& c) { company = validS(c); }
void Directory::setOwner(const string& o) { owner = validS(o); }
void Directory::setPhone(const string& p) { phone = validS(p); }
void Directory::setAddress(const string& a) { address = validS(a); }
void Directory::setSpecialization(const string& s) { specialization = validS(s); }

// SHOW
void Directory::show() const
{
    cout << "\nCompany: " << company
         << "\nOwner: " << owner
         << "\nPhone: " << phone
         << "\nAddress: " << address
         << "\nSpecialization: " << specialization
         << "\n";
}

// SAVE TO FILE
void Directory::saveToFile(const char* path) const
{
    ofstream file(path, ios::app);

    if (!file)
    {
        cout << "File open error!\n";
        return;
    }

    file << company << '\n';
    file << owner << '\n';
    file << phone << '\n';
    file << address << '\n';
    file << specialization << '\n';
}

// SHOW ALL
void Directory::showAll(const char* path)
{
    ifstream file(path);

    if (!file)
    {
        cout << "File open error!\n";
        return;
    }

    string c;
    string o;
    string p;
    string a;
    string s;

    while (getline(file, c))
    {
        getline(file, o);
        getline(file, p);
        getline(file, a);
        getline(file, s);

        Directory temp(c, o, p, a, s);
        temp.show();
    }
}

// UNIVERSAL SEARCH
void Directory::search(const char* path, const string& target, Directory::SearchField field)
{
    ifstream file(path);

    if (!file)
    {
        cout << "File open error!\n";
        return;
    }

    string c;
    string o;
    string p;
    string a;
    string s;

    bool found = false;

    while (getline(file, c))
    {
        getline(file, o);
        getline(file, p);
        getline(file, a);
        getline(file, s);

        bool match = false;

        switch (field)
        {
        case Directory::SearchField::COMPANY:

            match = (c == target);
            break;

        case Directory::SearchField::OWNER:

            match = (o == target);
            break;

        case Directory::SearchField::PHONE:

            match = (p == target);
            break;

        case Directory::SearchField::ADDRESS:

            match = (a == target);
            break;

        case Directory::SearchField::SPECIALIZATION:

            match = (s == target);
            break;
        }

        if (match)
        {
            Directory temp(c, o, p, a, s);
            cout << "\n=== FOUND ===\n";
            temp.show();
            found = true;
        }
    }

    if (!found) { cout << "Nothing found!\n"; }
}
