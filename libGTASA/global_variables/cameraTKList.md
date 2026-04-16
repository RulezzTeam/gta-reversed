# Global `cameraTKList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9524e0` |
| **Type** | `RwPluginRegistry` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** bacamera.cpp:98

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `b0 01 00 00 b0 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: cameraTKList
// Address:  0x9524e0
// Type:     RwPluginRegistry
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  bacamera.cpp:98

// Raw bytes (hex): b0 01 00 00 b0 01 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwPluginRegistry cameraTKList = 0xb0010000b0010000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cab0` | — | — | DATA | No |
| `0x36b4c4` | RwCameraRegisterPluginStream | — | PARAM | No |
| `0x36b50c` | RwCameraStreamGetSize | — | PARAM | No |
| `0x36b4f0` | RwCameraSetStreamAlwaysCallBack | — | PARAM | No |
| `0x36b544` | RwCameraStreamWrite | — | PARAM | No |
| `0x36b638` | RwCameraStreamWrite | — | PARAM | No |
| `0x36b72c` | RwCameraStreamRead | — | PARAM | No |
| `0x36e29c` | RwCameraClone | — | PARAM | No |
| `0x36d3bc` | RwCameraRegisterPlugin | — | PARAM | No |
| `0x36d40c` | RwCameraDestroy | — | PARAM | No |
| `0x36d3e8` | RwCameraGetPluginOffset | — | PARAM | No |
| `0x36d55c` | RwCameraCreate | — | PARAM | No |
| `0x36ced8` | _rwCameraOpen | — | READ | No |
