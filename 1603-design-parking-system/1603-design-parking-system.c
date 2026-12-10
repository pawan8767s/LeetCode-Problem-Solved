typedef struct {
    int slots[4];
} ParkingSystem;

ParkingSystem* parkingSystemCreate(int big, int medium, int small) {
    ParkingSystem* obj = malloc(sizeof(ParkingSystem));
    obj->slots[1] = big;
    obj->slots[2] = medium;
    obj->slots[3] = small;
    return obj;
}

bool parkingSystemAddCar(ParkingSystem* obj, int carType) {
    if (obj->slots[carType] == 0) return false;
    obj->slots[carType]--;
    return true;
}

void parkingSystemFree(ParkingSystem* obj) {
    free(obj);
}