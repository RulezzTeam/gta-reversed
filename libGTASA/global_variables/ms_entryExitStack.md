# Global `ms_entryExitStack`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82098` |
| **Type** | `CEntryExit *[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 32 bytes |

## Comments

**EOL Comment:** entryexits.h:190

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_entryExitStack
// Address:  0xa82098
// Type:     CEntryExit *[4]
// Size:     32 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.h:190


CEntryExit *[4] ms_entryExitStack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b060` | — | — | DATA | No |
| `0x4ca9b8` | CEntryExit::TransitionFinished | CEntryExit | DATA | No |
| `0x4ca9dc` | CEntryExit::TransitionFinished | CEntryExit | DATA | No |
| `0x4ca900` | CEntryExit::TransitionFinished | CEntryExit | DATA | No |
| `0x4ca90c` | CEntryExit::TransitionFinished | CEntryExit | DATA | No |
| `0x681648` | CEntryExitManager::Save | CEntryExitManager | READ | No |
| `0x68182c` | CEntryExitManager::Load | CEntryExitManager | WRITE | No |
| `0x4cc0a8` | CEntryExitManager::AddEntryExitToStack | CEntryExitManager | DATA | No |
| `0x4cc0cc` | CEntryExitManager::AddEntryExitToStack | CEntryExitManager | DATA | No |
| `0x4cc340` | CEntryExit::GetEntryExitToDisplayNameOf | CEntryExit | DATA | No |
| `0x4cc360` | CEntryExit::GetEntryExitToDisplayNameOf | CEntryExit | DATA | No |
