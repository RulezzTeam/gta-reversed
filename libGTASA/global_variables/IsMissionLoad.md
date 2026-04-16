# Global `IsMissionLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd885f4` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** savegame_overlay.cpp:104

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: IsMissionLoad
// Address:  0xd885f4
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  savegame_overlay.cpp:104


bool IsMissionLoad;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bf30` | — | — | DATA | No |
| `0x4f98fc` | CTheScripts::RemoveFromWaitingForScriptBrainArray | CTheScripts | READ | No |
| `0x4f9818` | CScriptsForBrains::StartNewStreamedScriptBrain | CScriptsForBrains | READ | No |
| `0x67ec40` | CTheScripts::Load | CTheScripts | WRITE | No |
| `0x67ef28` | CTheScripts::Load | CTheScripts | WRITE | No |
| `0x67e0e0` | CTheScripts::Save | CTheScripts | WRITE | No |
| `0x67e478` | CTheScripts::Save | CTheScripts | WRITE | No |
