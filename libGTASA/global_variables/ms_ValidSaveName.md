# Global `ms_ValidSaveName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd99280` |
| **Type** | `char[260]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 260 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:223

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_ValidSaveName
// Address:  0xd99280
// Type:     char[260]
// Size:     260 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:223


char[260] ms_ValidSaveName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d4b0` | — | — | DATA | No |
| `0x675ad4` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | PARAM | No |
| `0x675ae8` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | READ | No |
| `0x6749f4` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | PARAM | No |
| `0x6d43c4` | C_PcSave::SaveSlot | C_PcSave | PARAM | No |
| `0x6743e0` | CGenericGameStorage::GenericSave | CGenericGameStorage | PARAM | No |
| `0x674758` | CGenericGameStorage::GenericSave | CGenericGameStorage | PARAM | No |
| `0x6747cc` | CGenericGameStorage::OpenFileForWriting | CGenericGameStorage | PARAM | No |
