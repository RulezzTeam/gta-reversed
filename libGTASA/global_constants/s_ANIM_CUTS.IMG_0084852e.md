# Global `s_ANIM\CUTS.IMG_0084852e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84852e` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 14 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 4e 49 4d 5c 43 55 54 53 2e 49 4d 47 00`

**Decoded Value:** `ANIM\\CUTS.IMG`

### C-like Declaration

```c
// Global Variable: s_ANIM\CUTS.IMG_0084852e
// Address:  0x84852e
// Type:     TerminatedCString
// Size:     14 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 4e 49 4d 5c 43 55 54 53 2e 49 4d 47 00
// Decoded value:   ANIM\CUTS.IMG

const char* s_ANIM\CUTS.IMG_0084852e = "ANIM\\CUTS.IMG";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x569c68` | CCutsceneMgr::LoadCutsceneData | CCutsceneMgr | PARAM | No |
| `0x64fcbc` | CCutsceneMgr::LoadCutsceneData_overlay | CCutsceneMgr | PARAM | No |
| `0x64f420` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
| `0x64f564` | CCutsceneMgr::LoadCutsceneData_postload | CCutsceneMgr | PARAM | No |
| `0x64ea68` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | PARAM | No |
