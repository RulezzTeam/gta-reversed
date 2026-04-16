# Global `FRONT_DAMAGE_MAG_MIN_WSCREEN`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf1c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Automobile.cpp:2737

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 4c 3e`

**Decoded Value:** `0.2000000`

### C-like Declaration

```c
// Global Variable: FRONT_DAMAGE_MAG_MIN_WSCREEN
// Address:  0x98cf1c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Automobile.cpp:2737

// Raw bytes (hex): cd cc 4c 3e
// Decoded value:   0.2000000

float FRONT_DAMAGE_MAG_MIN_WSCREEN = 0.2000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9508c0` | — | — | DATA | No |
| `0x7721c0` | CAutomobile::VehicleDamage | CAutomobile | READ | No |
