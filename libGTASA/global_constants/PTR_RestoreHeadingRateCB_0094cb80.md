# Global `PTR_RestoreHeadingRateCB_0094cb80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cb80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 e4 69 00 00 00 00 00`

**Decoded Value:** `0069e474`

### C-like Declaration

```c
// Global Variable: PTR_RestoreHeadingRateCB_0094cb80
// Address:  0x94cb80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 e4 69 00 00 00 00 00
// Decoded value:   0069e474

pointer PTR_RestoreHeadingRateCB_0094cb80 = 0069e474;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6c1ca4` | CPlayerPed::SetRealMoveAnim | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69e474` | CPed::RestoreHeadingRateCB | — | — | DATA | No |
