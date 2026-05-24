#pragma once

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class Directory
{
public:

    enum class SearchField
    {
        COMPANY,
        OWNER,
        PHONE,
        ADDRESS,
        SPECIALIZATION
    };

private:

    string company;
    string owner;
    string phone;
    string address;
    string specialization;

    static string validS(const string& str)
    {
        return (str.empty()) ? "Empty" : str;
    }

public:

    // DEFAULT
    Directory();

    // PARAMETERIZED
    Directory(const string& c, const string& o, const string& p, const string& a, const string& s);

    // GETTERS
    const string& getCompany() const;
    const string& getOwner() const;
    const string& getPhone() const;
    const string& getAddress() const;
    const string& getSpecialization() const;

    // SETTERS
    void setCompany(const string& c);
    void setOwner(const string& o);
    void setPhone(const string& p);
    void setAddress(const string& a);
    void setSpecialization(const string& s);

    // SHOW
    void show() const;

    // SAVE TO FILE
    void saveToFile(const char* path) const;

    // SHOW ALL
    static void showAll(const char* path);

    // UNIVERSAL SEARCH
    static void search(const char* path, const string& target, SearchField field);
};