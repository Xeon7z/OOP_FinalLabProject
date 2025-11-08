//
// Created by Delta on 08/11/2025.
//
#pragma once
#ifndef OOP_FINALPROJECT_DOCTOR_HPP
#define OOP_FINALPROJECT_DOCTOR_HPP
#include <string>
#include <vector>

#include "Person.hpp"
class Appointment;


class Doctor : public Person {
    int doctorID;
    string specialization;
    vector<string> availableSlots;
    vector<class Appointment*> appointments; // Store pointers to appointments
public:
    Doctor() {}
    Doctor(int id, string n, int a, string g, string c, string spec, vector<string> slots)
        : Person(n, a, g, c), doctorID(id), specialization(spec), availableSlots(slots) {}

    int getDoctorID() { return doctorID; }
    string getSpecialization() { return specialization; }

    bool isSlotAvailable(string slot) {
        // Check if slot is already booked
        for (size_t i = 0; i < appointments.size(); i++) {
            if (appointments[i]->getTimeSlot() == slot)
                return false;
        }
        // Check if slot exists in available slots
        for (size_t i = 0; i < availableSlots.size(); i++) {
            if (availableSlots[i] == slot)
                return true;
        }
        return false;
    }

    void bookSlot(Appointment* appt) {
        appointments.push_back(appt);
    }

    void showSchedule() {
        cout << "\n--- Doctor Schedule ---\n";
        cout << "Doctor: " << name << " (" << specialization << ")\n";
        if (appointments.empty()) {
            cout << "No appointments yet.\n";
            return;
        }
        for (size_t i = 0; i < appointments.size(); i++) {
            Appointment* appt = appointments[i];
            cout << "Patient: " << appt->getPatientName()
                 << ", Slot: " << appt->getTimeSlot()
                 << ", Status: " << appt->getStatus() << endl;
        }
    }

    void displayInfo() override {
        cout << "\n--- Doctor Info ---\n";
        Person::displayInfo();
        cout << "Doctor ID: " << doctorID << ", Specialization: " << specialization << endl;
        cout << "Available Slots: ";
        for (size_t i = 0; i < availableSlots.size(); i++)
            cout << availableSlots[i] << " ";
        cout << endl;
    }
};


#endif //OOP_FINALPROJECT_DOCTOR_HPP