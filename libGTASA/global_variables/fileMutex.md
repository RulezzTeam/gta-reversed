# Global `fileMutex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4698` |
| **Type** | `OSMutex` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDFile.cpp:22

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fileMutex
// Address:  0x9b4698
// Type:     OSMutex
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDFile.cpp:22


void * fileMutex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b440` | — | — | DATA | No |
| `0x41b4b4` | AND_FileInitialize | — | WRITE | No |
| `0x41b520` | AND_FileCleanup | — | READ | No |
| `0x41b544` | AND_FileCleanup | — | WRITE | No |
| `0x41b598` | AsyncFileLock | — | READ | No |
| `0x41b5d8` | AND_FileUpdate | — | READ | No |
| `0x41b644` | AND_FileUpdate | — | READ | No |
| `0x41b5ac` | AsyncFileUnlock | — | READ | No |
| `0x41ba70` | OS_FileOpen | — | READ | No |
| `0x41ba80` | OS_FileOpen | — | READ | No |
| `0x41bb80` | OS_FileOpen | — | READ | No |
| `0x41bbc8` | OS_FileOpen | — | READ | No |
| `0x41f090` | NVEventAppMain | — | WRITE | No |
| `0x41f4d4` | NVEventAppMain | — | READ | No |
| `0x41f4f4` | NVEventAppMain | — | WRITE | No |
| `0x436490` | AndroidFile::UpdateRead | AndroidFile | READ | No |
| `0x436564` | AndroidFile::UpdateRead | AndroidFile | READ | No |
| `0x4365b8` | AndroidFile::UpdateRead | AndroidFile | READ | No |
| `0x436600` | AndroidFile::AsyncFlush | AndroidFile | READ | No |
| `0x436688` | AndroidFile::AsyncFlush | AndroidFile | READ | No |
| `0x41c0dc` | OS_FileClose | — | READ | No |
| `0x41c134` | OS_FileClose | — | READ | No |
