# Global `gPlayerImageDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd3ec50` |
| **Type** | `CDirectory` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** ClothesBuilder.cpp:108

**Plate Comment:** gPlayerImageDir

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gPlayerImageDir
// Address:  0xd3ec50
// Type:     CDirectory
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ClothesBuilder.cpp:108


CDirectory gPlayerImageDir;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6431c4` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | PARAM | No |
| `0x64322c` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | PARAM | No |
| `0x642548` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | PARAM | No |
| `0x642558` | CClothesBuilder::CreateSkinnedClump | CClothesBuilder | PARAM | No |
| `0x641b94` | CClothesBuilder::RequestGeometry | CClothesBuilder | PARAM | No |
| `0x641b30` | CClothesBuilder::LoadCdDirectory | CClothesBuilder | PARAM | No |
| `0x641b44` | CClothesBuilder::LoadCdDirectory | CClothesBuilder | PARAM | No |
| `0x3368c4` | _GLOBAL__sub_I_ClothesBuilder.cpp | — | PARAM | No |
| `0x3368d8` | _GLOBAL__sub_I_ClothesBuilder.cpp | — | PARAM | No |
