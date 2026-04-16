# Global `PTR_ScriptsArray_00950cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950cc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 ae a9 00 00 00 00 00`

**Decoded Value:** `00a9ae28`

### C-like Declaration

```c
// Global Variable: PTR_ScriptsArray_00950cc0
// Address:  0x950cc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 ae a9 00 00 00 00 00
// Decoded value:   00a9ae28

pointer PTR_ScriptsArray_00950cc0 = 00a9ae28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f39c8` | CTheScripts::StartNewScript | CTheScripts | READ | No |
| `0x4f3abc` | CTheScripts::GetScriptIndexFromPointer | CTheScripts | READ | No |
| `0x4f2b0c` | CTheScripts::Init | CTheScripts | READ | No |
| `0x67d714` | CScriptResourceManager::Load | CScriptResourceManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9ae28` | — | — | — | DATA | No |
