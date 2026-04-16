# Global `ms_hasFileInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca8929` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:129

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_hasFileInfo
// Address:  0xca8929
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  CutsceneMgr.h:129


bool ms_hasFileInfo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f460` | — | — | DATA | No |
| `0x569b54` | CCutsceneMgr::Initialise | CCutsceneMgr | WRITE | No |
