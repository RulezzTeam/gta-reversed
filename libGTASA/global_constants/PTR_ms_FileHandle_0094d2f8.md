# Global `PTR_ms_FileHandle_0094d2f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d2f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 ae d9 00 00 00 00 00`

**Decoded Value:** `00d9ae10`

### C-like Declaration

```c
// Global Variable: PTR_ms_FileHandle_0094d2f8
// Address:  0x94d2f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 ae d9 00 00 00 00 00
// Decoded value:   00d9ae10

pointer PTR_ms_FileHandle_0094d2f8 = 00d9ae10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6759c0` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x675a00` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x67571c` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x674888` | CGenericGameStorage::CloseFile | CGenericGameStorage | READ | No |
| `0x674958` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674abc` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674fcc` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x6743ec` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x6747e0` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9ae10` | — | — | — | DATA | No |
