# Global `PTR_SetEnabled_00944850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944850` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 30 47 00 00 00 00 00`

**Decoded Value:** `004730b0`

### C-like Declaration

```c
// Global Variable: PTR_SetEnabled_00944850
// Address:  0x944850
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 30 47 00 00 00 00 00
// Decoded value:   004730b0

pointer PTR_SetEnabled_00944850 = 004730b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326f44` | CWidget::SetEnabled | CWidget | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4730b0` | CWidget::SetEnabled | — | — | DATA | No |
