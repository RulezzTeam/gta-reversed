# Global `PoliceRestartPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a4c4` |
| **Type** | `CVector[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 120 bytes |

## Comments

**EOL Comment:** restart.h:27

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PoliceRestartPoints
// Address:  0xa9a4c4
// Type:     CVector[10]
// Size:     120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:27


CVector[10] PoliceRestartPoints;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cbc0` | — | — | DATA | No |
| `0x67f714` | CRestart::Save | CRestart | DATA | No |
| `0x4ed21c` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ed214` | CRestart::FindClosestPoliceRestartPoint | CRestart | PARAM | No |
| `0x4ed298` | CRestart::FindClosestPoliceRestartPoint | CRestart | DATA | No |
| `0x4ecd3c` | CRestart::Initialise | CRestart | PARAM | No |
| `0x4ece80` | CRestart::AddPoliceRestartPoint | CRestart | DATA | No |
