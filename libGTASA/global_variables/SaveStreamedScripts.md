# Global `SaveStreamedScripts`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd885f6` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** savegame_overlay.cpp:106

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SaveStreamedScripts
// Address:  0xd885f6
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  savegame_overlay.cpp:106


bool SaveStreamedScripts;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b0c8` | — | — | DATA | No |
| `0x67dfe0` | CTheScripts::Save | CTheScripts | READ | No |
| `0x67e124` | CTheScripts::Save | CTheScripts | READ | No |
| `0x67d51c` | CScriptResourceManager::Save | CScriptResourceManager | READ | No |
| `0x67d5b0` | CScriptResourceManager::Save | CScriptResourceManager | READ | No |
