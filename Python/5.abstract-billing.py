'''
Program 5: Write an Object-Oriented Python program using the 'abc' module to implement a Car Rental Billing System.
'''

from abc import ABC,abstractmethod

class Vehicle(ABC):
    agency = 'City Rentals'
    def __init__(self,model,days):
        self.model=model
        self.days=days

    @abstractmethod
    def rent_cost(self):
        pass

    @staticmethod 
    def is_valid_days(days):
        return days>0

class Car(Vehicle):
    def rent_cost(self):
        return self.days*1000

    def show(self):
        print(f"{self.agency} | {self.model} | {self.rent_cost()}")

model=input("Enter car model:")
days=int(input("Enter number of rental days:"))
if Vehicle.is_valid_days(days):
    carobj=Car(model,days)
    carobj.show()
else:
    print( 'Invalid rental days.')

