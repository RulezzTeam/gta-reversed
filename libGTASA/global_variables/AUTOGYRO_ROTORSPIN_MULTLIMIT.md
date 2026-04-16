# Global `AUTOGYRO_ROTORSPIN_MULTLIMIT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dd1c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:3540

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3e`

**Decoded Value:** `0.25`

### C-like Declaration

```c
// Global Variable: AUTOGYRO_ROTORSPIN_MULTLIMIT
// Address:  0x98dd1c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:3540

// Raw bytes (hex): 00 00 80 3e
// Decoded value:   0.25

float AUTOGYRO_ROTORSPIN_MULTLIMIT = 0.25;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951620` | — | — | DATA | No |
| `0x7a9f28` | CVehicle::FlyingControl | CVehicle | READ | No |
