# Global `atomicTKList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95be80` |
| **Type** | `RwPluginRegistry` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** baclump.cpp:183

**Plate Comment:** atomicTKList

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a8 00 00 00 a8 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: atomicTKList
// Address:  0x95be80
// Type:     RwPluginRegistry
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baclump.cpp:183

// Raw bytes (hex): a8 00 00 00 a8 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwPluginRegistry atomicTKList = 0xa8000000a8000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3bb0f0` | ClumpAtomicStreamWrite | — | PARAM | No |
| `0x3bb20c` | ClumpAtomicStreamWrite | — | PARAM | No |
| `0x3bb114` | ClumpAtomicStreamWrite | — | PARAM | No |
| `0x3bb7f0` | ClumpAtomicStreamRead | — | PARAM | No |
| `0x3bb97c` | ClumpAtomicStreamRead | — | PARAM | No |
| `0x3bb9a8` | ClumpAtomicStreamRead | — | PARAM | No |
| `0x3bab0c` | RpClumpDestroy | — | PARAM | No |
| `0x3bad84` | RpAtomicStreamGetSize | — | PARAM | No |
| `0x3baea0` | RpClumpStreamGetSize | — | PARAM | No |
| `0x3ba290` | RpClumpCreateSpace | — | PARAM | No |
| `0x3ba46c` | RpAtomicCreate | — | PARAM | No |
| `0x3ba548` | RpAtomicDestroy | — | PARAM | No |
| `0x3ba820` | RpAtomicClone | — | PARAM | No |
| `0x3ba8e0` | RpAtomicClone | — | PARAM | No |
| `0x3b9e78` | _rpClumpOpen | — | READ | No |
| `0x3bc0d4` | RpAtomicRegisterPlugin | — | PARAM | No |
| `0x3bc140` | RpAtomicRegisterPluginStream | — | PARAM | No |
| `0x3bc188` | RpAtomicSetStreamRightsCallBack | — | PARAM | No |
| `0x3bc168` | RpAtomicSetStreamAlwaysCallBack | — | PARAM | No |
| `0x3bc1f4` | RpAtomicGetPluginOffset | — | PARAM | No |
