# DigitalPet - Console-Based Pet Care Game

A console-based virtual pet simulator built with C++. This application allows you to take care of a virtual pet by managing its needs, performing different actions, and responding to random events. The pet's condition changes throughout the game depending on the player's decisions.

<img src="screenshots/main_menu.png" alt="Main Window" width="30%">

## Features

* **Pet Statistics:**
  * Satiety.
  * Happiness.
  * Energy.
  * Health.
  * Cleanliness.
  * All statistics are limited to a range of 0–100.

* **Pet Care Actions:**
  * Feeding.
  * Playing.
  * Sleeping.
  * Washing.
  * Healing.

* **Random Events:**
  * Breaking a flower pot.
  * Climbing the wardrobe.
  * Stealing fish.
    ! Player choices can lead to different outcomes during events !

* **Mood System:**
  * The pet's mood is determined by its current condition.
  * Mood changes depending on the pet's statistics.

* **Pet Protection System:**
  * The Pet Protection Service monitors the pet's condition.
  * If any statistic drops below 10, the pet is taken away and the game ends.

* **Game Interface:**
  * Interactive console menu.
  * Pet status display.
  * Built-in instructions.

## Tech Stack

* **Language:** C++
* **Libraries:** C++ Standard Library (`iostream`, `cstdlib`, `ctime`)

## Getting Started

### Prerequisites

You need to have a **C++ compiler** installed on your system (e.g. GCC, Clang, or MSVC).

### Compilation & Execution

1. Clone the repository:

   ```bash
   git clone https://github.com/EvelynFad/DigitalPet.git
   cd DigitalPet
   ```

2. Compile the source code:

   **Windows (GCC / MinGW):**
   ```bash
   g++ main.cpp -o DigitalPet.exe
   ```

   **Linux / macOS:**
   ```bash
   g++ main.cpp -o DigitalPet
   ```

3. Run the application:

   **Windows:**
   ```bash
   .\DigitalPet.exe
   ```

   **Linux / macOS:**
   ```bash
   ./DigitalPet
   ```

## License
This project is licensed under the MIT License - see the LICENSE file for details.

