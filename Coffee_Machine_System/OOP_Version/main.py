# -------------------- Data --------------------

class Data:
    def __init__(self):
        self.coffee_menu = {
            "espresso": {
                "ingredients": {"water": 50, "coffee": 18},
                "cost": 1.5
            },
            "latte": {
                "ingredients": {"water": 200, "milk": 150, "coffee": 24},
                "cost": 2.5
            },
            "cappuccino": {
                "ingredients": {"water": 250, "milk": 100, "coffee": 24},
                "cost": 3.0
            }
        }

        self.resources = {
            "water": 300,
            "milk": 200,
            "coffee": 100,
            "money": 0.0
        }

        self.coin_values = {
            "quarters": 0.25,
            "dimes": 0.10,
            "nickels": 0.05,
            "pennies": 0.01
        }


# -------------------- Menu --------------------

class MenuItem:
    def __init__(self, name, cost, ingredients):
        self.name = name
        self.cost = cost
        self.ingredients = ingredients


class Menu:
    def __init__(self, data):
        self.data = data

    def get_items(self):
        return "/".join(self.data.coffee_menu.keys())

    def find_drink(self, name):
        if name in self.data.coffee_menu:
            item = self.data.coffee_menu[name]
            return MenuItem(name, item["cost"], item["ingredients"])
        return None


# -------------------- Coffee Maker --------------------

class CoffeeMaker:
    def __init__(self, data):
        self.data = data

    def report(self):
        for item, amount in self.data.resources.items():
            if item != "money":
                print(f"{item}: {amount}")
        print(f"money: ${self.data.resources['money']}")

    def is_resource_sufficient(self, drink):
        for ingredient, required in drink.ingredients.items():
            if self.data.resources.get(ingredient, 0) < required:
                print(f"Sorry, not enough {ingredient}.")
                return False
        return True

    def make_coffee(self, drink):
        for ingredient, amount in drink.ingredients.items():
            self.data.resources[ingredient] -= amount
        print(f"Here is your {drink.name}. Enjoy!")


# -------------------- Money Machine --------------------

class MoneyMachine:
    def __init__(self, data):
        self.data = data

    def process_payment(self, drink_cost):
        print(f"Please insert coins. Drink cost: ${drink_cost}")

        try:
            coins = {
                "quarters": int(input("Quarters: ")),
                "dimes": int(input("Dimes: ")),
                "nickels": int(input("Nickels: ")),
                "pennies": int(input("Pennies: "))
            }
        except ValueError:
            print("Invalid input. Coins refunded.")
            return False

        if any(value < 0 for value in coins.values()):
            print("Coin count cannot be negative.")
            return False
        total = 0
        
        for coin in coins:
            total += coins[coin] * self.data.coin_values[coin]
        total = round(total, 2)

        if total < drink_cost:
            print(f"Sorry, that's not enough money. Refunded ${total}.")
            return False

        change = round(total - drink_cost, 2)
        if change > 0:
            print(f"Here is ${change} in change.")

        self.data.resources["money"] += drink_cost
        return True


# -------------------- Main Program --------------------

def run_coffee_machine():
    data = Data()
    menu = Menu(data)
    coffee_maker = CoffeeMaker(data)
    money_machine = MoneyMachine(data)

    while True:
        choice = input(
            f"What would you like? ({menu.get_items()}): "
        ).lower()

        if choice == "off":
            print("Machine turning off...")
            break

        if choice == "report":
            coffee_maker.report()
            continue

        drink = menu.find_drink(choice)
        if not drink:
            print("Invalid selection.")
            continue

        if not coffee_maker.is_resource_sufficient(drink):
            continue

        if money_machine.process_payment(drink.cost):
            coffee_maker.make_coffee(drink)


# -------------------- Run --------------------

run_coffee_machine()
