# Global `mp_Active`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81f78` |
| **Type** | `CEntryExit *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** entryexits.h:187

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mp_Active
// Address:  0xa81f78
// Type:     CEntryExit *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.h:187


CEntryExit * mp_Active;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94efb0` | — | — | DATA | No |
| `0x4cbda8` | CEntryExitManager::GotoEntryExit | CEntryExitManager | READ | No |
| `0x4cbe40` | CEntryExitManager::GotoEntryExit | CEntryExitManager | WRITE | No |
| `0x4ca4a8` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x4ca4c0` | CEntryExitManager::Update | CEntryExitManager | WRITE | No |
| `0x4ca5f8` | CEntryExitManager::Update | CEntryExitManager | WRITE | No |
| `0x4ca0a8` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x4ca100` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | WRITE | No |
