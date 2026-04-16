# Global `ROTOR_SEMI_THICKNESS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dd30` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:4204

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 4c 3d`

**Decoded Value:** `0.05000000`

### C-like Declaration

```c
// Global Variable: ROTOR_SEMI_THICKNESS
// Address:  0x98dd30
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:4204

// Raw bytes (hex): cd cc 4c 3d
// Decoded value:   0.05000000

float ROTOR_SEMI_THICKNESS = 0.05000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b788` | — | — | DATA | No |
| `0x7abd38` | CVehicle::BladeColSectorList | CVehicle | READ | No |
| `0x7ab690` | CVehicle::DoBladeCollision | CVehicle | READ | No |
| `0x7ab6bc` | CVehicle::DoBladeCollision | CVehicle | READ | No |
| `0x7ab6e0` | CVehicle::DoBladeCollision | CVehicle | READ | No |
