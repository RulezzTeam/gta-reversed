# Global `PTR_UpdateStatsWhenCycling_0093f088`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f088` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 ec 5f 00 00 00 00 00`

**Decoded Value:** `005fecf0`

### C-like Declaration

```c
// Global Variable: PTR_UpdateStatsWhenCycling_0093f088
// Address:  0x93f088
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 ec 5f 00 00 00 00 00
// Decoded value:   005fecf0

pointer PTR_UpdateStatsWhenCycling_0093f088 = 005fecf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bfb4` | CStats::UpdateStatsWhenCycling | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5fecf0` | CStats::UpdateStatsWhenCycling | — | — | DATA | No |
