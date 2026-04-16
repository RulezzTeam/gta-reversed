# Global `ms_LoadFileName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9a6f4` |
| **Type** | `char[260]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 260 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:221

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_LoadFileName
// Address:  0xd9a6f4
// Type:     char[260]
// Size:     260 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:221


char[260] ms_LoadFileName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94db68` | — | — | DATA | No |
| `0x674aa8` | CGenericGameStorage::GenericLoad | CGenericGameStorage | PARAM | No |
| `0x674f18` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | PARAM | No |
| `0x674fb8` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | PARAM | No |
