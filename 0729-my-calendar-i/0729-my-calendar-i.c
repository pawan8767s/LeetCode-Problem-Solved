typedef struct {
    int start[1000], end[1000];
    int n;
} MyCalendar;

MyCalendar* myCalendarCreate() {
    return calloc(1, sizeof(MyCalendar));
}

bool myCalendarBook(MyCalendar* obj, int startTime, int endTime) {
    for (int i = 0; i < obj->n; i++)
        if (startTime < obj->end[i] && obj->start[i] < endTime)
            return false;
    obj->start[obj->n] = startTime;
    obj->end[obj->n] = endTime;
    obj->n++;
    return true;
}

void myCalendarFree(MyCalendar* obj) {
    free(obj);
}