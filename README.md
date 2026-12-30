# CampusBridge

A C++ console application for managing **temporary student accommodation** at Sol Plaatje University. It helps first-year students who arrive without a place to stay to book a room for up to 14 nights.

Built by the group **Binary Brains** at **Sol Plaatje University** for NCOS515 (Introduction to Programming). **Loyiso Xalisa** came up with the idea and led the group.

## Features

**Students**
- Log in and book one of the available rooms across four floors
- See a booking summary with a recursive nightly discount and VAT
- Add parking, laundry or Wi-Fi and see a combined total
- View room types and staff messages

**Staff**
- Check room availability on every floor
- View room prices and the supplies allocated to each block

## C++ concepts used

Functions, recursion, one- and two-dimensional arrays, string handling, loops, switch statements and input validation.

## Running it (Windows)

1. Click **Code**, then **Download ZIP**, and extract it.
2. Double-click `CampusBridge.exe`. No compiler is needed.

| User | Username | Password |
|---|---|---|
| Student | demo@spu.ac.za | campuslife |
| Staff | demo.staff.ac.za | campusbridge |

Type passwords in lowercase. To compile it yourself, open `CampusBridge.cbp` in Code::Blocks.

## Known limitations

- Room status is fixed in the code and bookings are not saved after the program closes.
- Sending messages to students is not yet available.
- Prices shown on some menus differ from the prices charged.
- Typing letters where a number is expected can make the program loop.
