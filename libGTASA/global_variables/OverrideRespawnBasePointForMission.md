# Global `OverrideRespawnBasePointForMission`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a5d4` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** restart.h:49

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OverrideRespawnBasePointForMission
// Address:  0xa9a5d4
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:49


CVector OverrideRespawnBasePointForMission;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f238` | — | — | DATA | No |
| `0x4ed14c` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ed338` | CRestart::SetRespawnPointForDurationOfMission | CRestart | WRITE | No |
| `0x4ecf28` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |
