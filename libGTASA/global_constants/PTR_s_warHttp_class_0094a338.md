# Global `PTR_s_warHttp_class_0094a338`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a338` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 dd 9b 00 00 00 00 00`

**Decoded Value:** `009bdda8`

### C-like Declaration

```c
// Global Variable: PTR_s_warHttp_class_0094a338
// Address:  0x94a338
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 dd 9b 00 00 00 00 00
// Decoded value:   009bdda8

pointer PTR_s_warHttp_class_0094a338 = 009bdda8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x422874` | War_HttpGet | — | READ | No |
| `0x422a30` | War_HttpGetData | — | READ | No |
| `0x4226c0` | War_HttpPost | — | READ | No |
| `0x42a230` | NVEventJNIInit | — | READ | No |
| `0x434d28` | WarHttpInit | — | READ | No |
| `0x434e84` | WarHttp_EnsureInitialized | — | READ | No |
| `0x434f40` | War_AddHttpGetLineFeeds | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bdda8` | — | — | — | DATA | No |
