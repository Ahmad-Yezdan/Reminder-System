# 🕒 Reminder Clock (C Program)

A simple **command-line Reminder & Clock** application written in C for Windows.  
Create multiple reminders (date + time), repeat one reminder, delete reminders, view reminder history, and run a live clock that beeps when a reminder is due.

---

## 📌 Features
- Create multiple reminders (day, month, year, hour, minute)  
- Repeat one reminder without re-entering details  
- Delete reminders (marks as deleted in history)  
- View reminder history (shows deleted / repeated reminders)  
- Real-time 24-hour clock display  
- Audible alert using `Beep()` when a reminder triggers

---

## 🛠 Tech / Requirements
- **Language:** C  
- **Platform:** Windows (uses Windows API)  
- **Compiler:** MinGW / GCC for Windows, MSVC, or similar  
- **Linker requirement:** `winmm` for multimedia functions (used by `Beep` / sound)  
- **Headers used:**  
  - `<stdio.h>`  
  - `<conio.h>`  
  - `<string.h>`  
  - `<stdlib.h>`  
  - `<windows.h>`  
  - `<MMsystem.h>`

---

## 🚀 Build & Run

### 1️⃣ Clone the repository
```bash
git clone https://github.com/yourusername/reminder-clock.git
cd reminder-clock
```

### 2️⃣ Compile (MinGW example)
```bash
gcc reminder.c -o reminder.exe -lwinmm
```

### 3️⃣ Run the program
```bash
./reminder.exe
```

## Project Structure
```bash
reminder-clock/
├── reminder.c    # Main C source code
└── README.md     # Project documentation
```

## ⚠ Limitations
- Windows-only: Uses Windows-specific headers and functions.
- No persistence: Reminders exist only for the current session.
- Date handling: February is treated as 28 days; leap years are not considered.

## 💡 Possible Improvements
- Save/load reminders from a file for persistence
- Add leap year and advanced date validation
- Allow editing of reminders
- Add a graphical interface or background service