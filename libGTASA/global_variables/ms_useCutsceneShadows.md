# Global `ms_useCutsceneShadows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x967978` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** CutsceneMgr.h:134

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: ms_useCutsceneShadows
// Address:  0x967978
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  CutsceneMgr.h:134

// Raw bytes (hex): 01
// Decoded value:   True

bool ms_useCutsceneShadows = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c8d0` | — | — | DATA | No |
| `0x64fe70` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | WRITE | No |
