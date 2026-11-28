# Campus Waste Segregation and Recycling Tracker

## About the Project

The Campus Waste Segregation and Recycling Tracker is a console-based C program developed to record and analyze different categories of waste generated on a campus.

The program tracks wet waste, dry waste, recyclable waste, residual waste, and the amount of waste sent for recycling. It calculates the total waste generated, recycling rate, and identifies the waste category contributing the highest quantity.

---

## Problem Statement

Improper waste segregation makes recycling difficult and can increase the amount of waste sent for disposal. Educational institutions generate different types of waste every day, and tracking these waste categories can help understand waste generation and recycling performance.

This project provides a simple C-based system for recording waste quantities and generating useful waste-management summaries.

---

## SDG Mapping

This project is related to:

- **SDG 11 - Sustainable Cities and Communities**
- **SDG 12 - Responsible Consumption and Production**

The project supports better waste segregation, recycling awareness, and responsible waste management.

---

## Objectives

- Record wet, dry, recyclable, and residual waste quantities.
- Store and process multiple waste records.
- Calculate total waste generated.
- Calculate the recycling rate.
- Identify the largest waste category.
- Generate a waste summary.
- Validate waste quantities entered by the user.

---

## Features

The program provides the following menu options:

1. Add Waste Record
2. Display All Records
3. Display Waste Summary
4. Calculate Recycling Rate
5. Find Largest Waste Category
6. Exit

---

## C Programming Concepts Used

The project demonstrates:

- Arrays
- User-defined functions
- Loops
- Conditional statements
- Switch-case
- Arithmetic calculations
- Input validation

---

## Recycling Rate Formula

The recycling rate is calculated as:

Recycling Rate (%) = (Total Waste Recycled / Total Waste Generated) x 100

Example:

If total waste generated is 40 kg and 10 kg is recycled:

Recycling Rate = (10 / 40) x 100 = 25%

---

## Input Validation

The program checks for:

- Negative waste quantities
- Recycled waste greater than total waste
- Zero total waste while calculating recycling rate
- Invalid menu choices

These checks help prevent incorrect calculations and division by zero.

---

## How to Compile

Make sure GCC or another C compiler is installed.

Use:

```bash
gcc main.c -o waste_tracker
