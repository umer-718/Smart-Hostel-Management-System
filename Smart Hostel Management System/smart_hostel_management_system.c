#include <stdio.h>
#include <stdlib.h>

struct Student {
    int id;
    char name[50];
    int roomNo;
    float feePaid;
};

struct Visitor {
    int studentId;
    char visitorName[50];
    char date[20];
};

struct Complaint {
    int studentId;
    char complaint[100];
};

struct Student students[100];
struct Visitor visitors[100];
struct Complaint complaints[100];

int studentCount = 0;
int visitorCount = 0;
int complaintCount = 0;

void registerStudent() {
    printf("\nEnter Student ID: ");
    scanf("%d", &students[studentCount].id);

    printf("Enter Name: ");
    scanf(" %[^\n]", students[studentCount].name);

    students[studentCount].roomNo = 0;
    students[studentCount].feePaid = 0;

    studentCount++;

    printf("\nStudent Registered Successfully!\n");
}

void allocateRoom() {
    int id, room, i;

    printf("\nEnter Student ID: ");
    scanf("%d", &id);

    printf("Enter Room Number: ");
    scanf("%d", &room);

    for(i=0; i<studentCount; i++) {
        if(students[i].id == id) {
            students[i].roomNo = room;
            printf("Room Allocated Successfully!\n");
            return;
        }
    }

    printf("Student Not Found!\n");
}

void payFee() {
    int id, i;
    float fee;

    printf("\nEnter Student ID: ");
    scanf("%d", &id);

    printf("Enter Fee Amount: ");
    scanf("%f", &fee);

    for(i=0; i<studentCount; i++) {
        if(students[i].id == id) {
            students[i].feePaid += fee;
            printf("Fee Submitted Successfully!\n");
            return;
        }
    }

    printf("Student Not Found!\n");
}

void addVisitor() {
    printf("\nEnter Student ID: ");
    scanf("%d", &visitors[visitorCount].studentId);

    printf("Enter Visitor Name: ");
    scanf(" %[^\n]", visitors[visitorCount].visitorName);

    printf("Enter Date (DD/MM/YYYY): ");
    scanf("%s", visitors[visitorCount].date);

    visitorCount++;

    printf("Visitor Record Added!\n");
}

void addComplaint() {
    printf("\nEnter Student ID: ");
    scanf("%d", &complaints[complaintCount].studentId);

    printf("Enter Complaint: ");
    scanf(" %[^\n]", complaints[complaintCount].complaint);

    complaintCount++;

    printf("Complaint Submitted Successfully!\n");
}

void displayStudents() {
    int i;

    printf("\n----- Student Records -----\n");

    for(i=0; i<studentCount; i++) {
        printf("\nID: %d", students[i].id);
        printf("\nName: %s", students[i].name);
        printf("\nRoom No: %d", students[i].roomNo);
        printf("\nFee Paid: %.2f\n", students[i].feePaid);
    }
}

void displayVisitors() {
    int i;

    printf("\n----- Visitor Records -----\n");

    for(i=0; i<visitorCount; i++) {
        printf("\nStudent ID: %d", visitors[i].studentId);
        printf("\nVisitor Name: %s", visitors[i].visitorName);
        printf("\nDate: %s\n", visitors[i].date);
    }
}

void displayComplaints() {
    int i;

    printf("\n----- Complaint Records -----\n");

    for(i=0; i<complaintCount; i++) {
        printf("\nStudent ID: %d", complaints[i].studentId);
        printf("\nComplaint: %s\n", complaints[i].complaint);
    }
}

int main() {
    int choice;

    while(1) {
        printf("\n\n===== SMART HOSTEL MANAGEMENT SYSTEM =====");
        printf("\n1. Register Student");
        printf("\n2. Allocate Room");
        printf("\n3. Pay Fee");
        printf("\n4. Add Visitor Record");
        printf("\n5. Submit Complaint");
        printf("\n6. Display Students");
        printf("\n7. Display Visitors");
        printf("\n8. Display Complaints");
        printf("\n9. Exit");

        printf("\n\nEnter Choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                registerStudent();
                break;

            case 2:
                allocateRoom();
                break;

            case 3:
                payFee();
                break;

            case 4:
                addVisitor();
                break;

            case 5:
                addComplaint();
                break;

            case 6:
                displayStudents();
                break;

            case 7:
                displayVisitors();
                break;

            case 8:
                displayComplaints();
                break;

            case 9:
                printf("\nThank You!\n");
                exit(0);

            default:
                printf("\nInvalid Choice!");
        }
    }

    return 0;
}