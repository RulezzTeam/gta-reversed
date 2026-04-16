# Global `PTR_Draw_00940d38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940d38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 0e 44 00 00 00 00 00`

**Decoded Value:** `00440ea8`

### C-like Declaration

```c
// Global Variable: PTR_Draw_00940d38
// Address:  0x940d38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 0e 44 00 00 00 00 00
// Decoded value:   00440ea8

pointer PTR_Draw_00940d38 = 00440ea8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f914` | CAdjustableHUD::Draw | CAdjustableHUD | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x440ea8` | CAdjustableHUD::Draw | — | — | DATA | No |
