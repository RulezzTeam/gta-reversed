# Global `old_diff_value`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986994` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.cpp:2138

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 c6 c2`

**Decoded Value:** `-99`

### C-like Declaration

```c
// Global Variable: old_diff_value
// Address:  0x986994
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Stats.cpp:2138

// Raw bytes (hex): 00 00 c6 c2
// Decoded value:   -99

float old_diff_value = -99;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fe33c` | CStats::UpdateRespectStat | CStats | WRITE | No |
| `0x5fe4c8` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe5bc` | CStats::UpdateRespectStat | CStats | WRITE | No |
| `0x5fe590` | CStats::UpdateRespectStat | CStats | WRITE | No |
| `0x5fe5e0` | CStats::UpdateRespectStat | CStats | WRITE | No |
