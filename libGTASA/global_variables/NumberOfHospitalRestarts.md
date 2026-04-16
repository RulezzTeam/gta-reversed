# Global `NumberOfHospitalRestarts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a58c` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** restart.h:31

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumberOfHospitalRestarts
// Address:  0xa9a58c
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:31


word NumberOfHospitalRestarts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dbd8` | — | — | DATA | No |
| `0x67f958` | CRestart::Load | CRestart | PARAM | No |
| `0x67f960` | CRestart::Load | CRestart | READ | No |
| `0x67f9b4` | CRestart::Load | CRestart | READ | No |
| `0x67f5dc` | CRestart::Save | CRestart | READ | No |
| `0x67f5f0` | CRestart::Save | CRestart | READ | No |
| `0x67f698` | CRestart::Save | CRestart | READ | No |
| `0x4ecd84` | CRestart::Initialise | CRestart | WRITE | No |
| `0x4ecdf4` | CRestart::AddHospitalRestartPoint | CRestart | READ | No |
| `0x4ece2c` | CRestart::AddHospitalRestartPoint | CRestart | WRITE | No |
| `0x4ecfa4` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |
| `0x4ed044` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |
