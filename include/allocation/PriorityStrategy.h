#pragma once
#include "allocation/IAllocationStrategy.h"
#include<bits/stdc++.h>

using namespace std;

class PriorityStrategy : public IAllocationStrategy{

    private:
    unordered_map<string,int> studentPriority;//studentId->year

    public:
    PriorityStrategy(const unordered_map<string,int>& studentPriority);
    Room* allocateRoom(const string& studentId, vector<Room>& rooms) override;


}