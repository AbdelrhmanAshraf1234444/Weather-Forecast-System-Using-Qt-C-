# 🌦 Weather Forecast Application

A professional Weather Forecast Application built using **C++**, **Qt Framework**, **libcurl**, and **RapidJSON** following modern **OOP Principles** and layered architecture.

---

# 📌 Overview

This application allows users to select a city from a combo box and retrieve real-time weather information using an online Weather API.

The application displays:

- Current temperature
- Weekly forecast
- Maximum & Minimum temperatures
- Interactive graph chart for the entire week

The project was designed using:

- Object-Oriented Programming (OOP)
- Abstraction
- Inheritance
- Composition
- Layered Architecture

---

# 🖥 Application Preview

## Main Features

✅ Select city from ComboBox  
✅ Fetch weather data from Weather API  
✅ Parse JSON response using RapidJSON  
✅ Display current temperature  
✅ Display weekly max/min temperatures  
✅ Draw forecast chart using Qt Charts  

---

# ⚙ Technologies Used

| Technology | Purpose |
|------------|----------|
| C++ | Core Programming Language |
| Qt Framework | GUI Development |
| libcurl | HTTP Requests |
| RapidJSON | JSON Parsing |
| Qt Charts | Graph Visualization |
| CMake | Build System |

---

# 🧠 Project Architecture

The project follows a layered architecture:

```text
GUI Layer
    ↓
Business Logic
    ↓
Networking Layer (libcurl)
    ↓
JSON Parsing Layer (RapidJSON)
```

---

# 📂 Project Structure

```text
WeatherForecast/

│
├── GUI/
│   ├── MainWindow.h
│   ├── MainWindow.cpp
│   └── MainWindow.ui
│
├── Cities/
│   ├── Cities.h
│   └── Cities.cpp
│
├── Data/
│   ├── DataAbstract.h
│   ├── Data.h
│   └── Data.cpp
│
├── Networking/
│   ├── CurlAbstract.h
│   ├── Curl.h
│   └── Curl.cpp
│
├── Json/
│   ├── RapidjsonAbstract.h
│   ├── Rapidjson.h
│   └── Rapidjson.cpp
│
├── main.cpp
│
└── CMakeLists.txt
```

---

# 🔥 Workflow

## 1️⃣ User selects a city

The user selects a city from the ComboBox.

Example:

```text
Cairo
London
Paris
```

---

## 2️⃣ Cities Class

The `Cities` class retrieves:

- Latitude
- Longitude

for the selected city.

---

## 3️⃣ Networking Layer

The `Curl` class sends an HTTP request to the Weather API using:

```cpp
libcurl
```

---

## 4️⃣ API Response

The Weather API returns weather data in JSON format.

Example:

```json
{
  "current": {
    "temp_c": 29
  }
}
```

---

## 5️⃣ JSON Parsing

The `Rapidjson` class parses the JSON response and extracts:

- Current Temperature
- Max Temperature
- Min Temperature
- Forecast Data

---

## 6️⃣ GUI Update

Qt GUI updates the interface and displays:

- Current weather
- Weekly forecast
- Interactive graph chart

---

# 📊 Graph Visualization

The application uses Qt Charts to visualize:

- Weekly maximum temperatures
- Weekly minimum temperatures

using dynamic line charts.

---

# 🏗 OOP Concepts Used

## ✅ Abstraction

Using abstract classes:

- `DataAbstract`
- `CurlAbstract`
- `RapidjsonAbstract`

---

## ✅ Inheritance

```text
Data → DataAbstract
Curl → CurlAbstract
Rapidjson → RapidjsonAbstract
```

---

## ✅ Composition

```text
Curl HAS-A DataAbstract
```

The Curl class stores API responses inside a Data object.

---

# 🚀 Build Instructions

## Requirements

- Qt 6+
- CMake
- libcurl
- RapidJSON

---

## Build

```bash
mkdir build
cd build

cmake ..
cmake --build .
```

---

# 🎯 Future Improvements

- Add humidity and wind speed
- Add weather icons
- Add dark mode
- Add multiple APIs
- Add location detection
- Add hourly forecast

---

# 👨‍💻 Developer

## Abdelrahman Ashraf Gomaa

Embedded Systems Engineer  
Qt & C++ Developer

---

# 🔗 LinkedIn

www.linkedin.com/in/abdelrhman-ashraf-601406316/

---

# ⭐ Project Goals

This project was developed to practice:

- Modern C++
- Qt GUI Development
- Networking
- API Integration
- JSON Parsing
- OOP Design
- Clean Architecture

---
