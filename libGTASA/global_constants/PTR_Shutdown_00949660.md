# Global `PTR_Shutdown_00949660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949660` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 2a 7c 00 00 00 00 00`

**Decoded Value:** `007c2a10`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00949660
// Address:  0x949660
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 2a 7c 00 00 00 00 00
// Decoded value:   007c2a10

pointer PTR_Shutdown_00949660 = 007c2a10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330b64` | CClouds::Shutdown | CClouds | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7c2a10` | CClouds::Shutdown | — | — | DATA | No |
