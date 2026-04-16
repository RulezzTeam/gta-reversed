# Global `PTR_s_warHttp_0094de88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94de88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 dd 9b 00 00 00 00 00`

**Decoded Value:** `009bdda0`

### C-like Declaration

```c
// Global Variable: PTR_s_warHttp_0094de88
// Address:  0x94de88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 dd 9b 00 00 00 00 00
// Decoded value:   009bdda0

pointer PTR_s_warHttp_0094de88 = 009bdda0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x422858` | War_HttpGet | — | READ | No |
| `0x422a10` | War_HttpGetData | — | READ | No |
| `0x4226a4` | War_HttpPost | — | READ | No |
| `0x434e60` | WarHttp_EnsureInitialized | — | READ | No |
| `0x434f24` | War_AddHttpGetLineFeeds | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bdda0` | — | — | — | DATA | No |
