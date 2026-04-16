# Global `worldTKList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bf90` |
| **Type** | `RwPluginRegistry` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** baworld.cpp:193

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a8 00 00 00 a8 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: worldTKList
// Address:  0x95bf90
// Type:     RwPluginRegistry
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baworld.cpp:193

// Raw bytes (hex): a8 00 00 00 a8 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwPluginRegistry worldTKList = 0xa8000000a8000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f098` | — | — | DATA | No |
| `0x3b8c10` | RpWorldStreamRead | — | READ | No |
| `0x3b8d2c` | RpWorldStreamRead | — | READ | No |
| `0x3b8f90` | RpWorldStreamRead | — | PARAM | No |
| `0x3b8fa0` | RpWorldStreamRead | — | PARAM | No |
| `0x3b8fcc` | RpWorldStreamRead | — | PARAM | No |
| `0x3b8394` | RpWorldStreamGetSize | — | PARAM | No |
| `0x3b869c` | RpWorldStreamWrite | — | PARAM | No |
| `0x3c6bd0` | RpWorldRegisterPluginStream | — | PARAM | No |
| `0x3c6b9c` | RpWorldRegisterPlugin | — | PARAM | No |
| `0x3c6bfc` | RpWorldSetStreamAlwaysCallBack | — | PARAM | No |
| `0x3c6c38` | RpWorldGetPluginOffset | — | PARAM | No |
| `0x3c6c1c` | RpWorldSetStreamRightsCallBack | — | PARAM | No |
| `0x3c6370` | RpWorldDestroy | — | PARAM | No |
| `0x3c6748` | RpWorldCreate | — | READ | No |
| `0x3c6880` | RpWorldCreate | — | READ | No |
| `0x3c68c4` | RpWorldCreate | — | PARAM | No |
| `0x3c68f8` | RpWorldCreate | — | READ | No |
