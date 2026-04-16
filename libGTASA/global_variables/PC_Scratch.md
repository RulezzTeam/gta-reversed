# Global `PC_Scratch`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2d638` |
| **Type** | `int[16384]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 65536 bytes |

## Comments

**EOL Comment:** osw.cpp:142

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PC_Scratch
// Address:  0xe2d638
// Type:     int[16384]
// Size:     65536 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  osw.cpp:142


int[16384] PC_Scratch;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b5a8` | — | — | DATA | No |
| `0x4a3cc4` | ClumpCollisionStreamRead | — | PARAM | No |
| `0x4a3cdc` | ClumpCollisionStreamRead | — | READ | No |
| `0x4a3d54` | ClumpCollisionStreamRead | — | PARAM | No |
| `0x5d01ac` | CFileLoader::LoadLine | CFileLoader | WRITE | No |
| `0x5d01b0` | CFileLoader::LoadLine | CFileLoader | READ | No |
| `0x5d016c` | CFileLoader::LoadLine | CFileLoader | WRITE | No |
| `0x7f7a78` | CMemoryMgr::InitScratchPad | CMemoryMgr | PARAM | No |
| `0x5f72d8` | CRenderer::ScanSectorList_ListModels | CRenderer | WRITE | No |
| `0x5f736c` | CRenderer::ScanSectorList_ListModels | CRenderer | WRITE | No |
| `0x5f75a8` | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | WRITE | No |
| `0x5f7624` | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | READ | No |
| `0x5f75d0` | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | WRITE | No |
| `0x6463dc` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | PARAM | No |
| `0x646468` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | READ | No |
| `0x646488` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | READ | No |
| `0x5f5f80` | CRenderer::ScanSectorList | CRenderer | WRITE | No |
| `0x5f5fac` | CRenderer::ScanSectorList | CRenderer | WRITE | No |
