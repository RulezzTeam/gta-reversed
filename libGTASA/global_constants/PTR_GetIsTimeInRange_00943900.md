# Global `PTR_GetIsTimeInRange_00943900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943900` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 20 5c 00 00 00 00 00`

**Decoded Value:** `005c2054`

### C-like Declaration

```c
// Global Variable: PTR_GetIsTimeInRange_00943900
// Address:  0x943900
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 20 5c 00 00 00 00 00
// Decoded value:   005c2054

pointer PTR_GetIsTimeInRange_00943900 = 005c2054;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3250a4` | CClock::GetIsTimeInRange | CClock | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c2054` | CClock::GetIsTimeInRange | — | — | DATA | No |
