typedef struct {
    char from[1000001][11], route[10000][22];
    int start[1000001], count[10000], n;
    double total[10000];
} UndergroundSystem;
int find(UndergroundSystem* o, char* a, char* b) {
    char key[22];
    sprintf(key, "%s,%s", a, b);
    int i = 0;
    while (i < o->n && strcmp(o->route[i], key)) i++;
    if (i == o->n) strcpy(o->route[o->n++], key);
    return i;
}
UndergroundSystem* undergroundSystemCreate() {
    return calloc(1, sizeof(UndergroundSystem));
}
void undergroundSystemCheckIn(UndergroundSystem* o, int id, char* station, int t) {
    strcpy(o->from[id], station);
    o->start[id] = t;
}
void undergroundSystemCheckOut(UndergroundSystem* o, int id, char* station, int t) {
    int i = find(o, o->from[id], station);
    o->total[i] += t - o->start[id];
    o->count[i]++;
}

double undergroundSystemGetAverageTime(UndergroundSystem* o, char* a, char* b) {
    int i = find(o, a, b);
    return o->total[i] / o->count[i];
}

void undergroundSystemFree(UndergroundSystem* o) {
    free(o);
}