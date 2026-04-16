# Global `ExtraHospitalRestartRadius`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a5b4` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** restart.h:41

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ExtraHospitalRestartRadius
// Address:  0xa9a5b4
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:41


float ExtraHospitalRestartRadius;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ba88` | — | — | DATA | No |
| `0x67fa98` | CRestart::Load | CRestart | PARAM | No |
| `0x67f844` | CRestart::Save | CRestart | READ | No |
| `0x505940` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
| `0x4ecdc4` | CRestart::Initialise | CRestart | WRITE | No |
| `0x4ecf3c` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |
