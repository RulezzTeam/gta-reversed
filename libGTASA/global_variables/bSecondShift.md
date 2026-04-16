# Global `bSecondShift`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdcaf0` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** World.h:74

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bSecondShift
// Address:  0xcdcaf0
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:74


uchar bSecondShift;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f678` | — | — | DATA | No |
| `0x60c408` | CWorld::Process | CWorld | WRITE | No |
| `0x60c478` | CWorld::Process | CWorld | WRITE | No |
| `0x60c554` | CWorld::Process | CWorld | WRITE | No |
| `0x60c544` | CWorld::Process | CWorld | WRITE | No |
| `0x5e4454` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x5e3ae4` | CPhysical::ProcessCollisionSectorList | CPhysical | READ | No |
| `0x606ec4` | CWorld::Initialise | CWorld | WRITE | No |
| `0x5e4acc` | CPhysical::ProcessShift | CPhysical | READ | No |
| `0x5e4d2c` | CPhysical::ProcessShift | CPhysical | READ | No |
