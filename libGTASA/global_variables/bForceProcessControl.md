# Global `bForceProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdcaee` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** World.h:72

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bForceProcessControl
// Address:  0xcdcaee
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:72


uchar bForceProcessControl;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c430` | — | — | DATA | No |
| `0x60c120` | CWorld::Process | CWorld | WRITE | No |
| `0x60c198` | CWorld::Process | CWorld | WRITE | No |
| `0x60c180` | CWorld::Process | CWorld | WRITE | No |
| `0x7831bc` | CBike::ProcessControl | CBike | READ | No |
| `0x698bac` | CPed::ProcessControl | CPed | READ | No |
| `0x606eac` | CWorld::Initialise | CWorld | WRITE | No |
| `0x774b5c` | CAutomobile::ProcessControl | CAutomobile | READ | No |
