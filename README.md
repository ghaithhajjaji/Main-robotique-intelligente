<h1 align="center">🤖 Robotic Hand IoT</h1>

<p align="center">
  Main robotique intelligente à 5 doigts, contrôlée à distance et par gestes
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Arduino-00979D?logo=arduino&logoColor=white" />
  <img src="https://img.shields.io/badge/ESP32-E7352C?logo=espressif&logoColor=white" />
  <img src="https://img.shields.io/badge/Node--RED-8F0000?logo=nodered&logoColor=white" />
  <img src="https://img.shields.io/badge/Firebase-FFCA28?logo=firebase&logoColor=black" />
  <img src="https://img.shields.io/badge/Python-3776AB?logo=python&logoColor=white" />
  <img src="https://img.shields.io/badge/OpenCV-5C3EE8?logo=opencv&logoColor=white" />
  <img src="https://img.shields.io/badge/LabVIEW-FFDB00?logoColor=black" />
</p>

<p align="center">
  <img src="docs/images/prototype.jpg" width="600" alt="Prototype de la main robotique" />
</p>

## 📌 Présentation

Projet académique en systèmes mécatroniques (ISET Radès). Chaque doigt est
piloté par un servomoteur. Le système combine mécanique, électronique,
programmation et IoT.

## ✨ Fonctionnalités

- **Contrôle à distance** via Node-RED et Firebase Realtime Database
- **Notifications WhatsApp** en temps réel lors du mouvement d'un doigt
- **Supervision LabVIEW** : gauges, LEDs virtuelles, état de chaque doigt
- **Reconnaissance de gestes** par caméra (OpenCV + Python)
- **Communication MQTT** légère entre ESP32 et cloud

## 🏗️ Architecture

​```
Node-RED (interface) ──► Firebase ──► ESP32 ──► Servomoteurs
                              │
                              └──► LabVIEW (supervision)

Caméra ──► OpenCV (Python) ──► Arduino Uno ──► Servomoteurs
​```

## 🧰 Matériel

| Composant | Quantité |
|---|---|
| Arduino Uno | 1 |
| ESP32 | 1 |
| Servomoteurs | 5 |
| Module L298N | 1 |
| Batteries 18650 | 2 à 3 |

## 📂 Structure du dépôt

| Dossier | Contenu |
|---|---|
| `cad/` | Conception 3D SolidWorks |
| `firmware/` | Codes ESP32 et Arduino |
| `node-red/` | Flows et intégration Firebase |
| `labview/` | Interface de supervision |
| `gesture-recognition/` | Traitement d'image OpenCV |
| `docs/` | Rapport final et images |

## 🚀 Installation

1. Clone le dépôt :
   ​```bash
   git clone https://github.com/TON-PSEUDO/robotic-hand-iot.git
   ​```
2. **Firmware ESP32** : ouvre `firmware/esp32` dans VS Code + PlatformIO,
   copie `secrets.example.h` en `secrets.h` et renseigne tes identifiants Wi-Fi/Firebase.
3. **Node-RED** : importe `node-red/flows.json` (Menu → Import).
4. **Reconnaissance de gestes** :
   ​```bash
   cd gesture-recognition
   pip install opencv-python mediapipe pyserial
   python main.py
   ​```
5. **LabVIEW** : ouvre le projet dans `labview/`.

## 📸 Aperçu

| Conception 3D | Supervision LabVIEW |
|---|---|
| ![CAO](docs/images/cad.png) | ![LabVIEW](docs/images/labview.png) |

## 🔭 Perspectives

- Capteurs de retour tactile
- Reconnaissance de gestes avancée par IA
- Application mobile et commande vocale
- Miniaturisation pour prothèse

## 👥 Auteurs

- **Koussay Sahbeni**
- **Ghaith Hajjaji**

Encadrant : Marwen Fasstoui, ISET Radès, Mécatronique (L2MT)

## 📄 Licence

Distribué sous licence MIT. Voir `LICENSE`.
