# Global `ms_CheckSum`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9927c` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:220

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_CheckSum
// Address:  0xd9927c
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:220


dword ms_CheckSum;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c828` | — | — | DATA | No |
| `0x6748fc` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674910` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x67493c` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674a98` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x67445c` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
