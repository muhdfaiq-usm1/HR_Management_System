#ifndef MAIN_HPP 
#define MAIN_HPP

#include <iostream> 
#include <vector> 
#include <string> 
#include <fstream> 
#include <iomanip> 
#include <limits>

using namespace std;

struct Employee { 
    int id; 
    string name; 
    string role; 
    double salary; 
    int performanceScore; 
    int satisfactionScore; 
    bool isOnboarded; 
    int skillLevel; 
    int age; 
};

// Functions
void recruitment(vector<Employee> &employees); 
void onboarding(vector<Employee> &employees); 
void trainingDevelopment(vector<Employee> &employees); 

// UPDATED: Removed 'const' here
void compensationBenefits(vector<Employee> &employees); 

void performanceManagement(vector<Employee> &employees); 
void employeeRelations(); 
void complianceCheck(const vector<Employee> &employees); 
void workplaceSafety(); 
void workforcePlanning(const vector<Employee> &employees); 
void employeeEngagement(const vector<Employee> &employees);

void loadData(vector<Employee> &employees); 
void saveData(const vector<Employee> &employees); 

#endif