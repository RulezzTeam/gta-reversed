# Global `m_DrivingCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b34` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:818

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_DrivingCounter
// Address:  0xcd6b34
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:818


dword m_DrivingCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b240` | — | — | DATA | No |
| `0x5fa810` | CStats::Init | CStats | WRITE | No |
| `0x5ff224` | CStats::UpdateStatsWhenDriving | CStats | READ | No |
| `0x5ff248` | CStats::UpdateStatsWhenDriving | CStats | WRITE | No |
| `0x5ff348` | CStats::UpdateStatsWhenDriving | CStats | WRITE | No |
