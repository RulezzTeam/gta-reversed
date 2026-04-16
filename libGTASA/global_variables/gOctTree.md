# Global `gOctTree`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd3ec18` |
| **Type** | `COctTreeBase` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:100

**Plate Comment:** gOctTree

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gOctTree
// Address:  0xd3ec18
// Type:     COctTreeBase
// Size:     56 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ClothesBuilder.cpp:100


COctTreeBase gOctTree;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x336898` | _GLOBAL__sub_I_ClothesBuilder.cpp | — | PARAM | No |
| `0x3368b0` | _GLOBAL__sub_I_ClothesBuilder.cpp | — | PARAM | No |
| `0x646354` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | PARAM | No |
| `0x64639c` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | PARAM | No |
| `0x6463c8` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | PARAM | No |
| `0x6463d8` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | PARAM | No |
| `0x646420` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | PARAM | No |
| `0x6464fc` | CClothesBuilder::InitPaletteOctTree | CClothesBuilder | PARAM | No |
| `0x646584` | CClothesBuilder::FindNearestColour | CClothesBuilder | PARAM | No |
| `0x646560` | CClothesBuilder::FillPalette | CClothesBuilder | PARAM | No |
| `0x646548` | CClothesBuilder::ReducePaletteOctTree | CClothesBuilder | PARAM | No |
| `0x646534` | CClothesBuilder::AddColour | CClothesBuilder | PARAM | No |
