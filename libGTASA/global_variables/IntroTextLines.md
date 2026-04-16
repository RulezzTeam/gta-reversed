# Global `IntroTextLines`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafb0bc` |
| **Type** | `intro_text_line[96]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 6528 bytes |

## Comments

**EOL Comment:** script.h:1055

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: IntroTextLines
// Address:  0xafb0bc
// Type:     intro_text_line[96]
// Size:     6528 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1055


intro_text_line[96] IntroTextLines;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b938` | — | — | DATA | No |
| `0x4f3bc0` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x50cfc8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | DATA | No |
| `0x50cfd4` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | DATA | No |
| `0x50ce24` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | DATA | No |
| `0x50ce30` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | DATA | No |
| `0x4f3140` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x512710` | CRunningScript::ProcessCommands800To899 | CRunningScript | DATA | No |
| `0x7ce97c` | CFont::GetStringWidth | CFont | DATA | No |
