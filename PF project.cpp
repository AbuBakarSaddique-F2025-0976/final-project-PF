#include <iostream>
using namespace std;

void line() {
    cout << "==================================" << endl;
}

int main () {
    int choice;

    do {
        cout << endl;
        cout << "1-billing of patient" << endl;
        cout << "2-patient management" << endl;
        cout << "3-appointment" << endl;
        cout << "4-doctor schudules" << endl;
        cout << "5-doctor salaries" << endl;
        cout << "0-Exit" << endl;
        cout << "----------------------------" << endl;
        cout << "Enter your option" << endl;
        cout << "----------------------------" << endl;
        cin >> choice;

        switch (choice) {

        case 1: {
            string name, roomType;
            int id, days, treatmentCharges, medicineCharges, roomCharges, totalBill;

            cout << "Enter Patient Name: ";
            cin >> name;

            cout << "Enter Patient ID: ";
            cin >> id;

            cout << "Enter number of days in hospital: ";
            cin >> days;

            cout << "Enter Room Type (General/SemiPrivate/Private/ICU): ";
            cin >> roomType;

            cout << "Enter Treatment Charges: ";
            cin >> treatmentCharges;

            cout << "Enter Medicine Charges: ";
            cin >> medicineCharges;

            if (roomType == "General") roomCharges = 500 * days;
            else if (roomType == "SemiPrivate") roomCharges = 750 * days;
            else if (roomType == "Private") roomCharges = 1000 * days;
            else if (roomType == "ICU") roomCharges = 2000 * days;
            else roomCharges = 0;

            totalBill = roomCharges + treatmentCharges + medicineCharges;

            line();
            cout << "HOSPITAL BILL" << endl;
            line();
            cout << "Patient Name: " << name << endl;
            cout << "Patient ID: " << id << endl;
            cout << "Days in Hospital: " << days << endl;
            cout << "Room Type: " << roomType << endl;
            cout << "Room Charges: Rs " << roomCharges << endl;
            cout << "Treatment Charges: Rs " << treatmentCharges << endl;
            cout << "Medicine Charges: Rs " << medicineCharges << endl;
            cout << "Total Bill: Rs " << totalBill << endl;
            line();
            break;
        }

        case 2: {
            int option;
            cout << "***********************" << endl;
            cout << "enter your option" << endl;
            cout << "************************" << endl;
            cout << "1-Admit of patient" << endl;
            cout << "2-Discharging of patient" << endl;
            cout << "3-Contact" << endl;
            cout << "4-Feedback" << endl;
            cin >> option;

            switch (option) {

            case 1: {
                string name, city, issue;
                int cnic;

                cout << "Enter the patient name: ";
                cin >> name;

                cout << "Enter the patient CNIC: ";
                cin >> cnic;

                cout << "Enter Address: ";
                cin >> city;

                cout << "Enter the problem of patient: ";
                cin >> issue;

                line();
                cout << "Your admit detail is" << endl;
                line();
                cout << "Name of patient== " << name << endl;
                cout << "The CNIC of patient== " << cnic << endl;
                cout << "Your Address== " << city << endl;
                cout << "Your issue== " << issue << endl;
                cout << "Admit successfully ....." << endl;
                line();
                break;
            }

            case 2: {
                string name;
                int cnic;

                line();
                cout << "discharging details" << endl;
                line();

                cout << "Enter Patient Name: ";
                cin >> name;

                cout << "Enter Patient CNIC: ";
                cin >> cnic;

                if (cnic > 0)
                    cout << "Patient " << name << " has been discharged successfully." << endl;
                else
                    cout << "Invalid Patient Record!" << endl;

                cout << "Discharge Status: Completed" << endl;
                cout << "Please collect discharge papers from reception." << endl;
                break;
            }

            case 3: {
                line();
                cout << "HOSPITAL CONTACT INFORMATION" << endl;
                line();
              cout << "Hospital Name : Jinnah Hospital Lahore." << endl;
                cout << "Phone Number  : 0427733976" << endl;
        cout << "Email         : Jinnahcare@gmail.com" << endl;
            cout << "Address       : Jinnah Hospital ,Usmani Rd, Quaid-i-Azam Campus, Lahore." << endl;
                line();
                break;
            }

            case 4: {
                string feedback;
                line();
                cout << "PATIENT FEEDBACK" << endl;
                line();
                cout << "Enter your feedback: ";
                cin >> feedback;
                cout << "Thank you for your feedback!" << endl;
                line();
                break;
            }

            default:
    cout << "Invalid option! Please try again." << endl;
            }
            break;
        }

        case 3: {
            string patientName, doctorName, appointmentDate, appointmentTime;
            int appointmentID;

            line();
            cout << "PATIENT APPOINTMENT DETAILS" << endl;
            line();

            cout << "Enter Patient Name: ";
            cin >> patientName;

            cout << "Enter Appointment ID: ";
            cin >> appointmentID;

            cout << "Enter Doctor Name: ";
            cin >> doctorName;

            cout << "Enter Appointment Date (DD/MM/YYYY): ";
            cin >> appointmentDate;

            cout << "Enter Appointment Time: ";
            cin >> appointmentTime;

            line();
            cout << "your appointment slip" << endl;
            cout << "Patient Name     : " << patientName << endl;
            cout << "Appointment ID   : " << appointmentID << endl;
            cout << "Doctor Name      : " << doctorName << endl;
            cout << "Date             : " << appointmentDate << endl;
            cout << "Time             : " << appointmentTime << endl;
            line();
            break;
        }

        case 4: {
     string doctorName[3] = {"Dr. uzair", "Dr. Sajawal", "Dr. khawar"};
    string specialization[3] = {"Cardiology", "Neurology", "Pediatrics"};
    string schedule[3] = {"Mon-Fri 9am-1pm", "Tue-Thu 10am-2pm", "Mon-Wed-Fri 11am-3pm"};
    int doctorID[3] = {101, 102, 103};

            line();
    cout << "DOCTOR SCHEDULES" << endl;
            line();

            for (int i = 0; i < 3; i++) {
    cout << "Doctor ID      : " << doctorID[i] << endl;
    cout << "Doctor Name    : " << doctorName[i] << endl;
    cout << "Specialization : " << specialization[i] << endl;
     cout << "Schedule       : " << schedule[i] << endl;
            line();
            }
            break;
        }

        case 5: {
        string doctorName[3] = {"Dr. Ahmed", "Dr. Sara", "Dr. Bilal"};
            int doctorID[3] = {101, 102, 103};
            int salary[3] = {120000, 110000, 90000};

            line();
            cout << "DOCTOR SALARIES" << endl;
            line();

            for (int i = 0; i < 3; i++) {
                cout << "Doctor ID   : " << doctorID[i] << endl;
            cout << "Doctor Name : " << doctorName[i] << endl;
            cout << "Salary      : Rs " << salary[i] << endl;
                line();
            }
            break;
        }

        case 0:
            cout << "Exiting program. Thank you!" << endl;
            break;

        default:
            cout << "Invalid choice! Please enter a valid option." << endl;
        }

    } while (choice != 0);

    return 0;
}
