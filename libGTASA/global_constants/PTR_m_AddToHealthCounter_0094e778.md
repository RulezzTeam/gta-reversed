# Global `PTR_m_AddToHealthCounter_0094e778`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e778` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 6b cd 00 00 00 00 00`

**Decoded Value:** `00cd6b58`

### C-like Declaration

```c
// Global Variable: PTR_m_AddToHealthCounter_0094e778
// Address:  0x94e778
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 6b cd 00 00 00 00 00
// Decoded value:   00cd6b58

pointer PTR_m_AddToHealthCounter_0094e778 = 00cd6b58;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fb350` | CStats::UpdateStatsAddToHealth | CStats | READ | No |
| `0x5fb084` | CStats::IncrementStat | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd6b58` | — | — | — | DATA | No |
