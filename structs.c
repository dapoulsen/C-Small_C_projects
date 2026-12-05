#include <stdio.h>
#include <math.h>

struct student {
    char *name;
    int id;
    float grade;
};

struct point
{
    double x;
    double y;
};


void print_student(struct student *);
void set_grade(struct student *, float);
double get_distance(struct point *, struct point *);

int main(void){
    struct student pupil = {.name = "Daniel", .id = 1, .grade = 10.2};
    print_student(&pupil);
    float new_grade = 6.0;
    printf("Setting the grade of %s to %f\n", pupil.name, new_grade);
    set_grade(&pupil, new_grade);
    print_student(&pupil);

    struct point p1 = {.x = 0, .y = 0};
    struct point p2 = {.x = 3, .y = 4};

    printf("The distance between (%f, %f) and (%f, %f) is:\n", p1.x, p1.y, p2.x, p2.y);
    double distance = get_distance(&p1, &p2);
    printf("%f\n", distance);
}

void print_student(struct student *s){
    printf("%s with id: %d has a grade score of: %f\n", s->name, s->id, s->grade);
}

void set_grade(struct student *s, float g){
    s->grade = g;
}

double get_distance(struct point *p1, struct point *p2){
    double dx = p2->x - p1->x;
    double dy = p2->y - p1->y;
    double distance = sqrt(((dx*dx) + (dy*dy)));
    printf("Dx: %f | dy: %f\n",dx, dy);
    return distance;
}