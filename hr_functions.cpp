#include "main.hpp"

void recruitment(vector<Employee> &employees) {
    Employee newEmp;
    cout << "\n[1] RECRUITMENT\nName (use_underscores): ";
    cin >> newEmp.name;
    cout << "Role: ";
    cin >> newEmp.role;
    cout << "Age: ";
    cin >> newEmp.age;
    newEmp.id = employees.size() + 1001;
    newEmp.salary = 0.0;
    newEmp.performanceScore = 5;
    newEmp.satisfactionScore = 5;
    newEmp.isOnboarded = false;
    newEmp.skillLevel = 1;
    employees.push_back(newEmp);
    cout << "Added! ID is " << newEmp.id << endl;
}

void onboarding(vector<Employee> &employees) {
    int id;
    cout << "\n[2] ONBOARDING\nID: ";
    cin >> id;
    for (auto &e : employees) {
        if (e.id == id) {
            e.isOnboarded = true;
            cout << "Onboarded.\n";
            return;
        }
    }
    cout << "Not found.\n";
}

void trainingDevelopment(vector<Employee> &employees) {
    int id;
    cout << "\n[3] TRAINING\nID: ";
    cin >> id;
    for (auto &e : employees) {
        if (e.id == id) {
            e.skillLevel++;
            cout << "Skill Level Up!\n";
            return;
        }
    }
    cout << "Not found.\n";
}

// --- UPDATED SALARY FUNCTION ---
void compensationBenefits(vector<Employee> &employees) {
    int id;
    cout << "\n[4] PAYROLL PROCESSING\nID: ";
    cin >> id;

    for (auto &e : employees) {
        if (e.id == id) {
            double basicSalary;
            int otHours;
            double otRate = 15.00; // RM15 per hour
            double epfRate = 0.11; // 11%

            // 1. Inputs
            cout << "Enter Basic Salary (RM): ";
            cin >> basicSalary;
            cout << "Enter Overtime Hours: ";
            cin >> otHours;

            // 2. Calculation
            double otPay = otHours * otRate;
            double gross = basicSalary + otPay;
            double epfDeduction = gross * epfRate;
            double netSalary = gross - epfDeduction;

            // 3. Update Record
            e.salary = gross; // We save the gross salary to their file

            // 4. Print Slip
            cout << "\n--- SALARY SLIP FOR " << e.name << " ---" << endl;
            cout << "Basic : RM " << basicSalary << endl;
            cout << "OT Pay: RM " << otPay << " (" << otHours << " hrs)" << endl;
            cout << "Gross : RM " << gross << endl;
            cout << "EPF   : -RM " << epfDeduction << " (11%)" << endl;
            cout << "-----------------------" << endl;
            cout << "NET   : RM " << netSalary << endl;
            cout << "-----------------------" << endl;
            return;
        }
    }
    cout << "Not found.\n";
}

void performanceManagement(vector<Employee> &employees) {
    int id;
    cout << "\n[5] PERFORMANCE\nID: ";
    cin >> id;
    for (auto &e : employees) {
        if (e.id == id) {
            cout << "New Score (1-10): ";
            cin >> e.performanceScore;
            cout << "Updated.\n";
            return;
        }
    }
    cout << "Not found.\n";
}

void employeeRelations() {
    string msg;
    cout << "\n[6] RELATIONS\nGrievance: ";
    cin.ignore();
    getline(cin, msg);
    ofstream out("grievance_log.txt", ios::app);
    out << msg << endl;
    cout << "Logged to file.\n";
}

void complianceCheck(const vector<Employee> &employees) {
    cout << "\n[7] LEGAL CHECK\n";
    for (const auto &e : employees)
        if (e.age < 18) cout << "ALERT: ID " << e.id << " is underage!\n";
    cout << "Check complete.\n";
}

void workplaceSafety() {
    cout << "\n[8] SAFETY\nIncident reported to admin.\n";
}

void workforcePlanning(const vector<Employee> &employees) {
    int req;
    cout << "\n[9] PLANNING\nTarget staff count: ";
    cin >> req;
    cout << "Difference: " << ((int)employees.size() - req) << endl;
}

void employeeEngagement(const vector<Employee> &employees) {
    cout << "\n[10] ENGAGEMENT\n";
    if (employees.empty()) return;
    double total = 0;
    for (const auto &e : employees) total += e.satisfactionScore;
    cout << "Avg Satisfaction: " << (total / employees.size()) << "/10\n";
}