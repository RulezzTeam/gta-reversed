# Global `StatMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6318` |
| **Type** | `sStatMessageStruct[128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2048 bytes |

## Comments

**EOL Comment:** Stats.h:707

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StatMessage
// Address:  0xcd6318
// Type:     sStatMessageStruct[128]
// Size:     2048 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:707


sStatMessageStruct[128] StatMessage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b2b8` | — | — | DATA | No |
| `0x5fa930` | CStats::CheckForStatsMessage | CStats | READ | No |
| `0x5fa994` | CStats::CheckForStatsMessage | CStats | READ | No |
| `0x5facb0` | CStats::LoadStatUpdateConditions | CStats | WRITE | No |
