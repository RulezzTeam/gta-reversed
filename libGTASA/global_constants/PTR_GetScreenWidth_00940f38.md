# Global `PTR_GetScreenWidth_00940f38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940f38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 30 47 00 00 00 00 00`

**Decoded Value:** `004730bc`

### C-like Declaration

```c
// Global Variable: PTR_GetScreenWidth_00940f38
// Address:  0x940f38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 30 47 00 00 00 00 00
// Decoded value:   004730bc

pointer PTR_GetScreenWidth_00940f38 = 004730bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fd14` | CWidget::GetScreenWidth | CWidget | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4730bc` | CWidget::GetScreenWidth | — | — | DATA | No |
