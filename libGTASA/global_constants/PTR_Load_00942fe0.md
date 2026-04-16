# Global `PTR_Load_00942fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942fe0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 b1 65 00 00 00 00 00`

**Decoded Value:** `0065b1d4`

### C-like Declaration

```c
// Global Variable: PTR_Load_00942fe0
// Address:  0x942fe0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 b1 65 00 00 00 00 00
// Decoded value:   0065b1d4

pointer PTR_Load_00942fe0 = 0065b1d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323e64` | FxInterpInfo32_c::Load | FxInterpInfo32_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x65b1d4` | FxInterpInfo32_c::Load | — | — | DATA | No |
