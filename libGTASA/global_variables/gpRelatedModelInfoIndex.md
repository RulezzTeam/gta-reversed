# Global `gpRelatedModelInfoIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc11c4` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** FileLoader.cpp:294

**Plate Comment:** gpRelatedModelInfoIndex

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpRelatedModelInfoIndex
// Address:  0xcc11c4
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  FileLoader.cpp:294


sdword gpRelatedModelInfoIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d0394` | CFileLoader::SetRelatedModelInfoCB | CFileLoader | READ | No |
| `0x5d0430` | CFileLoader::SetRelatedModelInfoCB | CFileLoader | READ | No |
| `0x5d04ec` | CFileLoader::LoadAtomicFile | CFileLoader | WRITE | No |
