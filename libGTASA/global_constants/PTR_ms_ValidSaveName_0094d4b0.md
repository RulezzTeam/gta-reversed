# Global `PTR_ms_ValidSaveName_0094d4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d4b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 92 d9 00 00 00 00 00`

**Decoded Value:** `00d99280`

### C-like Declaration

```c
// Global Variable: PTR_ms_ValidSaveName_0094d4b0
// Address:  0x94d4b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 92 d9 00 00 00 00 00
// Decoded value:   00d99280

pointer PTR_ms_ValidSaveName_0094d4b0 = 00d99280;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x675acc` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | READ | No |
| `0x6749f4` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x6d43c4` | C_PcSave::SaveSlot | C_PcSave | READ | No |
| `0x6743e0` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674758` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x6747cc` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd99280` | — | — | — | DATA | No |
