/*
A bank processes a sequence of deposit and withdrawal requests for one account.

Write a C program that processes all transactions in their input order using the following rules.

Initial conditions
The initial balance is provided as input.
The account starts unlocked.
The total amount successfully withdrawn starts at 0.
The consecutive failed-withdrawal count starts at 0.
Transaction types
D amount — deposit money.
W amount — withdraw money.
All amounts are positive integers.

Deposit rules
If the account is unlocked:

Add the amount to the balance.
Count the transaction as successful.
Reset the consecutive failed-withdrawal count to 0.
Withdrawal rules
If the account is unlocked, evaluate a withdrawal in this exact order:







For a successful withdrawal:

Deduct the amount from the balance.
Add the amount to the total successfully withdrawn.
Count the transaction as successful.
Reset the consecutive failed-withdrawal count to 0.
For a failed withdrawal:

Do not change the balance or total withdrawn.
Count the transaction as failed.
Increase the consecutive failed-withdrawal count by 1.
Account-locking rule
After three consecutive failed withdrawals, the account becomes permanently locked.

Once locked:

Ignore every remaining transaction, including deposits.
Count each remaining transaction as ignored.
Do not change the balance.
The third failed withdrawal is counted as failed, not ignored.





Sample input

12000

8

W 5000

W 4000

W 2000

D 1000

W 150

W 6000

W 2000

D 500



Final Balance: 4000
Total Withdrawn: 9000
Successful: 3
Failed: 4
Ignored: 1
Account: LOCKED
*/
#include <stdio.h>

void processBankTransactions(long long initialBalance, int n) {
    long long balance = initialBalance;
    long long totalWithdrawn = 0;
    int successful = 0;
    int failed = 0;
    int ignored = 0;
    int consecutiveFailed = 0;
    int locked = 0;

    for (int i = 0; i < n; i++) {
        char type;
        long long amount;
        if (scanf(" %c %lld", &type, &amount) != 2) {
            break;
        }

        if (locked) {
            ignored++;
            continue;
        }

        if (type == 'D') {
            balance += amount;
            successful++;
            consecutiveFailed = 0;
        } else if (type == 'W') {
            if (amount <= balance && amount <= 5000 && (totalWithdrawn + amount) <= 10000) {
                balance -= amount;
                totalWithdrawn += amount;
                successful++;
                consecutiveFailed = 0;
            } else {
                failed++;
                consecutiveFailed++;
                if (consecutiveFailed == 3) {
                    locked = 1;
                }
            }
        }
    }

    printf("Final Balance: %lld\n", balance);
    printf("Total Withdrawn: %lld\n", totalWithdrawn);
    printf("Successful: %d\n", successful);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);
    printf("Account: %s\n", locked ? "LOCKED" : "UNLOCKED");
}

int main() {
    long long initialBalance;
    int n;
    if (scanf("%lld %d", &initialBalance, &n) == 2) {
        processBankTransactions(initialBalance, n);
    }
    return 0;
}


