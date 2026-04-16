# Global `ms_cAppendAnimName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca8f7c` |
| **Type** | `char[50][32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1600 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:146

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_cAppendAnimName
// Address:  0xca8f7c
// Type:     char[50][32]
// Size:     1600 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:146


char[50][32] ms_cAppendAnimName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f698` | — | — | DATA | No |
| `0x64f27c` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
