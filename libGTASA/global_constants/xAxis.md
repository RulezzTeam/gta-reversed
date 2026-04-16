# Global `Xaxis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x86498c` |
| **Type** | `RwV3d` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** RealTimeShadow.cpp:934

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: Xaxis
// Address:  0x86498c
// Type:     RwV3d
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  RealTimeShadow.cpp:934

// Raw bytes (hex): 00 00 80 3f 00 00 00 00 00 00 00 00

RwV3d Xaxis = 0x0000803f00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7dc654` | CRealTimeShadow::SetLightProperties | CRealTimeShadow | PARAM | No |
