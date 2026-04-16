# Global `PTR_InvisibilitySettingArray_00950e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950e00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 ed af 00 00 00 00 00`

**Decoded Value:** `00afedd8`

### C-like Declaration

```c
// Global Variable: PTR_InvisibilitySettingArray_00950e00
// Address:  0x950e00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 ed af 00 00 00 00 00
// Decoded value:   00afedd8

pointer PTR_InvisibilitySettingArray_00950e00 = 00afedd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x513e7c` | CTheScripts::AddToInvisibilitySwapArray | CTheScripts | READ | No |
| `0x4f334c` | CTheScripts::Init | CTheScripts | READ | No |
| `0x512e8c` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x513d04` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x516434` | CTheScripts::UndoEntityInvisibilitySettings | CTheScripts | READ | No |
| `0x67dac8` | CTheScripts::Save | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xafedd8` | — | — | — | DATA | No |
