# Global `gbCineyCamMessageDisplayed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985419` |
| **Type** | `int8` |
| **Section** | `.data` |
| **Base Type** | `char` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Camera.cpp:159

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `02`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: gbCineyCamMessageDisplayed
// Address:  0x985419
// Type:     int8
// Base type: char
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:159

// Raw bytes (hex): 02
// Decoded value:   

char gbCineyCamMessageDisplayed = ;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b708` | — | — | DATA | No |
| `0x5b898c` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | READ | No |
| `0x5b8acc` | CCamera::ProcessObbeCinemaCameraTrain | CCamera | WRITE | No |
| `0x5b8b7c` | CCamera::ProcessObbeCinemaCameraCar | CCamera | READ | No |
| `0x5b8cbc` | CCamera::ProcessObbeCinemaCameraCar | CCamera | WRITE | No |
| `0x5b832c` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | READ | No |
| `0x5b8480` | CCamera::ProcessObbeCinemaCameraPlane | CCamera | WRITE | No |
| `0x5b8578` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | READ | No |
| `0x5b86e0` | CCamera::ProcessObbeCinemaCameraHeli | CCamera | WRITE | No |
| `0x5b080c` | CCam::Init | CCam | WRITE | No |
| `0x5b878c` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |
| `0x5b87a8` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | WRITE | No |
| `0x6763a4` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x675fbc` | CSimpleVariablesSaveStructure::Construct | CSimpleVariablesSaveStructure | READ | No |
