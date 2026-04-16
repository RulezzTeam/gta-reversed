# Global `AUTOGYRO_ROTORLIFT_FALLOFF`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dd28` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:3543

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 40 3f`

**Decoded Value:** `0.75`

### C-like Declaration

```c
// Global Variable: AUTOGYRO_ROTORLIFT_FALLOFF
// Address:  0x98dd28
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:3543

// Raw bytes (hex): 00 00 40 3f
// Decoded value:   0.75

float AUTOGYRO_ROTORLIFT_FALLOFF = 0.75;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e798` | — | — | DATA | No |
| `0x7a9fa0` | CVehicle::FlyingControl | CVehicle | READ | No |
