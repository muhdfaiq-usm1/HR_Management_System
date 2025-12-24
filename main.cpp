#include "main.hpp"

void loadData(vector<Employee> &employees) { ifstream infile("employees.txt"); if (!infile) return; Employee emp; while(infile >> emp.id >> emp.name >> emp.role >> emp.salary >> emp.performanceScore >> emp.satisfactionScore >> emp.isOnboarded >> emp.skillLevel >> emp.age) { employees.push_back(emp); } infile.close(); }

void saveData(const vector<Employee> &employees) { ofstream outfile("employees.txt"); for(const auto &e : employees) { outfile << e.id << " " << e.name << " " << e.role << " " << e.salary << " " << e.performanceScore << " " << e.satisfactionScore << " " << e.isOnboarded << " " << e.skillLevel << " " << e.age << endl; } outfile.close(); }

int main() 
{ vector<Employee> employees; loadData(employees); int choice; do { cout << "\n=== HR SYSTEM ===\n1.Recruit 2.Onboard 3.Train 4.Pay 5.Perf 6.Rel 7.Legal 8.Safe 9.Plan 10.Engage 0.Exit\nSelect: "; 
    
    if(!(cin >> choice)) 
    { cin.clear(); cin.ignore(1000, '\n'); continue; } switch(choice) 
    { case 1: recruitment(employees); break; 
        case 2: onboarding(employees); break; 
        case 3: trainingDevelopment(employees); break; 
        case 4: compensationBenefits(employees); break; 
        case 5: performanceManagement(employees); break; 
        case 6: employeeRelations(); break; 
        case 7: complianceCheck(employees); break; 
        case 8: workplaceSafety(); break; 
        case 9: workforcePlanning(employees); break; 
        case 10: employeeEngagement(employees); break; 
        case 0: saveData(employees); break; } } while(choice != 0); 


return 0; 
}