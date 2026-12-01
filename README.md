## Algorithm

1. **Start**
2. **Initialize**: Set max capacity = `1000`, `passCount = 0`, and store `5` predefined routes with distances and fares.
3. **Loop** while `choice != 7`:
   1. Display the main menu (`1–7`) and read `choice`.
   2. **Case 1 (View Routes)**: Display all `5` routes, distances, and fares.
   3. **Case 2 (Single Trip Fare)**: Validate route (`1–5`) and tickets (`> 0`), apply category discount (`General 0%`, `Student 12.5%`, `Senior 20%`), and print the receipt.
   4. **Case 3 (Issue Pass)**: If `passCount < 1000`, name is non-empty, category (`1–3`), route (`1–5`), and plan (`1–2`) are valid, apply category discount to the chosen plan (`30` days or `1` day), assign ID `BP101 + passCount`, save as `Active`, and increment `passCount`.
   5. **Case 4 (Search Pass)**: If `passCount > 0`, read a Pass ID, search stored passes, and display details if found (or `"No pass found"`).
   6. **Case 5 (Renew Pass)**: If `passCount > 0`, find the Pass ID, apply the saved category discount to the renewal plan (`+30` or `+1` days), update validity, total paid amount, and set status to `Active`.
   7. **Case 6 (View All Passes)**: If `passCount > 0`, print all issued passes and total revenue.
   8. **Case 7 (Exit)**: Print goodbye message.
   9. **Default**: Print invalid choice error.
4. **Stop**

---

## Flowchart

<p align="center">
  <img src="Flowchart/flowchart-final.png" alt="Bus Pass and Fare Management System Flowchart" width="90%" />
</p>

---

## Screenshots

<table>
  <tr>
    <td width="50%" align="center" valign="top">
      <strong>1. Main Menu</strong><br /><br />
      <img src="Screenshots/s1.png" alt="Main Menu screen showing options 1 to 7" /><br />
      <sub>Program startup displaying the 7-option main menu.</sub>
    </td>
    <td width="50%" align="center" valign="top">
      <strong>2. View Bus Routes &amp; Fare Chart</strong><br /><br />
      <img src="Screenshots/s2.png" alt="Bus routes and standard fare chart output" /><br />
      <sub>Displays all 5 predefined routes with distances and fares.</sub>
    </td>
  </tr>
  <tr>
    <td width="50%" align="center" valign="top">
      <strong>3. Calculate Single Trip Fare</strong><br /><br />
      <img src="Screenshots/s3.png" alt="Single trip fare calculation receipt with Senior Citizen discount" /><br />
      <sub>Ticket receipt for 2 tickets with a 20% Senior Citizen discount.</sub>
    </td>
    <td width="50%" align="center" valign="top">
      <strong>4. Issue New Bus Pass</strong><br /><br />
      <img src="Screenshots/s4.png" alt="Issuing a new 30-day Student bus pass BP101" /><br />
      <sub>Issues a 30-day Student pass (<code>BP101</code>) with a 12.5% discount.</sub>
    </td>
  </tr>
  <tr>
    <td width="50%" align="center" valign="top">
      <strong>5. Search / Verify Bus Pass</strong><br /><br />
      <img src="Screenshots/s5.png" alt="Searching and verifying bus pass BP101" /><br />
      <sub>Verifies pass <code>BP101</code> and displays holder and validity details.</sub>
    </td>
    <td width="50%" align="center" valign="top">
      <strong>6. Renew Existing Bus Pass</strong><br /><br />
      <img src="Screenshots/s6.png" alt="Renewing bus pass BP101 for 30 additional days" /><br />
      <sub>Extends <code>BP101</code> validity from 30 days to 60 days.</sub>
    </td>
  </tr>
  <tr>
    <td width="50%" align="center" valign="top">
      <strong>7. View All Issued Bus Passes</strong><br /><br />
      <img src="Screenshots/s7.png" alt="Summary table of all issued bus passes and total revenue" /><br />
      <sub>Tabular report of issued passes and cumulative revenue.</sub>
    </td>
    <td width="50%" align="center" valign="top">
      <strong>8. Exit</strong><br /><br />
      <img src="Screenshots/s8.png" alt="Program exit screen with goodbye message" /><br />
      <sub>Clean exit confirmation message on choosing option 7.</sub>
    </td>
  </tr>
</table>
