# Bus Pass and Fare Management System

A menu-driven C program for managing bus routes, calculating single-trip ticket fares with passenger discounts, and issuing, searching, and renewing bus passes.

---

## Algorithm

1. **Start**

2. **Initialize**: Set max passes = `1000`, `passCount = 0`, and store `5` predefined routes with distances and fares.

3. **Loop** while `choice != 7`:

   1. Display the main menu (`1–7`) and read `choice`.

   2. **Case 1 (View Routes)**: Display all `5` routes, distances, and fares.

   3. **Case 2 (Single Trip Fare)**: Validate route (`1–5`) and tickets (`> 0`), apply category discount (`General 0%`, `Student 12.5%`, `Senior 20%`), and print the receipt.

   4. **Case 3 (Issue Pass)**: If `passCount < 1000`, name is non-empty, and route (`1–5`) is valid, apply category discount and plan (`1` or `30` days), assign ID `BP101 + passCount`, save as `Active`, and increment `passCount`.

   5. **Case 4 (Search Pass)**: If `passCount > 0`, read a Pass ID, search stored passes, and display details if found (or `"not found"`).

   6. **Case 5 (Renew Pass)**: If `passCount > 0`, find the Pass ID, apply saved category discount to plan (`+1` or `+30` days), update validity, amount, and `Active` status.

   7. **Case 6 (View All Passes)**: If `passCount > 0`, print all issued passes and total revenue.

   8. **Case 7 (Exit)**: Print goodbye message.

   9. **Default**: Print invalid choice error.

4. **Stop**

---

## Flowchart

![Bus Pass and Fare Management System Flowchart](Flowchart/flowchart-final.png)
