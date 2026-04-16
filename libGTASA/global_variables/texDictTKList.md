# Global `texDictTKList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95a6c8` |
| **Type** | `RwPluginRegistry` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** batextur.cpp:228

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `30 00 00 00 30 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: texDictTKList
// Address:  0x95a6c8
// Type:     RwPluginRegistry
// Size:     32 bytes
// Section:  .data
// Initialized: Yes
// Comment:  batextur.cpp:228

// Raw bytes (hex): 30 00 00 00 30 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwPluginRegistry texDictTKList = 0x3000000030000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950a88` | — | — | DATA | No |
| `0x373cf4` | RwTexDictionaryCreate | — | PARAM | No |
| `0x373d7c` | RwTexDictionaryDestroy | — | PARAM | No |
| `0x36c84c` | RwTexDictionaryRegisterPluginStream | — | PARAM | No |
| `0x36c878` | RwTexDictionarySetStreamAlwaysCallBack | — | PARAM | No |
| `0x36c8c4` | RwTexDictionaryStreamGetSize | — | PARAM | No |
| `0x36c9cc` | RwTexDictionaryStreamWrite | — | PARAM | No |
| `0x36ca80` | RwTexDictionaryStreamWrite | — | PARAM | No |
| `0x36ccbc` | RwTexDictionaryStreamRead | — | PARAM | No |
| `0x37440c` | RwTexDictionaryRegisterPlugin | — | PARAM | No |
| `0x374438` | RwTexDictionaryGetPluginOffset | — | PARAM | No |
| `0x3745ec` | _rwTextureClose | — | PARAM | No |
| `0x374750` | _rwTextureOpen | — | READ | No |
| `0x374804` | _rwTextureOpen | — | PARAM | No |
