# Global `ms_bWarping`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81f68` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** entryexits.h:99

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bWarping
// Address:  0xa81f68
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.h:99


bool ms_bWarping;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a950` | — | — | DATA | No |
| `0x4cbdd8` | CEntryExitManager::GotoEntryExit | CEntryExitManager | WRITE | No |
| `0x4cb1b8` | CEntryExit::TransitionStarted | CEntryExit | WRITE | No |
| `0x4cb3a8` | CEntryExit::TransitionStarted | CEntryExit | READ | No |
| `0x4cb334` | CEntryExit::TransitionStarted | CEntryExit | WRITE | No |
| `0x4ca690` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
