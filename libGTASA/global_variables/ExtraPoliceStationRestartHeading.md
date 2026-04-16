# Global `ExtraPoliceStationRestartHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a5cc` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** restart.h:46

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ExtraPoliceStationRestartHeading
// Address:  0xa9a5cc
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:46


float ExtraPoliceStationRestartHeading;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c0c0` | — | — | DATA | No |
| `0x67fad8` | CRestart::Load | CRestart | PARAM | No |
| `0x67f8fc` | CRestart::Save | CRestart | READ | No |
| `0x4ed1ac` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x5059bc` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
