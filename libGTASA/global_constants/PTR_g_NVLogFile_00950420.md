# Global `PTR_g_NVLogFile_00950420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950420` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 84 9b 00 00 00 00 00`

**Decoded Value:** `009b8498`

### C-like Declaration

```c
// Global Variable: PTR_g_NVLogFile_00950420
// Address:  0x950420
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 84 9b 00 00 00 00 00
// Decoded value:   009b8498

pointer PTR_g_NVLogFile_00950420 = 009b8498;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42f034` | NVLogFile | — | READ | No |
| `0x42eb44` | NVDefaultLogOutput | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b8498` | — | — | — | DATA | No |
