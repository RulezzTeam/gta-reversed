# Global `PTR_operator_new_0093e300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e300` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 c1 63 00 00 00 00 00`

**Decoded Value:** `0063c144`

### C-like Declaration

```c
// Global Variable: PTR_operator_new_0093e300
// Address:  0x93e300
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 c1 63 00 00 00 00 00
// Decoded value:   0063c144

pointer PTR_operator_new_0093e300 = 0063c144;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a4a4` | CObject::operator_new | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63c144` | CObject::operator_new | — | — | DATA | No |
