# Global `PoliceRestartHeadings`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa9a53c` |
| **Type** | `float[10]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** restart.h:28

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PoliceRestartHeadings
// Address:  0xa9a53c
// Type:     float[10]
// Size:     40 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  restart.h:28


float[10] PoliceRestartHeadings;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cc70` | — | — | DATA | No |
| `0x67fa18` | CRestart::Load | CRestart | PARAM | No |
| `0x67f740` | CRestart::Save | CRestart | READ | No |
| `0x4ed2a8` | CRestart::FindClosestPoliceRestartPoint | CRestart | DATA | No |
| `0x4ecd78` | CRestart::Initialise | CRestart | WRITE | No |
| `0x4ece88` | CRestart::AddPoliceRestartPoint | CRestart | DATA | No |
