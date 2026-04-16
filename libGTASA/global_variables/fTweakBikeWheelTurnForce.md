# Global `fTweakBikeWheelTurnForce`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dd14` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:1769

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 40`

**Decoded Value:** `2`

### C-like Declaration

```c
// Global Variable: fTweakBikeWheelTurnForce
// Address:  0x98dd14
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:1769

// Raw bytes (hex): 00 00 00 40
// Decoded value:   2

float fTweakBikeWheelTurnForce = 2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bfd0` | — | — | DATA | No |
| `0x7a7520` | CVehicle::ProcessBikeWheel | CVehicle | READ | No |
