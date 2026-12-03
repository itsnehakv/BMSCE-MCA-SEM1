'''
Write a Python program (without defining any user-defined functions) to simulate an ATM PIN Verification and Cash Withdrawal Terminal.

• Initial Variables: Set the fixed system PIN as '1234' (string) and read the initial account
balance (float) and 12-digit card number (string) from the user.
• PIN Verification Loop: Use a for loop allowing a maximum of 3 attempts. Read the
PIN input in each iteration. If the input is empty, use 'continue' to skip the attempt
count; if the PIN matches '1234', print 'Login Successful!' and use 'break'; otherwise print
'Wrong PIN. Attempt <n> of 3.'. If all 3 attempts fail, print 'Card Blocked!' and stop.
• Withdrawal & Operators: Upon successful login, read the withdrawal amount (float).
Check using relational and logical operators that amount > 0 and amount <= balance.
Deduct the amount using compound assignment (-=) and display the withdrawn amount
and updated balance.
• Receipt Formatting: Use string slicing to mask the first 8 digits of the 12-digit card
number as 'XXXX-XXXX-' followed by the last 4 digits (card number [-4:]).
'''


PIN="1234"
max_attempts=3
no_of_attempts=0
i=True

try:
    acc_balance=float(input("Enter initial balance:"))
    acc_num=input("Enter 12-digit card number:")
    if len(acc_num)!=12:
        print("Account Number needs to have 12 digits")
        exit(1)

    while(i):
        if no_of_attempts<max_attempts:
            PIN_entered=input("Enter 4-digit PIN:")
            PIN_entered=PIN_entered.strip()
            if PIN_entered=="":
                continue
            else:
                no_of_attempts+=1

            if PIN_entered==PIN:
                print("Login Successful")

                withdraw=float(input("Enter amount to withdraw:"))
                if(withdraw>0 and withdraw<=acc_balance):
                    acc_balance-=withdraw
                    print(f"Withdrawn={withdraw}  | New Balance: {acc_balance}")
                    print(f"Receipt for Card: XXXX-XXXX-{acc_num[-4:]}")
                    break

                else:
                    print("Insufficient Balance")
                    break

            else:
                print(f"Wrong PIN. Attempt {no_of_attempts} of {max_attempts}")
                if no_of_attempts==max_attempts:
                
                    print("Card Blocked!")
                    i=False

except ValueError as e:
    print(f"Error: {e}")


        

    

PIN="1234"
max_attempts=3
no_of_attempts=0
i=True

try:
    acc_balance=float(input("Enter initial balance:"))
    acc_num=input("Enter 12-digit card number:")
    if len(acc_num)!=12:
        print("Account Number needs to have 12 digits")
        exit(1)

    while(i):
        if no_of_attempts<max_attempts:
            PIN_entered=input("Enter 4-digit PIN:")
            PIN_entered=PIN_entered.strip()
            if PIN_entered=="":
                continue
            else:
                no_of_attempts+=1

            if PIN_entered==PIN:
                print("Login Successful")

                withdraw=float(input("Enter amount to withdraw:"))
                if(withdraw>0 and withdraw<=acc_balance):
                    acc_balance-=withdraw
                    print(f"Withdrawn={withdraw}  | New Balance: {acc_balance}")
                    print(f"Receipt for Card: XXXX-XXXX-{acc_num[-4:]}")
                    break

                else:
                    print("Insufficient Balance")
                    break

            else:
                print(f"Wrong PIN. Attempt {no_of_attempts} of {max_attempts}")
                if no_of_attempts==max_attempts:
                
                    print("Card Blocked!")
                    i=False

except ValueError as e:
    print(f"Error: {e}")


        

    
