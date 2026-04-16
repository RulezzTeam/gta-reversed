# Global `PTR__ms_WorkBuffer_00951b48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951b48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 ad d9 00 00 00 00 00`

**Decoded Value:** `00d9adf0`

### C-like Declaration

```c
// Global Variable: PTR__ms_WorkBuffer_00951b48
// Address:  0x951b48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 ad d9 00 00 00 00 00
// Decoded value:   00d9adf0

pointer PTR__ms_WorkBuffer_00951b48 = 00d9adf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6758d0` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x675970` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x6759dc` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x67554c` | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | READ | No |
| `0x675654` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | READ | No |
| `0x675720` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x674864` | CGenericGameStorage::CloseFile | CGenericGameStorage | READ | No |
| `0x6748ec` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674af8` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674d40` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674e40` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674ec4` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674df4` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674d9c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x675008` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x6743fc` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x6747f0` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9adf0` | — | — | — | DATA | No |
