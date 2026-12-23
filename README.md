# Al-Ankabut V3.0 — Legged Fire-Fighting Robot (KRPAI Berkaki 2019)

Development files of **Al-Ankabut V3.0**, the hexapod fire-fighting robot of Universitas Negeri Padang (UKRO KM UNP) for the **Kontes Robot Pemadam Api Indonesia (KRPAI) – Legged Division**, Kontes Robot Indonesia (KRI) 2019.

> **Competition:** KRI Regional I 2019, Universitas Teknokrat Indonesia, Bandar Lampung — team "AL ANKABUT V3.0", Universitas Negeri Padang.
> Participant list: [robotikindonesia.com – KRI Regional 1 2019](https://www.robotikindonesia.com/2019/04/ini-dia-daftar-peserta-yang-mengikuti-KRI-regional-1-2019.html)
> _Result: to be added_

This repository is the **2019 work-in-progress archive** ("OnGoing"). It builds on the 2018 robot ([al-ankabut-krpai-2018](https://github.com/jannaput/al-ankabut-krpai-2018)) and adds new electronics and a redesigned laser-cut frame. Files are published **as they were** — code was not modified.

![Al-Ankabut team with the robot in front of the UNP Auditorium](DOCUMENTATION/full-team.jpg)

## What is new compared with 2018

| Area | Files |
|---|---|
| Electronics (EAGLE schematics + PCB layouts) | `WIRING/` — 3 flame sensor array boards, layer-3 connector board, menu button board, control panel; `sensor garis5 routing` — 5-channel line sensor |
| Printable PCB / panel layouts | `PRINT/` (PDF) |
| Mechanical design | `DESIGN/Desain Laser FIX/` — laser-cut frame for 2 mm and 3 mm sheets (DWG + DXF) |
| Program | `PROGRAM/Al-Ankabut V2.0/Program_KRPAI_2018__Part_1_OpenCM_Revisi_IK/` — revised inverse kinematics for leg control |
| Bill of materials | `DATA/LIST BARANG KRPAI 2019.xlsx`, `LIST KRPAI 2019.txt` |
| Branding | `Logo KRPAI.cdr` |

## Repository structure

```
PROGRAM/
  Al-Ankabut V1.0/   carried over from earlier versions
  Al-Ankabut V2.0/   2018 program base + 2019 IK revision
  KRSTI_2019/        small sketch for the dance-robot division (KRSTI) 2019
  PROGRAM.zip        archived snapshot of PROGRAM/ (contains one different version of the OpenCM sketch)
WIRING/              EAGLE .sch / .brd files
PRINT/               PCB/panel PDFs for printing
DESIGN/              laser-cut frame drawings
DATA/                component list
DOCUMENTATION/       team and robot photos
```

## Robot overview

Hexapod, 6 legs × 3 DOF with Dynamixel servos; Arduino Mega (sensing and navigation) + OpenCM (leg control with inverse kinematics); TPA81 thermal array, flame sensor arrays, ultrasonic and IR distance sensors, compass, and line sensors.

## Not included

- Third-party reference images
- CAD/EAGLE backup and lock files

## Team

Developed by the UKRO KM UNP KRPAI team, 2019.

| Role | Name |
|---|---|
| Advisor (Pembina) | Ir. Risfendra, S.Pd., M.T., Ph.D. |
| Core team (Tim Utama) | Aldova Guswantri |
| Core team (Tim Utama) | Widya Janatul Putri |
| Mechanic (Mekanik) | Ellsa Sania |
| Mechanic (Mekanik) | Fajriatul Asri |

- **My role:** core team member (Widya Janatul Putri)

See [DOCUMENTATION/](DOCUMENTATION/README.md) for the photo gallery.

Third-party libraries included in the folders (e.g. `DynamixelSerial`, `TPA81`) belong to their original authors.
