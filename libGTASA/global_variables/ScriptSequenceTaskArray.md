# Global `ScriptSequenceTaskArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xaffe42` |
| **Type** | `script_unique_thing_struct[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** script.h:1149

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptSequenceTaskArray
// Address:  0xaffe42
// Type:     script_unique_thing_struct[64]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1149


script_unique_thing_struct[64] ScriptSequenceTaskArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9505f8` | — | — | DATA | No |
| `0x4f368c` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4f0620` | FUN_004f0008 | — | DATA | No |
| `0x516258` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | DATA | No |
| `0x515f78` | CTheScripts::GetActualScriptThingIndex | CTheScripts | DATA | No |
| `0x6f5178` | CTaskSequences::Save | CTaskSequences | PARAM | No |
| `0x6f5280` | CTaskSequences::Load | CTaskSequences | PARAM | No |
| `0x5232c0` | — | — | DATA | No |
