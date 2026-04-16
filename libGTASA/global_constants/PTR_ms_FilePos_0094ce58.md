# Global `PTR_ms_FilePos_0094ce58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ce58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 ae d9 00 00 00 00 00`

**Decoded Value:** `00d9ae18`

### C-like Declaration

```c
// Global Variable: PTR_ms_FilePos_0094ce58
// Address:  0x94ce58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 ae d9 00 00 00 00 00
// Decoded value:   00d9ae18

pointer PTR_ms_FilePos_0094ce58 = 00d9ae18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6756d8` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x67498c` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674ae8` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674ff8` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x67440c` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x6747fc` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9ae18` | — | — | — | DATA | No |
