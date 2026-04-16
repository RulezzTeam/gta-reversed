# Global `PTR_CanBeUsedToTakeCoverBehind_009405e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9405e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 f3 63 00 00 00 00 00`

**Decoded Value:** `0063f308`

### C-like Declaration

```c
// Global Variable: PTR_CanBeUsedToTakeCoverBehind_009405e8
// Address:  0x9405e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 f3 63 00 00 00 00 00
// Decoded value:   0063f308

pointer PTR_CanBeUsedToTakeCoverBehind_009405e8 = 0063f308;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ea74` | CObject::CanBeUsedToTakeCoverBehind | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63f308` | CObject::CanBeUsedToTakeCoverBehind | — | — | DATA | No |
