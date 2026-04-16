# Global `PTR_Enable_0093eb98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93eb98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 ec 53 00 00 00 00 00`

**Decoded Value:** `0053ec10`

### C-like Declaration

```c
// Global Variable: PTR_Enable_0093eb98
// Address:  0x93eb98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 ec 53 00 00 00 00 00
// Decoded value:   0053ec10

pointer PTR_Enable_0093eb98 = 0053ec10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b5d4` | FxPrim_c::Enable | FxPrim_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53ec10` | FxPrim_c::Enable | — | — | DATA | No |
