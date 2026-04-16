# Global `m_WeaponCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd6b4c` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Stats.h:824

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_WeaponCounter
// Address:  0xcd6b4c
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:824


dword m_WeaponCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94def8` | — | — | DATA | No |
| `0x5ff6dc` | CStats::UpdateStatsWhenWeaponHit | CStats | READ | No |
| `0x5ff720` | CStats::UpdateStatsWhenWeaponHit | CStats | WRITE | No |
| `0x5ff714` | CStats::UpdateStatsWhenWeaponHit | CStats | WRITE | No |
