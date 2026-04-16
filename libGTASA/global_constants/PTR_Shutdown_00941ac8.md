# Global `PTR_Shutdown_00941ac8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941ac8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 08 6c 00 00 00 00 00`

**Decoded Value:** `006c0830`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00941ac8
// Address:  0x941ac8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 08 6c 00 00 00 00 00
// Decoded value:   006c0830

pointer PTR_Shutdown_00941ac8 = 006c0830;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321434` | CPedStats::Shutdown | CPedStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0830` | CPedStats::Shutdown | — | — | DATA | No |
