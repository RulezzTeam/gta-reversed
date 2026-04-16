# Global `CloudSaveState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be558` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CloudSaves.cpp:80

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CloudSaveState
// Address:  0x9be558
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CloudSaves.cpp:80


int CloudSaveState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951160` | — | — | DATA | No |
| `0x4420d0` | SCCloudSaveStateUpdate | — | READ | No |
| `0x442358` | SCCloudSaveStateUpdate | — | WRITE | No |
| `0x441dd0` | UpdateCloudSaves | — | READ | No |
| `0x441de8` | UpdateCloudSaves | — | WRITE | No |
| `0x441f9c` | NewSCCloudSaveAvailable | — | READ | No |
| `0x441fc0` | NewSCCloudSaveAvailable | — | WRITE | No |
