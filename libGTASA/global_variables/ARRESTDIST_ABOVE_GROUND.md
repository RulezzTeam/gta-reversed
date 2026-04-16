# Global `ARRESTDIST_ABOVE_GROUND`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98589c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:6998

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `33 33 33 3f`

**Decoded Value:** `0.7000000`

### C-like Declaration

```c
// Global Variable: ARRESTDIST_ABOVE_GROUND
// Address:  0x98589c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:6998

// Raw bytes (hex): 33 33 33 3f
// Decoded value:   0.7000000

float ARRESTDIST_ABOVE_GROUND = 0.7000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d690` | — | — | DATA | No |
| `0x5abc3c` | CCam::ProcessArrestCamOne | CCam | READ | No |
| `0x5b3690` | CCam::GetLookAlongGroundPos | CCam | READ | No |
