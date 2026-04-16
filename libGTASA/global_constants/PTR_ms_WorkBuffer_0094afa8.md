# Global `PTR_ms_WorkBuffer_0094afa8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94afa8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 ad d9 00 00 00 00 00`

**Decoded Value:** `00d9adf8`

### C-like Declaration

```c
// Global Variable: PTR_ms_WorkBuffer_0094afa8
// Address:  0x94afa8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 ad d9 00 00 00 00 00
// Decoded value:   00d9adf8

pointer PTR_ms_WorkBuffer_0094afa8 = 00d9adf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67596c` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x6759f4` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x675744` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x67487c` | CGenericGameStorage::CloseFile | CGenericGameStorage | READ | No |
| `0x674938` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x6749cc` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674b34` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674d68` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674e58` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674edc` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674e0c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674db4` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x675044` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x674434` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674734` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674788` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674828` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9adf8` | — | — | — | DATA | No |
