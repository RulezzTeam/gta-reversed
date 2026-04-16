# Global `PTR_GetHoldingTask_00944520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944520` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 ed 69 00 00 00 00 00`

**Decoded Value:** `0069ed00`

### C-like Declaration

```c
// Global Variable: PTR_GetHoldingTask_00944520
// Address:  0x944520
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 ed 69 00 00 00 00 00
// Decoded value:   0069ed00

pointer PTR_GetHoldingTask_00944520 = 0069ed00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3268e4` | CPed::GetHoldingTask | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69ed00` | CPed::GetHoldingTask | — | — | DATA | No |
