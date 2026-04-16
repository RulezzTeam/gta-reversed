# Global `ExtraHospitalRestartHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a5b8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** restart.h:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ExtraHospitalRestartHeading
// Address:  0xa9a5b8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:42


float ExtraHospitalRestartHeading;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b3e8` | — | — | DATA | No |
| `0x67faa8` | CRestart::Load | CRestart | PARAM | No |
| `0x67f870` | CRestart::Save | CRestart | READ | No |
| `0x5059bc` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
| `0x4ecf88` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |
