# Global `PreviousTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb778` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:1716

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PreviousTarget
// Address:  0xcbb778
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:1716


CVector PreviousTarget;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5af0e8` | CCam::KeepTrackOfTheSpeed | CCam | WRITE | No |
| `0x5af218` | CCam::KeepTrackOfTheSpeed | CCam | WRITE | No |
| `0x5af26c` | CCam::KeepTrackOfTheSpeed | CCam | READ | No |
| `0x5af3b0` | CCam::KeepTrackOfTheSpeed | CCam | WRITE | No |
