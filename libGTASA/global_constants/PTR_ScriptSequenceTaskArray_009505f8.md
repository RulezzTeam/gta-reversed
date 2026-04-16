# Global `PTR_ScriptSequenceTaskArray_009505f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9505f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `42 fe af 00 00 00 00 00`

**Decoded Value:** `00affe42`

### C-like Declaration

```c
// Global Variable: PTR_ScriptSequenceTaskArray_009505f8
// Address:  0x9505f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 42 fe af 00 00 00 00 00
// Decoded value:   00affe42

pointer PTR_ScriptSequenceTaskArray_009505f8 = 00affe42;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f367c` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f0618` | FUN_004f0008 | — | READ | No |
| `0x516244` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | READ | No |
| `0x515f60` | CTheScripts::GetActualScriptThingIndex | CTheScripts | READ | No |
| `0x6f5178` | CTaskSequences::Save | CTaskSequences | READ | No |
| `0x6f5280` | CTaskSequences::Load | CTaskSequences | READ | No |
| `0x5232b8` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaffe42` | — | — | — | DATA | No |
