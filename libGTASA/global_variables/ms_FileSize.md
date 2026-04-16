# Global `ms_FileSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ae1c` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:242

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_FileSize
// Address:  0xd9ae1c
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:242


dword ms_FileSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950ef0` | — | — | DATA | No |
| `0x6756ec` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x674b04` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x675014` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | WRITE | No |
