#pragma once
#include<bits/stdc++.h>
#include "allocation/IAllocationStrategy.h"

using namespace std;

class FirstComeStrategy: public IAllocationStrategy{
    public:
    Room* allocateRoom(const string& studentId,vector<Room>& rooms) override;
}