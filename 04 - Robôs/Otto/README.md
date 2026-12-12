# 🤖 Robô Bípede Educacional (Modelo Otto / Zowi)

![Status](https://img.shields.io/badge/Status-Em%20Desenvolvimento-yellow)
![Plataforma](https://img.shields.io/badge/Plataforma-Arduino%20%7C%20Blocos-blue)
![Fabricação](https://img.shields.io/badge/Fabricação%20Digital-Impressão%203D%20(FABTEC)-orange)
![Projeto](https://img.shields.io/badge/Projeto-Aliança%20STEAM%20(Coltec%2FUFMG)-purple)

> **Descrição:** Robô bípede interativo de código aberto e baixo custo, inspirado nas plataformas **Otto DIY** e **Zowi**.

---

## 🎯 Objetivos Pedagógicos (STEAM & BNCC)

Este projeto permite explorar de forma prática e interdisciplinar:
* **Ciência & Física:** Centro de gravidade, equilíbrio dinâmico e movimento bípede.
* **Tecnologia & Programação:** Lógica sequencial, estruturas condicionais, leitura de sensores e controle de atuadores (programação em blocos ou C++/Arduino).
* **Engenharia & Fabricação Digital:** Montagem mecânica, encaixes, gestão de energia e impressão 3D.
* **Artes & Design:** Personalização da carcaça, expressão sonora (buzzer) e coreografias.

---

## 🛠️ Lista de Materiais (BOM)

| Quantidade | Componente | Especificação / Observação |
| :---: | :--- | :--- |
| **1x** | Microcontrolador | Arduino Nano + Shield de Expansão (ou ESP32 / placa do kit escolar) |
| **4x** | Micro Servo Motor | Modelo **SG90** (engrenagem de plástico) ou **MG90S** (engrenagem metálica) |
| **1x** | Sensor Ultrassônico | Modelo **HC-SR04** (para detecção de obstáculos) |
| **1x** | Buzzer Passivo | 5V (para emissão de sons e expressões) |

---

## 🔌 Esquema de Ligação (Pinagem Padrão)

```mermaid
graph LR
    A[Microcontrolador<br/>Arduino Nano] --- B[Servo Perna Esq]
    A --- C[Servo Perna Dir]
    A --- D[Servo Pé Esq]
    A --- E[Servo Pé Dir]
    A --- F[Ultrassônico]
    A --- G[Buzzer]
