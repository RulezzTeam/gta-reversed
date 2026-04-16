# Global `PreviousAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb7b8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1720

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PreviousAlpha
// Address:  0xcbb7b8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:1720


float PreviousAlpha;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5af19c` | CCam::KeepTrackOfTheSpeed | CCam | WRITE | No |
| `0x5af340` | CCam::KeepTrackOfTheSpeed | CCam | READ | No |
| `0x5af3d4` | CCam::KeepTrackOfTheSpeed | CCam | WRITE | No |
