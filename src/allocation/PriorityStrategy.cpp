#include "allocation/PriorityStrategy.h"
using namespace std;


PriorityStrategy::PriorityStrategy(const unordered_map<string, int>& studentPriority)
    : studentPriority(studentPriority) {}


Room* PriorityStrategy::allocateRoom(const string& studentId, vector<Room>& rooms){

    if(studentPriority.find(studentId)==studentPriority.end()){
        return nullptr;
    }

    int priority=studentPriority[studentId];

    // Simple logic:
    // Higher year → prefers less crowded rooms
    for (auto& room : rooms) {
        if (room.getStatus() == RoomStatus::MAINTENANCE) continue;

        // Prefer empty rooms for high priority
        if (priority >= 4 && room.getOccupants().empty()) {
            return &room;
        }
    }

    // fallback: any available room
    for (auto& room : rooms) {
        if (!room.isFull() && room.getStatus() != RoomStatus::MAINTENANCE) {
            return &room;
        }
    }

    return nullptr;


}