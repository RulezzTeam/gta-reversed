# Global `PTR_Load_00948c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948c80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 af 65 00 00 00 00 00`

**Decoded Value:** `0065afa4`

### C-like Declaration

```c
// Global Variable: PTR_Load_00948c80
// Address:  0x948c80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 af 65 00 00 00 00 00
// Decoded value:   0065afa4

pointer PTR_Load_00948c80 = 0065afa4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f7a4` | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x65afa4` | FxInterpInfoU255_c::Load | — | — | DATA | No |
