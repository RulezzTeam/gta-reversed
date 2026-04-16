# Global `ms_LoadFileNameWithPath`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9a7f8` |
| **Type** | `char[260]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 260 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:222

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_LoadFileNameWithPath
// Address:  0xd9a7f8
// Type:     char[260]
// Size:     260 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:222


char[260] ms_LoadFileNameWithPath;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950548` | — | — | DATA | No |
| `0x674f3c` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | PARAM | No |
| `0x674f64` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | PARAM | No |
| `0x674f90` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | PARAM | No |
