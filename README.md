# 🛍️ Shopping Store - Invoice System

> 🎉 **My second C++ project!** Building on what I learned in my first one.

## 📖 About
A console program that simulates a store invoice. The user enters the quantity and price of 3 products, and the program calculates the totals, applies a discount, and prints a final invoice.

## ✨ Features
- ✅ Input validation (quantity and price must be more than 0)
- 🔁 Re-asks the user until a valid value is entered (`while` loops)
- 🎁 Tiered discount system (`if / else if / else`):
  - 5000 EGP or more → 15% off
  - 2000 EGP or more → 10% off
  - Less than 2000 → no discount
- 🎨 Colorful console output with emojis

## 🧠 What I Learned
- Calculations with `int` and `double`
- Validating input with `while` loops
- Making decisions with `if / else if / else`
- The order of conditions matters (biggest first!)

## 📸 Screenshots
![Screenshot 1](images/screenshot1.png)
![Screenshot 2](images/screenshot2.png)
![Screenshot 3](images/screenshot3.png)hot.png)

## ▶️ How to Run
```bash
g++ main.cpp -o invoice
./invoice
```
> Note: the program uses `chcp 65001` to display emojis, so it's designed for **Windows**.

## 🚀 What's Next
Next, I'll learn functions to remove the repeated code. Feedback is welcome! 🙌
