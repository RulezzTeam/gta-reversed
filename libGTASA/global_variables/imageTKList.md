# Global `imageTKList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a660` |
| **Type** | `RwPluginRegistry` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** baimage.cpp:112

**Plate Comment:** imageTKList

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `28 00 00 00 28 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: imageTKList
// Address:  0x95a660
// Type:     RwPluginRegistry
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  baimage.cpp:112

// Raw bytes (hex): 28 00 00 00 28 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwPluginRegistry imageTKList = 0x2800000028000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x372030` | RwImageRegisterPlugin | — | PARAM | No |
| `0x372058` | RwImageGetPluginOffset | — | PARAM | No |
| `0x372110` | RwImageStreamRead | — | PARAM | No |
| `0x371e38` | RwImageReadMaskedImage | — | PARAM | No |
| `0x371efc` | RwImageReadMaskedImage | — | PARAM | No |
| `0x371f58` | RwImageReadMaskedImage | — | PARAM | No |
| `0x371ea0` | RwImageReadMaskedImage | — | PARAM | No |
| `0x370a24` | RwImageCreate | — | PARAM | No |
| `0x370a94` | RwImageDestroy | — | PARAM | No |
| `0x370ff4` | RwImageApplyMask | — | PARAM | No |
| `0x37120c` | RwImageApplyMask | — | PARAM | No |
| `0x371114` | RwImageApplyMask | — | PARAM | No |
| `0x3704c8` | _rwImageOpen | — | READ | No |
