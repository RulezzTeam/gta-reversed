# Global `ScriptReferenceIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c158` |
| **Type** | `UInt16[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** PedGroup.h:503

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptReferenceIndex
// Address:  0xd8c158
// Type:     UInt16[8]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedGroup.h:503


UInt16[8] ScriptReferenceIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d4b8` | — | — | DATA | No |
| `0x67b148` | CPedGroups::Save | CPedGroups | READ | No |
| `0x6b252c` | CPedGroups::Init | CPedGroups | WRITE | No |
| `0x516180` | CTheScripts::GetUniqueScriptThingIndex | CTheScripts | DATA | No |
| `0x516318` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | DATA | No |
| `0x516330` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | DATA | No |
| `0x516034` | CTheScripts::GetActualScriptThingIndex | CTheScripts | DATA | No |
| `0x67c124` | CPedGroups::Load | CPedGroups | PARAM | No |
