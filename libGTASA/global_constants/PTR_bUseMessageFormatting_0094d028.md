# Global `PTR_bUseMessageFormatting_0094d028`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d028` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3f ca af 00 00 00 00 00`

**Decoded Value:** `00afca3f`

### C-like Declaration

```c
// Global Variable: PTR_bUseMessageFormatting_0094d028
// Address:  0x94d028
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3f ca af 00 00 00 00 00
// Decoded value:   00afca3f

pointer PTR_bUseMessageFormatting_0094d028 = 00afca3f;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3230` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f0058` | FUN_004f0008 | — | READ | No |
| `0x61e4b0` | CHud::DrawSubtitles | CHud | READ | No |
| `0x506a9c` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xafca3f` | — | — | — | DATA | No |
