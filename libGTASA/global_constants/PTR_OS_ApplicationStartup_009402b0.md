# Global `PTR_OS_ApplicationStartup_009402b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9402b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc ad 80 00 00 00 00 00`

**Decoded Value:** `0080addc`

### C-like Declaration

```c
// Global Variable: PTR_OS_ApplicationStartup_009402b0
// Address:  0x9402b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc ad 80 00 00 00 00 00
// Decoded value:   0080addc

pointer PTR_OS_ApplicationStartup_009402b0 = 0080addc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e404` | OS_ApplicationStartup | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x80addc` | OS_ApplicationStartup | — | — | DATA | No |
