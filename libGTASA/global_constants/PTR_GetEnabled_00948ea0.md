# Global `PTR_GetEnabled_00948ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948ea0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 25 47 00 00 00 00 00`

**Decoded Value:** `004725c8`

### C-like Declaration

```c
// Global Variable: PTR_GetEnabled_00948ea0
// Address:  0x948ea0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 25 47 00 00 00 00 00
// Decoded value:   004725c8

pointer PTR_GetEnabled_00948ea0 = 004725c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fbe4` | CWidget::GetEnabled | CWidget | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4725c8` | CWidget::GetEnabled | — | — | DATA | No |
