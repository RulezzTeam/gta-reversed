# Global `PTR_UpdateStatsWhenSprinting_0093ebc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ebc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 ea 5f 00 00 00 00 00`

**Decoded Value:** `005fea88`

### C-like Declaration

```c
// Global Variable: PTR_UpdateStatsWhenSprinting_0093ebc8
// Address:  0x93ebc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 ea 5f 00 00 00 00 00
// Decoded value:   005fea88

pointer PTR_UpdateStatsWhenSprinting_0093ebc8 = 005fea88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b634` | CStats::UpdateStatsWhenSprinting | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5fea88` | CStats::UpdateStatsWhenSprinting | — | — | DATA | No |
