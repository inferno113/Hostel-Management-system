#pragma once
#include<bits/stdc++.h>
#include "hostel/Hostel.h"

using namespace std;

class IAllocationStrategy {
    public:
    virtual ~IAllocationStrategy () =default;

    virtual Room* allocateRoom (const string& studentId, vector<Room>& rooms)=0;
    
}