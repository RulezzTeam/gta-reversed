# Global `firstAsyncFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b46a0` |
| **Type** | `AndroidFile *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDFile.cpp:55

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: firstAsyncFile
// Address:  0x9b46a0
// Type:     AndroidFile *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDFile.cpp:55


AndroidFile * firstAsyncFile;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cf50` | — | — | DATA | No |
| `0x41b5fc` | AND_FileUpdate | — | READ | No |
| `0x41ba8c` | OS_FileOpen | — | READ | No |
| `0x41ba90` | OS_FileOpen | — | WRITE | No |
| `0x41bb90` | OS_FileOpen | — | READ | No |
| `0x41bbb8` | OS_FileOpen | — | WRITE | No |
| `0x41c0ec` | OS_FileClose | — | READ | No |
| `0x41c11c` | OS_FileClose | — | WRITE | No |
