# Global `HospitalRestartPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a3fc` |
| **Type** | `CVector[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 120 bytes |

## Comments

**EOL Comment:** restart.h:23

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: HospitalRestartPoints
// Address:  0xa9a3fc
// Type:     CVector[10]
// Size:     120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:23


CVector[10] HospitalRestartPoints;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951010` | — | — | DATA | No |
| `0x67f62c` | CRestart::Save | CRestart | DATA | No |
| `0x4ecd0c` | CRestart::Initialise | CRestart | PARAM | No |
| `0x4ece28` | CRestart::AddHospitalRestartPoint | CRestart | DATA | No |
| `0x4ecff8` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |
| `0x4ecff0` | CRestart::FindClosestHospitalRestartPoint | CRestart | PARAM | No |
| `0x4ed074` | CRestart::FindClosestHospitalRestartPoint | CRestart | DATA | No |
