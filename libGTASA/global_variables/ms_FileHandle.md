# Global `ms_FileHandle`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ae10` |
| **Type** | `u_native` |
| **Section** | `.bss` |
| **Base Type** | `ulong` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:240

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_FileHandle
// Address:  0xd9ae10
// Type:     u_native
// Base type: ulong
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:240


ulong ms_FileHandle;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d2f8` | — | — | DATA | No |
| `0x6759c4` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x675a04` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x675728` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x675740` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x6757b0` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x67488c` | CGenericGameStorage::CloseFile | CGenericGameStorage | READ | No |
| `0x674960` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674968` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x6749d4` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674ac0` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674ad0` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674d70` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674e60` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674ee4` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674e14` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674dbc` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674fd0` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | WRITE | No |
| `0x674fe0` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x6743f0` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
| `0x67473c` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674790` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x6747e4` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | WRITE | No |
