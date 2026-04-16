# Global `ms_visibleEntityList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81f88` |
| **Type** | `CEntity *[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** entryexits.h:194

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_visibleEntityList
// Address:  0xa81f88
// Type:     CEntity *[32]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.h:194


CEntity *[32] ms_visibleEntityList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e4a0` | — | — | DATA | No |
| `0x4ca274` | CEntryExitManager::ResetAreaCodeForVisibleObjects | CEntryExitManager | DATA | No |
| `0x4ca77c` | CEntryExit::TransitionFinished | CEntryExit | WRITE | No |
| `0x4caad0` | CEntryExit::TransitionFinished | CEntryExit | DATA | No |
| `0x4ca0e0` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | DATA | No |
| `0x4cc430` | CEntryExitManager::SetAreaCodeForVisibleObjects | CEntryExitManager | WRITE | No |
