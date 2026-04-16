# Global `NumberOfPoliceRestarts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a58e` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** restart.h:32

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumberOfPoliceRestarts
// Address:  0xa9a58e
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:32


word NumberOfPoliceRestarts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bbc0` | — | — | DATA | No |
| `0x67f9d4` | CRestart::Load | CRestart | PARAM | No |
| `0x67f9dc` | CRestart::Load | CRestart | READ | No |
| `0x67fa30` | CRestart::Load | CRestart | READ | No |
| `0x67f6c4` | CRestart::Save | CRestart | READ | No |
| `0x67f6d8` | CRestart::Save | CRestart | READ | No |
| `0x67f780` | CRestart::Save | CRestart | READ | No |
| `0x4ed1c8` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ed268` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ecd90` | CRestart::Initialise | CRestart | WRITE | No |
| `0x4ece4c` | CRestart::AddPoliceRestartPoint | CRestart | READ | No |
| `0x4ece84` | CRestart::AddPoliceRestartPoint | CRestart | WRITE | No |
