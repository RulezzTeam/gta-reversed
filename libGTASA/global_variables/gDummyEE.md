# Global `gDummyEE`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa820c0` |
| **Type** | `CEntryExit` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** entryexits.cpp:739

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gDummyEE
// Address:  0xa820c0
// Type:     CEntryExit
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.cpp:739


CEntryExit gDummyEE;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cbdfc` | CEntryExitManager::GotoEntryExit | CEntryExitManager | PARAM | No |
| `0x4cbe38` | CEntryExitManager::GotoEntryExit | CEntryExitManager | DATA | No |
| `0x4cbe40` | CEntryExitManager::GotoEntryExit | CEntryExitManager | DATA | No |
