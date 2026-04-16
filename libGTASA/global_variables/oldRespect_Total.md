# Global `oldRespect_Total`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986998` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.cpp:2139

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 c6 c2`

**Decoded Value:** `-99`

### C-like Declaration

```c
// Global Variable: oldRespect_Total
// Address:  0x986998
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Stats.cpp:2139

// Raw bytes (hex): 00 00 c6 c2
// Decoded value:   -99

float oldRespect_Total = -99;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fe338` | CStats::UpdateRespectStat | CStats | WRITE | No |
| `0x5fe498` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe4bc` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe5b0` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe5c0` | CStats::UpdateRespectStat | CStats | WRITE | No |
| `0x5fe600` | CStats::UpdateRespectStat | CStats | READ | No |
