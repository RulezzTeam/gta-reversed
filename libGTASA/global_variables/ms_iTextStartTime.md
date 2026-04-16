# Global `ms_iTextStartTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd447a4` |
| **Type** | `int32[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:151

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_iTextStartTime
// Address:  0xd447a4
// Type:     int32[64]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:151


int32[64] ms_iTextStartTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c978` | — | — | DATA | No |
| `0x650738` | CCutsceneMgr::Update_overlay | CCutsceneMgr | DATA | No |
| `0x64eb18` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | WRITE | No |
