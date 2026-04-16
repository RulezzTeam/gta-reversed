# Global `ms_FilePos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ae18` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:241

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_FilePos
// Address:  0xd9ae18
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:241


dword ms_FilePos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ce58` | — | — | DATA | No |
| `0x6756e8` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x675760` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x675784` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x674994` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x67499c` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x674afc` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x67500c` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | WRITE | No |
| `0x674410` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
| `0x674800` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | WRITE | No |
