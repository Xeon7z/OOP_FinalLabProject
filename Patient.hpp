//
// Created by Delta on 08/11/2025.
//
#pragma once
#ifndef OOP_FINALPROJECT_PATIENT_HPP
#define OOP_FINALPROJECT_PATIENT_HPP
#include "Person.hpp"
#include "Doctor.hpp"
class Appointment;


class Patient : public Person {
    int patientID;
    string diseaseDescription;
    vector<class Appointment*> appointmentHistory;  // Store pointers to appointments
public:
    Patient() {}
    Patient(int id, string n, int a, string g, string c, string disease)
        : Person(n, a, g, c), patientID(id), diseaseDescription(disease) {}

    int getPatientID() { return patientID; }
    string getDisease() { return diseaseDescription; }

    void addAppointment(Appointment* appt) { appointmentHistory.push_back(appt); }

    void showHistory();

    void displayInfo() override {
        cout << "\n--- Patient Info ---\n";
        Person::displayInfo();
        cout << "Patient ID: " << patientID << ", Disease: " << diseaseDescription << endl;
    }
};



#endif //OOP_FINALPROJECT_PATIENT_HPP