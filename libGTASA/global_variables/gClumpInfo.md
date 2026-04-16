# Global `gClumpInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe27e70` |
| **Type** | `RpClumpChunkInfo` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** ClumpLoad.cpp:436

**Plate Comment:** gClumpInfo

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gClumpInfo
// Address:  0xe27e70
// Type:     RpClumpChunkInfo
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ClumpLoad.cpp:436


RpClumpChunkInfo gClumpInfo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f4a40` | RpClumpGtaStreamRead1 | — | PARAM | No |
| `0x7f4c6c` | RpClumpGtaStreamRead2 | — | READ | No |
| `0x7f4cc8` | RpClumpGtaStreamRead2 | — | READ | No |
