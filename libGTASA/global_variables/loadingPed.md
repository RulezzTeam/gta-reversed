# Global `loadingPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd885f8` |
| **Type** | `CPed *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** savegame_overlay.cpp:108

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: loadingPed
// Address:  0xd885f8
// Type:     CPed *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  savegame_overlay.cpp:108


CPed * loadingPed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e998` | — | — | DATA | No |
| `0x677964` | CPedIntelligence::Load | CPedIntelligence | READ | No |
| `0x6779f8` | CPedIntelligence::Load | CPedIntelligence | READ | No |
| `0x67c0bc` | CPools::LoadPedTasks | CPools | WRITE | No |
| `0x67c0c8` | CPools::LoadPedTasks | CPools | WRITE | No |
| `0x6790ac` | — | — | READ | No |
