# Global `OverridePosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a594` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** restart.h:34

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OverridePosition
// Address:  0xa9a594
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:34


CVector OverridePosition;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d3d8` | — | — | DATA | No |
| `0x67fa58` | CRestart::Load | CRestart | PARAM | No |
| `0x67f7c0` | CRestart::Save | CRestart | READ | No |
| `0x4ed10c` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ed304` | CRestart::OverrideNextRestart | CRestart | WRITE | No |
| `0x4ecda8` | CRestart::Initialise | CRestart | WRITE | No |
| `0x4ecee8` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |
