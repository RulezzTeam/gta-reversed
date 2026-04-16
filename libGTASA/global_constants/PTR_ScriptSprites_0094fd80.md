# Global `PTR_ScriptSprites_0094fd80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fd80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 e8 af 00 00 00 00 00`

**Decoded Value:** `00afe848`

### C-like Declaration

```c
// Global Variable: PTR_ScriptSprites_0094fd80
// Address:  0x94fd80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 e8 af 00 00 00 00 00
// Decoded value:   00afe848

pointer PTR_ScriptSprites_0094fd80 = 00afe848;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x514454` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x333668` | __cxx_global_array_dtor.12 | — | READ | No |
| `0x333774` | _GLOBAL__sub_I_script.cpp | — | READ | No |
| `0x4f28d8` | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | READ | No |
| `0x4f32d8` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f09a4` | CTheScripts::RemoveScriptTextureDictionary | CTheScripts | READ | No |
| `0x4f03d0` | FUN_004f0008 | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xafe848` | — | — | — | DATA | No |
