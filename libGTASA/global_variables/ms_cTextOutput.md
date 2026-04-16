# Global `ms_cTextOutput`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd445a4` |
| **Type** | `char[64][8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 512 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:150

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_cTextOutput
// Address:  0xd445a4
// Type:     char[64][8]
// Size:     512 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:150


char[64][8] ms_cTextOutput;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ff48` | — | — | DATA | No |
| `0x64eaf0` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
