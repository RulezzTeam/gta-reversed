# Global `PTR_UpdateStatsWhenFlying_00940468`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940468` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c f3 5f 00 00 00 00 00`

**Decoded Value:** `005ff35c`

### C-like Declaration

```c
// Global Variable: PTR_UpdateStatsWhenFlying_00940468
// Address:  0x940468
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c f3 5f 00 00 00 00 00
// Decoded value:   005ff35c

pointer PTR_UpdateStatsWhenFlying_00940468 = 005ff35c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e774` | CStats::UpdateStatsWhenFlying | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ff35c` | CStats::UpdateStatsWhenFlying | — | — | DATA | No |
