# Global `gDummyMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3808` |
| **Type** | `CMatrix` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 80 bytes |

## Comments

**EOL Comment:** Placeable.cpp:12

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gDummyMatrix
// Address:  0xcc3808
// Type:     CMatrix
// Size:     80 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Placeable.cpp:12


CMatrix gDummyMatrix;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b468` | — | — | DATA | No |
| `0x5ebe14` | CPlaceable::~CPlaceable | CPlaceable | DATA | No |
| `0x335130` | _GLOBAL__sub_I_Placeable.cpp | — | PARAM | No |
| `0x335150` | _GLOBAL__sub_I_Placeable.cpp | — | PARAM | No |
