# Global `gMatrixList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3858` |
| **Type** | `CMatrixLinkList` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 632 bytes |

## Comments

**EOL Comment:** Placeable.cpp:164

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gMatrixList
// Address:  0xcc3858
// Type:     CMatrixLinkList
// Size:     632 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Placeable.cpp:164


CMatrixLinkList gMatrixList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cd98` | — | — | DATA | No |
| `0x335160` | _GLOBAL__sub_I_Placeable.cpp | — | PARAM | No |
| `0x5ec28c` | CPlaceable::InitMatrixArray | CPlaceable | DATA | No |
| `0x5ec4f8` | CPlaceable::FreeStaticMatrix | CPlaceable | DATA | No |
