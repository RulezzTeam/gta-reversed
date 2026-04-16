# Global `PTR_Draw_0093ebf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ebf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 d4 7e 00 00 00 00 00`

**Decoded Value:** `007ed440`

### C-like Declaration

```c
// Global Variable: PTR_Draw_0093ebf0
// Address:  0x93ebf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 d4 7e 00 00 00 00 00
// Decoded value:   007ed440

pointer PTR_Draw_0093ebf0 = 007ed440;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b684` | CSprite2d::Draw | CSprite2d | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ed440` | CSprite2d::Draw | — | — | DATA | No |
