# Global `PTR_GetPad_00948dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948dc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 b6 5d 00 00 00 00 00`

**Decoded Value:** `005db628`

### C-like Declaration

```c
// Global Variable: PTR_GetPad_00948dc0
// Address:  0x948dc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 b6 5d 00 00 00 00 00
// Decoded value:   005db628

pointer PTR_GetPad_00948dc0 = 005db628;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fa24` | CPad::GetPad | CPad | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5db628` | CPad::GetPad | — | — | DATA | No |
