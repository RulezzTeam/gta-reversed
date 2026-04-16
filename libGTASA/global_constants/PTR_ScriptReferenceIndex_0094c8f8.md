# Global `PTR_ScriptReferenceIndex_0094c8f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c8f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 0a dc 00 00 00 00 00`

**Decoded Value:** `00dc0a44`

### C-like Declaration

```c
// Global Variable: PTR_ScriptReferenceIndex_0094c8f8
// Address:  0x94c8f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 0a dc 00 00 00 00 00
// Decoded value:   00dc0a44

pointer PTR_ScriptReferenceIndex_0094c8f8 = 00dc0a44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c08f4` | CScripted2dEffects::Init | CScripted2dEffects | READ | No |
| `0x516294` | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | READ | No |
| `0x515fb4` | CTheScripts::GetActualScriptThingIndex | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc0a44` | — | — | — | DATA | No |
