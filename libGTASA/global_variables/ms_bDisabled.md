# Global `ms_bDisabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82094` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** entryexits.h:198

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bDisabled
// Address:  0xa82094
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.h:198


bool ms_bDisabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ba78` | — | — | DATA | No |
| `0x4ca5e8` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x4c9d84` | CEntryExitManager::Init | CEntryExitManager | WRITE | No |
| `0x4ca124` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | WRITE | No |
| `0x4efebc` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x5060cc` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | WRITE | No |
