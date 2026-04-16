# Global `ExtraPoliceStationRestartCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a5bc` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** restart.h:44

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ExtraPoliceStationRestartCoors
// Address:  0xa9a5bc
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:44


CVector ExtraPoliceStationRestartCoors;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e660` | — | — | DATA | No |
| `0x67fab8` | CRestart::Load | CRestart | PARAM | No |
| `0x67f8a0` | CRestart::Save | CRestart | READ | No |
| `0x4ed178` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ed19c` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x5059b8` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
