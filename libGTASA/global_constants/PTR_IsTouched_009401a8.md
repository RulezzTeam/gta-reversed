# Global `PTR_IsTouched_009401a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9401a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 25 47 00 00 00 00 00`

**Decoded Value:** `004725d0`

### C-like Declaration

```c
// Global Variable: PTR_IsTouched_009401a8
// Address:  0x9401a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 25 47 00 00 00 00 00
// Decoded value:   004725d0

pointer PTR_IsTouched_009401a8 = 004725d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e1f4` | CWidget::IsTouched | CWidget | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4725d0` | CWidget::IsTouched | — | — | DATA | No |
