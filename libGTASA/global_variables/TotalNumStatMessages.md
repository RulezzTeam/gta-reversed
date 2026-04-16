# Global `TotalNumStatMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b18` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:708

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TotalNumStatMessages
// Address:  0xcd6b18
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:708


dword TotalNumStatMessages;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951cd8` | — | — | DATA | No |
| `0x5fa894` | CStats::CheckForStatsMessage | CStats | READ | No |
| `0x5fa8c8` | CStats::CheckForStatsMessage | CStats | READ | No |
| `0x5fac4c` | CStats::LoadStatUpdateConditions | CStats | WRITE | No |
| `0x5fad2c` | CStats::LoadStatUpdateConditions | CStats | WRITE | No |
