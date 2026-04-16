# Global `OverrideHeading`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a5a0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** restart.h:35

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OverrideHeading
// Address:  0xa9a5a0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:35


float OverrideHeading;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951798` | — | — | DATA | No |
| `0x4ed11c` | CRestart::FindClosestPoliceRestartPoint | CRestart | READ | No |
| `0x4ed300` | CRestart::OverrideNextRestart | CRestart | WRITE | No |
| `0x4ecdb8` | CRestart::Initialise | CRestart | WRITE | No |
| `0x4ecef8` | CRestart::FindClosestHospitalRestartPoint | CRestart | READ | No |
