# Global `PTR_UpdateRW_00944648`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944648` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 75 63 00 00 00 00 00`

**Decoded Value:** `0063757c`

### C-like Declaration

```c
// Global Variable: PTR_UpdateRW_00944648
// Address:  0x944648
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 75 63 00 00 00 00 00
// Decoded value:   0063757c

pointer PTR_UpdateRW_00944648 = 0063757c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326b34` | CMatrix::UpdateRW | CMatrix | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63757c` | CMatrix::UpdateRW | — | — | DATA | No |
