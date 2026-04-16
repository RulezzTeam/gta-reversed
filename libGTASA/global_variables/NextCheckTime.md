# Global `NextCheckTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be554` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** CloudSaves.cpp:9

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NextCheckTime
// Address:  0x9be554
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CloudSaves.cpp:9


int NextCheckTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f468` | — | — | DATA | No |
| `0x442084` | SCCloudSaveStateUpdate | — | READ | No |
| `0x4420b0` | SCCloudSaveStateUpdate | — | WRITE | No |
| `0x441c34` | IsSCCloudAvailable | — | READ | No |
| `0x441c60` | IsSCCloudAvailable | — | WRITE | No |
| `0x441d80` | UpdateCloudSaves | — | READ | No |
| `0x441dac` | UpdateCloudSaves | — | WRITE | No |
