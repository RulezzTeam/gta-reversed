# Global `ExtraPoliceStationRestartRadius`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a5c8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** restart.h:45

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ExtraPoliceStationRestartRadius
// Address:  0xa9a5c8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:45


float ExtraPoliceStationRestartRadius;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950fe8` | — | — | DATA | No |
| `0x67fac8` | CRestart::Load | CRestart | PARAM | No |
| `0x67f8d0` | CRestart::Save | CRestart | READ | No |
| `0x4ed160` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x505994` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
| `0x4ecdd0` | CRestart::Initialise | CRestart | WRITE | No |
