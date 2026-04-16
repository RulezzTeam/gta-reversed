# Global `ms_clothesImageId`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd3eb9c` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** clothes.h:170

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_clothesImageId
// Address:  0xd3eb9c
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  clothes.h:170


sdword ms_clothesImageId;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e228` | — | — | DATA | No |
| `0x6431d4` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | READ | No |
| `0x64323c` | CClothesBuilder::ConstructGeometryArray | CClothesBuilder | READ | No |
| `0x641bbc` | CClothesBuilder::RequestGeometry | CClothesBuilder | READ | No |
| `0x64139c` | CClothes::Init | CClothes | WRITE | No |
