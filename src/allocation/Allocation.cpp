#include "allocation/Allocation.h"

using namespace std;

Allocation:: Allocation(const string& allocationId, const string& studentId, const string& roomId, const string& timestamp)
: allocationId(allocationId),studentId(studentId),roomId(roomId),timestamp(timestamp),status(AllocationStatus:: Active) {}

//getters
string Allocation:: getAllocationId() const {
    return allocationId;
}
string Allocation:: getStudentId() const {
    return studentId;
}
string Allocation:: getRoomId() const {
    return roomId;
}
string Allocation:: getTimestamp() const {
    return timestamp;
}
AllocationStatus Allocation:: getStatus() const {
    return status;
}


//methods for changing the state of allocation
void Allocation:: cancel(){
    status= AllocationStatus::Cancelled;
}

void Allocation:: complete(){
    status= AllocationStatus::Completed;
}

