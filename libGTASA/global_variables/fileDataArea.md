# Global `fileDataArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc11c8` |
| **Type** | `OSFileDataArea` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** FileMgr.h:28

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fileDataArea
// Address:  0xcc11c8
// Type:     OSFileDataArea
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  FileMgr.h:28


OSFileDataArea fileDataArea;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b280` | — | — | DATA | No |
| `0x5d28a4` | CFileMgr::Initialise | CFileMgr | WRITE | No |
| `0x5d28c8` | CFileMgr::ChangeDir | CFileMgr | WRITE | No |
| `0x5d295c` | CFileMgr::SetDir | CFileMgr | WRITE | No |
| `0x5d29c8` | CFileMgr::SetDirMyDocuments | CFileMgr | WRITE | No |
| `0x5d2abc` | CFileMgr::LoadFile | CFileMgr | READ | No |
| `0x5d2bc4` | CFileMgr::OpenFile | CFileMgr | READ | No |
