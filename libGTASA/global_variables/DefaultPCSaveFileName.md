# Global `DefaultPCSaveFileName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cb08` |
| **Type** | `char[260]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 260 bytes |

## Comments

**EOL Comment:** PCSave.cpp:32

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `47 54 41 53 41 73 66 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 ...`

**Decoded Value:** `GTASAsf`

### C-like Declaration

```c
// Global Variable: DefaultPCSaveFileName
// Address:  0x98cb08
// Type:     char[260]
// Size:     260 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PCSave.cpp:32

// Raw bytes (hex): 47 54 41 53 41 73 66 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 ...
// Decoded value:   GTASAsf

const char* DefaultPCSaveFileName = "GTASAsf";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ce28` | — | — | DATA | No |
| `0x675a5c` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | PARAM | No |
| `0x675a80` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | PARAM | No |
| `0x674f68` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | PARAM | No |
| `0x674f94` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | PARAM | No |
| `0x6d4304` | C_PcSave::SetSaveDirectory | C_PcSave | PARAM | No |
| `0x6d4314` | C_PcSave::SetSaveDirectory | C_PcSave | PARAM | No |
| `0x6d4490` | C_PcSave::GenerateGameFilename | C_PcSave | PARAM | No |
| `0x6d44c0` | C_PcSave::GenerateGameFilename | C_PcSave | PARAM | No |
| `0x6d476c` | C_PcSave::DeleteSlot | C_PcSave | PARAM | No |
| `0x6d4798` | C_PcSave::DeleteSlot | C_PcSave | PARAM | No |
