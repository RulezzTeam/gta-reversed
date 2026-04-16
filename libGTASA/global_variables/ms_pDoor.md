# Global `ms_pDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81f60` |
| **Type** | `CEntity *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** entryexits.h:98

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pDoor
// Address:  0xa81f60
// Type:     CEntity *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  entryexits.h:98


CEntity * ms_pDoor;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f670` | — | — | DATA | No |
| `0x4cbe04` | CEntryExitManager::GotoEntryExit | CEntryExitManager | WRITE | No |
| `0x4cb16c` | CEntryExit::TransitionStarted | CEntryExit | WRITE | No |
| `0x4cb210` | CEntryExit::TransitionStarted | CEntryExit | WRITE | No |
