# Global `PTR_IntroRectangles_009502e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9502e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 ca af 00 00 00 00 00`

**Decoded Value:** `00afca44`

### C-like Declaration

```c
// Global Variable: PTR_IntroRectangles_009502e0
// Address:  0x9502e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 ca af 00 00 00 00 00
// Decoded value:   00afca44

pointer PTR_IntroRectangles_009502e0 = 00afca44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3c94` | CTheScripts::Process | CTheScripts | READ | No |
| `0x5156e4` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x51421c` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x514168` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x4f28c8` | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | READ | No |
| `0x4f323c` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4fb14c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x507254` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xafca44` | — | — | — | DATA | No |
