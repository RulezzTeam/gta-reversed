# Global `Xaxis`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd30` |
| **Type** | `RwV3d` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** skeleton.cpp:156

**Plate Comment:** Xaxis

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: Xaxis
// Address:  0x98cd30
// Type:     RwV3d
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  skeleton.cpp:156

// Raw bytes (hex): 00 00 80 3f 00 00 00 00 00 00 00 00

RwV3d Xaxis = 0x0000803f00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d5438` | RsSavePresetView | — | READ | No |
| `0x6d4dfc` | RsSetPresetView | — | PARAM | No |
