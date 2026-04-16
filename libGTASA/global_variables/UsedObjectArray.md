# Global `UsedObjectArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaf8404` |
| **Type** | `UsedObjects[395]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 11060 bytes |

## Comments

**EOL Comment:** script.h:1049

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: UsedObjectArray
// Address:  0xaf8404
// Type:     UsedObjects[395]
// Size:     11060 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1049


UsedObjects[395] UsedObjectArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951f88` | — | — | DATA | No |
| `0x4f2dd0` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x51a3d8` | CTheScripts::ReadObjectNamesFromScript | CTheScripts | DATA | No |
