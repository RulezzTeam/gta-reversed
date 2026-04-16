# Global `InvisibilitySettingArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafedd8` |
| **Type** | `invisibility_setting_struct[20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 160 bytes |

## Comments

**EOL Comment:** script.h:1072

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: InvisibilitySettingArray
// Address:  0xafedd8
// Type:     invisibility_setting_struct[20]
// Size:     160 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1072


invisibility_setting_struct[20] InvisibilitySettingArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950e00` | — | — | DATA | No |
| `0x513e88` | CTheScripts::AddToInvisibilitySwapArray | CTheScripts | DATA | No |
| `0x513ebc` | CTheScripts::AddToInvisibilitySwapArray | CTheScripts | DATA | No |
| `0x513ee0` | CTheScripts::AddToInvisibilitySwapArray | CTheScripts | DATA | No |
| `0x513ef0` | CTheScripts::AddToInvisibilitySwapArray | CTheScripts | DATA | No |
| `0x4f334c` | CTheScripts::Init | CTheScripts | PARAM | No |
| `0x512e98` | CRunningScript::ProcessCommands800To899 | CRunningScript | DATA | No |
| `0x512ec4` | CRunningScript::ProcessCommands800To899 | CRunningScript | DATA | No |
| `0x513d0c` | CRunningScript::ProcessCommands800To899 | CRunningScript | DATA | No |
| `0x513d3c` | CRunningScript::ProcessCommands800To899 | CRunningScript | DATA | No |
| `0x513d64` | CRunningScript::ProcessCommands800To899 | CRunningScript | DATA | No |
| `0x51643c` | CTheScripts::UndoEntityInvisibilitySettings | CTheScripts | READ | No |
| `0x516450` | CTheScripts::UndoEntityInvisibilitySettings | CTheScripts | READ | No |
| `0x516460` | CTheScripts::UndoEntityInvisibilitySettings | CTheScripts | WRITE | No |
| `0x67dae4` | CTheScripts::Save | CTheScripts | READ | No |
