<h1 align="center">🏨 College Hostel Allocation & Billing Manager</h1>

<p align="center">
  <b>A Modular C Project for Hostel Room Management, Billing & Facility Tracking</b>  
  <br><br>
  💻 Built with <code>GCC</code> | ⚙️ Modular Architecture | 🧾 Interactive Console App
</p>

---

## 🧩 Overview

The **College Hostel Allocation & Billing Manager** is a **menu-driven C project** designed to automate the process of  
room allocation, billing, facility management, and receipt generation for hostel students.  

It’s a fully modular system split across multiple `.c` and `.h` files for clarity, maintainability, and scalability.

---

## 📁 Project Structure

HostelManager/
│
├── main.c # Entry point & main menu
├── student.c # Room allocation, updates, and deallocation logic
├── utility.c # Display and summary features
├── hostel.h # Header file with struct and declarations
├── Makefile # Build automation script
└── README.md # Project documentation


---

## 🚀 Features at a Glance

| 💡 Feature | 🧾 Description |
|:------------|:---------------|
| 🏠 **Room Allocation** | Book Single/Double, AC/Non-AC rooms |
| 💸 **Automated Billing** | Calculates total and per-student charges |
| 🧺 **Facility Management** | Add WiFi, Laundry, Gym, and Meal Plans |
| 🔄 **Change Room Type** | Switch between different room types |
| 🧾 **Receipt Generation** | Print detailed student receipts |
| ❌ **Deallocate Rooms** | Free up and re-track availability |
| 📊 **View All Students** | Display active records and room stats |
| 🧱 **Modular Codebase** | Clean separation into `.c` and `.h` files |

---

## 🧰 Requirements

🖥️ **Platform:** Windows / Linux / macOS  
⚙️ **Compiler:** GCC / MinGW / Clang  
🧱 **Tools:** `make` (optional but recommended)

---

## ⚙️ Build Instructions

### 🪄 1. Clone the Repository
```bash
git clone https://github.com/<your-username>/HostelManager.git
cd HostelManager
