# Global `ms_dirName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc124c` |
| **Type** | `char[128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** FileMgr.h:107

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_dirName
// Address:  0xcc124c
// Type:     char[128]
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  FileMgr.h:107


char[128] ms_dirName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d940` | — | — | DATA | No |
| `0x5d28e0` | CFileMgr::ChangeDir | CFileMgr | PARAM | No |
| `0x5d2900` | CFileMgr::ChangeDir | CFileMgr | PARAM | No |
| `0x5d2920` | CFileMgr::ChangeDir | CFileMgr | PARAM | No |
| `0x5d292c` | CFileMgr::ChangeDir | CFileMgr | DATA | No |
| `0x5d2960` | CFileMgr::SetDir | CFileMgr | PARAM | No |
| `0x5d2980` | CFileMgr::SetDir | CFileMgr | PARAM | No |
| `0x5d29a0` | CFileMgr::SetDir | CFileMgr | PARAM | No |
| `0x5d29ac` | CFileMgr::SetDir | CFileMgr | DATA | No |
| `0x5d2a28` | OSWOpenFile | — | PARAM | No |
| `0x5d2adc` | CFileMgr::LoadFile | CFileMgr | PARAM | No |
| `0x5d2be8` | CFileMgr::OpenFile | CFileMgr | PARAM | No |
