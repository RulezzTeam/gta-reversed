# Global `s_prices_0084427f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84427f` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `70 72 69 63 65 73 00`

**Decoded Value:** `prices`

### C-like Declaration

```c
// Global Variable: s_prices_0084427f
// Address:  0x84427f
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 70 72 69 63 65 73 00
// Decoded value:   prices

const char* s_prices_0084427f = "prices";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52e0a4` | CShopping::LoadStats | CShopping | PARAM | No |
| `0x52e764` | CShopping::LoadPrices | CShopping | PARAM | No |
