# Global `m_SprintStaminaCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b20` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:813

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_SprintStaminaCounter
// Address:  0xcd6b20
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:813


dword m_SprintStaminaCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9510b8` | — | — | DATA | No |
| `0x5fa7ec` | CStats::Init | CStats | WRITE | No |
| `0x5feac0` | CStats::UpdateStatsWhenSprinting | CStats | READ | No |
| `0x5fead8` | CStats::UpdateStatsWhenSprinting | CStats | WRITE | No |
| `0x5feba8` | CStats::UpdateStatsWhenSprinting | CStats | WRITE | No |
