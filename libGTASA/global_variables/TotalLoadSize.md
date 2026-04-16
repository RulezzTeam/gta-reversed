# Global `TotalLoadSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd885d4` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** GenericGameStorage_overlap.cpp:139

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: TotalLoadSize
// Address:  0xd885d4
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage_overlap.cpp:139


int TotalLoadSize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ec98` | — | — | DATA | No |
| `0x6755b0` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | READ | No |
| `0x6755c0` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x674a6c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
