# Global `AUTOGYRO_ROTORSPIN_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dd18` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:3539

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a6 9b c4 3b`

**Decoded Value:** `0.006000000`

### C-like Declaration

```c
// Global Variable: AUTOGYRO_ROTORSPIN_MULT
// Address:  0x98dd18
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:3539

// Raw bytes (hex): a6 9b c4 3b
// Decoded value:   0.006000000

float AUTOGYRO_ROTORSPIN_MULT = 0.006000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b830` | — | — | DATA | No |
| `0x7a9f38` | CVehicle::FlyingControl | CVehicle | READ | No |
