# Global `defaultSurfaceProperties`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bf08` |
| **Type** | `RwSurfaceProperties` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** bamateri.cpp:73

**Plate Comment:** defaultSurfaceProperties

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 80 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: defaultSurfaceProperties
// Address:  0x95bf08
// Type:     RwSurfaceProperties
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  bamateri.cpp:73

// Raw bytes (hex): 00 00 80 3f 00 00 80 3f 00 00 80 3f

RwSurfaceProperties defaultSurfaceProperties = 0x0000803f0000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3be9cc` | RpMaterialStreamRead | — | READ | No |
| `0x3be3fc` | _rpMaterialSetDefaultSurfaceProperties | — | WRITE | No |
| `0x3be414` | _rpMaterialSetDefaultSurfaceProperties | — | WRITE | No |
| `0x3be58c` | RpMaterialCreate | — | READ | No |
| `0x3be6e0` | RpMaterialClone | — | READ | No |
