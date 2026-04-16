#pragma once
#include <bits/stdc++.h>

using namespace std;

enum class RoomType{
    Single,
    Double,
    Triple
};

enum class RoomStatus{
    Available,
    Full, 
    Maintainance
};



class Room{

    private:
    string roomId;
    int capacity;
    vector<string> occupantIds;//store the student ids who is leaving in this room

    RoomType type;
    RoomStatus status;

    public:

    Room (const string& roomId, int capacity, RoomType type);

    //getters
    string getRoomId() const ;
    int getCapacity() const;
    RoomType getType() const;
    RoomStatus getStatus() const;

    vector<string> getOccupants() const;

    //core behavior
    bool isFull() const;
    bool addOccupant (const string& studentId);
    bool removeOccupant( const string& studentId);

    void setStatus(RoomStatus status);

};