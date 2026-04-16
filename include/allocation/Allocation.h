#pragma once
#include<bits/stdc++.h>
using namespace std;

enum class AllocationStatus{
    Active,
    Cancelled,
    Completed
};

class Allocation {
    private:
    string allocationId;
    string studentId;
    string roomId;
    string timestamp;
    AllocationStatus status;

    public:
    Allocation(const string& allocationId,const string& studentId, const string& roomId, const string& timestamp);

    //getters
    string getAllocationId() const;
    string getStudentId() const;
    string getRoomId() const;
    string timestamp() const;
    AllocationStatus getStatus() const;


    //state change ke liye methods
    void cancel();
    void complete();



}

