# Global `PTR_ms_WorkBufferPos_0094b750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b750` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 ae d9 00 00 00 00 00`

**Decoded Value:** `00d9ae08`

### C-like Declaration

```c
// Global Variable: PTR_ms_WorkBufferPos_0094b750
// Address:  0x94b750
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 ae d9 00 00 00 00 00
// Decoded value:   00d9ae08

pointer PTR_ms_WorkBufferPos_0094b750 = 00d9ae08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6754e4` | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | READ | No |
| `0x6755f0` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | READ | No |
| `0x675770` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x6748d8` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674b14` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x675024` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x674414` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674808` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9ae08` | — | — | — | DATA | No |
