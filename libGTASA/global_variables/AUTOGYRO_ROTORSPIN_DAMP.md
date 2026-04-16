# Global `AUTOGYRO_ROTORSPIN_DAMP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dd20` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:3541

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `64 3b 7f 3f`

**Decoded Value:** `0.9970000`

### C-like Declaration

```c
// Global Variable: AUTOGYRO_ROTORSPIN_DAMP
// Address:  0x98dd20
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:3541

// Raw bytes (hex): 64 3b 7f 3f
// Decoded value:   0.9970000

float AUTOGYRO_ROTORSPIN_DAMP = 0.9970000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a998` | — | — | DATA | No |
| `0x7a9f48` | CVehicle::FlyingControl | CVehicle | READ | No |
