# Global `PTR_SetTaxiLight_00943910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943910` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 63 77 00 00 00 00 00`

**Decoded Value:** `0077637c`

### C-like Declaration

```c
// Global Variable: PTR_SetTaxiLight_00943910
// Address:  0x943910
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 63 77 00 00 00 00 00
// Decoded value:   0077637c

pointer PTR_SetTaxiLight_00943910 = 0077637c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3250c4` | CAutomobile::SetTaxiLight | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x77637c` | CAutomobile::SetTaxiLight | — | — | DATA | No |
