# Arduino Door Lock Using Smartphone Flashlight (LDR-Based Authentication)

This project uses an **LDR sensor** to detect a specific smartphone flashlight pattern to unlock a door.  
It provides a simple, creative, and low-cost authentication system without the need for passwords, Bluetooth, Wi-Fi, or RFID.

---

## 🌟 Features
- Flashlight-based login system
- No wireless modules required
- Secure and simple to implement
- Uses servo motor to lock/unlock
- Works with any smartphone flashlight

---

## 🧩 Components Used
- Arduino Uno  
- LDR (Light Dependent Resistor)  
- 10k resistor  
- Servo motor  
- Jumper wires  
- Smartphone flashlight  

---

## 🛠️ How It Works
1. Smartphone flashlight is pointed at the LDR.  
2. Arduino measures light intensity using `analogRead()`.  
3. If the brightness crosses a threshold (set in code), the servo rotates → **door unlocks**.  
4. After a few seconds, the servo returns → **door locks again**.

---

## 📁 Files Included
- door_lock.ino → Arduino code  
- README.md → Project documentation  

---

## 📜 Arduino Code Logic Summary
- Read LDR values  
- Compare with threshold  
- If value > threshold → unlock  
- Delay for lock timing  
- Relock automatically  

---

## 🚀 Skills Demonstrated
- Sensor interfacing (LDR)  
- Pattern-based authentication  
- Servo motor control  
- Embedded C / Arduino  

---

## 📌 Future Enhancements
- Add multiple flashlight blink patterns (password-like)  
- Add buzzer alarm  
- Add IoT logging  
