# Global `vecQuadResistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc50` |
| **Type** | `CVector` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** QuadBike.cpp:103

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `52 b8 7e 3f 52 b8 7e 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: vecQuadResistance
// Address:  0x98dc50
// Type:     CVector
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  QuadBike.cpp:103

// Raw bytes (hex): 52 b8 7e 3f 52 b8 7e 3f 00 00 80 3f

CVector vecQuadResistance = 0x52b87e3f52b87e3f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c9f0` | — | — | DATA | No |
| `0x79db90` | CQuadBike::ProcessControl | CQuadBike | READ | No |
