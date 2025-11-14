#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Passport {
protected:
    string fullName;
    string birthDate;
    string passportID;  

public:
    Passport(const string& fullName,
        const string& birthDate,
        const string& passportID)
        : fullName(fullName), birthDate(birthDate), passportID(passportID) {
    }

    void show() const {
        cout << "Full name: " << fullName << "\n";
        cout << "Birth date: " << birthDate << "\n";
        cout << "Internal passport ID: " << passportID << "\n";
    }
};

class ForeignPassport : public Passport {
private:
    string foreignID;         
    vector<string> visas;         

public:
    ForeignPassport(const string& fullName,
        const string& birthDate,
        const string& passportID,
        const string& foreignID)
        : Passport(fullName, birthDate, passportID),
        foreignID(foreignID) {
    }

    void addVisa(const string& visa) {
        visas.push_back(visa);
    }

    void show_foreign() const {
        show();
        cout << "Foreign passport ID: " << foreignID << "\n";

        cout << "Visas:\n";
        if (visas.empty()) {
            cout << "  No visas.\n";
        }
        else {
            for (const auto& v : visas)
                cout << "  - " << v << "\n";
        }
    }
};

int main() {
    ForeignPassport pass("Daribogov Bogdan", "12.05.2005",
        "KA14323456", "MP98723654");

    pass.addVisa("Schengen visa");
    pass.addVisa("USA visa");

    pass.show_foreign();
    return 0;
}
