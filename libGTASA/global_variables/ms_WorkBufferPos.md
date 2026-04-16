# Global `ms_WorkBufferPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ae08` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:238

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_WorkBufferPos
// Address:  0xd9ae08
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:238


dword ms_WorkBufferPos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b750` | — | — | DATA | No |
| `0x6754ec` | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | READ | No |
| `0x67553c` | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | READ | No |
| `0x675564` | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | READ | No |
| `0x67556c` | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x6755f8` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | READ | No |
| `0x675644` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | READ | No |
| `0x67566c` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | READ | No |
| `0x675674` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x675780` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x6748dc` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674930` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674948` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674950` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x67497c` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674990` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x674b18` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x675028` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | WRITE | No |
| `0x674418` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
| `0x6746d0` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x6746e0` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
| `0x674704` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
| `0x67480c` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | WRITE | No |
