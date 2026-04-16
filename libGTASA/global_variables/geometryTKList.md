# Global `geometryTKList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95bec0` |
| **Type** | `RwPluginRegistry` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** bageomet.cpp:144

**Plate Comment:** geometryTKList

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a8 00 00 00 a8 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: geometryTKList
// Address:  0x95bec0
// Type:     RwPluginRegistry
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  bageomet.cpp:144

// Raw bytes (hex): a8 00 00 00 a8 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwPluginRegistry geometryTKList = 0xa8000000a8000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3bd4c0` | RpGeometryStreamWrite | — | PARAM | No |
| `0x3bd844` | RpGeometryStreamRead | — | PARAM | No |
| `0x3bcf40` | RpGeometryRegisterPlugin | — | PARAM | No |
| `0x3bcf74` | RpGeometryRegisterPluginStream | — | PARAM | No |
| `0x3bcfb8` | RpGeometryGetPluginOffset | — | PARAM | No |
| `0x3bcf9c` | RpGeometrySetStreamAlwaysCallBack | — | PARAM | No |
| `0x3bd108` | RpGeometryStreamGetSize | — | PARAM | No |
| `0x3bc6c8` | RpGeometryDestroy | — | PARAM | No |
| `0x3bc7e4` | RpGeometryCreate | — | READ | No |
| `0x3bc8e8` | RpGeometryCreate | — | READ | No |
| `0x3bc98c` | RpGeometryCreate | — | PARAM | No |
