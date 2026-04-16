# Global `PTR_DefaultPCSaveFileName_0094ce28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ce28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 cb 98 00 00 00 00 00`

**Decoded Value:** `0098cb08`

### C-like Declaration

```c
// Global Variable: PTR_DefaultPCSaveFileName_0094ce28
// Address:  0x94ce28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 cb 98 00 00 00 00 00
// Decoded value:   0098cb08

pointer PTR_DefaultPCSaveFileName_0094ce28 = 0098cb08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x675a5c` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | READ | No |
| `0x675a80` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | READ | No |
| `0x674f68` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x674f94` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | READ | No |
| `0x6d42ec` | C_PcSave::SetSaveDirectory | C_PcSave | READ | No |
| `0x6d4490` | C_PcSave::GenerateGameFilename | C_PcSave | READ | No |
| `0x6d44c0` | C_PcSave::GenerateGameFilename | C_PcSave | READ | No |
| `0x6d476c` | C_PcSave::DeleteSlot | C_PcSave | READ | No |
| `0x6d4798` | C_PcSave::DeleteSlot | C_PcSave | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98cb08` | — | — | — | DATA | No |
