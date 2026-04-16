# Global `RadarZoomValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaff3a5` |
| **Type** | `UInt8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** script.h:1100

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RadarZoomValue
// Address:  0xaff3a5
// Type:     UInt8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1100


uchar RadarZoomValue;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bba0` | — | — | DATA | No |
| `0x6235c8` | CRadar::DrawMap | CRadar | READ | No |
| `0x4f2f10` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4fb520` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | WRITE | No |
| `0x4efff4` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x625b10` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625088` | CRadar::DrawCoordBlip | CRadar | READ | No |
