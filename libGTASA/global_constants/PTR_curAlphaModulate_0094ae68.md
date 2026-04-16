# Global `PTR_curAlphaModulate_0094ae68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ae68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 21 95 00 00 00 00 00`

**Decoded Value:** `00952140`

### C-like Declaration

```c
// Global Variable: PTR_curAlphaModulate_0094ae68
// Address:  0x94ae68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 21 95 00 00 00 00 00
// Decoded value:   00952140

pointer PTR_curAlphaModulate_0094ae68 = 00952140;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34d850` | emu_EnableAlphaModulate | — | READ | No |
| `0x34d7f8` | GetAlphaModulate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x952140` | — | — | — | DATA | No |
