#include <bits/stdc++.h>
using namespace std;

class Expense {
public:
    string category;
    double amount;
    string date;

    Expense(string c, double a, string d) {
        category = c;
        amount = a;
        date = d;
    }
};

class ExpenseTracker {
public:
    vector<Expense> expenses;

    void addExpense() {
        string category, date;
        double amount;

        cout << "Enter Category: ";
        cin >> category;
        cout << "Enter Amount: ";
        cin >> amount;
        cout << "Enter Date (DD-MM-YYYY): ";
        cin >> date;

        Expense e(category, amount, date);
        expenses.push_back(e);

        cout << "Expense Added!\n";
    }

    void viewExpenses() {
        if (expenses.size() == 0) {
            cout << "No expenses found.\n";
            return;
        }

        cout << "\n---- All Expenses ----\n";
        for (int i = 0; i < expenses.size(); i++) {
            cout << expenses[i].category << " | "
                 << expenses[i].amount << " | "
                 << expenses[i].date << "\n";
        }
    }

    void totalSpent() {
        double total = 0;
        for (int i = 0; i < expenses.size(); i++) {
            total += expenses[i].amount;
        }
        cout << "\nTotal Money Spent: " << total << "\n";
    }

    void sortByAmount() {
        int n = expenses.size();
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - i - 1; j++) {
                if (expenses[j].amount > expenses[j + 1].amount) {
                    swap(expenses[j], expenses[j + 1]);
                }
            }
        }
        cout << "Sorted by amount!\n";
        viewExpenses();
    }

    void searchByCategory() {
        string cat;
        cout << "Enter category: ";
        cin >> cat;

        bool found = false;
        for (int i = 0; i < expenses.size(); i++) {
            if (expenses[i].category == cat) {
                cout << "Amount: " << expenses[i].amount
                     << " | Date: " << expenses[i].date << "\n";
                found = true;
            }
        }

        if (!found) {
            cout << "No expenses in this category.\n";
        }
    }
};

int main() {
    ExpenseTracker t;
    int choice;

    while (true) {
        cout << "\n==== Expense Tracker ====\n";
        cout << "1. Add Expense\n";
        cout << "2. View Expenses\n";
        cout << "3. Total Spent\n";
        cout << "4. Sort by Amount\n";
        cout << "5. Search Category\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) t.addExpense();
        else if (choice == 2) t.viewExpenses();
        else if (choice == 3) t.totalSpent();
        else if (choice == 4) t.sortByAmount();
        else if (choice == 5) t.searchByCategory();
        else if (choice == 6) break;
        else cout << "Invalid choice!\n";
    }
}
