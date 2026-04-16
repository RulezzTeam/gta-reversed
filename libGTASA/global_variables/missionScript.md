# Global `missionScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd88618` |
| **Type** | `CRunningScript *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** savegame_overlay.cpp:163

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: missionScript
// Address:  0xd88618
// Type:     CRunningScript *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  savegame_overlay.cpp:163


CRunningScript * missionScript;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a558` | — | — | DATA | No |
| `0x67bf24` | CPools::LoadPedPool | CPools | READ | No |
| `0x677a08` | CPedIntelligence::Load | CPedIntelligence | READ | No |
| `0x67ed9c` | CTheScripts::Load | CTheScripts | WRITE | No |
| `0x6790d4` | — | — | READ | No |
