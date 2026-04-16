#include "hostel/Room.h"

using namespace std;

Room :: Room (const string& roomId, int capacity, RoomType type): roomId(roomId),capacity(capacity),type(type),status(RoomStatus::Available) {}

string Room :: getRoomId() const {
    return roomId;
}

int Room :: getCapacity() const {
    return capacity;
}

RoomType Room :: getType() const{
    return type;
}

RoomStatus Room :: getStatus()const {
    return status;
}

vector<string> Room :: getOccupants() const {
    return occupantIds;
}

bool Room :: isFull() const{
    return occupantIds.size() >=capacity;
}

//function for checking the if room is full before adding the person into this room

bool Room :: addOccupant(const string& studentId){
    if(isFull() || status==RoomStatus::Maintainance){
        return false;
    }
    occupantIds.push_back(studentId);

    if(isFull()){
        status= RoomStatus::Full;
    }

    return true;
}


bool Room:: removeOccupant(const string& studentId){
    for(auto it= occupantIds.begin();it!=occupantIds.end();++it){
        if(*it== studentId){
            occupantIds.erase(it);
            status= RoomStatus::Available;
            return true;
        }
    }

    return false;
}

void Room:: setStatus(RoomStatus status){
    this->status=status;
}

