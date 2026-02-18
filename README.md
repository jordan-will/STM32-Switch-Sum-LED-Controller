# STM32 – Switch Sum LED Controller
## Demo

<p align="center">
  <img src="demo.gif" width="600">
</p>

You can accees on Wokwi. [Click here](https://wokwi.com/projects/456211719339334657) to open in a new tab.

## Description
This project implements a cyclic firmware application for STM32 Nucleo C031C6 that reads three digital switches and lights a number of LEDs proportional to the sum of their values.

Switch values:
- Switch 1 → value 1  
- Switch 2 → value 2  
- Switch 3 → value 3  

Examples:
- Switch 1 + 3 pressed → 4 LEDs ON  
- All switches pressed → 6 LEDs ON  
- No switch pressed → all LEDs OFF  

The firmware was developed using **STM32 HAL** and organized into custom libraries for better modularity and scalability.

This repository contains the full STM32CubeIDE project.
The .ioc file is included for easy configuration and rebuild.


## Features
- Cyclic (super-loop) firmware architecture
- Reading multiple digital inputs
- LED bar control based on computed value
- GPIO abstraction using structs
- Modular code organization (.c / .h)
- Simulation using Wokwi


## Hardware (Simulated)
- MCU: STM32 (Nucleo C031C6 – HAL based)
- 3 Digital switches (active-low with pull-up)
- 6 LEDs with current-limiting resistors

Simulation available on Wokwi.


## Software and Tools
- Language: C
- Framework: STM32 HAL
- IDE: STM32CubeIDE
- Configuration: STM32CubeMX
- Simulation: Wokwi


## Project Structure

```
Core/
│
├── Src/
│ ├── main.c
│ └── lib.c
│
├── Inc/
│ └── lib.h
│
Drivers/
project.ioc
README.md
```

## Architecture

### GPIO Abstraction

Each device is represented by a structure:

```c
typedef struct {
    GPIO_TypeDef* port;
    uint16_t pin;
} GPIO_t;
```
This allows scalable control of multiple inputs and outputs using arrays.

Main Logic
- Read all switches
- Sum their values
- Limit the result to the number of LEDs
- Update LED states

Super-loop execution:
```
while (1)
{
    count_keys();
    update_leds();
}
```

## Electrical Logic

### Switches are configured as:

- Active Low
- Internal or external pull-up
- Pressed → GPIO = LOW
- Released → GPIO = HIGH

### How to Run
- STM32CubeIDE
- Open the project
- Build the project
- Run on hardware or simulator

### Wokwi
- Open the Wokwi project
- Upload the source files (main.c, lib.c, lib.h)
- Start simulation
-Learning Objectives

## This project was developed to practice:

- STM32 HAL GPIO control
- Firmware modularization
- Hardware abstraction techniques
- Super-loop embedded architecture
- Simulation-based development

## How to open

- Open STM32CubeIDE
- File → Import → Existing Projects into Workspace
- Select this repository folder
- Build and run


## Author
Jordann Willian Marques Pereira
E-mail: jordan.willian.mp@gmail.com
