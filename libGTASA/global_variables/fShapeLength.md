# Global `fShapeLength`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf7c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** boat.cpp:1604

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3e`

**Decoded Value:** `0.4000000`

### C-like Declaration

```c
// Global Variable: fShapeLength
// Address:  0x98cf7c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  boat.cpp:1604

// Raw bytes (hex): cd cc cc 3e
// Decoded value:   0.4000000

float fShapeLength = 0.4000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a948` | — | — | DATA | No |
| `0x78ee70` | CBoat::IsSectorAffectedByWake | CBoat | READ | No |
| `0x78ef90` | CBoat::IsVertexAffectedByWake | CBoat | READ | No |
