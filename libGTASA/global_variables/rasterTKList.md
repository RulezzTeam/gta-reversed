# Global `rasterTKList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a680` |
| **Type** | `RwPluginRegistry` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** baraster.cpp:93

**Plate Comment:** rasterTKList

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `48 00 00 00 48 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: rasterTKList
// Address:  0x95a680
// Type:     RwPluginRegistry
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baraster.cpp:93

// Raw bytes (hex): 48 00 00 00 48 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwPluginRegistry rasterTKList = 0x4800000048000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3728d8` | RwRasterGetPluginOffset | — | PARAM | No |
| `0x372b38` | RwRasterDestroy | — | PARAM | No |
| `0x372c24` | RwRasterRegisterPlugin | — | PARAM | No |
| `0x372ecc` | RwRasterCreate | — | PARAM | No |
| `0x3730b4` | _rwRasterOpen | — | READ | No |
