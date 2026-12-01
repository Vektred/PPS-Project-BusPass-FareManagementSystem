#include <stdio.h>
#include <string.h>
#define MAX_PASSES 1000
#define MAX_ROUTES 5

int main() {
    char routeNames[MAX_ROUTES][50] = {
        "Gandhinagar - Ahmedabad",
        "University Campus - GR Hostel",
        "Gandhinagar - Surat",
        "Ahmedabad - Jaipur",
        "University Campus - Railway Station(AHM)"
    };
    char routeDistance[MAX_ROUTES][7] = {"27 km", "12 km", "269 km", "655 km", "27 km"};
    float routeFare[MAX_ROUTES] = {85.0, 35.0, 550.0, 1200.0, 88.0};

    char passID[MAX_PASSES][15];
    char passengerName[MAX_PASSES][50];
    char passengerCategory[MAX_PASSES][15];
    int passRoute[MAX_PASSES];
    int passDays[MAX_PASSES];
    float passAmount[MAX_PASSES];
    char passStatus[MAX_PASSES][15];

    int passCount = 0;
    int choice = 0;
    int i;
    printf("BUS PASS AND FARE MANAGEMENT SYSTEM       \n");
    printf("===================================       \n");

    do {
        printf("\n-------------------- MAIN MENU -------------------\n");
        printf("1. View Bus Routes & Standard Fare Chart\n");
        printf("2. Calculate Single Trip Ticket Fare\n");
        printf("3. Issue New Bus Pass\n");
        printf("4. Search / Verify Bus Pass\n");
        printf("5. Renew Existing Bus Pass\n");
        printf("6. View All Issued Bus Passes\n");
        printf("7. Exit\n");
        printf("\n");
        printf("Enter your choice (1-7): ");

        if (scanf("%d", &choice) != 1) {
            choice = -1;
        }
        while (getchar() != '\n');

        switch (choice) {
            case 1: {
                printf("\n--- AVAILABLE BUS ROUTES & FARE CHART ---\n");
                printf("%-5s %-42s %-10s %-10s\n", "No.", "Route", "Distance", "Fare (Rs)");
                printf("\n");
                for (i = 0; i < MAX_ROUTES; i++) {
                    printf("%-5d %-42s %-9s  Rs. %.2f\n",
                           i + 1, routeNames[i], routeDistance[i], routeFare[i]);
                }
                printf("\n---------------------------------------------------\n");
                break;
            }

            case 2: {
                int routeChoice, tickets, catChoice;
                float baseFare, discountRate = 0.0, discountAmt, finalTotal;
                char catName[15];

                printf("\n--- CALCULATE SINGLE TRIP FARE ---\n");
                for (i = 0; i < MAX_ROUTES; i++) {
                    printf("%d. %s (Rs. %.2f)\n", i + 1, routeNames[i], routeFare[i]);
                }

                printf("Select Route (1-%d): ", MAX_ROUTES);
                scanf("%d", &routeChoice);
                while (getchar() != '\n');

                if (routeChoice < 1 || routeChoice > MAX_ROUTES) {
                    printf("Invalid route selected!\n");
                } else {
                    printf("Enter number of tickets: ");
                    scanf("%d", &tickets);
                    while (getchar() != '\n');

                    if (tickets <= 0) {
                        printf("Number of tickets must be at least 1.\n");
                    } else {
                        printf("Select Passenger Category:\n");
                        printf("1. General (No Discount)\n");
                        printf("2. Student (12.5%% Discount)\n");
                        printf("3. Senior Citizen (20%% Discount)\n");
                        printf("Enter category (1-3): ");
                        scanf("%d", &catChoice);
                        while (getchar() != '\n');

                        switch (catChoice) {
                            case 2:
                                strcpy(catName, "Student");
                                discountRate = 0.125;
                                break;
                            case 3:
                                strcpy(catName, "Senior");
                                discountRate = 0.20;
                                break;
                            default:
                                strcpy(catName, "General");
                                discountRate = 0.0;
                                break;
                        }

                        baseFare = routeFare[routeChoice - 1] * tickets;
                        discountAmt = baseFare * discountRate;
                        finalTotal = baseFare - discountAmt;

                        printf("\n--- TICKET FARE RECEIPT ---\n");
                        printf("Route          : %s\n", routeNames[routeChoice - 1]);
                        printf("Category       : %s\n", catName);
                        printf("Tickets        : %d\n", tickets);
                        printf("Base Fare      : Rs. %.2f\n", baseFare);
                        printf("Discount       : Rs. %.2f\n", discountAmt);
                        printf("Total Payable  : Rs. %.2f\n", finalTotal);
                        printf("\n---------------------------------------------------\n");
                    }
                }
                break;
            }

            case 3: {
                if (passCount >= MAX_PASSES) {
                    printf("\nPass storage is full! Cannot issue more passes.\n");
                } else {
                    char tempName[50];
                    int catChoice = -1, routeChoice = -1, planChoice = -1;
                    float discountRate = 0.0, monthlyCost, totalCost;
                    int len;

                    printf("\n--- ISSUE NEW BUS PASS ---\n");
                    printf("Enter Passenger Full Name: ");
                    fgets(tempName, sizeof(tempName), stdin);
                    len = strlen(tempName);
                    if (len > 0 && tempName[len - 1] == '\n') {
                        tempName[len - 1] = '\0';
                    }

                    if (strlen(tempName) == 0) {
                        printf("Name cannot be empty! Pass creation cancelled.\n");
                    } else {
                        printf("Select Category:\n");
                        printf("1. General (No Discount)\n");
                        printf("2. Student (12.5%% Discount)\n");
                        printf("3. Senior Citizen (20%% Discount)\n");
                        printf("Enter category (1-3): ");

                        if (scanf("%d", &catChoice) != 1) {
                            catChoice = -1;
                        }
                        while (getchar() != '\n');

                        if (catChoice < 1 || catChoice > 3) {
                            printf("Invalid category selected! Pass creation cancelled.\n");
                        } else {
                            for (i = 0; i < MAX_ROUTES; i++) {
                                printf("%d. %s (Single Fare: Rs. %.2f)\n",
                                       i + 1, routeNames[i], routeFare[i]);
                            }
                            printf("Select Route (1-%d): ", MAX_ROUTES);
                            if (scanf("%d", &routeChoice) != 1) {
                                routeChoice = -1;
                            }
                            while (getchar() != '\n');

                            if (routeChoice < 1 || routeChoice > MAX_ROUTES) {
                                printf("Invalid route selected! Pass creation cancelled.\n");
                            } else {
                                printf("Select Pass Plan:\n");
                                printf("1. Monthly Pass (30 Days)\n");
                                printf("2. Single Trip\n");
                                printf("Enter plan (1-2): ");
                                if (scanf("%d", &planChoice) != 1) {
                                    planChoice = -1;
                                }
                                while (getchar() != '\n');

                                if (planChoice != 1 && planChoice != 2) {
                                    printf("Invalid plan selected! Pass creation cancelled.\n");
                                } else {
                                    switch (catChoice) {
                                        case 1:
                                            strcpy(passengerCategory[passCount], "General");
                                            discountRate = 0.0;
                                            break;
                                        case 2:
                                            strcpy(passengerCategory[passCount], "Student");
                                            discountRate = 0.125;
                                            break;
                                        case 3:
                                            strcpy(passengerCategory[passCount], "Senior");
                                            discountRate = 0.20;
                                            break;
                                    }

                                    monthlyCost = routeFare[routeChoice - 1] * 30.0;

                                    switch (planChoice) {
                                        case 1:
                                            passDays[passCount] = 30;
                                            totalCost = monthlyCost * (1.0 - discountRate);
                                            break;
                                        case 2:
                                            passDays[passCount] = 1;
                                            totalCost = (monthlyCost / 30) * (1.0 - discountRate);
                                            break;
                                    }

                                    sprintf(passID[passCount], "BP%d", 101 + passCount);
                                    strcpy(passengerName[passCount], tempName);
                                    passRoute[passCount] = routeChoice - 1;
                                    passAmount[passCount] = totalCost;
                                    strcpy(passStatus[passCount], "Active");

                                    printf("\n--- BUS PASS ISSUED SUCCESSFULLY ---\n");
                                    printf("Pass ID        : %s\n", passID[passCount]);
                                    printf("Name           : %s\n", passengerName[passCount]);
                                    printf("Category       : %s\n", passengerCategory[passCount]);
                                    printf("Route          : %s\n", routeNames[passRoute[passCount]]);
                                    printf("Validity       : %d Days\n", passDays[passCount]);
                                    printf("Amount Paid    : Rs. %.2f\n", passAmount[passCount]);
                                    printf("Status         : %s\n", passStatus[passCount]);
                                    printf("\n");
                                    passCount++;
                                }
                            }
                        }
                    }
                    printf("\n---------------------------------------------------\n");
                }
                break;
            }

            case 4: {
                if (passCount == 0) {
                    printf("\nNo bus passes have been issued yet.\n");
                } else {
                    char searchID[15];
                    int found = 0;
                    int len;

                    printf("\n--- SEARCH / VERIFY BUS PASS ---\n");
                    printf("Enter Pass ID: ");
                    fgets(searchID, sizeof(searchID), stdin);
                    len = strlen(searchID);
                    if (len > 0 && searchID[len - 1] == '\n') {
                        searchID[len - 1] = '\0';
                    }

                    for (i = 0; i < passCount; i++) {
                        if (strcmp(passID[i], searchID) == 0) {
                            found = 1;
                            printf("\nPass Found!\n");
                            printf("Pass ID   : %s\n", passID[i]);
                            printf("Name      : %s\n", passengerName[i]);
                            printf("Category  : %s\n", passengerCategory[i]);
                            printf("Route     : %s\n", routeNames[passRoute[i]]);
                            printf("Validity  : %d Days\n", passDays[i]);
                            printf("Fee Paid  : Rs. %.2f\n", passAmount[i]);
                            printf("Status    : %s\n", passStatus[i]);
                            break;
                        }
                    }

                    if (found == 0) {
                        printf("No pass found with ID: %s\n", searchID);
                    }
                    printf("\n---------------------------------------------------\n");
                }
                break;
            }

            case 5: {

                if (passCount == 0) {
                    printf("\nNo bus passes available to renew.\n");
                } else {
                    char searchID[15];
                    int found = 0;
                    int planChoice, len;
                    float discountRate = 0.0, renewalCost;

                    printf("\n--- RENEW BUS PASS ---\n");
                    printf("Enter Pass ID to renew: ");
                    fgets(searchID, sizeof(searchID), stdin);
                    len = strlen(searchID);
                    if (len > 0 && searchID[len - 1] == '\n') {
                        searchID[len - 1] = '\0';
                    }

                    for (i = 0; i < passCount; i++) {
                        if (strcmp(passID[i], searchID) == 0) {
                            found = 1;
                            printf("Pass Holder: %s (%s)\n", passengerName[i], passengerCategory[i]);
                            printf("Current Validity: %d Days\n", passDays[i]);
                            printf("Select Renewal Plan:\n");
                            printf("1. Add 30 Days (Monthly)\n");
                            printf("2. Single Trip\n");
                            printf("Enter plan (1-2): ");
                            scanf("%d", &planChoice);
                            while (getchar() != '\n');

                            if (strcmp(passengerCategory[i], "Student") == 0) {
                                discountRate = 0.125;
                            } else if (strcmp(passengerCategory[i], "Senior") == 0) {
                                discountRate = 0.20;
                            } else {
                                discountRate = 0.0;
                            }

                            switch (planChoice) {
                                case 2:
                                    passDays[i] += 1;
                                    renewalCost = (routeFare[passRoute[i]]) * (1.0 - discountRate);
                                    break;
                                default:
                                    passDays[i] += 30;
                                    renewalCost = (routeFare[passRoute[i]] * 30.0) * (1.0 - discountRate);
                                    break;
                            }

                            passAmount[i] += renewalCost;
                            strcpy(passStatus[i], "Active");

                            printf("\nPass Renewed Successfully!\n");
                            printf("New Validity : %d Days\n", passDays[i]);
                            printf("Renewal Fee  : Rs. %.2f\n", renewalCost);
                            break;
                        }
                    }

                    if (found == 0) {
                        printf("Pass ID %s not found.\n", searchID);
                    }
                    printf("\n---------------------------------------------------\n");
                }
                break;
            }

            case 6: {
                if (passCount == 0) {
                    printf("\nNo bus passes have been issued yet.\n");
                } else {
                    float totalRevenue = 0.0;
                    printf("\n--- ALL ISSUED BUS PASSES ---\n");
                    printf("%-8s %-20s %-10s %-30s %-8s %-10s %-10s\n",
                           "ID", "Name", "Category", "Route", "Days", "Paid(Rs)", "Status");
                    printf("----------------------------------------------------------------------------------------------------\n");

                    for (i = 0; i < passCount; i++) {
                        printf("%-8s %-20s %-10s %-30s %-8d %-10.2f %-10s\n",
                               passID[i],
                               passengerName[i],
                               passengerCategory[i],
                               routeNames[passRoute[i]],
                               passDays[i],
                               passAmount[i],
                               passStatus[i]);
                        totalRevenue += passAmount[i];
                    }

                    printf("----------------------------------------------------------------------------------------------------\n");
                    printf("Total Passes Issued: %d | Total Revenue: Rs. %.2f\n", passCount, totalRevenue);
                    printf("\n--------------------------------------------------------------------------------------------------\n");
                }
                break;
            }

            case 7:
                printf("\nThank you for using the Bus Pass and Fare Management System. Goodbye!\n");
                break;

            default:
                printf("\nInvalid choice! Please enter a number between 1 and 7.\n");
                break;
        }
    } while (choice != 7);

    return 0;
}
