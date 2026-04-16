# Global `PTR_s_warHttp_ctor_0094bec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bec0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 dd 9b 00 00 00 00 00`

**Decoded Value:** `009bddd0`

### C-like Declaration

```c
// Global Variable: PTR_s_warHttp_ctor_0094bec0
// Address:  0x94bec0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 dd 9b 00 00 00 00 00
// Decoded value:   009bddd0

pointer PTR_s_warHttp_ctor_0094bec0 = 009bddd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x422878` | War_HttpGet | — | READ | No |
| `0x422a34` | War_HttpGetData | — | READ | No |
| `0x4226c4` | War_HttpPost | — | READ | No |
| `0x42a280` | NVEventJNIInit | — | READ | No |
| `0x434d78` | WarHttpInit | — | READ | No |
| `0x434e88` | WarHttp_EnsureInitialized | — | READ | No |
| `0x434f44` | War_AddHttpGetLineFeeds | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bddd0` | — | — | — | DATA | No |
