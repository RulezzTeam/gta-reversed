# Global `PTR_Reset_009428d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9428d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 3f 53 00 00 00 00 00`

**Decoded Value:** `00533f60`

### C-like Declaration

```c
// Global Variable: PTR_Reset_009428d0
// Address:  0x9428d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 3f 53 00 00 00 00 00
// Decoded value:   00533f60

pointer PTR_Reset_009428d0 = 00533f60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323044` | Fx_c::Reset | Fx_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x533f60` | Fx_c::Reset | — | — | DATA | No |
