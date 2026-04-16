# Global `gaTempSphereColPoints`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd188d8` |
| **Type** | `CColPoint[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1408 bytes |

## Comments

**EOL Comment:** World.cpp:4434

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gaTempSphereColPoints
// Address:  0xd188d8
// Type:     CColPoint[32]
// Size:     1408 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.cpp:4434


CColPoint[32] gaTempSphereColPoints;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cce8` | — | — | DATA | No |
| `0x5b3c9c` | CCamera::AvoidTheGeometry | CCamera | READ | No |
| `0x5a1f98` | CCam::Process_FollowPedWithMouse | CCam | READ | No |
| `0x610a1c` | CWorld::TestSphereAgainstSectorList | CWorld | PARAM | No |
