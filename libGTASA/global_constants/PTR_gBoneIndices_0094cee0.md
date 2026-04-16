# Global `PTR_gBoneIndices_0094cee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cee0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 ec d3 00 00 00 00 00`

**Decoded Value:** `00d3ec68`

### C-like Declaration

```c
// Global Variable: PTR_gBoneIndices_0094cee0
// Address:  0x94cee0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 ec d3 00 00 00 00 00
// Decoded value:   00d3ec68

pointer PTR_gBoneIndices_0094cee0 = 00d3ec68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x643f44` | CClothesBuilder::StoreBoneArray | CClothesBuilder | READ | No |
| `0x643f8c` | CClothesBuilder::StoreBoneArray | CClothesBuilder | READ | No |
| `0x64315c` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | READ | No |
| `0x6432f0` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | READ | No |
| `0x6435c4` | CClothesBuilder::ConstructGeometryAndSkinArrays | CClothesBuilder | READ | No |
| `0x646138` | CClothesBuilder::BuildBoneIndexConversionTable | CClothesBuilder | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd3ec68` | — | — | — | DATA | No |
