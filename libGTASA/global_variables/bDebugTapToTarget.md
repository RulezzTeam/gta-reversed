# Global `bDebugTapToTarget`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8dcea` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PlayerPed.h:55

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDebugTapToTarget
// Address:  0xd8dcea
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PlayerPed.h:55


bool bDebugTapToTarget;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a218` | — | — | DATA | No |
| `0x4c1b0c` | CCheat::ToggleShowTapToTarget | CCheat | READ | No |
| `0x4c1b1c` | CCheat::ToggleShowTapToTarget | CCheat | WRITE | No |
| `0x5d8a90` | Render2dStuff | — | READ | No |
