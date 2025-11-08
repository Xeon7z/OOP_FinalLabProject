//
// Created by Delta on 08/11/2025.
//
#pragma once
#ifndef OOP_FINALPROJECT_APPOINTMENT_HPP
#define OOP_FINALPROJECT_APPOINTMENT_HPP

#pragma once
#include <string>
#include "Doctor.hpp"
#include "Patient.hpp"


class Appointment {
    static int counter;
    int appointmentID;
    Patient* patient;
    Doctor* doctor;
    string date;
    string timeSlot;
    string status; // Booked, Completed, Cancelled
public:
    Appointment(Patient* p, Doctor* d, string dt, string slot)
        : patient(p), doctor(d), date(dt), timeSlot(slot) {
        appointmentID = ++counter;
        status = "Booked";
    }

    int getAppointmentID() { return appointmentID; }
    string getPatientName() { return patient->getName(); }
    string getDoctorName() { return doctor->getName(); }
    string getTimeSlot() { return timeSlot; }
    string getStatus() { return status; }

    void cancel() { status = "Cancelled"; }
    void reschedule(string newDate, string newSlot) {
        date = newDate;
        timeSlot = newSlot;
        status = "Rescheduled";
    }

    void displayAppointmentDetails() {
        cout << "\n--- Appointment Details ---\n";
        cout << "Appointment ID: " << appointmentID << endl;
        cout << "Date: " << date << ", Slot: " << timeSlot << ", Status: " << status << endl;
        cout << "Doctor: " << doctor->getName() << ", Patient: " << patient->getName() << endl;
    }
};
int Appointment::counter = 0;

void Patient::showHistory() {
    cout << "\n--- Appointment History for " << name << " ---\n";
    if (appointmentHistory.empty()) {
        cout << "No appointments yet.\n";
        return;
    }
    for (size_t i = 0; i < appointmentHistory.size(); ++i) {
        Appointment* appt = appointmentHistory[i];
        cout << "Doctor: " << appt->getDoctorName()
             << ", Date/Slot: " << appt->getTimeSlot()
             << ", Status: " << appt->getStatus() << endl;
    }
}


#endif //OOP_FINALPROJECT_APPOINTMENT_HPP