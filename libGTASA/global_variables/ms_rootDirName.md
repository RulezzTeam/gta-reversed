# Global `ms_rootDirName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc11cc` |
| **Type** | `char[128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** FileMgr.h:106

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_rootDirName
// Address:  0xcc11cc
// Type:     char[128]
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  FileMgr.h:106


char[128] ms_rootDirName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949f18` | — | — | DATA | No |
| `0x5d28e4` | CFileMgr::ChangeDir | CFileMgr | PARAM | No |
| `0x5d2964` | CFileMgr::SetDir | CFileMgr | PARAM | No |
