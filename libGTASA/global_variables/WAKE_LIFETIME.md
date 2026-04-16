# Global `WAKE_LIFETIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf78` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Boat.h:184

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 16 43`

**Decoded Value:** `150`

### C-like Declaration

```c
// Global Variable: WAKE_LIFETIME
// Address:  0x98cf78
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Boat.h:184

// Raw bytes (hex): 00 00 16 43
// Decoded value:   150

float WAKE_LIFETIME = 150;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bf58` | — | — | DATA | No |
| `0x337e38` | _GLOBAL__sub_I_boat.cpp | — | READ | No |
| `0x78ebd8` | CBoat::AddWakePoint | CBoat | READ | No |
| `0x78eb2c` | CBoat::AddWakePoint | CBoat | READ | No |
| `0x78ee78` | CBoat::IsSectorAffectedByWake | CBoat | READ | No |
| `0x78ef98` | CBoat::IsVertexAffectedByWake | CBoat | READ | No |
| `0x7bcbdc` | CWaterLevel::RenderBoatWakes | CWaterLevel | READ | No |
| `0x7bccc8` | CWaterLevel::RenderBoatWakes | CWaterLevel | READ | No |
