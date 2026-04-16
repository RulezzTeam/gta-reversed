# Global `clumpTKList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bea0` |
| **Type** | `RwPluginRegistry` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** baclump.cpp:191

**Plate Comment:** clumpTKList

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `60 00 00 00 60 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: clumpTKList
// Address:  0x95bea0
// Type:     RwPluginRegistry
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baclump.cpp:191

// Raw bytes (hex): 60 00 00 00 60 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwPluginRegistry clumpTKList = 0x6000000060000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3bbad0` | RpClumpStreamRead | — | PARAM | No |
| `0x3bbef0` | RpClumpStreamRead | — | PARAM | No |
| `0x3bb6a0` | RpClumpStreamWrite | — | PARAM | No |
| `0x3ba998` | RpClumpClone | — | PARAM | No |
| `0x3baa80` | RpClumpClone | — | PARAM | No |
| `0x3baad4` | RpClumpDestroy | — | PARAM | No |
| `0x3baf30` | RpClumpStreamGetSize | — | PARAM | No |
| `0x3ba2f4` | RpClumpCreateSpace | — | PARAM | No |
| `0x3ba504` | RpClumpCreate | — | PARAM | No |
| `0x3b9ecc` | _rpClumpOpen | — | READ | No |
| `0x3bc10c` | RpClumpRegisterPlugin | — | PARAM | No |
| `0x3bc1b0` | RpClumpRegisterPluginStream | — | PARAM | No |
| `0x3bc1d8` | RpClumpSetStreamAlwaysCallBack | — | PARAM | No |
| `0x3bc20c` | RpClumpGetPluginOffset | — | PARAM | No |
