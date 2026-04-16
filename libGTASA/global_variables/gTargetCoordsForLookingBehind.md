# Global `gTargetCoordsForLookingBehind`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcba8b8` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:169

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gTargetCoordsForLookingBehind
// Address:  0xcba8b8
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:169


CVector gTargetCoordsForLookingBehind;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ea30` | — | — | DATA | No |
| `0x5a17c4` | CCam::Process_FollowCar_SA | CCam | WRITE | No |
| `0x5af658` | CCam::LookBehind | CCam | READ | No |
