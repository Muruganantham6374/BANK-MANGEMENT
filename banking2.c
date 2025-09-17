#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int i = 0;

struct user
{
    char account[20];
    char name[20];
    char mobile[20];
    char dob[20];
    char gen[10];
    char uname[20];
    char pass[20];
} s[3];

void data(void);
void details(void);
void pass(void)
{
    int len = 0, count = 0, lower = 0, upper = 0, num = 0, splch = 0;
    printf(" THE PASSWORD MUST BE \nlower>=4\tupper>=2\tnum>=2\tsplch>=1\t\n");
    scanf("%s", s[2].pass);

    for (len = 0; s[2].pass[len] != '\0'; len++)
    {
        count++;
    }

    if (count >= 9)
    {
        for (len = 0; s[2].pass[len] != '\0'; len++)
        {
            if (s[2].pass[len] >= 'a' && s[2].pass[len] <= 'z')
                lower++;
            else if (s[2].pass[len] >= 'A' && s[2].pass[len] <= 'Z')
                upper++;
            else if (s[2].pass[len] >= '0' && s[2].pass[len] <= '9')
                num++;
            else if (s[2].pass[len] >= 33 && s[2].pass[len] <= 47)
                splch++;
        }

        if (lower >= 4 && upper >= 2 && num >= 2 && splch >= 1)
            printf("PASSWORD CREATED SUCCESSFUL \n");
    }
    else
    {
        printf(" WEAK PASSWORD \n");
        pass();

    }
}
void reg(void)
{
    printf("ENTER YOUR ACCOUNT NUM: ");
    scanf("%s", s[2].account);
    printf("ENTER YOUR NAME: ");
    scanf("%s", s[2].name);
    printf("ENTER YOUR MOBILE: ");
    scanf("%s", s[2].mobile);
    printf("ENTER YOUR DOB (DD-MM-YYYY): ");
    scanf("%s", s[2].dob);
    printf("ENTER YOUR GENDER (M or F): ");
    scanf("%s", s[2].gen);
    printf("ENTER YOUR USERNAME: ");
    scanf("%s", s[2].uname);
    printf("ENTER YOUR PASSWORD: ");
    pass();
}

void defulat(void)
{
    // ... (This section is fine)
    strcpy(s[0].account, "6371078958");
    strcpy(s[0].name, "Bhuvaneshwaran M");
    strcpy(s[0].mobile, "9025559845");
    strcpy(s[0].dob, "20-05-2005");
    strcpy(s[0].gen, "M");
    strcpy(s[0].uname, "bhuvi");
    strcpy(s[0].pass, "bhuvII20#");

    strcpy(s[1].account, "6374179876");
    strcpy(s[1].name, "Muruganantham M");
    strcpy(s[1].mobile, "9876543210");
    strcpy(s[1].dob, "11-07-2005");
    strcpy(s[1].gen, "M");
    strcpy(s[1].uname, "Muruga");
    strcpy(s[1].pass, "muruGA07#");
}

void details(void)
{
    static int bal = 1000;
    int action, d, w;

    printf("LOGIN SUCCESSFUL!\n");
    printf("ENTER:\n(1) VIEW PROFILE\t(2) DEPOSIT\t(3) WITHDRAW\t(4) LOGOUT\n");
    scanf("%d", &action);

    switch (action)
    {
    case 1:
        data();
        break;
    case 2:
        printf("ENTER THE AMOUNT YOU WANT TO DEPOSIT: ");
        scanf("%d", &d);
        bal += d;
        printf("NEW BALANCE: %d\n", bal);
        break;
    case 3:
        printf("ENTER THE AMOUNT YOU WANT TO WITHDRAW: ");
        scanf("%d", &w);
        if (w <= bal)
        {
            bal -= w;
            printf("NEW BALANCE: %d\n", bal);
        }
        else
        {
            printf("Insufficient balance!\n");
        }
        break;
    case 4:
        printf("LOGGING OUT...\n");
        return;
    default:
        printf("Invalid choice.\n");
        break;
    }
}

void data(void)
{
    printf("ACCOUNT NUM: %s\n", s[i].account);
    printf("NAME: %s\n", s[i].name);
    printf("USERNAME: %s\n", s[i].uname);
    printf("MOBILE: %s\n", s[i].mobile);
    printf("DOB: %s\n", s[i].dob);
    printf("GENDER(M or F): %s\n", s[i].gen);
    details();
}

void login(void)
{
    char u[20], p[20];
    printf("YOUR HERE TO LOGIN\n");
    printf("ENTER YOUR USERNAME: ");
    scanf("%s", u);
    printf("ENTER YOUR PASSWORD: ");
    scanf("%s", p);

    for (i = 0; i < 3; i++)
    {
        if (strcmp(u, s[i].uname) == 0 && strcmp(p, s[i].pass) == 0)
        {
            details();
            return;
        }
    }
    printf("INVALID ID OR PASSWORD.\n");
}

int main(void)
{
    defulat();
    int opt;
    while (1)
    {
        printf("\nSELECTED YOUR PRIORITY\n");
        printf("(1) REGISTER\t(2) LOGIN\t(3) EXIT\n");
        scanf("%d", &opt);

        switch (opt)
        {
        case 1:
            reg();
            break;
        case 2:
            login();
            break;
        case 3:
            printf("!!!Exiting the application!!!\n");
            exit(0);
            break;
        default:
            printf("NOT IN THE CHOICE\n");
            break;
        }
    }
}

