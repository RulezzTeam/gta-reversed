# Global `ExtraHospitalRestartCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a5a8` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** restart.h:40

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ExtraHospitalRestartCoors
// Address:  0xa9a5a8
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:40


CVector ExtraHospitalRestartCoors;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b4a8` | — | — | DATA | No |
| `0x67fa88` | CRestart::Load | CRestart | PARAM | No |
| `0x67f814` | CRestart::Save | CRestart | READ | No |
| `0x5059b8` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
| `0x4ecf54` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |
| `0x4ecf78` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |
