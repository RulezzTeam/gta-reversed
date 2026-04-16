# Global `bOverrideRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a590` |
| **Type** | `Bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** restart.h:33

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bOverrideRestart
// Address:  0xa9a590
// Type:     Bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:33


uchar bOverrideRestart;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a78` | — | — | DATA | No |
| `0x67fa48` | CRestart::Load | CRestart | PARAM | No |
| `0x67f798` | CRestart::Save | CRestart | PARAM | No |
| `0x4ed0f0` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ed124` | CRestart::FindClosestPoliceRestartPoint | CRestart | WRITE | No |
| `0x4ed308` | CRestart::OverrideNextRestart | CRestart | WRITE | No |
| `0x4ed318` | CRestart::CancelOverrideRestart | CRestart | WRITE | No |
| `0x4ecd9c` | CRestart::Initialise | CRestart | WRITE | No |
| `0x4ececc` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |
| `0x4ecf00` | CRestart::FindClosestHospitalRestartPoint | CRestart | WRITE | No |
