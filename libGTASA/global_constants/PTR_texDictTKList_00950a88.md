# Global `PTR_texDictTKList_00950a88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950a88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 a6 95 00 00 00 00 00`

**Decoded Value:** `0095a6c8`

### C-like Declaration

```c
// Global Variable: PTR_texDictTKList_00950a88
// Address:  0x950a88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 a6 95 00 00 00 00 00
// Decoded value:   0095a6c8

pointer PTR_texDictTKList_00950a88 = 0095a6c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x373cf4` | RwTexDictionaryCreate | — | READ | No |
| `0x373d7c` | RwTexDictionaryDestroy | — | READ | No |
| `0x36c838` | RwTexDictionaryRegisterPluginStream | — | READ | No |
| `0x36c868` | RwTexDictionarySetStreamAlwaysCallBack | — | READ | No |
| `0x36c8c4` | RwTexDictionaryStreamGetSize | — | READ | No |
| `0x36c9cc` | RwTexDictionaryStreamWrite | — | READ | No |
| `0x36ca80` | RwTexDictionaryStreamWrite | — | READ | No |
| `0x36ccbc` | RwTexDictionaryStreamRead | — | READ | No |
| `0x3743f4` | RwTexDictionaryRegisterPlugin | — | READ | No |
| `0x37442c` | RwTexDictionaryGetPluginOffset | — | READ | No |
| `0x3745ec` | _rwTextureClose | — | READ | No |
| `0x374740` | _rwTextureOpen | — | READ | No |
| `0x374804` | _rwTextureOpen | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95a6c8` | — | — | — | DATA | No |
