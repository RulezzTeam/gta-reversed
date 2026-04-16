# Global `RadarShowBlipOnAllLevels`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3a6` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1101

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RadarShowBlipOnAllLevels
// Address:  0xaff3a6
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1101


uchar RadarShowBlipOnAllLevels;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a738` | — | — | DATA | No |
| `0x4f2f1c` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f0000` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x5090e4` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | WRITE | No |
| `0x626164` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x6261b4` | CRadar::DrawEntityBlip | CRadar | READ | No |
