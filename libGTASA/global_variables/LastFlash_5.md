# Global `LastFlash`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd2486c` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Radar.cpp:3064

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastFlash
// Address:  0xd2486c
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.cpp:3064


dword LastFlash;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6262c4` | CRadar::DrawYouAreHereSprite | CRadar | READ | No |
| `0x6262e8` | CRadar::DrawYouAreHereSprite | CRadar | WRITE | No |
| `0x6262fc` | CRadar::DrawYouAreHereSprite | CRadar | WRITE | No |
