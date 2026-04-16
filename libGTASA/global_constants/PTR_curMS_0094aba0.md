# Global `PTR_curMS_0094aba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aba0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 28 cc 00 00 00 00 00`

**Decoded Value:** `00cc2870`

### C-like Declaration

```c
// Global Variable: PTR_curMS_0094aba0
// Address:  0x94aba0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 28 cc 00 00 00 00 00
// Decoded value:   00cc2870

pointer PTR_curMS_0094aba0 = 00cc2870;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d796c` | Diag_GetFPS | — | READ | No |
| `0x5d79f4` | DisplayFPS | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc2870` | — | — | — | DATA | No |
