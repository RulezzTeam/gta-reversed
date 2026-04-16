# Global `TimesMissionAttempted`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd5ec8` |
| **Type** | `Int32[100]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 400 bytes |

## Comments

**EOL Comment:** Stats.h:733

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TimesMissionAttempted
// Address:  0xcd5ec8
// Type:     Int32[100]
// Size:     400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:733


Int32[100] TimesMissionAttempted;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f2c8` | — | — | DATA | No |
| `0x5fb554` | CStats::GetTimesMissionAttempted | CStats | DATA | No |
| `0x5fb568` | CStats::RegisterMissionAttempted | CStats | DATA | No |
| `0x5fb578` | CStats::RegisterMissionAttempted | CStats | DATA | No |
| `0x5fb590` | CStats::RegisterMissionPassed | CStats | DATA | No |
| `0x5fa76c` | CStats::Init | CStats | PARAM | No |
| `0x6808f0` | CStats::Load | CStats | PARAM | No |
| `0x680834` | CStats::Save | CStats | PARAM | No |
