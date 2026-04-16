# Global `PTR_ResetAll_00943780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943780` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 b1 63 00 00 00 00 00`

**Decoded Value:** `0063b120`

### C-like Declaration

```c
// Global Variable: PTR_ResetAll_00943780
// Address:  0x943780
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 b1 63 00 00 00 00 00
// Decoded value:   0063b120

pointer PTR_ResetAll_00943780 = 0063b120;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324da4` | BreakManager_c::ResetAll | BreakManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63b120` | BreakManager_c::ResetAll | — | — | DATA | No |
