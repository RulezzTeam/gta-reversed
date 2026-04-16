# Global `HospitalRestartHeadings`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a474` |
| **Type** | `float[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** restart.h:24

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: HospitalRestartHeadings
// Address:  0xa9a474
// Type:     float[10]
// Size:     40 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:24


float[10] HospitalRestartHeadings;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bce0` | — | — | DATA | No |
| `0x67f99c` | CRestart::Load | CRestart | PARAM | No |
| `0x67f658` | CRestart::Save | CRestart | READ | No |
| `0x4ecd38` | CRestart::Initialise | CRestart | WRITE | No |
| `0x4ece30` | CRestart::AddHospitalRestartPoint | CRestart | DATA | No |
| `0x4ed084` | CRestart::FindClosestHospitalRestartPoint | CRestart | DATA | No |
