# Global `PTR_ReportCrime_00940738`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940738` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 9e 5c 00 00 00 00 00`

**Decoded Value:** `005c9e00`

### C-like Declaration

```c
// Global Variable: PTR_ReportCrime_00940738
// Address:  0x940738
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 9e 5c 00 00 00 00 00
// Decoded value:   005c9e00

pointer PTR_ReportCrime_00940738 = 005c9e00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ed14` | CCrime::ReportCrime | CCrime | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c9e00` | CCrime::ReportCrime | — | — | DATA | No |
