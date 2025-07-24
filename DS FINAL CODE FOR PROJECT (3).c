#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Student {
    char name[50];
    char id[20];
    char fname[50];
    char mname[50];
    char dept[50];
    char contact[20];
};

struct Room {
    char roomNumber[10];
    char studentId[20];
    char studentName[50];
    char contact[20];
};
int choice, i;

void main_menu();
void Administrator();
void user();
void Visitor();
void admin_interface();
void Student_info();
void add_student();
void view_students();
void search_student();
void delete_student();
void Account_info();
void Employee_info();
void view_employee();
void add_employee();
void search_employee();
void delete_employee();
void user_interface();
void rules();
void food_menu();
void visitor_interface();
void YKSG_1();
void YKSG_2();
void RASG_1();
void RASG_2();
void DISS();
void room_interface();
void view_available_room();
void room_allocate();
void view_allocate();
void search_room();
void delete_room();

int main()
{
    main_menu();
    return 0;
}

void main_menu()
{
    printf("\n\n\t\t\t\t\t |--------------------------------|\n");
    printf("\t\t\t\t\t \033[1;31m|--- Hostel Management System ---|\033[0m\n");
    printf("\t\t\t\t\t |--------------------------------|\n");
    printf("\n\t\t\t\t\t\t\033[1;33m1. Administrator\n");
    printf("\n\t\t\t\t\t\t2. User\n");
    printf("\n\t\t\t\t\t\t3. Visitor\n\033[0m");
    printf("\n\t\t\t\t\t ----------------------------------\n");
    printf("\n\t\t\t\t\t\t\033[0;32m Enter your choice: \033[0m");
    scanf("%d", &choice);

    if (choice == 1)Administrator();
    else if(choice == 2)user();
    else if (choice == 3)Visitor();
    else{
        printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
        printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
        main_menu();
    }
}

void Administrator()
{
    int Admin=1234;
    printf("\n\t\t\t\t\t\t\033[1;31mEnter Possword for log in:\n");
    printf("\t\t\t\t\t\tor\n");
    printf("\t\t\t\t\t\tPress 0 for Main Menu\033[0m\n");
    printf("\t\t\t\t\t\t\033[0;32mEnter your choice: \033[0m");
    scanf("%d", &choice);

    if(choice == Admin)admin_interface();
    else if (choice == 0)main_menu();
    else{
        printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
        printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
        Administrator();
    }
}

void admin_interface()
{
    printf("\n\n\t\t\t\t\t |--------------------------------|\n");
    printf("\t\t\t\t\t \033[1;31m|--------- Administrator --------|\033[0m\n");
    printf("\t\t\t\t\t |--------------------------------|\n");
    printf("\n\t\t\t\t\t\t\033[1;33m1. Student Informetion\n");
    printf("\n\t\t\t\t\t\t2. Account\n");
    printf("\n\t\t\t\t\t\t3. Employee\n");
    printf("\n\t\t\t\t\t\t0. Main Menu\n\033[0m");
    printf("\n\t\t\t\t\t ----------------------------------\n");
    printf("\t\t\t\t\t\t\033[0;32mEnter your choice: \033[0m");
    scanf("%d", &choice);

    if(choice == 1)Student_info();
    else if(choice == 2)Account_info();
    else if(choice == 3)Employee_info();
    else if (choice==0)main_menu();
    else{
        printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
        printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
        main_menu();
    }
}

void Student_info()
{
    printf("\n\t\t\t\t\t\t\033[1;33m1. Add Student\n");
    printf("\n\t\t\t\t\t\t2. View Student\n");
    printf("\n\t\t\t\t\t\t3. Search Student\n");
    printf("\n\t\t\t\t\t\t4. Delete Student\n");
    printf("\n\t\t\t\t\t\t0. Main Menu\n\033[0m");
    printf("\n\t\t\t\t\t ----------------------------------\n");
    printf("\t\t\t\t\t\t\033[0;32mEnter your choice: \033[0m");
    scanf("%d", &choice);

    if(choice==1){
        add_student();
        Student_info();
    }
    else if(choice==2){
        view_students();
        Student_info();
    }
    else if(choice==3){
        search_student();
        Student_info();
    }
    else if(choice==4){
        delete_student();
        Student_info();
    }
    else if (choice==0){
        main_menu();
    }
    else{
        printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
        printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
        main_menu();
    }
}
void add_student()
{
    struct Student student;
    FILE *file = fopen("students.txt", "a");
    if (!file) {
        printf("Error: Unable to open file for writing!\n");
        return;
    }
    printf("Enter Name: ");
    getchar();
    fgets(student.name, sizeof(student.name), stdin);
    strtok(student.name, "\n");

    printf("Enter Student ID: ");
    scanf("%s", student.id);

    printf("Enter Father's Name: ");
    getchar();
    fgets(student.fname, sizeof(student.fname), stdin);
    strtok(student.fname, "\n");

    printf("Enter Mother's Name: ");
    fgets(student.mname, sizeof(student.mname), stdin);
    strtok(student.mname, "\n");

    printf("Enter Department: ");
    fgets(student.dept, sizeof(student.dept), stdin);
    strtok(student.dept, "\n");

    printf("Enter Contact Number: ");
    scanf("%s", student.contact);

    fprintf(file, "%s|%s|%s|%s|%s|%s\n", student.name, student.id, student.fname, student.mname, student.dept, student.contact);
    fclose(file);

    printf("Student information added successfully!\n");
}

void view_students()
{
    struct Student student;
    FILE *file = fopen("students.txt", "r");
    if (!file) {
        printf("Error: Unable to open file for reading!\n");
        return;
    }
    printf("\n%-20s %-10s %-20s %-20s %-20s %-15s\n", "Name", "ID", "Father's Name", "Mother's Name", "Department", "Contact");
    printf("==========================================================================================================\n");

    while (fscanf(file, "%[^|]|%[^|]|%[^|]|%[^|]|%[^|]|%[^\n]\n", student.name, student.id, student.fname, student.mname, student.dept, student.contact) != EOF) {
        printf("%-15s %-15s %-20s %-20s %-20s %-15s\n", student.name, student.id, student.fname, student.mname, student.dept, student.contact);
    }
    fclose(file);
}

void search_student()
{
    char searchId[20];
    struct Student student;
    int found = 0;

    printf("Enter Student ID to search: ");
    scanf("%s", searchId);

    FILE *file = fopen("students.txt", "r");
    if (!file) {
        printf("Error: Unable to open file for reading!\n");
        return;
    }
    while (fscanf(file, "%[^|]|%[^|]|%[^|]|%[^|]|%[^|]|%[^\n]\n", student.name, student.id, student.fname, student.mname, student.dept, student.contact) != EOF) {
        if (strcmp(student.id, searchId) == 0) {
            printf("\nStudent Found:\n");
            printf("Name: %s\nID: %s\nFather's Name: %s\nMother's Name: %s\nDepartment: %s\nContact: %s\n", student.name, student.id, student.fname, student.mname, student.dept, student.contact);
            found = 1;
            break;
        }
    }
    fclose(file);
    if (!found) printf("No student found with ID %s\n", searchId);
}

void delete_student()
{
    char deleteId[20];
    struct Student student;
    int found = 0;

    printf("Enter Student ID to delete: ");
    scanf("%s", deleteId);

    FILE *file = fopen("students.txt", "r");
    FILE *tempFile = fopen("temp.txt", "w");

    if (!file || !tempFile) {
        printf("Error: Unable to open file!\n");
        return;
    }
    while (fscanf(file, "%[^|]|%[^|]|%[^|]|%[^|]|%[^|]|%[^\n]\n", student.name, student.id, student.fname, student.mname, student.dept, student.contact) != EOF) {
        if (strcmp(student.id, deleteId) == 0) {
            found = 1;
            continue;
        }
        fprintf(tempFile, "%s|%s|%s|%s|%s|%s\n", student.name, student.id, student.fname, student.mname, student.dept, student.contact);
    }
    fclose(file);
    fclose(tempFile);

    remove("students.txt");
    rename("temp.txt", "students.txt");

    if (found)printf("Student with ID %s deleted successfully!\n", deleteId);
    else printf("No student found with ID %s\n", deleteId);
}

void Account_info()
{
    printf("\n\n\t\t\t\t\t\t\033[1;33m Total Seat fee: 3500 (1 month)\n");
    printf("\n\t\t\t\t\t\t Total Food fee: 4000 (1 month)\n");
    printf("\n\t\t\t\t\t\t ----------------------------------\n");
    printf("\n\t\t\t\t\t\t Total Amount is 7500 (1 month)\n\n\033[0m");
}

void Employee_info()
{
    while (1)
    {
        printf("\n\t\t\t\t\t\t\033[1;33m1. Add Employee\n");
        printf("\n\t\t\t\t\t\t2. View All Employees\n");
        printf("\n\t\t\t\t\t\t3. Search Employee\n");
        printf("\n\t\t\t\t\t\t4. Delete Employee\n");
        printf("\n\t\t\t\t\t\t0. Exit\n\033[0m");
        printf("\n\t\t\t\t\t ----------------------------------\n");
        printf("\t\t\t\t\t\t\033[0;32mEnter your choice: \033[0m");
        scanf("%d", &choice);
        getchar();
        if(choice==1)add_employee();
        else if(choice==2)view_employee();
        else if(choice==3)search_employee();
        else if(choice==4)delete_employee();
        else if (choice==0)main_menu();
        else{
            printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
            printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
            main_menu();
        }
    }
}

void view_employee()
{
    FILE *file;
    char name[50], id[20], position[30];
    float salary;

    file = fopen("Employee.txt", "r");
    if (file == NULL)
    {
        printf("Error opening file or file does not exist.\n");
        return;
    }
    printf("\n=== All Employee Records ===\n");
    printf("Name                       ID              Position                  Salary\n");
    printf("---------------------------------------------------------------------------\n");

    char line[150];
    while (fgets(line, sizeof(line), file) != NULL)
    {
        if (sscanf(line, "%49[^,],%19[^,],%29[^,],%f", name, id, position, &salary) == 4){
            printf("%-25s %-15s %-25s %.2f\n", name, id, position, salary);
        }
    }
    fclose(file);
}

void add_employee()
{
    FILE *file;
    char name[50], id[20], position[30];
    float salary;

    file = fopen("Employee.txt", "a+");
    if (file == NULL){
        printf("Error opening file.\n");
        return;
    }
    printf("\nEnter Employee Details:\n");
    printf("Name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0'; // Remove newline

    printf("ID: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0'; // Remove newline

    printf("Position: ");
    fgets(position, sizeof(position), stdin);
    position[strcspn(position, "\n")] = '\0';

    printf("Salary: ");
    scanf("%f", &salary);
    getchar();

    fprintf(file, "%s,%s,%s,%.2f\n", name, id, position, salary);
    printf("Employee record added successfully.\n");

    fclose(file);
}

void search_employee()
{
    FILE *file = fopen ("Employee.txt", "r");
    if(!file){
        printf("\n\n\t\t\t\t\t\t\033[1;33 Error opening file.\n\033[0m");
        return;
    }
    char search_id[20], line[150];

    printf("\n\t\t\t\t\t\t\033[1;33mEnter Employee ID: \033[0m");
    fgets(search_id, sizeof(search_id), stdin);
    search_id[strcspn(search_id, "\n")] = '\0';

    int found =0;

    while(fgets(line, sizeof(line), file)!=NULL)
    {
        char name[50], id[20], position[30];
        float salary;

        sscanf(line, "%49[^,],%19[^,],%29[^,], %f", name, id, position, &salary);
        if( strcmp(id, search_id)==0){
            printf("\n\n\t\t\t\t\t\t\033[1;33m\n");
            printf("\t\t\t\t\t\tName: %s\n", name);
            printf("\t\t\t\t\t\tID: %s\n", id);
            printf("\t\t\t\t\t\tPosition: %s\n", position);
            printf("\t\t\t\t\t\tSalary: %.2f\n\033[0m\n\n", salary);
            found=1;
            break;
        }
    }
    if(!found)printf("\n\n\t\t\t\t\t\t\033[1;33 NO employee found with ID: %s\n\033[0m", search_id);
    fclose(file);
}

void delete_employee()
{
    FILE *file, *temp_file;
    char id[20], line[200];
    int found = 0;

    printf("\nEnter Employee ID to delete: ");
    fgets(id, sizeof(id), stdin);
    id[strcspn(id, "\n")] = '\0';

    file = fopen("Employee.txt", "r");
    if (file == NULL){
        printf("Error opening file or file does not exist.\n");
        return;
    }
    temp_file = fopen("Temp.txt", "w");
    if (temp_file == NULL){
        printf("Error creating temporary file.\n");
        fclose(file);
        return;
    }
    while (fgets(line, sizeof(line), file) != NULL)
    {
        char name[50], emp_id[20], position[50];
        float salary;

        sscanf(line, "%49[^,],%19[^,],%49[^,],%f", name, emp_id, position, &salary);
        if (strcmp(emp_id, id) != 0){
            fprintf(temp_file, "%s,%s,%s,%.2f\n", name, emp_id, position, salary);
        }
        else{
            found = 1;
        }
    }
    fclose(file);
    fclose(temp_file);

    if (found){
        remove("Employee.txt");
        rename("Temp.txt", "Employee.txt");
        printf("Employee with ID %s deleted successfully.\n", id);
    }
    else{
        remove("Temp.txt");
        printf("Employee with ID %s not found.\n", id);
    }
}

void user()
{
    int User=4321;
    printf("\n\t\t\t\t\t\t\033[1;31mEnter Possword for log in:\n");
    printf("\t\t\t\t\t\tor\n");
    printf("\t\t\t\t\t\tPress 0 for Main Menu\033[0m\n");
    printf("\t\t\t\t\t\t\033[0;32mEnter your choice: \033[0m");
    scanf("%d", &choice);

    if(choice==User) user_interface();
    else if(choice==0) main_menu();
    else{
        printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
        printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
        user();
    }
}

void user_interface()
{
    printf("\n\n\t\t\t\t\t |--------------------------------|\n");
    printf("\t\t\t\t\t \033[1;31m|-------------- USER ------------|\033[0m\n");
    printf("\t\t\t\t\t |--------------------------------|\n");
    printf("\n\t\t\t\t\t\t\033[1;33m1. Hostel Rules And Regulations\n");
    printf("\n\t\t\t\t\t\t2. Food Menu\n");
    printf("\n\t\t\t\t\t\t0. Main Menu\n\033[0m");
    printf("\n\t\t\t\t\t ----------------------------------\n");
    printf("\t\t\t\t\t\t\033[0;32mEnter your choice: \033[0m");
    scanf("%d", &choice);

    if (choice==1){
        rules();
        user_interface();
    }
    else if(choice==2){
        food_menu();
        user_interface();
    }
    else if (choice==3){
        main_menu();
    }
    else{
        printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
        printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
        user_interface();
    }
}

void rules()
{
    printf("\n\n\t\t\t\t\t |--------------------------------|\n");
    printf("\t\t\t\t\t \033[1;31m|------- Rules & Regulation -----|\033[0m\n");
    printf("\t\t\t\t\t |--------------------------------|\n");
    printf("\n\t\t\t\t\t\t\033[1;33m1. You have to pay hostel charge every month within first 10 days.\n");
    printf("\n\t\t\t\t\t\t2. After 10 days you have to pay 20 taka for each day & 200 taka for each month.\n");
    printf("\n\t\t\t\t\t\t3. You have to be back in due time.\n\n\t\t\t\t\t\t\t\t\tSummer: Last time 7.00pm\n\t\t\t\t\t\t\t\t\tWinter: Last time 6.00pm\n");
    printf("\n\t\t\t\t\t\t4. Before 6 months you can't leave the hostel.\n");
    printf("\n\t\t\t\t\t\t5. If you want to leave this hostel you have to inform the hostel \n\n\t\t\t\t\t\t authority before 2 month.\n");
    printf("\n\t\t\t\t\t\t6. Only your two local guardian can come to meet with you.\n\033[0m");
    printf("\n\t\t\t\t\t ----------------------------------\n");
}

void food_menu()
{
    printf("\n\n\t\t\t\t\t |--------------------------------|\n");
    printf("\t\t\t\t\t \033[1;31m|------------ Food Menu ---------|\033[0m\n");
    printf("\t\t\t\t\t |--------------------------------|\n\n");
    printf("\t\t\t\t\t\033[1;33m=============================================================================\n");
    printf("\t\t\t\t\t| Day |     Breakfast    |       lunch         |            Dinner          |\n");
    printf("\t\t\t\t\t=============================================================================\n");
    printf("\t\t\t\t\t| sat |  ruti,vegetable  | rice,chicken,lentil | rice,vegetable,vorta,lentil|\n");
    printf("\t\t\t\t\t-----------------------------------------------------------------------------\n");
    printf("\t\t\t\t\t| sun |  rice, vegetable | rice,fish,lentil    |  rice,vegetable,egg,lentil |\n");
    printf("\t\t\t\t\t-----------------------------------------------------------------------------\n");
    printf("\t\t\t\t\t| mon |    ruti,egg      | rice,chicken,lentil |  rice,fish,lentil          |\n");
    printf("\t\t\t\t\t-----------------------------------------------------------------------------\n");
    printf("\t\t\t\t\t| tue |  khichuri,egg    | rice,meat,lentil    |  rice,fish,lentil          |\n");
    printf("\t\t\t\t\t-----------------------------------------------------------------------------\n");
    printf("\t\t\t\t\t| wed |   rice, vorta    | rice,chicken,lentil |  rice,egg,lentil           |\n");
    printf("\t\t\t\t\t-----------------------------------------------------------------------------\n");
    printf("\t\t\t\t\t| thu |  ruti, vegetable | rice,fish,lentil    |  rice,vegetable,egg,lentil |\n");
    printf("\t\t\t\t\t-----------------------------------------------------------------------------\n");
    printf("\t\t\t\t\t| fri |    khichuri,egg  | rice,chicken,lentil |  rice,fish,lentil          |\n");
    printf("\t\t\t\t\t=============================================================================\n\033[0m");
}

void Visitor()
{
    printf("\n\t\t\t\t\t\t\033[1;33m1. Hostel List\n");
    printf("\t\t\t\t\t\t2. Room Allocation\n");
    printf("\t\t\t\t\t\t0. main_menu\033[0m\n\n");
    printf("\t\t\t\t\t\t\033[0;32mEnter your choice: \033[0m");
    scanf("%d", &choice);

    if(choice == 1)visitor_interface();
    else if(choice == 2)room_interface();
    else if (choice == 0)main_menu();
    else{
        printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
        printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
        Visitor();
    }
}

void visitor_interface()
{
    printf("\n\n\t\t\t\t\t |--------------------------------|\n");
    printf("\t\t\t\t\t\033[1;31m |----------- Hostel List --------|\033[0m\n");
    printf("\t\t\t\t\t |--------------------------------|\n");
    printf("\n\t\t\t\t\t\t\t\033[1;31mFor Boys\033[0m\n");
    printf("\n\t\t\t\t\t\t\033[1;33m1. Younus Khan Scholar Garden 1 (YKSG-1)\n");
    printf("\n\t\t\t\t\t\t2. Younus Khan Scholar Garden 2 (YKSG-2)\033[0m\n");
    printf("\n\t\t\t\t\t\t\t\033[1;31mFor Girls\033[0m\n");
    printf("\n\t\t\t\t\t\t\033[1;33m3. Rowshan Ara Scholar Garden 1 (RASG-1)\n");
    printf("\n\t\t\t\t\t\t4. Rowshan Ara Scholar Garden 2 (RASG-2)\n");
    printf("\n\t\t\t\t\t\t5. Daffodil Institute of Social Science (DISS)\n\033[0m");
    printf("\n\t\t\t\t\t ----------------------------------\n");
    printf("\t\t\t\t\t\t\033[0;32mEnter your choice: \033[0m");
    scanf("%d", &choice);

    if(choice==1){
        YKSG_1();
        visitor_interface();
    }
    else if(choice==2){
        YKSG_2();
        visitor_interface();
    }
    else if(choice==3){
        RASG_1();
        visitor_interface();
    }
    else if(choice==4){
        RASG_2();
        visitor_interface();
    }
    else if(choice==5){
        DISS();
        visitor_interface();
    }
    else{
        printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
        printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
        Visitor();
    }
}

void YKSG_1()
{
    printf("\n\t\t\t\t\t\033[1;31m Welcome to Younus Khan Scholar Garden 1 (YKSG-1)\033[0m\n");
    printf("\n\t\t\t\t\t\t\033[1;33m1. You have 1 seat room, 2 seats room and 4 seats room. \n");
    printf("\n\t\t\t\t\t\t2. 1 seat room cost 5000, 2 seat room cost 4000, 4 seat room cost 3500\n");
    printf("\n\t\t\t\t\t\t3. Distance between the university and the hostel is 150 meter. \n");
    printf("\n\t\t\t\t\t\t5. This hostel has a very clean, hygine and student budget friendly canteen.\n\033[0m");
    printf("\n\t\t\t\t\t\033[1;31m Are you interest to register here?\n");
    printf("\t\t\t\t\t\t\t1. YES\n");
    printf("\t\t\t\t\t\t\t2. NO\n\033[0m");
    printf("\n\t\t\t\t\t ----------------------------------\n");
    printf("\t\t\t\t\t\t\033[0;32mEnter your choice: \033[0m");
    scanf("%d", &choice);

    if(choice==1)add_student();
    else if(choice==2)visitor_interface();
    else{
        printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
        printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
        YKSG_1();
    }
}

void YKSG_2()
{
    printf("\n\t\t\t\t\t\033[1;31m Welcome to Younus Khan Scholar Garden 2 (YKSG-2)\033[0m\n");
    printf("\n\t\t\t\t\t\t\033[1;33m1. You have 1 seat room, 2 seats room and 4 seats room. \n");
    printf("\n\t\t\t\t\t\t2. 1 seat room cost 5000, 2 seat room cost 4000, 4 seat room cost 3500\n");
    printf("\n\t\t\t\t\t\t3. Distance between the university and the hostel is 100 meter. \n");
    printf("\n\t\t\t\t\t\t5. This hostel has a very clean, hygine and student budget friendly canteen.\n\033[0m");
    printf("\n\t\t\t\t\t\033[1;31m Are you interest to register here?\n");
    printf("\t\t\t\t\t\t\t1. YES\n");
    printf("\t\t\t\t\t\t\t2. NO\n\033[0m");
    printf("\n\t\t\t\t\t ----------------------------------\n");
    printf("\t\t\t\t\t\t\033[0;32mEnter your choice: \033[0m");
    scanf("%d", &choice);

    if(choice==1)add_student();
    else if(choice==2)visitor_interface();
    else{
        printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
        printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
        YKSG_2();
    }
}

void RASG_1()
{
    printf("\n\t\t\t\t\t\033[1;31m Welcome to Rowshan Ara Scholar Garden 1 (RASG-1)\033[0m\n");
    printf("\n\t\t\t\t\t\t\033[1;33m1. You have 1 seat room, 2 seats room and 4 seats room. \n");
    printf("\n\t\t\t\t\t\t2. 1 seat room cost 5000, 2 seat room cost 4000, 4 seat room cost 3500\n");
    printf("\n\t\t\t\t\t\t3. Distance between the university and the hostel is 50 meter. \n");
    printf("\n\t\t\t\t\t\t5. This hostel has a very clean, hygine and student budget friendly canteen.\n\033[0m");
    printf("\n\t\t\t\t\t\033[1;31m Are you interest to register here?\n");
    printf("\t\t\t\t\t\t\t1. YES\n");
    printf("\t\t\t\t\t\t\t2. NO\n\033[0m");
    printf("\n\t\t\t\t\t ----------------------------------\n");
    printf("\t\t\t\t\t\t\033[0;32mEnter your choice: \033[0m");
    scanf("%d", &choice);

    if(choice==1)add_student();
    else if(choice==2)visitor_interface();
    else{
        printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
        printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
        RASG_1();
    }
}

void RASG_2()
{
    printf("\n\t\t\t\t\t\033[1;31m Welcome to Rowshan Ara Scholar Garden 2 (RASG-2)\033[0m\n");
    printf("\n\t\t\t\t\t\t\033[1;33m1. You have 1 seat room, 2 seats room and 4 seats room. \n");
    printf("\n\t\t\t\t\t\t2. 1 seat room cost 5000, 2 seat room cost 4000, 4 seat room cost 3500\n");
    printf("\n\t\t\t\t\t\t3. Distance between the university and the hostel is 70 meter. \n");
    printf("\n\t\t\t\t\t\t5. This hostel has a very clean, hygine and student budget friendly canteen.\n\033[0m");
    printf("\n\t\t\t\t\t\033[1;31m Are you interest to register here?\n");
    printf("\t\t\t\t\t\t\t1. YES\n");
    printf("\t\t\t\t\t\t\t2. NO\n\033[0m");
    printf("\n\t\t\t\t\t ----------------------------------\n");
    printf("\t\t\t\t\t\t\033[0;32mEnter your choice: \033[0m");
    scanf("%d", &choice);

    if(choice==1)add_student();
    else if(choice==2)visitor_interface();
    else{
        printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
        printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
        RASG_2();
    }
}

void DISS()
{
    printf("\n\t\t\t\t\t\033[1;31m Welcome to Daffodil Institute of Social Science (DISS)\033[0m\n");
    printf("\n\t\t\t\t\t\t\033[1;33m1. You have 1 seat room, 2 seats room and 4 seats room. \n");
    printf("\n\t\t\t\t\t\t2. 1 seat room cost 5000, 2 seat room cost 4000, 4 seat room cost 3500\n");
    printf("\n\t\t\t\t\t\t3. Distance between the university and the hostel is 1.5 kilometer. \n");
    printf("\n\t\t\t\t\t\t5. This hostel has a very clean, hygine and student budget friendly canteen.\n\033[0m");
    printf("\n\t\t\t\t\t\033[1;31m Are you interest to register here?\n");
    printf("\t\t\t\t\t\t\t1. YES\n");
    printf("\t\t\t\t\t\t\t2. NO\n\033[0m");
    printf("\n\t\t\t\t\t ----------------------------------\n");
    printf("\t\t\t\t\t\t\033[0;32mEnter your choice: \033[0m");
    scanf("%d", &choice);

    if(choice==1)add_student();
    else if(choice==2)visitor_interface();
    else{
        printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
        printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
        DISS();
    }
}

void room_interface()
{
    printf("\n\t\t\t\t\t\t\033[1;33m1. View Available Rooms\n");
    printf("\t\t\t\t\t\t2. Allocate Room\n");
    printf("\t\t\t\t\t\t3. View Allocations\n");
    printf("\t\t\t\t\t\t4. Search Room Allocation\n");
    printf("\t\t\t\t\t\t5. Delete Room Allocation\n");
    printf("\t\t\t\t\t\t0. main_menu\033[0m\n\n");
    printf("\t\t\t\t\t ----------------------------------\n");
    printf("\t\t\t\t\t\t\033[0;32mEnter your choice: \033[0m");
    scanf("%d", &choice);

    if(choice==1){
        view_available_room();
        room_interface();
    }
    else if(choice==2){
        room_allocate();
        room_interface();
    }
    else if(choice==3){
        view_allocate();
        room_interface();
    }
    else if(choice==4){
        search_room();
        room_interface();
    }
    else if(choice==5){
        delete_room();
        room_interface();
    }
    else{
        printf("\n\n\t\t\t\t\t\t\033[1;33m Invalid Input ! \033[0m\n");
        printf("\t\t\t\t\t\t\033[1;33m Try Again\033[0m\n");
        DISS();
    }
}

void view_available_room()
{
    char allRooms[][10] = {"101", "102", "103", "104", "105"};
    int totalRooms = 5;
    char allocatedRooms[100][10];
    int allocatedCount = 0;
    struct Room room;

    FILE *file = fopen("rooms.txt", "r");
    if (file) {
        while (fscanf(file, "%[^|]|%[^|]|%[^|]|%[^\n]\n", room.roomNumber, room.studentId, room.studentName, room.contact) != EOF) {
            strcpy(allocatedRooms[allocatedCount++], room.roomNumber);
        }
        fclose(file);
    }
    printf("\nAvailable Rooms:\n");
    for (int i = 0; i < totalRooms; i++) {
        int isAllocated = 0;
        for (int j = 0; j < allocatedCount; j++) {
            if (strcmp(allRooms[i], allocatedRooms[j]) == 0) {
                isAllocated = 1;
                break;
            }
        }
        if (!isAllocated) {
            printf("%s\n", allRooms[i]);
        }
    }
}

void room_allocate()
{
    struct Room room;
    FILE *file = fopen("rooms.txt", "a");
    if (!file) {
        printf("Error: Unable to open file for writing!\n");
        return;
    }
    printf("Enter Room Number: ");
    scanf("%s", room.roomNumber);
    printf("Enter Student ID: ");
    scanf("%s", room.studentId);
    printf("Enter Student Name: ");
    getchar(); // To consume the newline left by previous input
    fgets(room.studentName, sizeof(room.studentName), stdin);
    strtok(room.studentName, "\n"); // Remove trailing newline
    printf("Enter Contact Number: ");
    scanf("%s", room.contact);

    fprintf(file, "%s|%s|%s|%s\n", room.roomNumber, room.studentId, room.studentName, room.contact);
    fclose(file);
    printf("Room allocated successfully!\n");
}

void view_allocate()
{
    struct Room room;
    FILE *file = fopen("rooms.txt", "r");
    if (!file) {
        printf("Error: Unable to open file for reading!\n");
        return;
    }
    printf("\n%-10s %-15s %-20s %-15s\n", "Room No", "Student ID", "Student Name", "Contact");
    printf("===============================================================\n");

    while (fscanf(file, "%[^|]|%[^|]|%[^|]|%[^\n]\n", room.roomNumber, room.studentId, room.studentName, room.contact) != EOF) {
        printf("%-10s %-15s %-20s %-15s\n", room.roomNumber, room.studentId, room.studentName, room.contact);
    }
    fclose(file);
}

void search_room()
{
    char searchRoom[10];
    struct Room room;
    int found = 0;

    printf("Enter Room Number to search: ");
    scanf("%s", searchRoom);

    FILE *file = fopen("rooms.txt", "r");
    if (!file) {
        printf("Error: Unable to open file for reading!\n");
        return;
    }
    while (fscanf(file, "%[^|]|%[^|]|%[^|]|%[^\n]\n", room.roomNumber, room.studentId, room.studentName, room.contact) != EOF) {
        if (strcmp(room.roomNumber, searchRoom) == 0) {
            printf("\nRoom Found:\n");
            printf("Room Number: %s\nStudent ID: %s\nStudent Name: %s\nContact: %s\n", room.roomNumber, room.studentId, room.studentName, room.contact);
            found = 1;
            break;
        }
    }
    fclose(file);

    if (!found) {
        printf("No allocation found for Room Number %s\n", searchRoom);
    }
}

void delete_room()
{
    char deleteRoom[10];
    struct Room room;
    int found = 0;

    printf("Enter Room Number to delete allocation: ");
    scanf("%s", deleteRoom);

    FILE *file = fopen("rooms.txt", "r");
    FILE *tempFile = fopen("temp.txt", "w");

    if (!file || !tempFile) {
        printf("Error: Unable to open file!\n");
        return;
    }
    while (fscanf(file, "%[^|]|%[^|]|%[^|]|%[^\n]\n", room.roomNumber, room.studentId, room.studentName, room.contact) != EOF) {
        if (strcmp(room.roomNumber, deleteRoom) == 0) {
            found = 1;
            continue;
        }
        fprintf(tempFile, "%s|%s|%s|%s\n", room.roomNumber, room.studentId, room.studentName, room.contact);
    }
    fclose(file);
    fclose(tempFile);

    remove("rooms.txt");
    rename("temp.txt", "rooms.txt");

    if (found) printf("Allocation for Room Number %s deleted successfully!\n", deleteRoom);
    else printf("No allocation found for Room Number %s\n", deleteRoom);
}
