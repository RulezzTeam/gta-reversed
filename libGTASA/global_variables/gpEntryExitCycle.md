# Global `gpEntryExitCycle`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82108` |
| **Type** | `CEntryExit *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** entryexits.cpp:780

**Plate Comment:** gpEntryExitCycle

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpEntryExitCycle
// Address:  0xa82108
// Type:     CEntryExit *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.cpp:780


CEntryExit * gpEntryExitCycle;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cbf54` | CEntryExitManager::GotoNextEntryExit | CEntryExitManager | READ | No |
| `0x4cbfcc` | CEntryExitManager::GotoNextEntryExit | CEntryExitManager | WRITE | No |
| `0x4cbfe8` | CEntryExitManager::GotoPreviousEntryExit | CEntryExitManager | READ | No |
| `0x4cc058` | CEntryExitManager::GotoPreviousEntryExit | CEntryExitManager | WRITE | No |
