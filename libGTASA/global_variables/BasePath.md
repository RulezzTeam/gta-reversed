# Global `BasePath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4690` |
| **Type** | `char *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDFile.cpp:19

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: BasePath
// Address:  0x9b4690
// Type:     char *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDFile.cpp:19


char * BasePath;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b268` | — | — | DATA | No |
| `0x41b674` | OS_SetFilePathOffset | — | READ | No |
| `0x41b690` | OS_SetFilePathOffset | — | WRITE | No |
| `0x41b878` | OS_FileOpen | — | READ | No |
| `0x41b890` | OS_FileOpen | — | WRITE | No |
| `0x41ba20` | OS_FileOpen | — | READ | No |
| `0x41cab0` | OS_FileGetDate | — | READ | No |
| `0x41cbc0` | OS_FileListUserFiles | — | READ | No |
