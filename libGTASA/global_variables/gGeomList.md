# Global `gGeomList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe27e90` |
| **Type** | `rpGeometryList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** ClumpLoad.cpp:435

**Plate Comment:** gGeomList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gGeomList
// Address:  0xe27e90
// Type:     rpGeometryList
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ClumpLoad.cpp:435


rpGeometryList gGeomList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f4b08` | RpClumpGtaStreamRead1 | — | WRITE | No |
| `0x7f4b68` | RpClumpGtaStreamRead1 | — | READ | No |
| `0x7f4b34` | RpClumpGtaStreamRead1 | — | WRITE | No |
| `0x7f4c3c` | RpClumpGtaStreamRead2 | — | READ | No |
| `0x7f4cac` | RpClumpGtaStreamRead2 | — | PARAM | No |
| `0x7f4ce4` | RpClumpGtaStreamRead2 | — | READ | No |
| `0x7f4d08` | RpClumpGtaStreamRead2 | — | READ | No |
| `0x7f4dc8` | RpClumpGtaStreamRead2 | — | READ | No |
| `0x7f4dec` | RpClumpGtaStreamRead2 | — | READ | No |
| `0x7f4d84` | RpClumpGtaStreamRead2 | — | READ | No |
| `0x7f4da8` | RpClumpGtaStreamRead2 | — | READ | No |
| `0x7f4d38` | RpClumpGtaStreamRead2 | — | READ | No |
| `0x7f4d5c` | RpClumpGtaStreamRead2 | — | READ | No |
| `0x7f4e58` | RpClumpGtaCancelStream | — | READ | No |
| `0x7f4e7c` | RpClumpGtaCancelStream | — | READ | No |
