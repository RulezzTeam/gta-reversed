# Global `gBoneIndices`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd3ec68` |
| **Type** | `int16[10][64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1280 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:110

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gBoneIndices
// Address:  0xd3ec68
// Type:     int16[10][64]
// Size:     1280 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ClothesBuilder.cpp:110


int16[10][64] gBoneIndices;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cee0` | — | — | DATA | No |
| `0x643f64` | CClothesBuilder::StoreBoneArray | CClothesBuilder | DATA | No |
| `0x643fa0` | CClothesBuilder::StoreBoneArray | CClothesBuilder | DATA | No |
| `0x6432c0` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | WRITE | No |
| `0x643300` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | WRITE | No |
| `0x6435f0` | CClothesBuilder::ConstructGeometryAndSkinArrays | CClothesBuilder | READ | No |
| `0x646154` | CClothesBuilder::BuildBoneIndexConversionTable | CClothesBuilder | DATA | No |
