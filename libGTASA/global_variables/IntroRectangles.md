# Global `IntroRectangles`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafca44` |
| **Type** | `intro_script_rectangle[128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 7680 bytes |

## Comments

**EOL Comment:** script.h:1066

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: IntroRectangles
// Address:  0xafca44
// Type:     intro_script_rectangle[128]
// Size:     7680 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1066


intro_script_rectangle[128] IntroRectangles;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9502e0` | — | — | DATA | No |
| `0x4f3ca4` | CTheScripts::Process | CTheScripts | WRITE | No |
| `0x514240` | CRunningScript::ProcessCommands900To999 | CRunningScript | DATA | No |
| `0x5141a0` | CRunningScript::ProcessCommands900To999 | CRunningScript | DATA | No |
| `0x4f2900` | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | READ | No |
| `0x4f3278` | CTheScripts::Init | CTheScripts | WRITE | No |
| `0x4fb1ac` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | DATA | No |
| `0x507274` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | DATA | No |
