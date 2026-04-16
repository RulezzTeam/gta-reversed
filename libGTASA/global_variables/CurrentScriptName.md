# Global `CurrentScriptName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd88600` |
| **Type** | `char[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** savegame_overlay.cpp:112

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CurrentScriptName
// Address:  0xd88600
// Type:     char[8]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  savegame_overlay.cpp:112


char[8] CurrentScriptName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f7a8` | — | — | DATA | No |
| `0x67eda0` | CTheScripts::Load | CTheScripts | PARAM | No |
| `0x67e160` | CTheScripts::Save | CTheScripts | PARAM | No |
