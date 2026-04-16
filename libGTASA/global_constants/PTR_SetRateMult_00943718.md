# Global `PTR_SetRateMult_00943718`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943718` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 f6 53 00 00 00 00 00`

**Decoded Value:** `0053f6e8`

### C-like Declaration

```c
// Global Variable: PTR_SetRateMult_00943718
// Address:  0x943718
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 f6 53 00 00 00 00 00
// Decoded value:   0053f6e8

pointer PTR_SetRateMult_00943718 = 0053f6e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324cd4` | FxSystem_c::SetRateMult | FxSystem_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53f6e8` | FxSystem_c::SetRateMult | — | — | DATA | No |
