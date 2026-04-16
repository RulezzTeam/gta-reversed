# Global `PreviousFov`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb7c8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1721

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PreviousFov
// Address:  0xcbb7c8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:1721


float PreviousFov;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5af1d4` | CCam::KeepTrackOfTheSpeed | CCam | WRITE | No |
| `0x5af2c8` | CCam::KeepTrackOfTheSpeed | CCam | READ | No |
| `0x5af3e0` | CCam::KeepTrackOfTheSpeed | CCam | WRITE | No |
