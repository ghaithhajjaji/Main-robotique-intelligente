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
  <img src="https://img.shields.io/badge/License-Apache%202.0-blue" />
</p>

<p align="center">
<img width="400" height="275" alt="prototype-dessus" src="https://github.com/user-attachments/assets/ce5ad99e-d4ed-4005-bf9f-5a55816cbaf5" />

</p>

## 📌 Présentation

Projet académique en systèmes mécatroniques (ISET Radès, L2MT). Chaque doigt est piloté par un servomoteur. Le projet combine mécanique (SolidWorks), électronique (Arduino Uno, ESP32), programmation (Python, C++), IoT (MQTT, Firebase) et supervision (LabVIEW).

## ✨ Fonctionnalités

- **Contrôle à distance** via Node-RED et Firebase Realtime Database
- **Notifications WhatsApp** quand un doigt est en mouvement
- **Supervision LabVIEW** : gauges, LEDs virtuelles, état de chaque doigt
- **Reconnaissance de gestes** par caméra (OpenCV + Python)
- **Communication MQTT** entre l'ESP32 et le cloud

## 🏗️ Architecture

```text
Node-RED (interface) ──► Firebase ──► ESP32 ──► 5 servomoteurs
                             │
                             └──► LabVIEW (supervision)

Caméra ──► OpenCV (Python) ──► Arduino Uno ──► 5 servomoteurs
```

<p align="center">
 <img width="600" height="300" alt="architecture-mqtt" src="https://github.com/user-attachments/assets/0654eb75-368e-43a2-90f7-4ca5e0a47b72" />

</p>

## 🧩 Conception mécanique (SolidWorks)

La structure de la main et le boîtier électronique ont été modélisés puis assemblés virtuellement avant la réalisation.
| Assemblage | Vue de profil |
|:---:|:---:|
|<img width="250" height="250" alt="cad-assemblage" src="https://github.com/user-attachments/assets/a87e22b8-d049-4094-9eec-c0dc4ed458b9" />|<img width="250" height="250" alt="cad-profil" src="https://github.com/user-attachments/assets/a4e225e9-e6d1-4746-8beb-ed69196ae409" />|

| Implantation des composants | Vue 3D |
|:---:|:---:|
| <img width="250" height="250" alt="cad-composants" src="https://github.com/user-attachments/assets/c0c359ea-e499-43bc-b7c4-6d5ad5ba0b4a" /> | <img width="250" height="250" alt="cad-vue-3d" src="https://github.com/user-attachments/assets/b89160ce-3b5d-4c63-805c-e34acaa268e1" />|

## 🔌 Câblage électrique

Arduino Uno, ESP32, 5 servomoteurs, module L298N et batteries 18650 (masses communes).

<p align="center">
 <img width="575" height="323" alt="schema-cablage" src="https://github.com/user-attachments/assets/14c6b3a8-a97e-4e39-8e12-1843678c75f3" />

</p>

## 🌐 Contrôle IoT : Node-RED, Firebase, WhatsApp

Les curseurs et boutons du dashboard Node-RED envoient un angle (0 à 180°) vers Firebase. L'ESP32 lit ces valeurs et positionne les servomoteurs.

| Flows Node-RED | Dashboard + Firebase |
|:---:|:---:|
| <img width="502" height="382" alt="nodered-flows" src="https://github.com/user-attachments/assets/6b37666b-3f77-41a6-88ec-4c7aeb348be2" /> | <img width="502" height="382" alt="dashboard-firebase" src="https://github.com/user-attachments/assets/1bc76de1-b34d-4f01-8a44-578847a6945b" />

### Notifications WhatsApp

<p align="center">
  <img width="310" height="300" alt="notification-whatsapp" src="https://github.com/user-attachments/assets/00d47746-1525-4927-9e04-d87ec2f85daf" />

</p>

## 📊 Supervision LabVIEW

L'interface reçoit les données de Firebase en temps réel. À 180°, le doigt est en mouvement : la LED s'allume et le nom du doigt s'affiche. À 0°, le doigt est stable.

<p align="center">
<img width="497" height="386" alt="labview-interface" src="https://github.com/user-attachments/assets/99e76334-2525-4e09-a184-e4d8a1ec7195" />

</p>

## 📸 Réalisation

| Vue de face | Vue de côté |
|:---:|:---:|
| <img width="414" height="235" alt="prototype-dessus" src="https://github.com/user-attachments/assets/cf5404de-d98b-4b36-87ed-122f2b6e1d81" />|<img width="414" height="235" alt="prototype-cote" src="https://github.com/user-attachments/assets/d99dc68a-10c7-468b-aed8-f76f561f3a16" /> |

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
| `IOT/` | Code ESP32 et communication MQTT |
| `Firebase _communication node-red_Labview/` | Flows Node-RED, Firebase, liaison LabVIEW |
| `Labview/` | Interface de supervision |
| `Traitement d'image/` | Reconnaissance de gestes OpenCV |
| `images/` | Images utilisées dans ce README |
| `rapport final mini projet.pdf` | Rapport complet du projet |

## 🔭 Perspectives

- Capteurs de retour tactile
- Reconnaissance de gestes avancée par IA
- Application mobile et commande vocale
- Miniaturisation pour prothèse

## 👥 Auteurs

- **Koussay Sahbeni**
- **Ghaith Hajjaji**

Encadrant : Marwen Fasstoui, ISET Radès

## 📄 Licence

Distribué sous licence Apache 2.0. Voir [LICENSE](LICENSE).
