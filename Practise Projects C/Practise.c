#include <stdio.h>

typedef enum {Distinction, Pass, Fail} Grade;

typedef struct {
    char name[50];
    int marks;
    } Student;

    int getGrade(int marks){
        if(marks < 40){
            return Fail;
        }
        else if(marks > 40 && marks <= 79){
            return Pass;
        }
        else if(marks >= 80){
            return Distinction;
        }
    }

    int main(){

        int passedStudents = 0;

        Student students[] = {{"Robert", 55},
                            {"Robert", 55},
                            {"Legundo", 80}};

        int size = sizeof(students)/sizeof(students[0]);

        for(int i = 0; i < size; i++){
            switch (getGrade(students[i].marks))
            {
            case Pass:
                printf("%s got %d marks\n", students[i].name, students[i].marks);
                passedStudents++;
                break;

            case Distinction :
            printf("%s got %d marks with distinction!\n", students[i].name, students[i].marks);
            passedStudents++;
            break;

            case Fail :
            printf("%s failed %d marks\n", students[i].name, students[i].marks);
            break;

            default:
            printf("Error!Please try again!\n");
                break;
            }
        }
        printf("%d/3 students passed!\n", passedStudents);

        
        return 0;
    }