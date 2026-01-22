flights = [
    {"flight_id": 1,  "airline": "PIA",       "origin": "lahore", "destination": "Karachi",     "seats": 100, "fare": 15000, "Status": "Scheduled"},
    {"flight_id": 2,  "airline": "PIA",       "origin": "lahore", "destination": "Islamabad",  "seats": 200, "fare": 15000, "Status": "Departed"},
    {"flight_id": 3,  "airline": "Air Blue",  "origin": "lahore", "destination": "New York",   "seats": 250, "fare": 15000, "Status": "Cancelled"},
    {"flight_id": 4,  "airline": "Air Blue",  "origin": "lahore", "destination": "California", "seats": 300, "fare": 15000, "Status": "Scheduled"},
    {"flight_id": 5,  "airline": "Air Sial",  "origin": "lahore", "destination": "Dubai",      "seats": 150, "fare": 15000, "Status": "Departed"},
    {"flight_id": 6,  "airline": "Air Sial",  "origin": "lahore", "destination": "Beijing",    "seats": 150, "fare": 15000, "Status": "Cancelled"},
    {"flight_id": 7,  "airline": "Air India", "origin": "lahore", "destination": "Mumbai",     "seats": 50,  "fare": 15000, "Status": "Scheduled"},
    {"flight_id": 8,  "airline": "Air India", "origin": "lahore", "destination": "Mumbai",     "seats": 50,  "fare": 15000, "Status": "Scheduled"},
    {"flight_id": 9,  "airline": "PIA",       "origin": "lahore", "destination": "Islamabad",  "seats": 100, "fare": 15000, "Status": "Scheduled"},
    {"flight_id": 10, "airline": "PIA",       "origin": "lahore", "destination": "karachi",    "seats": 200, "fare": 15000, "Status": "Scheduled"},
]



# ------------------------------------------------------------------- Menu functions
def main_menu():
    print("\n\n\n")
    print("------------------------------------------------------------------Welcome to Allama Iqbal International Airport------------------------------------------------------------------")
    print("\n\n\n")
    print("                                                                  1-->  Admin")
    print("                                                                  2-->  Routes")
    print("                                                                  3-->  Book Flight")
    print("                                                                  4-->  View Booked Flights")
    print("                                                                  5-->  Cancel Bookings")
    print("                                                                  6-->  Check Available Flights")
    print("                                                                  7-->  Generate Boarding Pass")
    print("                                                                  8-->  Exit")


def main_menu_admin():
    print("\n\n\n")
    print("------------------------------------------------------------------Admin Panel------------------------------------------------------------------")
    print("\n\n\n")
    print("                                                                  1--> Add Flights")
    print("                                                                  2--> Add Routes")
    print("                                                                  3--> Change Status")
    print("                                                                  4--> Delete Flights")
    print("                                                                  5--> Delete Routes")
    print("                                                                  6--> Check All Flights Details")
    print("                                                                  7--> Exit to Main Menu")



# ------------------------------------------------------------------- Input validation functions
def numeric_input(c, d):
    if len(c) != d:
        print("Please enter only", d, "digit(s)...")
        return False
    if not c.isdigit():
        print("Please enter only digits...")
        return False
    return True


def date_input(c, d):
    if len(c) != d:
        print("Please use (-) like dd-mm-yyyy...")
        return False
    for char in c:
        if not char.isdigit() and char != "-":
            print("Please enter date correctly...")
            return False
    return True


def flight_id_input(c, d):
    if len(c) > d:
        print("Invalid input: too many digits.")
        return False
    if not c.isdigit():
        print("Please enter only digits...")
        return False
    return True


def alpha_input(c):
    if c.strip() == "":
        print("Input cannot be empty or just spaces.")
        return False
    for char in c:
        if not char.isalpha() and not char.isspace():
            print("Please enter only alphabets...")
            return False
    return True


# ------------------------------------------------------------------- Flight status update
def update_flight_status():
    for f in flights:
        print(f)
    print("\n\n")
    while True:
        fid = input("Enter Flight ID: ")
        if not flight_id_input(fid, 3):
            continue
        break
    for f in flights:
        if f["flight_id"] == int(fid):
            while True:
                status = input("Enter new status (Scheduled/Departed/Cancelled): ").capitalize()
                if not alpha_input(status):
                    continue
                break
            if status in ["Scheduled", "Departed", "Cancelled"]:
                f["Status"] = status
                print("Status updated ✅")
                return
            else:
                print("Invalid status")
                return
    print("Flight not found")

# ------------------------------------------------------------------- Delete a flight
def delete_flight():
    if not flights:
        print("No flights available to delete.")
        return

    print("\n--- Available Flights ---")
    for f in flights:
        print(f"Flight ID: {f["flight_id"]} | Airline: {f["airline"]} | To: {f["destination"]} | Status: {f["Status"]}")

    while True:
        fid = input("Enter Flight ID to delete: ").strip()
        if not flight_id_input(fid, 3):
            continue
        break

    found = False
    for f in flights:
        if f["flight_id"] == int(fid):
            flights.remove(f)
            print(f"✅ Flight ID {fid} deleted successfully.")
            found = True
            break
    if not found:
        print("❌ Flight not found.")


# ------------------------------------------------------------------- Delete a route
def delete_route():
    print("\n--- National Routes ---")
    for dest in destination_national_list:
        print(f"✈️ Lahore TO {dest}")
    print("\n--- International Routes ---")
    for dest in destination_international_list:
        print(f"✈️ Lahore TO {dest}")

    while True:
        route_type = input("Enter route type to delete (1-National / 2-International): ").strip()
        if not numeric_input(route_type, 1):
            continue
        if route_type not in ["1", "2"]:
            print("Only 1 or 2 allowed.")
            continue
        break

    while True:
        city = input("Enter destination city name to delete: ").strip().capitalize()
        if not alpha_input(city):
            continue
        if city == "Lahore":
            print("Cannot delete Lahore as origin.")
            continue
        break

    if route_type == "1":
        if city in destination_national_list:
            destination_national_list.remove(city)
            print(f"✅ National route to {city} deleted successfully.")
        else:
            print("❌ Route not found in national list.")
    else:
        if city in destination_international_list:
            destination_international_list.remove(city)
            print(f"✅ International route to {city} deleted successfully.")
        else:
            print("❌ Route not found in international list.")
# ---------------------------------------------------------------------check_all_flights_details
def check_all_flights_details():
    if not flights:
        print("No flights available to show...")
        return
        
    print("\n\n\nScheduled Flights : \n\n")
    for f in flights:                           
        if f["Status"] == "Scheduled":
            print(f"Flight ID: {f["flight_id"]} | Airline: {f["airline"]} | {f["origin"]} To: {f["destination"]} | Seats: {f["seats"]} | Fare: {f["fare"]} | Status: {f["Status"]}")

    print("\n\n\n Departed Flights : \n\n")
    for f in flights:
        if f["Status"] == "Departed":
            print(f"Flight ID: {f["flight_id"]} | Airline: {f["airline"]} | {f["origin"]} To: {f["destination"]} | Seats: {f["seats"]} | Fare: {f["fare"]} | Status: {f["Status"]}")


    print("\n\n\n Cancelled Flights : \n\n")
    for f in flights:
        if f["Status"] == "Cancelled":
            print(f"Flight ID: {f["flight_id"]} | Airline: {f["airline"]} | {f["origin"]} To: {f["destination"]} | Seats: {f["seats"]} | Fare: {f["fare"]} | Status: {f["Status"]}")

        

# ------------------------------------------------------------------- Variables
payed = False
booking_counter = 1
bookings = []
origin_list = ["Lahore"]
destination_international_list = ["New York", "California", "Beijing", "Chicago", "Dubai", "Mumbai"]
destination_national_list = ["Islamabad", "Karachi", "Skardu", "Faisalabad", "Sialkot"]

# ------------------------------------------------------------------- Main loop
while True:
    choice = ""
    choice_int = 0
    choice_admin = ""
    choice_admin_int = 0
    flight_ID = ""
    flight_ID_int = 0
    airline = ""
    origin = ""
    destination = ""
    route_type = ""
    route_type_int = 0
    city = ""
    name = ""
    cnic = ""
    date = ""
    type_flight_string = ""
    
    main_menu()
    while True:
        choice = input("\nEnter your choice: ").strip()
        if not numeric_input(choice, 1) or (choice < "1" or choice > "8"):
            print("Invalid input. Please enter a number between 1 and 8.")
            continue
        break

    choice_int = int(choice)

    # ------------------------------------------------------------------- Admin
    if choice_int == 1:
        while True:
            main_menu_admin()
            while True:
                choice_admin = input("\nEnter your choice: ").strip()
                if not numeric_input(choice_admin, 1) or (choice_admin < "1" or choice_admin > "7"):
                    print("Invalid input. Please enter a number between 1 and 3.")
                    continue
                break
            choice_admin_int = int(choice_admin)

            # ---------------- Add flights
            if choice_admin_int == 1:
                while True:
                    flight_ID = input("Enter flight ID (max 3 digits): ").strip()
                    if not flight_id_input(flight_ID, 3):
                        continue
                    if int(flight_ID) < 1 or int(flight_ID) > 200:
                        print("ID must be between 1 and 200.")
                        continue
                    isvalid = False
                    for f in flights:
                        if int(flight_ID) == f["flight_id"]:
                            print("Flight ID is already taken...")
                            isvalid = True
                            break
                    if isvalid:
                        continue
                    break
                flight_ID_int = int(flight_ID)

                while True:
                    airline = input("Enter airline name: ").strip()
                    if not alpha_input(airline):
                        continue
                    break

                while True:
                    origin = input("Enter origin (only Lahore allowed): ").strip().capitalize()
                    if not alpha_input(origin):
                        continue
                    if origin != origin_list[0]:
                        print("Only Lahore is allowed.")
                        continue
                    break

                print("\nNational Destinations:", destination_national_list)
                print("International Destinations:", destination_international_list)

                while True:
                    destination = input("Enter destination: ").strip().capitalize()
                    if not alpha_input(destination):
                        continue
                    if destination == origin:
                        print("Destination cannot be same as origin.")
                        continue
                    if destination in destination_national_list or destination in destination_international_list:
                        break
                    else:
                        print("Invalid destination.")
                        continue

                while True:
                    seats = input("Enter number of seats (1–300): ").strip()
                    if not flight_id_input(seats, 3):
                        continue
                    if int(seats) < 1 or int(seats) > 300:
                        print("Enter between 1 to 300")
                        continue
                    break

                while True:
                    fare = input("Enter fare (PKR): ")
                    if not fare.isdigit():
                        print("Invalid fare")
                        continue
                    break

                flight = {
                    "flight_id": int(flight_ID),
                    "airline": airline,
                    "origin": origin,
                    "destination": destination,
                    "seats": int(seats),
                    "fare": int(fare),
                    "Status": "Scheduled"
                }
                flights.append(flight)
                print("✅ Flight added successfully!")

            # ---------------- Add route
            elif choice_admin_int == 2:
                while True:
                    route_type = input("Enter route type (1-National / 2-International): ").strip()
                    if not numeric_input(route_type, 1):
                        continue
                    if int(route_type) not in [1, 2]:
                        print("Only 1 or 2 allowed.")
                        continue
                    break

                while True:
                    city = input("Enter destination city name: ").strip().capitalize()
                    if not alpha_input(city):
                        continue
                    if city == origin_list[0]:
                        print("Destination city cannot be the same as origin.")
                        continue
                    break

                if route_type == "1":
                    if city not in destination_national_list:
                        destination_national_list.append(city)
                        print("✅ National route added.")
                    else:
                        print("Route already exists.")
                else:
                    if city not in destination_international_list:
                        destination_international_list.append(city)
                        print("✅ International route added.")
                    else:
                        print("Route already exists.")

            # ---------------- Change status
            elif choice_admin_int == 3:
                update_flight_status()

            elif choice_admin_int == 4:
                delete_flight()
            elif choice_admin_int == 5:
                delete_route()
            elif choice_admin_int == 6:
                check_all_flights_details()
            elif choice_admin_int == 7:
                break
    # ------------------------------------------------------------------- View routes
    elif choice_int == 2:
        print("\n--- National Routes ---")
        for dest in destination_national_list:
            print(f"✈️  Lahore TO {dest.capitalize()} 🛬")
        print("\n--- International Routes ---")
        for dest in destination_international_list:
            print(f"✈️  Lahore TO {dest.capitalize()} 🛬")

    # ------------------------------------------------------------------- Book flight
    elif choice_int == 3:
        while True:
            name = input("Enter passenger full name: ").strip()
            if not alpha_input(name):
                continue
            break

        while True:
            cnic = input("Enter CNIC number (13 digits): ").strip()
            if not numeric_input(cnic, 13):
                continue
            break

        while True:
            date = input("Enter the date (DD-MM-YYYY): ").strip()
            if not date_input(date, 10):
                continue
            elif date[6:] < "2025":
                print("The year must be 2025 or greater...")
                continue
            break

        print("\nAvailable Flights:")
        for f in flights:
            if f["Status"] == "Scheduled":
                print(f"Flight ID: {f["flight_id"]} | Airline: {f["airline"]} | From: {f["origin"]} | To: {f["destination"]} | Seats: {f["seats"]}")

        while True:
            flight_id = input("Enter flight ID to book: ").strip()
            if not flight_id_input(flight_id, 3):
                continue
            break

        print("1--> Economy")
        print("2--> Business")
        while True:
            type_flight = input("Please Enter your Type : ")
            if not numeric_input(type_flight,1):
                continue
            if int(type_flight) in [1,2]:
                break
            else:
                continue
        if int(type_flight) == 2:
            for f in flights:
                if f["flight_id"] == int(flight_id):
                    f["fare"] *= 5
                    break
            type_flight_string  = "Business"
        else:
            type_flight_string  = "Economy"

        for f in flights:
            if f["flight_id"] == int(flight_id) and f["seats"] > 0 and f["Status"] == "Scheduled":
                while True:
                    seat_pref = input("Seat preference (Window/Aisle): ").strip().capitalize()
                    if not alpha_input(seat_pref):
                        continue
                    if seat_pref not in ["Window", "Aisle"]:
                        print("invalid input...")
                        continue
                    break
                if seat_pref == "Window":
                    f["fare"] += 8000

                while True:
                    meal_pref = input("Meal preference (Veg/Non Veg): ").strip().capitalize()
                    if not alpha_input(meal_pref):
                        continue
                    if meal_pref in ["Veg", "Non veg"]:
                        break
                    else:
                        print("invalid input...")
                        continue
                if meal_pref == "Non veg":
                    f["fare"] += 5000
                    meal_pref = "Non-Veg"
                else:
                    f["fare"] += 3000

        booking_id = f"BK{booking_counter}"
        booking_counter += 1

        print("\n\n\n\n________________________________BILL____________________________")
        print("Booking ID : ", booking_id)
        print("Name       : ", name)
        print("CNIC       : ", cnic)
        print("Type       : ", type_flight_string)
        print("Flight ID  : ", flight_id)
        print("Date       : ", date)
        print("Seat       : ", seat_pref)
        print("Meal       : ", meal_pref)
        print("\n\n_____________________________________________________________________")
        for f in flights:
            if f["flight_id"] == int(flight_id):
                print("\n                                                      ", f["fare"])
        print("If you Payed the Bill press (y) if not press (n)")

        while True:
            bill = input().lower()
            if not alpha_input(bill):
                continue
            if len(bill) != 1:
                continue
            if bill in ["y", "n"]:
                break
            else:
                continue

        if bill == "n":
            print("If Your are not paying the Bill your ticket was not booked...\nYou are not be able to generate your bording pass also...")
            payed = False
            booking_counter -= 1
        elif bill == "y":
            print("Thank you for Booking...")
            payed = True    
            found = False
            for f in flights:
                if str(f["flight_id"]) == flight_id and f["seats"] > 0:
                    booking = {
                        "booking_id": booking_id,
                        "Name": name,
                        "CNIC": int(cnic),
                        "Type": type_flight_string,
                        "Flight ID": f["flight_id"],
                        "Date": date,
                        "seat": seat_pref,
                        "meal": meal_pref
                    }
                    bookings.append(booking)
                    f["seats"] -= 1
                    print("✅ Booking successful.")
                    found = True
                    break
            if not found:
                print("❌ Flight not found or no available seats.")

    # ------------------------------------------------------------------- View booked flights
    elif choice_int == 4:
        if not bookings:
            print("No bookings yet.")
        else:
            for b in bookings:
                print(f"Date: {b["Date"]} | Passenger: {b["Name"]} | Flight ID: {b["Flight ID"]} | CNIC: {b["CNIC"]}")

    # ------------------------------------------------------------------- Cancel booking
    elif choice_int == 5:
        while True:
            again_cnic = input("Enter CNIC to cancel booking: ").strip()
            if not numeric_input(cnic, 13):
                continue
            break
        found = False
        for b in bookings:
            if str(b["CNIC"]) == again_cnic:
                bookings.remove(b)
                for f in flights:
                    if f["flight_id"] == b["Flight ID"]:
                        f["seats"] += 1
                print("✅ Booking cancelled.")
                found = True
                break
        if not found:
            print("❌ Booking not found.")

    # ------------------------------------------------------------------- Check available flights
    elif choice_int == 6:
        if not flights:
            print("No flights available.")
        else:
            print("\n--- Available Flights ---")
            for f in flights:
                if f["Status"] == "Scheduled":
                    print(f"Flight ID: {f["flight_id"]} | Airline: {f["airline"]} | From: {f["origin"]} | To: {f["destination"]} | Seats Left: {f["seats"]}")

    # ------------------------------------------------------------------- Generate boarding pass
    elif choice_int == 7:
        while True:
            cnic_input = input("Enter your CNIC to generate boarding pass: ").strip()
            if not numeric_input(cnic_input, 13):
                continue
            break

        found = False
        for b in bookings:
            if str(b["CNIC"]) == cnic_input and payed:
                for f in flights:
                    if f["flight_id"] == b["Flight ID"] and f["Status"] == "Scheduled":
                        print("\n--- 🛫 BOARDING PASS 🛬 ---")
                        print(f"Booking ID     : {b["booking_id"]}")
                        print(f"Passenger Name : {b["Name"]}")
                        print(f"CNIC           : {b["CNIC"]}")
                        print(f"Type           : {b["Type"]}")
                        print(f"Flight ID      : {f["flight_id"]}")
                        print(f"Airline        : {f["airline"]}")
                        print(f"From           : {f["origin"].capitalize()}")
                        print(f"To             : {f["destination"].capitalize()}")
                        print(f"Date           : {b["Date"]}")
                        print("-------------------------------")
                        found = True
                        break
                    elif f["flight_id"] == b["Flight ID"] and f["Status"] == "Departed":
                        print("You missed the Flight...")
                        print("Book Ticket again...Thank you")
                        bookings.remove(b)
                        booking_counter -= 1
                        found = True
                    elif f["flight_id"] == b["Flight ID"] and f["Status"] == "Cancelled":
                        print("Your Flight was Cancelled...")
                        print("Sorry for the Delay...")
                        found = True
        if not found:
            print("❌ Booking not found.")

    # ------------------------------------------------------------------- Exit
    elif choice_int == 8:
        print("Thank you for using Allama Iqbal International Airport System.  ✈️  Goodbye!")
        break
