# Global `storageFiles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b5010` |
| **Type** | `OSArray<ZIPFile_*>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** LIBZipFile.h:26

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: storageFiles
// Address:  0x9b5010
// Type:     OSArray<ZIPFile_*>
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  LIBZipFile.h:26


OSArray<ZIPFile_*> storageFiles;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c210` | — | — | DATA | No |
| `0x3325dc` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | WRITE | No |
| `0x3325d0` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | PARAM | No |
| `0x426e90` | ZIP_AddStorage | — | READ | No |
| `0x426ee8` | ZIP_AddStorage | — | WRITE | No |
