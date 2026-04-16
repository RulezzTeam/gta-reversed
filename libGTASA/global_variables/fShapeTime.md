# Global `fShapeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf80` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** boat.cpp:1605

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 4c 3d`

**Decoded Value:** `0.05000000`

### C-like Declaration

```c
// Global Variable: fShapeTime
// Address:  0x98cf80
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  boat.cpp:1605

// Raw bytes (hex): cd cc 4c 3d
// Decoded value:   0.05000000

float fShapeTime = 0.05000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f708` | — | — | DATA | No |
| `0x78ee74` | CBoat::IsSectorAffectedByWake | CBoat | READ | No |
| `0x78ef94` | CBoat::IsVertexAffectedByWake | CBoat | READ | No |
