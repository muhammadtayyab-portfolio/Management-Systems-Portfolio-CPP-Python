print("PHONE-BOOK")
print("1 -ADD")
print("2 -VIEW ALL")
print("3 -VIEW ALL NUMBERS")
print("4 -VIEW ALL NAMES")
print("5 -UPDATE")
print("6 -SEARCH")
print("7 -SEARCH DELETE")
print("8 -DELETE All Contacts")
print("9 -EXIT")
phone_book = {"tayyab": "03212877481","Asghar": "03017415543"}
while(True):
    choice = int(input("please enter your choice : "))
    if choice == 1:
        key = input("Please enter the Holder Name : ")
        value = input("Please enter the Number : ")
        phone_book.update({key: value})
        print("Contact was Add in the Phone Book")
    elif choice == 2:
        print("Printing All Contacts")
        print(phone_book)
    elif choice == 3:
        print("Printing All Phone Numbers")
        print(phone_book.values())
    elif choice == 4:
        print("Printing All Contact Holder Names")
        print(phone_book.keys())
    elif choice == 5:
        print("What you want to update")
        print("1 - Name")
        print("2 - Number")
        print("3 - both")
        choice2 = int(input("Plezzz Chose 1 of the above : "))
        if choice2 == 1:
            name = input("Enetr the name Which you want to update : ")
            update = input("Enetr the updated name : ")
            old_value = phone_book.pop(name)
            phone_book.update({update:old_value})
            print("Name was Updated")
        elif choice2 == 2:
            name = input("Enetr the name Which you want to update number : ")
            update = input("Enetr the updated number : ")
            phone_book.update({name:update})
            print("Number was Updated")
        elif choice2 == 3:
            name = input("Enetr the name Which you want to update :")
            update = input("Enetr the updated name : ")
            old_value = phone_book.pop(name)
            phone_book.update({update:old_value})
            update_num = input("Enetr the updated number : ")
            phone_book.update({update:update_num})
            print("Contact was Updated")
    elif choice == 6:
        print("If you want to search ")
        choice3 = input("Plezzz enter the name : ")
        output = phone_book.get(choice3)
        print("Here is Your Contact Number : ",output)
    elif choice == 7:
        print("If you want to search and delete ")
        choice3 = input("Plezzz enter the name : ")
        print("Contact was Deleted")
        phone_book.pop(choice3)    
    elif choice == 8:
        print("Deleteing All Contact")
        phone_book.clear()
    elif choice == 9:
        print("Exiting phone book. Goodbye!")
        break
        
        