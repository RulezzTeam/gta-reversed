# Global `PTR_UpdateStatsWhenDriving_00944978`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944978` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 f1 5f 00 00 00 00 00`

**Decoded Value:** `005ff1f8`

### C-like Declaration

```c
// Global Variable: PTR_UpdateStatsWhenDriving_00944978
// Address:  0x944978
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 f1 5f 00 00 00 00 00
// Decoded value:   005ff1f8

pointer PTR_UpdateStatsWhenDriving_00944978 = 005ff1f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327194` | CStats::UpdateStatsWhenDriving | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ff1f8` | CStats::UpdateStatsWhenDriving | — | — | DATA | No |
