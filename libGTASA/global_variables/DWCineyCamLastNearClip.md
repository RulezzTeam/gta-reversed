# Global `DWCineyCamLastNearClip`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbba88` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:17348

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DWCineyCamLastNearClip
// Address:  0xcbba88
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:17348


float DWCineyCamLastNearClip;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ed90` | — | — | DATA | No |
| `0x5c0554` | CCam::CacheLastSettingsDWCineyCam | CCam | WRITE | No |
| `0x5c08b4` | CCam::Finalise_DW_CineyCams | CCam | WRITE | No |
