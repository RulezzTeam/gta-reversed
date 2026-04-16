# Global `fHackedBunnyHopTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda26d8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Bmx.cpp:124

**Plate Comment:** fHackedBunnyHopTimer

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fHackedBunnyHopTimer
// Address:  0xda26d8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Bmx.cpp:124


float fHackedBunnyHopTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x78a9e4` | CBmx::ProcessControl | CBmx | READ | No |
| `0x78aa20` | CBmx::ProcessControl | CBmx | WRITE | No |
| `0x78b260` | CBmx::ProcessAI | CBmx | READ | No |
| `0x78c1ec` | CBmx::LaunchBunnyHopCB | CBmx | WRITE | No |
