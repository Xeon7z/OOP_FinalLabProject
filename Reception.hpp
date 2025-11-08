//
// Created by Delta on 08/11/2025.
//

#ifndef OOP_FINALPROJECT_RECEPTION_HPP
#define OOP_FINALPROJECT_RECEPTION_HPP
#include <queue>

#include "Doctor.hpp"
#include "Appointment.hpp"

class Reception {
    vector<Doctor*> doctorList;
    queue<Patient*> patientQueue;
    vector<Appointment*> appointmentList;
public:
    void addDoctor(Doctor* doc) { doctorList.push_back(doc); }

    void registerPatient(Patient* p) {
        patientQueue.push(p);
        cout << "Patient " << p->getName() << " registered successfully.\n";
    }

    void assignAppointment(Doctor* doc, Patient* p, string date, string slot) {
        if (doc->isSlotAvailable(slot)) {
            Appointment* appt = new Appointment(p, doc, date, slot);
            doc->bookSlot(appt);
            p->addAppointment(appt);
            appointmentList.push_back(appt);
            patientQueue.pop(); // remove patient from queue
            cout << "Appointment booked successfully for " << p->getName() << " with Dr. "
                 << doc->getName() << " at " << slot << endl;
        } else {
            cout << "Slot not available! Please choose another slot.\n";
        }
    }

    void displayQueue() {
        cout << "\n--- Current Patient Queue ---\n";
        queue<Patient*> temp = patientQueue;
        while (!temp.empty()) {
            Patient* p = temp.front(); temp.pop();
            cout << "Patient: " << p->getName() << ", Disease: " << p->getDisease() << endl;
        }
    }

    void checkNextPatient() {
        if (!patientQueue.empty()) {
            Patient *p = patientQueue.front();
            cout << "Next patient: " << p->getName() << endl;
        } else {
            cout << "No patients in queue.\n";
        }
    }
};


#endif //OOP_FINALPROJECT_RECEPTION_HPP