#include <iostream>
#include <string>
#include <iomanip>
#include <limits> 

using namespace std;

class ComputerAsset {
public:
    string make;
    string model;
    string cpu;
    string ram;
    string hard_drive;
    string type;
    double cost;

    ComputerAsset() {
        make = "Lenovo";
        model = "LE100A";
        cpu = "Intel";
        ram = "32GB";
        hard_drive = "HD";
        type = "Laptop";
        cost = 0.0;
    }

    void calculate_cost() {
        cost = 0.0;

        if (make == "Lenovo") {
            cost += 1200.00;
        }
        else if (make == "HP") {
            cost += 1000.00;
        }
        else if (make == "Apple") {
            cost += 2000.00;
        }

        if (cpu == "Intel") {
            cost += 200.00;
        }

        if (ram == "16GB") {
            cost += 300.00;
        }
        else if (ram == "32GB") {
            cost += 500.00;
        }

        if (hard_drive == "SSD") {
            cost += 500.00;
        }

        if (type == "Laptop") {
            cost += 300.00;
        }
        else if (type == "Tablet") {
            cost -= 200.00;
        }
    }

    void display_details() {
        cout << fixed << setprecision(2);
        cout << "Make:         " << make << endl;
        cout << "Model:        " << model << endl;
        cout << "CPU:          " << cpu << endl;
        cout << "RAM:          " << ram << endl;
        cout << "Hard Drive:   " << hard_drive << endl;
        cout << "Type:         " << type << endl;
        cout << "Total Cost:   $" << cost << endl;
    }
};

void get_validated_input(const string& prompt, string& attribute, const initializer_list<string>& valid_options, const string& default_value) {
    string input;
    bool valid = false;
    do {
        cout << prompt << " (Default: " << default_value << "): ";
        if (!(cin >> input)) {
            throw runtime_error("Input stream terminated (Ctrl+Z/Ctrl+D detected).");
        }
        if (input == "") {
            attribute = default_value;
            valid = true;
        }
        else {
            valid = false;
            for (const string& option : valid_options) {
                if (input == option) {
                    attribute = input;
                    valid = true;
                    break;
                }
            }
            if (!valid) {
                cout << "Invalid input. Please enter one of the valid options." << endl;
            }
        }
    } while (!valid);
}

int main() {
    ComputerAsset asset;

    cout << "Computer Asset Configuration Tool" << endl;
    cout << "Enter 'Ctrl+Z' followed by Enter to stop the program at any input prompt." << endl;

    try {
        while (true) {
            cout << "Starting new asset configuration:" << endl;

            get_validated_input("Enter Computer Make (Lenovo, HP, Apple)", asset.make, { "Lenovo", "HP", "Apple" }, "Lenovo");

            string model_input;
            cout << "Enter Computer Model (string with no spaces, i.e. L12345) (Default: LE100A): ";
            if (!(cin >> model_input)) {
                break;
            }
            if (model_input != "") {
                asset.model = model_input;
            }
            else {
                asset.model = "LE100A";
            }

            get_validated_input("Enter Computer CPU (Intel, AMD)", asset.cpu, { "Intel", "AMD" }, "Intel");
            get_validated_input("Enter Computer RAM (8GB, 16GB, 32GB)", asset.ram, { "8GB", "16GB", "32GB" }, "32GB");
            get_validated_input("Enter Computer Hard Drive (SSD, HD)", asset.hard_drive, { "SSD", "HD" }, "HD");
            get_validated_input("Enter Computer Type (Laptop, Notebook, Tablet, Desktop)", asset.type, { "Laptop", "Notebook", "Tablet", "Desktop" }, "Laptop");

            asset.calculate_cost();
            asset.display_details();

        }
    }
    catch (const runtime_error& e) {
        cout << "Program stopped: " << e.what() << endl;
    }
    catch (...) {
        cout << "An unexpected error occurred. Program stopping." << endl;
    }

    return 0;
}