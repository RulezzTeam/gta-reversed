# Global `gCinematicModeSwitchDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985501` |
| **Type** | `int8` |
| **Section** | `.data` |
| **Base Type** | `char` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Camera.cpp:297

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: gCinematicModeSwitchDir
// Address:  0x985501
// Type:     int8
// Base type: char
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:297

// Raw bytes (hex): 01
// Decoded value:   

char gCinematicModeSwitchDir = ;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bc88` | — | — | DATA | No |
| `0x5b9f34` | CCamera::IsItTimeForNewcam | CCamera | WRITE | No |
| `0x5b89b4` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | READ | No |
| `0x5b8a20` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | READ | No |
| `0x5b8ba4` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b8c10` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b8354` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b83a8` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b85a0` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | READ | No |
| `0x5b85fc` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | READ | No |
| `0x5b87f8` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |
| `0x5b884c` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |
