# Global `_ms_WorkBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9adf0` |
| **Type** | `uint8 *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:237

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _ms_WorkBuffer
// Address:  0xd9adf0
// Type:     uint8 *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:237


uint8 * _ms_WorkBuffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 41 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951b48` | — | — | DATA | No |
| `0x6758e0` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x675980` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x6759b4` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | WRITE | No |
| `0x6759e0` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x6759ec` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | WRITE | No |
| `0x675558` | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | READ | No |
| `0x675660` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | READ | No |
| `0x67572c` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x67573c` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x675790` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x6757a8` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x674868` | CGenericGameStorage::CloseFile | CGenericGameStorage | READ | No |
| `0x674874` | CGenericGameStorage::CloseFile | CGenericGameStorage | WRITE | No |
| `0x6748f8` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x67495c` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x6749ac` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x6749c4` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x674b10` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674b2c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674d48` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674d60` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674e44` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674e50` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674ec8` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674ed4` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674df8` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674e04` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674da0` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674dac` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x675020` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x67503c` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | WRITE | No |
| `0x674408` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x67442c` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
| `0x674718` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x67472c` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
| `0x674774` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674780` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
| `0x6747f8` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | READ | No |
| `0x674820` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | WRITE | No |
