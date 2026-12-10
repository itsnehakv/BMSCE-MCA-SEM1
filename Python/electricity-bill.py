'''Program 2: Write a modular Python program to implement an Electricity Bill & Loyalty Points Calculator for residential consumers.'''

def calculate_bill(units,rate=5):
    return units*rate

def loyalty_points(months):
    if months==0:
        return 0
    return 10 + loyalty_points(months - 1)

units_consumed=[int(i) for i in input("Enter units consumed (space-separated):").split()]
months_active=int(input("Enter number of active months:"))
high_usage=[i for i in units_consumed if i>300]
all_bills=[calculate_bill(units=i) for i in units_consumed]


print("High Usage Houses (>300 units):",high_usage)
print("All Bills (Rs):", all_bills)
print("Loyalty Points for 3 months:",loyalty_points(months_active))
