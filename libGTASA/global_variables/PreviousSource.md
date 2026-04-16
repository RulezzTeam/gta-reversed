# Global `PreviousSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb760` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** Camera.cpp:1715

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PreviousSource
// Address:  0xcbb760
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:1715


CVector PreviousSource;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5af0a4` | CCam::KeepTrackOfTheSpeed | CCam | WRITE | No |
| `0x5af200` | CCam::KeepTrackOfTheSpeed | CCam | WRITE | No |
| `0x5af244` | CCam::KeepTrackOfTheSpeed | CCam | READ | No |
| `0x5af39c` | CCam::KeepTrackOfTheSpeed | CCam | WRITE | No |
