# ---------- Data ---------- 
coffee_menu = {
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
        },
    }
resources = {
    "water": 300, 
    "milk": 200, 
    "coffee": 100, 
    "money": 0.0
    }
coin_values = {
    "quarters": 0.25, 
    "dimes": 0.10, 
    "nickels": 0.05, 
    "pennies": 0.01
    }

# ---------- requirement functions ---------- 
def recource_checking(coffee_name):
    flag = True
    if coffee_name not in coffee_menu:
        flag = False
    else:
        ingredients = coffee_menu[coffee_name]["ingredients"]
        for k, v in ingredients.items():
            if k in resources:
                if v > resources[k]:
                    print(f"Insuficent Resorces : {k} = {resources[k]}")
                    flag = False
                    continue
        if flag:
            return True,ingredients
        else:
            return False,ingredients                  

def resource_decution(flag,ing,c_name):
    if flag:
        ing = coffee_menu[c_name]["ingredients"]
        for k, v in ing.items():
            resources[k] -= v

def check_money(q,d,n,p,c):
    flag = True
    money = coffee_menu[c]["cost"]
    total = (q*coin_values["quarters"])+(d*coin_values["dimes"])+(n*coin_values["nickels"])+(p*coin_values["pennies"])
    total = round(total,2)
    if total < money:
        print(f"Insuficent money \ncoffee cost {money}$\nmoney refunded {total}$")
        flag = False
    elif total == money:
        print(f"Money decuted sucessfully\ncoffee cost {money}$\n Your money {total}$")
        resources["money"] += money
        flag = True
    else:
        t = total-money
        print(f"Money decuted sucessfully\ncoffee cost {money}$\nExtra money refunded {round(t,2)}$")
        resources["money"] += money
        flag = True
    
    if flag:
        return True
    else:
        return False

def show_report():
    for key , val in resources.items():
        print(f"{key} = {val}")

# ---------- Main ---------- 
while True:
    while True:
        try:
            user_input = input("What would you like? (espresso/latte/cappuccino): ").lower()
            
            if user_input not in ["espresso","latte","cappuccino","off","report"]:
                raise ValueError("Error : Wrong input")
            break
        except Exception as e:
            print(e)
    
    if user_input in ["espresso","latte","cappuccino"] :
        check,ingrer = recource_checking(user_input)
        if check:
            while True:
                try:
                    quarters_input = float(input("Enter the amount in quarters * (0.25) : "))
                    dimes_input = float(input("Enter the amount in dimes * (0.10) : "))
                    nickels_input = float(input("Enter the amount in nickels * (0.05) : "))
                    pennies_input = float(input("Enter the amount in quarters * (0.01) : "))
                    if (quarters_input < 0.00) and (dimes_input < 0.00) and (nickels_input < 0.00) and (pennies_input < 0.00):
                        raise ValueError(r"Amount can't be nagtive (-)...") 
                    break
                except Exception as e:
                    print(e)
            
            check2 = check_money(quarters_input,dimes_input,nickels_input,pennies_input,user_input)
            if check2:
                resource_decution(check,ingrer,user_input)
                print("Enjoy your Coffee...😋")
    elif user_input == "report":
        show_report()
    else:
        print("Machine turning off...")
        break
               