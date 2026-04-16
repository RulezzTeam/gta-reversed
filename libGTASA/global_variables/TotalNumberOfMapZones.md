# Global `TotalNumberOfMapZones`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1de20` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** zones.h:156

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TotalNumberOfMapZones
// Address:  0xd1de20
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  zones.h:156


word TotalNumberOfMapZones;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c848` | — | — | DATA | No |
| `0x61219c` | CTheZones::Init | CTheZones | WRITE | No |
| `0x6122e4` | CTheZones::SetCurrentZoneAsUnlocked | CTheZones | READ | No |
| `0x6124a0` | CTheZones::GetLevelFromPosition | CTheZones | READ | No |
| `0x612a1c` | CTheZones::CreateZone | CTheZones | READ | No |
| `0x612a2c` | CTheZones::CreateZone | CTheZones | READ | No |
| `0x612a40` | CTheZones::CreateZone | CTheZones | READ | No |
| `0x612b10` | CTheZones::CreateZone | CTheZones | WRITE | No |
| `0x67c9e4` | CTheZones::Save | CTheZones | READ | No |
| `0x67caac` | CTheZones::Save | CTheZones | READ | No |
| `0x67caec` | CTheZones::Save | CTheZones | READ | No |
| `0x67cbb4` | CTheZones::Load | CTheZones | PARAM | No |
| `0x67cc30` | CTheZones::Load | CTheZones | READ | No |
| `0x67cc54` | CTheZones::Load | CTheZones | READ | No |
