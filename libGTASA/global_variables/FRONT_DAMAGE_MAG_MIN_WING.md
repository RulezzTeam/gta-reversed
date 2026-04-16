# Global `FRONT_DAMAGE_MAG_MIN_WING`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf20` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Automobile.cpp:2738

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `33 33 b3 3e`

**Decoded Value:** `0.3500000`

### C-like Declaration

```c
// Global Variable: FRONT_DAMAGE_MAG_MIN_WING
// Address:  0x98cf20
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Automobile.cpp:2738

// Raw bytes (hex): 33 33 b3 3e
// Decoded value:   0.3500000

float FRONT_DAMAGE_MAG_MIN_WING = 0.3500000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a2a0` | — | — | DATA | No |
| `0x77203c` | CAutomobile::VehicleDamage | CAutomobile | READ | No |
| `0x7720a4` | CAutomobile::VehicleDamage | CAutomobile | READ | No |
| `0x7720f4` | CAutomobile::VehicleDamage | CAutomobile | READ | No |
| `0x77213c` | CAutomobile::VehicleDamage | CAutomobile | READ | No |
