# Global `materialTKList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bf20` |
| **Type** | `RwPluginRegistry` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** bamateri.cpp:63

**Plate Comment:** materialTKList

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `28 00 00 00 28 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: materialTKList
// Address:  0x95bf20
// Type:     RwPluginRegistry
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  bamateri.cpp:63

// Raw bytes (hex): 28 00 00 00 28 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwPluginRegistry materialTKList = 0x2800000028000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3be81c` | RpMaterialGetPluginOffset | — | PARAM | No |
| `0x3be9c0` | RpMaterialStreamRead | — | PARAM | No |
| `0x3bea4c` | RpMaterialStreamRead | — | PARAM | No |
| `0x3bea70` | RpMaterialStreamRead | — | PARAM | No |
| `0x3beafc` | RpMaterialStreamRead | — | PARAM | No |
| `0x3beb80` | RpMaterialStreamGetSize | — | PARAM | No |
| `0x3bebd4` | RpMaterialStreamWrite | — | PARAM | No |
| `0x3bec94` | RpMaterialStreamWrite | — | PARAM | No |
| `0x3be450` | _rpMaterialOpen | — | READ | No |
| `0x3be580` | RpMaterialCreate | — | PARAM | No |
| `0x3be5c8` | RpMaterialDestroy | — | PARAM | No |
| `0x3be6d4` | RpMaterialClone | — | PARAM | No |
| `0x3be728` | RpMaterialClone | — | PARAM | No |
| `0x3be784` | RpMaterialRegisterPlugin | — | PARAM | No |
| `0x3be7b8` | RpMaterialRegisterPluginStream | — | PARAM | No |
| `0x3be800` | RpMaterialSetStreamRightsCallBack | — | PARAM | No |
| `0x3be7e0` | RpMaterialSetStreamAlwaysCallBack | — | PARAM | No |
