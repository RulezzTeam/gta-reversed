# Global `PTR_bPoliceHelisAllowed_0094a1d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a1d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c dc 98 00 00 00 00 00`

**Decoded Value:** `0098dc0c`

### C-like Declaration

```c
// Global Variable: PTR_bPoliceHelisAllowed_0094a1d0
// Address:  0x94a1d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c dc 98 00 00 00 00 00
// Decoded value:   0098dc0c

pointer PTR_bPoliceHelisAllowed_0094a1d0 = 0098dc0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x796d48` | CHeli::SwitchPoliceHelis | CHeli | READ | No |
| `0x7955e0` | CHeli::InitHelis | CHeli | READ | No |
| `0x7956d0` | CHeli::UpdateHelis | CHeli | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98dc0c` | — | — | — | DATA | No |
