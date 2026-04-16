# Global `gOldClothesState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd3eba0` |
| **Type** | `CPedClothesDesc` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 120 bytes |

## Comments

**EOL Comment:** clothes.cpp:35

**Plate Comment:** gOldClothesState

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gOldClothesState
// Address:  0xd3eba0
// Type:     CPedClothesDesc
// Size:     120 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clothes.cpp:35


CPedClothesDesc gOldClothesState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x640d84` | CClothes::RebuildPlayer | CClothes | PARAM | No |
| `0x640db8` | CClothes::RebuildPlayer | CClothes | PARAM | No |
| `0x336874` | _GLOBAL__sub_I_clothes.cpp | — | PARAM | No |
