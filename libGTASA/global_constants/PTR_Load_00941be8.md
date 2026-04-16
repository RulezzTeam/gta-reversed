# Global `PTR_Load_00941be8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941be8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c ad 65 00 00 00 00 00`

**Decoded Value:** `0065ad7c`

### C-like Declaration

```c
// Global Variable: PTR_Load_00941be8
// Address:  0x941be8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c ad 65 00 00 00 00 00
// Decoded value:   0065ad7c

pointer PTR_Load_00941be8 = 0065ad7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321674` | FxInterpInfoFloat_c::Load | FxInterpInfoFloat_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x65ad7c` | FxInterpInfoFloat_c::Load | — | — | DATA | No |
