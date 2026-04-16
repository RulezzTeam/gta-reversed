# Global `PTR_GetDisplayScreenRecord_00941b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941b10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 f2 5d 00 00 00 00 00`

**Decoded Value:** `005df2a8`

### C-like Declaration

```c
// Global Variable: PTR_GetDisplayScreenRecord_00941b10
// Address:  0x941b10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 f2 5d 00 00 00 00 00
// Decoded value:   005df2a8

pointer PTR_GetDisplayScreenRecord_00941b10 = 005df2a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3214c4` | CPad::GetDisplayScreenRecord | CPad | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5df2a8` | CPad::GetDisplayScreenRecord | — | — | DATA | No |
