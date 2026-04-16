# Global `ms_bBurglaryHousesEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82095` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** entryexits.h:199

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bBurglaryHousesEnabled
// Address:  0xa82095
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.h:199


bool ms_bBurglaryHousesEnabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950690` | — | — | DATA | No |
| `0x4cb7ac` | CEntryExitManager::AddOne | CEntryExitManager | READ | No |
| `0x4ca1cc` | CEntryExitManager::EnableBurglaryHouses | CEntryExitManager | WRITE | No |
| `0x4c9d8c` | CEntryExitManager::Init | CEntryExitManager | WRITE | No |
| `0x4ca02c` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | WRITE | No |
| `0x4ca09c` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | WRITE | No |
