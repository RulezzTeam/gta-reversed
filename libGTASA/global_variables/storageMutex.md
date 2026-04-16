# Global `storageMutex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b5020` |
| **Type** | `OSMutex` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** LIBZipFile.cpp:372

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: storageMutex
// Address:  0x9b5020
// Type:     OSMutex
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  LIBZipFile.cpp:372


void * storageMutex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c0f8` | — | — | DATA | No |
| `0x41ffd0` | ZIPFile::FindFromStorage | ZIPFile | READ | No |
| `0x420008` | ZIPFile::FindFromStorage | ZIPFile | WRITE | No |
| `0x42005c` | ZIPFile::FindFromStorage | ZIPFile | READ | No |
| `0x420080` | ZIPFile::FindFromStorage | ZIPFile | READ | No |
| `0x426d8c` | LockStorage | — | READ | No |
| `0x426dc4` | LockStorage | — | WRITE | No |
| `0x426de4` | UnlockStorage | — | READ | No |
| `0x426e10` | ZIP_AddStorage | — | READ | No |
| `0x426e48` | ZIP_AddStorage | — | WRITE | No |
| `0x426f14` | ZIP_AddStorage | — | READ | No |
