# Global `PTR_PC_Scratch_0094b5a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b5a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 d6 e2 00 00 00 00 00`

**Decoded Value:** `00e2d638`

### C-like Declaration

```c
// Global Variable: PTR_PC_Scratch_0094b5a8
// Address:  0x94b5a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 d6 e2 00 00 00 00 00
// Decoded value:   00e2d638

pointer PTR_PC_Scratch_0094b5a8 = 00e2d638;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a3cb8` | ClumpCollisionStreamRead | — | READ | No |
| `0x4a3d54` | ClumpCollisionStreamRead | — | READ | No |
| `0x4ca708` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x5d0128` | CFileLoader::LoadLine | CFileLoader | READ | No |
| `0x5f7888` | CRenderer::GetLodRenderListBase | CRenderer | READ | No |
| `0x5f7898` | CRenderer::GetLodDontRenderListBase | CRenderer | READ | No |
| `0x7f7a78` | CMemoryMgr::InitScratchPad | CMemoryMgr | READ | No |
| `0x5f7298` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f73e0` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f7358` | CRenderer::ScanSectorList_ListModels | CRenderer | READ | No |
| `0x5f756c` | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | READ | No |
| `0x5f75fc` | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | READ | No |
| `0x5f75b8` | CRenderer::ScanSectorList_ListModelsVisible | CRenderer | READ | No |
| `0x646334` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | READ | No |
| `0x6463d4` | CClothesBuilder::ReducePaletteSize | CClothesBuilder | READ | No |
| `0x6464e0` | CClothesBuilder::InitPaletteOctTree | CClothesBuilder | READ | No |
| `0x5f5f44` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x5f5fc8` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x5f5f90` | CRenderer::ScanSectorList | CRenderer | READ | No |
| `0x5f4c84` | CRenderer::ConstructRenderList | CRenderer | READ | No |
| `0x5f4354` | CRenderer::ConstructReflectionList | CRenderer | READ | No |
| `0x5f4394` | CRenderer::ResetLodRenderLists | CRenderer | READ | No |
| `0x4cc3bc` | CEntryExitManager::SetAreaCodeForVisibleObjects | CEntryExitManager | READ | No |
| `0x5f4818` | CRenderer::ProcessLodRenderLists | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2d638` | — | — | — | DATA | No |
