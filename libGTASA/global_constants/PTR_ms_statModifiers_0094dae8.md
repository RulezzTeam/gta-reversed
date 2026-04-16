# Global `PTR_ms_statModifiers_0094dae8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dae8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 48 b0 00 00 00 00 00`

**Decoded Value:** `00b04828`

### C-like Declaration

```c
// Global Variable: PTR_ms_statModifiers_0094dae8
// Address:  0x94dae8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 48 b0 00 00 00 00 00
// Decoded value:   00b04828

pointer PTR_ms_statModifiers_0094dae8 = 00b04828;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52f520` | CShopping::UpdateStats | CShopping | READ | No |
| `0x52f78c` | CShopping::Buy | CShopping | READ | No |
| `0x52e12c` | CShopping::LoadStats | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb04828` | — | — | — | DATA | No |
