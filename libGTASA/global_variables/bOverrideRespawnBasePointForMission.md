# Global `bOverrideRespawnBasePointForMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a5d0` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** restart.h:48

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bOverrideRespawnBasePointForMission
// Address:  0xa9a5d0
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:48


bool bOverrideRespawnBasePointForMission;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e788` | — | — | DATA | No |
| `0x4ed134` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ed144` | CRestart::FindClosestPoliceRestartPoint | CRestart | WRITE | No |
| `0x4ed34c` | CRestart::ClearRespawnPointForDurationOfMission | CRestart | WRITE | No |
| `0x4ed334` | CRestart::SetRespawnPointForDurationOfMission | CRestart | WRITE | No |
| `0x4ecdd4` | CRestart::Initialise | CRestart | WRITE | No |
| `0x4ecf10` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |
| `0x4ecf20` | CRestart::FindClosestHospitalRestartPoint | CRestart | WRITE | No |
