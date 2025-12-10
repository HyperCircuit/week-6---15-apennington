#include <iostream>
#include <string>
#include <iomanip>
#include <limits>

using namespace std;

class Membership {
private:
    string firstName = "Not Entered";
    string lastName = "Not Entered";
    int age = 18;
    string membershipType = "Bronze";
    double membershipCost = 500.00;

    void calculateCost() {
        if (membershipType == "Gold") {
            membershipCost = 1200.00;
        }
        else if (membershipType == "Silver") {
            membershipCost = 1000.00;
        }
        else {
            membershipType = "Bronze";
            membershipCost = 500.00;
        }

        if (age > 50) {
            membershipCost *= 0.90;
        }
    }

public:
    void setFirstName(const string& name) {
        firstName = name;
    }

    string getFirstName() const {
        return firstName;
    }

    void setLastName(const string& name) {
        lastName = name;
    }

    string getLastName() const {
        return lastName;
    }

    void setAge(int memberAge) {
        age = memberAge;
        calculateCost();
    }

    int getAge() const {
        return age;
    }

    void setMembershipType(const string& type) {
        string lowerType = type;
        for (char& c : lowerType) {
            c = tolower(c);
        }

        if (lowerType == "gold" || lowerType == "silver" || lowerType == "bronze") {
            lowerType[0] = toupper(lowerType[0]);
            membershipType = lowerType;
        }
        else {
            membershipType = "Bronze";
        }
        calculateCost();
    }

    string getMembershipType() const {
        return membershipType;
    }

    double getMembershipCost() const {
        return membershipCost;
    }

    void displayInfo() const {
        cout << fixed << setprecision(2);
        cout << "First Name: " << getFirstName() << endl;
        cout << "Last Name:  " << getLastName() << endl;
        cout << "Age:        " << getAge() << endl;
        cout << "Type:       " << getMembershipType() << endl;
        cout << "Cost:       $" << getMembershipCost() << endl;
    }
};

void clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max());
}

int main() {
    Membership member;
    string inputStr;
    int inputAge;

    cout << "Health Club Membership Program" << endl;
    cout << "Enter data for a new member or use Ctrl+Z (or Ctrl+D on Unix/macOS) to stop." << endl;

    while (true) {
        cout << "Enter First Name (or Ctrl+Z to quit): ";
        if (!(cin >> inputStr)) break;
        member.setFirstName(inputStr);

        cout << "Enter Last Name: ";
        if (!(cin >> inputStr)) break;
        member.setLastName(inputStr);

        cout << "Enter Age (default 18): ";
        if (!(cin >> inputAge)) {
            break;
        }
        member.setAge(inputAge);

        cout << "Enter Membership Type (Gold, Silver, or Bronze, default Bronze): ";
        if (!(cin >> inputStr)) break;
        member.setMembershipType(inputStr);

        member.displayInfo();
    }

    cout << "Program terminated. Goodbye!" << endl;

    return 0;
}