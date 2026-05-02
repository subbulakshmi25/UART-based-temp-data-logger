# **# Smart UART-Based Temperature Data Logger**



#### \## 🚀 Overview



This project implements a UART-based temperature data logging system using ESP32 in Wokwi simulation. It monitors temperature in real time and logs structured data in CSV format with timestamps.



#### \## 🎯 Features



\- Real-time temperature monitoring.

\- Threshold-based status detection (NORMAL / WARNING / CRITICAL)

\- Time-stamped logging using millis()

\- Structured CSV output for easy analysis



#### \## ⚙️ Working



\- Reads analog input (simulated temperature using potentiometer)

\- Converts input to temperature value

\- Checks condition based on thresholds

\- Logs data in CSV format:



Time(ms),Temp(C),Status  

1000,34,NORMAL  

2000,38,WARNING  

3000,50,CRITICAL  



#### \## 🌐 Simulation



[https://wokwi.com/projects/462914883854239745](https://wokwi.com/projects/462914883854239745)





#### \## 🛠️ Technologies Used



\- ESP32

\- Embedded C

\- UART Communication

\- Wokwi Simulator



#### \## 📁 Files



\- sketch.ino

\- diagram.json

\- wokwi-project.txt



#### \## 🚧 Future Improvements



\- SD Card data logging

\- IoT-based remote monitoring

\- Mobile alerts



#### \## 👨‍💻 Author



Subbulakshmi A

