# Global `NumberOfUsedObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafaf38` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** script.h:1050

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumberOfUsedObjects
// Address:  0xafaf38
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1050


word NumberOfUsedObjects;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c528` | — | — | DATA | No |
| `0x4f2de4` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x51a3a0` | CTheScripts::ReadObjectNamesFromScript | CTheScripts | WRITE | No |
| `0x51a47c` | CTheScripts::ReadObjectNamesFromScript | CTheScripts | READ | No |
| `0x51a4c4` | CTheScripts::UpdateObjectIndices | CTheScripts | READ | No |
| `0x51a4f8` | CTheScripts::UpdateObjectIndices | CTheScripts | READ | No |
