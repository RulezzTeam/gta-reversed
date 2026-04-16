# Global `ScriptSprites`

| Property | Value |
| -------- | ----- |
| **Address** | `0xafe848` |
| **Type** | `CSprite2d[128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1024 bytes |

## Comments

**EOL Comment:** script.h:1068

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ScriptSprites
// Address:  0xafe848
// Type:     CSprite2d[128]
// Size:     1024 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  script.h:1068


CSprite2d[128] ScriptSprites;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fd80` | — | — | DATA | No |
| `0x33377c` | _GLOBAL__sub_I_script.cpp | — | PARAM | No |
| `0x4f09ac` | CTheScripts::RemoveScriptTextureDictionary | CTheScripts | PARAM | No |
| `0x4f05bc` | FUN_004f0008 | — | PARAM | No |
