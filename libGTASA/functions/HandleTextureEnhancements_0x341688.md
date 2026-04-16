# Function: `HandleTextureEnhancements`

| Property | Value |
| -------- | ----- |
| **Address** | `0x341688` |
| **Signature** | `void HandleTextureEnhancements(RwRaster * texRaster)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 165 |
| **Body Range** | `0x341688` .. `0x34191b` |

## Function Metadata

**Comment:**

barstate.cpp:222
DWARF DIE: 1d3e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x341688
 * Signature: void HandleTextureEnhancements(RwRaster * texRaster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_TexturingSetEnhancedDetail @ 0x32f840 | (global)
 * CALLEE: emu_SetCameraBasedNormals @ 0x3297c0 | (global)
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: Process @ 0x32a5a0 | RenderQueue
 * CALLEE: Flush @ 0x331790 | RenderQueue
 * CALLEE: HandleDecalZ @ 0x325b90 | (global)
 * CALLEE: GetMobileEffectSetting @ 0x32d9e0 | (global)
 * CALLEE: emu_TextureSetDetailTexture @ 0x32e490 | (global)
 * CALLEE: HandleForceZOff @ 0x32f8f0 | (global)
 * CALLEE: emu_glDisable @ 0x3286d0 | (global)
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: RwRaster * | RwRaster
 * TYPE: TextureDatabaseEntry * | TextureDatabaseEntry
 * TYPE: int | int
 * TYPE: RenderQueue * | RenderQueue
 * TYPE: bool | bool
 */

/* barstate.cpp:222
   DWARF DIE: 1d3e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void HandleTextureEnhancements(RwRaster *texRaster)

{
  char **ppcVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  RenderQueue *pRVar5;
  int iVar6;
  TextureDatabaseEntry *pTVar7;
  char *pcVar8;
  
  if (texRaster == (RwRaster *)0x0) {
                    /* Begin: inline void HandleEnhancedDetail(RwUInt16 flags) */
    if (textureEnhanced != 0) {
      emu_TexturingSetEnhancedDetail('\0');
      textureEnhanced = 0;
    }
                    /* Begin: inline void HandleCameraNormals(RwUInt16 flags) */
    if (textureCameraNormals != 0) {
      emu_SetCameraBasedNormals('\0');
      textureCameraNormals = 0;
    }
    pRVar5 = renderQueue;
                    /* Begin: inline void HandleForceZOff(RwUInt16 flags) */
    if (textureForceZOff != 0) {
      if (RenderState.depthWriteOn != 0) {
                    /* Begin: inline void QueueCommand(RenderQueue * this, RQCommand cmd) */
        pcVar8 = renderQueue->mainWorkPointer;
        renderQueue->curQueueingCommand = rqEnableDepthWrite;
        pcVar8[0] = '!';
        pcVar8[1] = '\0';
        pcVar8[2] = '\0';
        pcVar8[3] = '\0';
        pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
        pRVar5 = renderQueue;
                    /* Begin: lexical_block_6_1
                       Unresolved local var: uint send@[???] */
                    /* Begin: inline void QueueData(RenderQueue * this, void * data, uint bytes) */
        pcVar8 = renderQueue->mainWorkPointer;
        pcVar8[0] = '\x01';
        pcVar8[1] = '\0';
        pcVar8[2] = '\0';
        pcVar8[3] = '\0';
        pRVar5->mainWorkPointer = pRVar5->mainWorkPointer + 4;
        pRVar5 = renderQueue;
                    /* Begin: inline void ApplyQueued(RenderQueue * this) */
        if (renderQueue->useMutex != false) {
          OS_MutexObtain(renderQueue->commandMutex);
        }
        pcVar8 = pRVar5->mainPointer;
        ppcVar1 = &pRVar5->mainPointer;
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(ppcVar1,0x10);
          if (bVar4) {
            *ppcVar1 = *ppcVar1 + ((long)pRVar5->mainWorkPointer - (long)pcVar8);
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        if (pRVar5->useMutex != false) {
          OS_MutexRelease(pRVar5->commandMutex);
        }
        if (pRVar5->multiThread == false) {
          RenderQueue::Process(pRVar5);
        }
        if (pRVar5->queueEnd < pRVar5->mainPointer + 0x400) {
          RenderQueue::Flush(pRVar5);
        }
      }
      textureForceZOff = 0;
    }
    HandleDecalZ(0);
    return;
  }
                    /* Begin: inline void HandleEnhancedDetail(RwUInt16 flags) */
  if ((char)texRaster->privateFlags < '\0') {
    if (textureEnhanced == 0) {
      emu_TexturingSetEnhancedDetail('\x01');
      textureEnhanced = 1;
    }
  }
  else if (textureEnhanced != 0) {
    emu_TexturingSetEnhancedDetail('\0');
    textureEnhanced = 0;
  }
                    /* Begin: inline void HandleCameraNormals(RwUInt16 flags) */
  if (((byte)texRaster->privateFlags >> 5 & 1) == 0) {
    if (textureCameraNormals != 0) {
      emu_SetCameraBasedNormals('\0');
      textureCameraNormals = 0;
                    /* Begin: inline void HandleDetailTexture(RwRaster * raster) */
      bVar2 = (byte)texRaster->privateFlags;
      goto joined_r0x00341848;
    }
  }
  else if (textureCameraNormals == 0) {
    emu_SetCameraBasedNormals('\x01');
    textureCameraNormals = 1;
  }
  bVar2 = (byte)texRaster->privateFlags;
joined_r0x00341848:
  if ((((bVar2 >> 6 & 1) == 0) || (gNoDetailTextures != 0)) ||
     (iVar6 = GetMobileEffectSetting(), iVar6 < 2)) {
    if (textureDetail != 0) {
      emu_TextureSetDetailTexture((void *)0x0,0);
      textureDetail = 0;
    }
  }
  else {
    pTVar7 = texRaster->dbEntry;
                    /* Begin: inline uint HasDetailTexture(TextureDatabaseEntry * this) */
    if ((((byte)pTVar7->flags >> 5 & 1) != 0) && (pTVar7->detailTexture != 0)) {
                    /* Begin: inline RwTexture * * operator[](TDBArray<RwTexture_*> * this, uint
                       index) */
      emu_TextureSetDetailTexture
                (*(void **)((long)&TextureDatabaseRuntime::detailTextures.dataPtr
                                   [pTVar7->detailTexture - 1]->raster->parent +
                           (long)RasterExtOffset),(uint)pTVar7->detailTiling);
      textureDetail = 1;
    }
  }
  HandleForceZOff(texRaster->privateFlags);
  HandleDecalZ(texRaster->privateFlags);
                    /* Begin: inline void HandleNoAlphaTest(RwUInt16 flags) */
  if ((*(byte *)((long)&texRaster->privateFlags + 1) >> 2 & 1) == 0) {
    return;
  }
  emu_glDisable(0xbc0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34169c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x34169c` | **CBRANCH** | `` | `(ram, 0x3416c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3416a4` | **LOAD** | `(unique, 0x1000020d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x3416a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3416a4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000020d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x3416b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 6 | `0x3416b0` | **CBRANCH** | `` | `(ram, 0x3417ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3416b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9901a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x3416b4` | **CBRANCH** | `` | `(ram, 0x341800, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3416bc` | **CALL** | `` | `(ram, 0x32f840, 8), (const, 0x0, 1)` | Direct function call |
| 10 | `0x3416bc` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3416bc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3416bc` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3416bc` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3416bc` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3416bc` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3416bc` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3416bc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3416bc` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3416c0` | **COPY** | `(ram, 0x9901a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x3416c4` | **BRANCH** | `` | `(ram, 0x341800, 1)` | Unconditional jump to target address |
| 21 | `0x3416d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9901a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x3416d4` | **CBRANCH** | `` | `(ram, 0x3416e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3416dc` | **CALL** | `` | `(ram, 0x32f840, 8), (const, 0x0, 1)` | Direct function call |
| 24 | `0x3416dc` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3416dc` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3416dc` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3416dc` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3416dc` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3416dc` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3416dc` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3416dc` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3416dc` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3416e0` | **COPY** | `(ram, 0x9901a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 34 | `0x3416e4` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3416e4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3416e4` | **MULTIEQUAL** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (ram, 0x9901a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3416e4` | **MULTIEQUAL** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (ram, 0x9901a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3416e4` | **MULTIEQUAL** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (ram, 0x9901a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3416e4` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3416e4` | **MULTIEQUAL** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (ram, 0x9901b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3416e4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3416e4` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3416f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9901a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x3416f0` | **CBRANCH** | `` | `(ram, 0x341700, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3416f8` | **CALL** | `` | `(ram, 0x3297c0, 8), (const, 0x0, 1)` | Direct function call |
| 46 | `0x3416f8` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3416f8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3416f8` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3416f8` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3416f8` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3416f8` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3416f8` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3416f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3416f8` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3416fc` | **COPY** | `(ram, 0x9901a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x341700` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x341700` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x341700` | **MULTIEQUAL** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (ram, 0x9901a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x341700` | **MULTIEQUAL** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (ram, 0x9901a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x341700` | **MULTIEQUAL** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (ram, 0x9901a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x341700` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x341700` | **MULTIEQUAL** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (ram, 0x9901b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x341700` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x341700` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x341700` | **COPY** | `(unique, 0x10000257, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 66 | `0x34170c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9901ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 67 | `0x34170c` | **CBRANCH** | `` | `(ram, 0x3417d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x34171c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x990150, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x34171c` | **CBRANCH** | `` | `(ram, 0x3417d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x341730` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x341730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x341734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4)` | Store value to memory address |
| 73 | `0x341734` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x341734` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x341734` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x341734` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x341734` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x341734` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x341734` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x341734` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x341734` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x341734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x99a238, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x341738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x21, 1)` | Store value to memory address |
| 84 | `0x341738` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x341738` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x341738` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x341738` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x341738` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x341738` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x341738` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x341738` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x341738` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x341738` | **PTRADD** | `(unique, 0x1000020f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x341738` | **PTRADD** | `(unique, 0x10000217, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x341738` | **PTRADD** | `(unique, 0x1000021f, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x341738` | **PTRADD** | `(unique, 0x10000227, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x341738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x341738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x341738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x34173c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x34173c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000257, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x341744` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x341748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 104 | `0x341748` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x341748` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x341748` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x341748` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x341748` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x341748` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x341748` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x341748` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x341748` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x341748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000257, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x341748` | **COPY** | `(unique, 0x1000025f, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 115 | `0x341750` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x341750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x341754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022f, 8), (const, 0x1, 1)` | Store value to memory address |
| 118 | `0x341754` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x341754` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x341754` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x341754` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x341754` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x341754` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x341754` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x341754` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x341754` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x341754` | **PTRADD** | `(unique, 0x1000022f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x341754` | **PTRADD** | `(unique, 0x10000237, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x341754` | **PTRADD** | `(unique, 0x1000023f, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x341754` | **PTRADD** | `(unique, 0x10000247, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x341754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000237, 8), (const, 0x0, 1)` | Store value to memory address |
| 132 | `0x341754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0x0, 1)` | Store value to memory address |
| 133 | `0x341754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0x0, 1)` | Store value to memory address |
| 134 | `0x341758` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x341758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025f, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x34175c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x341760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 138 | `0x341760` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x341760` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x341760` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x341760` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x341760` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x341760` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x341760` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x341760` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x341760` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x341760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025f, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x341760` | **COPY** | `(unique, 0x10000267, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 149 | `0x341768` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x341768` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0x99a238, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x34176c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 152 | `0x34176c` | **CBRANCH** | `` | `(ram, 0x341778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x341770` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x341770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x99a238, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x341774` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 156 | `0x341774` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x341774` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x341774` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x341774` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x341774` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x341774` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x341774` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x341774` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x341774` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x341778` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x341778` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x341778` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x341778` | **MULTIEQUAL** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (ram, 0x9901a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x341778` | **MULTIEQUAL** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (ram, 0x9901a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x341778` | **MULTIEQUAL** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (ram, 0x9901a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x341778` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x341778` | **MULTIEQUAL** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (ram, 0x9901b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x341778` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x341778` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x341778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000267, 8), (const, 0x420, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x34177c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x34177c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000267, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x341780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000267, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x341784` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000026f, 8), (unique, 0x10000277, 8)` | Integer subtraction |
| 180 | `0x341784` | **CAST** | `(unique, 0x1000026f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 181 | `0x341784` | **CAST** | `(unique, 0x10000277, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 182 | `0x341788` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 183 | `0x341788` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x341788` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x341788` | **MULTIEQUAL** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (ram, 0x9901a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x341788` | **MULTIEQUAL** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (ram, 0x9901a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x341788` | **MULTIEQUAL** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (ram, 0x9901a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x341788` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x341788` | **MULTIEQUAL** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (ram, 0x9901b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x341788` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x341788` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x34178c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x341790` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 194 | `0x341790` | **CALLOTHER** | `(unique, 0x1000027f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 195 | `0x341790` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x341790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 197 | `0x341790` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 198 | `0x341790` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x341790` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x341790` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x341790` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x341790` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x341790` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x341790` | **MULTIEQUAL** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (ram, 0x9901a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x341790` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x341790` | **MULTIEQUAL** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (ram, 0x9901a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x341790` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x341790` | **MULTIEQUAL** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (ram, 0x9901a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x341790` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x341790` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x341790` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x341790` | **MULTIEQUAL** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (ram, 0x9901b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x341790` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x341790` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x341790` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x341790` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x341790` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000027f, 1)` | Type cast without changing bit representation |
| 218 | `0x341794` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 219 | `0x341794` | **CBRANCH** | `` | `(ram, 0x341788, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 220 | `0x341798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 221 | `0x341798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000267, 8), (const, 0x3e9, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x34179c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 223 | `0x34179c` | **CBRANCH** | `` | `(ram, 0x3417a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 224 | `0x3417a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x3417a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000267, 8), (const, 0x3f0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3417a4` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 227 | `0x3417a4` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3417a4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3417a4` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3417a4` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3417a4` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3417a4` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3417a4` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3417a4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3417a4` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3417a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 237 | `0x3417a8` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3417a8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3417a8` | **MULTIEQUAL** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (ram, 0x9901a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3417a8` | **MULTIEQUAL** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (ram, 0x9901a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3417a8` | **MULTIEQUAL** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (ram, 0x9901a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3417a8` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3417a8` | **MULTIEQUAL** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (ram, 0x9901b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3417a8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3417a8` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3417a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000267, 8), (const, 0x3e8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3417ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 248 | `0x3417ac` | **CBRANCH** | `` | `(ram, 0x3417b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 249 | `0x3417b4` | **CALL** | `` | `(ram, 0x32a5a0, 8), (unique, 0x10000267, 8)` | Direct function call |
| 250 | `0x3417b4` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3417b4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3417b4` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3417b4` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3417b4` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3417b4` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3417b4` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3417b4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3417b4` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3417b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x3417b8` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3417b8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3417b8` | **MULTIEQUAL** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (ram, 0x9901a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3417b8` | **MULTIEQUAL** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (ram, 0x9901a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3417b8` | **MULTIEQUAL** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (ram, 0x9901a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3417b8` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3417b8` | **MULTIEQUAL** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (ram, 0x9901b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3417b8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3417b8` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3417b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000267, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3417bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x3417bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000267, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3417c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3417c8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 274 | `0x3417c8` | **CBRANCH** | `` | `(ram, 0x3417d4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 275 | `0x3417d0` | **CALL** | `` | `(ram, 0x331790, 8), (unique, 0x10000267, 8)` | Direct function call |
| 276 | `0x3417d0` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3417d0` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3417d0` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3417d0` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3417d0` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3417d0` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3417d0` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3417d0` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3417d0` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3417d4` | **COPY** | `(ram, 0x9901ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 286 | `0x3417d4` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3417d4` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3417d4` | **MULTIEQUAL** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3417d4` | **MULTIEQUAL** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3417d4` | **MULTIEQUAL** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3417d4` | **MULTIEQUAL** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3417d4` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3417d4` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3417d8` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3417d8` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3417d8` | **MULTIEQUAL** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (ram, 0x9901a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3417d8` | **MULTIEQUAL** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (ram, 0x9901a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3417d8` | **MULTIEQUAL** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (ram, 0x9901a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3417d8` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3417d8` | **MULTIEQUAL** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (ram, 0x9901b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3417d8` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3417d8` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3417e8` | **CALL** | `` | `(ram, 0x325b90, 8), (const, 0x0, 2)` | Direct function call |
| 304 | `0x3417e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 305 | `0x3417e8` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3417e8` | **COPY** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4)` | Direct copy/assignment of a value |
| 307 | `0x3417e8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3417e8` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 309 | `0x3417e8` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3417e8` | **COPY** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4)` | Direct copy/assignment of a value |
| 311 | `0x3417e8` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3417e8` | **COPY** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4)` | Direct copy/assignment of a value |
| 313 | `0x3417e8` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3417e8` | **COPY** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4)` | Direct copy/assignment of a value |
| 315 | `0x3417e8` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3417e8` | **COPY** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4)` | Direct copy/assignment of a value |
| 317 | `0x3417e8` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3417e8` | **COPY** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4)` | Direct copy/assignment of a value |
| 319 | `0x3417e8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3417e8` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 321 | `0x3417e8` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3417e8` | **COPY** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8)` | Direct copy/assignment of a value |
| 323 | `0x3417ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9901a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 324 | `0x3417ec` | **CBRANCH** | `` | `(ram, 0x341800, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 325 | `0x3417f8` | **CALL** | `` | `(ram, 0x32f840, 8), (const, 0x1, 1)` | Direct function call |
| 326 | `0x3417f8` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3417f8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3417f8` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3417f8` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3417f8` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3417f8` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3417f8` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3417f8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3417f8` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3417fc` | **COPY** | `(ram, 0x9901a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 336 | `0x341800` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x341800` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x341800` | **MULTIEQUAL** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x341800` | **MULTIEQUAL** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x341800` | **MULTIEQUAL** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x341800` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x341800` | **MULTIEQUAL** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x341800` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x341800` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x341804` | **LOAD** | `(unique, 0x1000024f, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 346 | `0x341804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x341804` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000024f, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x341810` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 349 | `0x341810` | **CBRANCH** | `` | `(ram, 0x341830, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 350 | `0x341810` | **INT_RIGHT** | `(unique, 0x100000b3, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 351 | `0x341810` | **INT_AND** | `(unique, 0x100000b4, 1)` | `(unique, 0x100000b3, 1), (const, 0x1, 1)` | Bitwise AND |
| 352 | `0x341814` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9901a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 353 | `0x341814` | **CBRANCH** | `` | `(ram, 0x341844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 354 | `0x34181c` | **CALL** | `` | `(ram, 0x3297c0, 8), (const, 0x0, 1)` | Direct function call |
| 355 | `0x34181c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x34181c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x34181c` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x34181c` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x34181c` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x34181c` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x34181c` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x34181c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x34181c` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x341820` | **COPY** | `(ram, 0x9901a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 365 | `0x341824` | **LOAD** | `(unique, 0x10000251, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 366 | `0x341824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x341824` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000251, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x341830` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9901a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 369 | `0x341830` | **CBRANCH** | `` | `(ram, 0x341844, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 370 | `0x34183c` | **CALL** | `` | `(ram, 0x3297c0, 8), (const, 0x1, 1)` | Direct function call |
| 371 | `0x34183c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x34183c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x34183c` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x34183c` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x34183c` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x34183c` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x34183c` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x34183c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x34183c` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x341840` | **COPY** | `(ram, 0x9901a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 381 | `0x341844` | **LOAD** | `(unique, 0x10000253, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 382 | `0x341844` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x341844` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x341844` | **MULTIEQUAL** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x341844` | **MULTIEQUAL** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x341844` | **MULTIEQUAL** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x341844` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x341844` | **MULTIEQUAL** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x341844` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x341844` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x341844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x341844` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000253, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 393 | `0x341848` | **INT_EQUAL** | `(unique, 0x100001c8, 1)` | `(unique, 0x100001f5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 394 | `0x341848` | **CBRANCH** | `` | `(ram, 0x3418c0, 1), (unique, 0x100001c8, 1)` | Conditional branch based on boolean condition |
| 395 | `0x341848` | **INT_RIGHT** | `(unique, 0x100001f6, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 396 | `0x341848` | **INT_AND** | `(unique, 0x100001f5, 1)` | `(unique, 0x100001f6, 1), (const, 0x1, 1)` | Bitwise AND |
| 397 | `0x341848` | **MULTIEQUAL** | `(unique, 0x100001c9, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x341848` | **MULTIEQUAL** | `(unique, 0x100001cd, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x341848` | **MULTIEQUAL** | `(unique, 0x100001d1, 4)` | `(ram, 0x9901a0, 4), (ram, 0x9901a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x341848` | **MULTIEQUAL** | `(unique, 0x100001d5, 4)` | `(ram, 0x9901a4, 4), (ram, 0x9901a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x341848` | **MULTIEQUAL** | `(unique, 0x100001d9, 4)` | `(ram, 0x9901a8, 4), (ram, 0x9901a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x341848` | **MULTIEQUAL** | `(unique, 0x100001dd, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x341848` | **MULTIEQUAL** | `(unique, 0x100001e1, 4)` | `(ram, 0x9901b4, 4), (ram, 0x9901b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x341848` | **MULTIEQUAL** | `(unique, 0x100001e5, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x341848` | **MULTIEQUAL** | `(unique, 0x100001ed, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x341848` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x341858` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100001e1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 408 | `0x341858` | **CBRANCH** | `` | `(ram, 0x3418c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 409 | `0x34185c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d9e0, 8)` | Direct function call |
| 410 | `0x34185c` | **INDIRECT** | `(ram, 0x990150, 4)` | `(unique, 0x100001c9, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x34185c` | **INDIRECT** | `(ram, 0x990108, 4)` | `(unique, 0x100001cd, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x34185c` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(unique, 0x100001d1, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x34185c` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(unique, 0x100001d5, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x34185c` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(unique, 0x100001d9, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x34185c` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(unique, 0x100001dd, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x34185c` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(unique, 0x100001e1, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x34185c` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(unique, 0x100001e5, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x34185c` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(unique, 0x100001ed, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x341864` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 420 | `0x341864` | **CBRANCH** | `` | `(ram, 0x3418c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 421 | `0x341868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x341868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x34186c` | **LOAD** | `(unique, 0x10000255, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 424 | `0x34186c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x34186c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000255, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 426 | `0x341870` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ba, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 427 | `0x341870` | **CBRANCH** | `` | `(ram, 0x3418e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 428 | `0x341870` | **INT_RIGHT** | `(unique, 0x100000b9, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 429 | `0x341870` | **INT_AND** | `(unique, 0x100000ba, 1)` | `(unique, 0x100000b9, 1), (const, 0x1, 1)` | Bitwise AND |
| 430 | `0x341874` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 431 | `0x341874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x341878` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 433 | `0x341878` | **CBRANCH** | `` | `(ram, 0x3418e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 434 | `0x341884` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 435 | `0x341884` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 436 | `0x34188c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 437 | `0x34188c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 438 | `0x34188c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x99aa78, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x341898` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 440 | `0x341898` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x34189c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8)` | Load value from memory address |
| 442 | `0x34189c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x3418a0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x990108, 4)` | Sign-extend integer to a larger bit-width |
| 444 | `0x3418a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 445 | `0x3418a4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x3418a4` | **INT_ADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000280, 8), (register, 0x4050, 8)` | Integer addition |
| 447 | `0x3418a4` | **CAST** | `(unique, 0x10000280, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 448 | `0x3418a4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000288, 8)` | Type cast without changing bit representation |
| 449 | `0x3418a8` | **CALL** | `` | `(ram, 0x32e490, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 450 | `0x3418a8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 451 | `0x3418a8` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3418a8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3418a8` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3418a8` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3418a8` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3418a8` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x3418a8` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3418a8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3418a8` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3418b8` | **COPY** | `(ram, 0x9901a4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 461 | `0x3418bc` | **BRANCH** | `` | `(ram, 0x3418e0, 1)` | Unconditional jump to target address |
| 462 | `0x3418c0` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(unique, 0x100001c9, 4), (ram, 0x990150, 4), (unique, 0x100001c9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x3418c0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(unique, 0x100001cd, 4), (ram, 0x990108, 4), (unique, 0x100001cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x3418c0` | **MULTIEQUAL** | `(ram, 0x9901a0, 4)` | `(unique, 0x100001d1, 4), (ram, 0x9901a0, 4), (unique, 0x100001d1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x3418c0` | **MULTIEQUAL** | `(ram, 0x9901a4, 4)` | `(unique, 0x100001d5, 4), (ram, 0x9901a4, 4), (unique, 0x100001d5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x3418c0` | **MULTIEQUAL** | `(ram, 0x9901a8, 4)` | `(unique, 0x100001d9, 4), (ram, 0x9901a8, 4), (unique, 0x100001d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x3418c0` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(unique, 0x100001dd, 4), (ram, 0x9901ac, 4), (unique, 0x100001dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x3418c0` | **MULTIEQUAL** | `(ram, 0x9901b4, 4)` | `(unique, 0x100001e1, 4), (ram, 0x9901b4, 4), (unique, 0x100001e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x3418c0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(unique, 0x100001e5, 8), (ram, 0x99a238, 8), (unique, 0x100001e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x3418c0` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(unique, 0x100001ed, 8), (ram, 0x99aa78, 8), (unique, 0x100001ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3418cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9901a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 472 | `0x3418cc` | **CBRANCH** | `` | `(ram, 0x3418e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 473 | `0x3418d8` | **CALL** | `` | `(ram, 0x32e490, 8), (const, 0x0, 8), (const, 0x0, 4)` | Direct function call |
| 474 | `0x3418d8` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3418d8` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3418d8` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x3418d8` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3418d8` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x3418d8` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3418d8` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3418d8` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3418d8` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3418dc` | **COPY** | `(ram, 0x9901a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 484 | `0x3418e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 485 | `0x3418e0` | **MULTIEQUAL** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3418e0` | **MULTIEQUAL** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3418e0` | **MULTIEQUAL** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3418e0` | **MULTIEQUAL** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3418e0` | **MULTIEQUAL** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3418e0` | **MULTIEQUAL** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x3418e0` | **MULTIEQUAL** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3418e0` | **MULTIEQUAL** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x3418e0` | **MULTIEQUAL** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x3418e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x3418e4` | **CALL** | `` | `(ram, 0x32f8f0, 8), (unique, 0x4a500, 2)` | Direct function call |
| 496 | `0x3418e4` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3418e4` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x3418e4` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3418e4` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x3418e4` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x3418e4` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x3418e4` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3418e4` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3418e4` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3418e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 506 | `0x3418e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x3418ec` | **CALL** | `` | `(ram, 0x325b90, 8), (unique, 0x4a500, 2)` | Direct function call |
| 508 | `0x3418ec` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x3418ec` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3418ec` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x3418ec` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x3418ec` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x3418ec` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x3418ec` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x3418ec` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x3418ec` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x3418f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 518 | `0x3418f0` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x3418f0` | **INT_ADD** | `(unique, 0x10000298, 8)` | `(unique, 0x10000290, 8), (const, 0x1, 8)` | Integer addition |
| 520 | `0x3418f0` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 521 | `0x3418f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000298, 8)` | Type cast without changing bit representation |
| 522 | `0x3418f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000bc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 523 | `0x3418f4` | **CBRANCH** | `` | `(ram, 0x341908, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 524 | `0x3418f4` | **INT_RIGHT** | `(unique, 0x100000bb, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 525 | `0x3418f4` | **INT_AND** | `(unique, 0x100000bc, 1)` | `(unique, 0x100000bb, 1), (const, 0x1, 1)` | Bitwise AND |
| 526 | `0x341904` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 527 | `0x341904` | **COPY** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4)` | Direct copy/assignment of a value |
| 528 | `0x341904` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 529 | `0x341904` | **COPY** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4)` | Direct copy/assignment of a value |
| 530 | `0x341904` | **COPY** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4)` | Direct copy/assignment of a value |
| 531 | `0x341904` | **COPY** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4)` | Direct copy/assignment of a value |
| 532 | `0x341904` | **COPY** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4)` | Direct copy/assignment of a value |
| 533 | `0x341904` | **COPY** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4)` | Direct copy/assignment of a value |
| 534 | `0x341904` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 535 | `0x341904` | **COPY** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8)` | Direct copy/assignment of a value |
| 536 | `0x341918` | **CALL** | `` | `(ram, 0x3286d0, 8), (const, 0xbc0, 4)` | Direct function call |
| 537 | `0x341918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 538 | `0x341918` | **INDIRECT** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x341918` | **COPY** | `(ram, 0x990150, 4)` | `(ram, 0x990150, 4)` | Direct copy/assignment of a value |
| 540 | `0x341918` | **INDIRECT** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x341918` | **COPY** | `(ram, 0x990108, 4)` | `(ram, 0x990108, 4)` | Direct copy/assignment of a value |
| 542 | `0x341918` | **INDIRECT** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x341918` | **COPY** | `(ram, 0x9901a0, 4)` | `(ram, 0x9901a0, 4)` | Direct copy/assignment of a value |
| 544 | `0x341918` | **INDIRECT** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x341918` | **COPY** | `(ram, 0x9901a4, 4)` | `(ram, 0x9901a4, 4)` | Direct copy/assignment of a value |
| 546 | `0x341918` | **INDIRECT** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x341918` | **COPY** | `(ram, 0x9901a8, 4)` | `(ram, 0x9901a8, 4)` | Direct copy/assignment of a value |
| 548 | `0x341918` | **INDIRECT** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x341918` | **COPY** | `(ram, 0x9901ac, 4)` | `(ram, 0x9901ac, 4)` | Direct copy/assignment of a value |
| 550 | `0x341918` | **INDIRECT** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x341918` | **COPY** | `(ram, 0x9901b4, 4)` | `(ram, 0x9901b4, 4)` | Direct copy/assignment of a value |
| 552 | `0x341918` | **INDIRECT** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x341918` | **COPY** | `(ram, 0x99a238, 8)` | `(ram, 0x99a238, 8)` | Direct copy/assignment of a value |
| 554 | `0x341918` | **INDIRECT** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x341918` | **COPY** | `(ram, 0x99aa78, 8)` | `(ram, 0x99aa78, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar3 | (unique, 0x71800, 1) | ? | — | 378 | 580 | 202 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 371 | 580 | 209 |
| cVar3 | (unique, 0x71800, 1) | ? | — | 376 | 580 | 204 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1133 | 1715 | 582 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1715 | 1741 | 26 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1715 | 1740 | 25 |
| ppcVar1 | (unique, 0x23700, 8) | ? | — | 363 | 1684 | 1321 |
| texRaster | (register, 0x4000, 8) | ? | — | 23 | 1701 | 1678 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 306 | 1728 | 1422 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 326 | 1735 | 1409 |
| pcVar8 | (register, 0x4050, 8) | ? | — | 354 | 1747 | 1393 |
| pTVar7 | (register, 0x4040, 8) | ? | — | 173 | 1697 | 1524 |
| iVar6 | (register, 0x4000, 4) | ? | — | 159 | 170 | 11 |
| pRVar5 | (unique, 0x10000257, 8) | ? | — | 1675 | 1743 | 68 |
| pRVar5 | (unique, 0x1000025f, 8) | ? | — | 1678 | 1744 | 66 |
| pRVar5 | (unique, 0x10000267, 8) | ? | — | 396 | 1745 | 1349 |
| bVar4 | (unique, 0x71b00, 1) | ? | — | 374 | 1748 | 1374 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texRaster | RwRaster * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar3 | (unique, 0x71800, 1) | 0x341790 | INT_NOTEQUAL@0x341794 |
| bVar2 | (unique, 0x4a100, 1) | 0x341848 | INT_RIGHT@0x341848 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 62

## Decompiler AST

Nodes: 1156 | Edges: 1155

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x341688 | — |
| block_1 | BlockNode | B1 | 0x3416c8 | — |
| block_2 | BlockNode | B2 | 0x3416d8 | — |
| block_3 | BlockNode | B3 | 0x3416e4 | — |
| block_4 | BlockNode | B4 | 0x3416f4 | — |
| block_5 | BlockNode | B5 | 0x341700 | — |
| block_6 | BlockNode | B6 | 0x341710 | — |
| block_7 | BlockNode | B7 | 0x341720 | — |
| block_8 | BlockNode | B8 | 0x341770 | — |
| block_9 | BlockNode | B9 | 0x341778 | — |
| block_10 | BlockNode | B10 | 0x341788 | — |
| block_11 | BlockNode | B11 | 0x341790 | — |
| block_12 | BlockNode | B12 | 0x341790 | — |
| block_13 | BlockNode | B13 | 0x341798 | — |
| block_14 | BlockNode | B14 | 0x3417a0 | — |
| block_15 | BlockNode | B15 | 0x3417a8 | — |
| block_16 | BlockNode | B16 | 0x3417b0 | — |
| block_17 | BlockNode | B17 | 0x3417b8 | — |
| block_18 | BlockNode | B18 | 0x3417cc | — |
| block_19 | BlockNode | B19 | 0x3417d4 | — |
| block_20 | BlockNode | B20 | 0x3417d8 | — |
| block_21 | BlockNode | B21 | 0x3416a0 | — |
| block_22 | BlockNode | B22 | 0x3417ec | — |
| block_23 | BlockNode | B23 | 0x3417f0 | — |
| block_24 | BlockNode | B24 | 0x3416b4 | — |
| block_25 | BlockNode | B25 | 0x3416b8 | — |
| block_26 | BlockNode | B26 | 0x341800 | — |
| block_27 | BlockNode | B27 | 0x341830 | — |
| block_28 | BlockNode | B28 | 0x341834 | — |
| block_29 | BlockNode | B29 | 0x341814 | — |
| block_30 | BlockNode | B30 | 0x341844 | — |
| block_31 | BlockNode | B31 | 0x341818 | — |
| block_32 | BlockNode | B32 | 0x341848 | — |
| block_33 | BlockNode | B33 | 0x34184c | — |
| block_34 | BlockNode | B34 | 0x34185c | — |
| block_35 | BlockNode | B35 | 0x341868 | — |
| block_36 | BlockNode | B36 | 0x341874 | — |
| block_37 | BlockNode | B37 | 0x34187c | — |
| block_38 | BlockNode | B38 | 0x3418c0 | — |
| block_39 | BlockNode | B39 | 0x3418d0 | — |
| block_40 | BlockNode | B40 | 0x3418e0 | — |
| block_41 | BlockNode | B41 | 0x341908 | — |
| block_42 | BlockNode | B42 | 0x3418f8 | — |
| stmt_0 | StmtNode | assignment | 0x34169c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x34169c | 1 |
| expr_3 | ExprNode | None (ram, 0x3416c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3416a4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000020d, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3416a4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3416a4 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000020d, 2), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3416b0 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x3416b0 | 6 |
| expr_13 | ExprNode | None (ram, 0x3417ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3416b4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (ram, 0x9901a0, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3416b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x341800, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x3416bc | 9 |
| expr_19 | ExprNode | None (ram, 0x32f840, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3416bc | 10 |
| expr_21 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3416bc | 11 |
| expr_23 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3416bc | 12 |
| expr_25 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3416bc | 13 |
| expr_27 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3416bc | 14 |
| expr_29 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3416bc | 15 |
| expr_31 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3416bc | 16 |
| expr_33 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3416bc | 17 |
| expr_35 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3416bc | 18 |
| expr_37 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x2c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3416c0 | 19 |
| expr_39 | ExprNode | (ram, 0x9901a0, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3416c4 | 20 |
| expr_41 | ExprNode | None (ram, 0x341800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3416d4 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (ram, 0x9901a0, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3416d4 | 22 |
| expr_45 | ExprNode | None (ram, 0x3416e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | call | 0x3416dc | 23 |
| expr_47 | ExprNode | None (ram, 0x32f840, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3416dc | 24 |
| expr_49 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x103, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3416dc | 25 |
| expr_51 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x103, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3416dc | 26 |
| expr_53 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (const, 0x103, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3416dc | 27 |
| expr_55 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (const, 0x103, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3416dc | 28 |
| expr_57 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (const, 0x103, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3416dc | 29 |
| expr_59 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x103, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3416dc | 30 |
| expr_61 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (const, 0x103, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3416dc | 31 |
| expr_63 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x103, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3416dc | 32 |
| expr_65 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x103, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3416e0 | 33 |
| expr_67 | ExprNode | (ram, 0x9901a0, 4) (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3416e4 | 34 |
| expr_69 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3416e4 | 35 |
| expr_71 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3416e4 | 36 |
| expr_73 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3416e4 | 37 |
| expr_75 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3416e4 | 38 |
| expr_77 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3416e4 | 39 |
| expr_79 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3416e4 | 40 |
| expr_81 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3416e4 | 41 |
| expr_83 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3416e4 | 42 |
| expr_85 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3416f0 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (ram, 0x9901a8, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3416f0 | 44 |
| expr_89 | ExprNode | None (ram, 0x341700, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | call | 0x3416f8 | 45 |
| expr_91 | ExprNode | None (ram, 0x3297c0, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3416f8 | 46 |
| expr_93 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x112, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3416f8 | 47 |
| expr_95 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x112, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3416f8 | 48 |
| expr_97 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (const, 0x112, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3416f8 | 49 |
| expr_99 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (const, 0x112, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3416f8 | 50 |
| expr_101 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (const, 0x112, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3416f8 | 51 |
| expr_103 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x112, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3416f8 | 52 |
| expr_105 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (const, 0x112, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3416f8 | 53 |
| expr_107 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x112, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3416f8 | 54 |
| expr_109 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x112, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3416fc | 55 |
| expr_111 | ExprNode | (ram, 0x9901a8, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x341700 | 56 |
| expr_113 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x341700 | 57 |
| expr_115 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x341700 | 58 |
| expr_117 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x341700 | 59 |
| expr_119 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x341700 | 60 |
| expr_121 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x341700 | 61 |
| expr_123 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x341700 | 62 |
| expr_125 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x341700 | 63 |
| expr_127 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x341700 | 64 |
| expr_129 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x341700 | 65 |
| expr_131 | ExprNode | (unique, 0x10000257, 8) (ram, 0x99a238, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34170c | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (ram, 0x9901ac, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x34170c | 67 |
| expr_135 | ExprNode | None (ram, 0x3417d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x34171c | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (ram, 0x990150, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x34171c | 69 |
| expr_139 | ExprNode | None (ram, 0x3417d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | load | 0x341730 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x341730 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_144 | StmtNode | store | 0x341734 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x341734 | 73 |
| expr_147 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x134, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x341734 | 74 |
| expr_149 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x134, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x341734 | 75 |
| expr_151 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (const, 0x134, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x341734 | 76 |
| expr_153 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (const, 0x134, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x341734 | 77 |
| expr_155 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (const, 0x134, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x341734 | 78 |
| expr_157 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x134, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x341734 | 79 |
| expr_159 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (const, 0x134, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x341734 | 80 |
| expr_161 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x134, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x341734 | 81 |
| expr_163 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x134, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x341734 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (ram, 0x99a238, 8), (const, 0x428, 8) | — | — |
| stmt_166 | StmtNode | store | 0x341738 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x21, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x341738 | 84 |
| expr_169 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x136, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x341738 | 85 |
| expr_171 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x136, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x341738 | 86 |
| expr_173 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (const, 0x136, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x341738 | 87 |
| expr_175 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (const, 0x136, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x341738 | 88 |
| expr_177 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (const, 0x136, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x341738 | 89 |
| expr_179 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x136, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x341738 | 90 |
| expr_181 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (const, 0x136, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x341738 | 91 |
| expr_183 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x136, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x341738 | 92 |
| expr_185 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x136, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x341738 | 93 |
| expr_187 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x341738 | 94 |
| expr_189 | ExprNode | (unique, 0x10000217, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x341738 | 95 |
| expr_191 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x341738 | 96 |
| expr_193 | ExprNode | (unique, 0x10000227, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | store | 0x341738 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | store | 0x341738 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021f, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x341738 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | load | 0x34173c | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34173c | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000257, 8), (const, 0x420, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x341744 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | store | 0x341748 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x341748 | 104 |
| expr_209 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x142, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x341748 | 105 |
| expr_211 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x142, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x341748 | 106 |
| expr_213 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (const, 0x142, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x341748 | 107 |
| expr_215 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (const, 0x142, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x341748 | 108 |
| expr_217 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (const, 0x142, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x341748 | 109 |
| expr_219 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x142, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x341748 | 110 |
| expr_221 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (const, 0x142, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x341748 | 111 |
| expr_223 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x142, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x341748 | 112 |
| expr_225 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x142, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x341748 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000257, 8), (const, 0x420, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x341748 | 114 |
| expr_229 | ExprNode | (unique, 0x1000025f, 8) (ram, 0x99a238, 8) | — | — |
| stmt_230 | StmtNode | load | 0x341750 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x341750 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x420, 8) | — | — |
| stmt_234 | StmtNode | store | 0x341754 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022f, 8), (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x341754 | 118 |
| expr_237 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x148, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x341754 | 119 |
| expr_239 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x148, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x341754 | 120 |
| expr_241 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (const, 0x148, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x341754 | 121 |
| expr_243 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (const, 0x148, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x341754 | 122 |
| expr_245 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (const, 0x148, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x341754 | 123 |
| expr_247 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x148, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x341754 | 124 |
| expr_249 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (const, 0x148, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x341754 | 125 |
| expr_251 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x148, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x341754 | 126 |
| expr_253 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x148, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x341754 | 127 |
| expr_255 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x341754 | 128 |
| expr_257 | ExprNode | (unique, 0x10000237, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x341754 | 129 |
| expr_259 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x341754 | 130 |
| expr_261 | ExprNode | (unique, 0x10000247, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | store | 0x341754 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000237, 8), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | store | 0x341754 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | store | 0x341754 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | load | 0x341758 | 134 |
| expr_269 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x341758 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025f, 8), (const, 0x420, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x34175c | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | store | 0x341760 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x341760 | 138 |
| expr_277 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x153, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x341760 | 139 |
| expr_279 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x153, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x341760 | 140 |
| expr_281 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (const, 0x153, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x341760 | 141 |
| expr_283 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (const, 0x153, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x341760 | 142 |
| expr_285 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (const, 0x153, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x341760 | 143 |
| expr_287 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x153, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x341760 | 144 |
| expr_289 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (const, 0x153, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x341760 | 145 |
| expr_291 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x153, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x341760 | 146 |
| expr_293 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x153, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x341760 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025f, 8), (const, 0x420, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x341760 | 148 |
| expr_297 | ExprNode | (unique, 0x10000267, 8) (ram, 0x99a238, 8) | — | — |
| stmt_298 | StmtNode | load | 0x341768 | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x341768 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (ram, 0x99a238, 8), (const, 0x3e9, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x34176c | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x34176c | 152 |
| expr_305 | ExprNode | None (ram, 0x341778, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | load | 0x341770 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x341770 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (ram, 0x99a238, 8), (const, 0x3f0, 8) | — | — |
| stmt_310 | StmtNode | call | 0x341774 | 155 |
| expr_311 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x341774 | 156 |
| expr_313 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x15e, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x341774 | 157 |
| expr_315 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x15e, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x341774 | 158 |
| expr_317 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (const, 0x15e, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x341774 | 159 |
| expr_319 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (const, 0x15e, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x341774 | 160 |
| expr_321 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (const, 0x15e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x341774 | 161 |
| expr_323 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x15e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x341774 | 162 |
| expr_325 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (const, 0x15e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x341774 | 163 |
| expr_327 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x15e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x341774 | 164 |
| expr_329 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x15e, 4) | — | — |
| stmt_330 | StmtNode | load | 0x341778 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x341778 | 166 |
| expr_333 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x341778 | 167 |
| expr_335 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x341778 | 168 |
| expr_337 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x341778 | 169 |
| expr_339 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x341778 | 170 |
| expr_341 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x341778 | 171 |
| expr_343 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x341778 | 172 |
| expr_345 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x341778 | 173 |
| expr_347 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x341778 | 174 |
| expr_349 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x341778 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000267, 8), (const, 0x420, 8) | — | — |
| stmt_352 | StmtNode | load | 0x34177c | 176 |
| expr_353 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x34177c | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000267, 8), (const, 0x418, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x341780 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000267, 8), (const, 0x418, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x341784 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (unique, 0x1000026f, 8), (unique, 0x10000277, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x341784 | 180 |
| expr_361 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4048, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x341784 | 181 |
| expr_363 | ExprNode | (unique, 0x10000277, 8) (register, 0x4050, 8) | — | — |
| stmt_364 | StmtNode | load | 0x341788 | 182 |
| expr_365 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x341788 | 183 |
| expr_367 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x341788 | 184 |
| expr_369 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x341788 | 185 |
| expr_371 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x341788 | 186 |
| expr_373 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x341788 | 187 |
| expr_375 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x341788 | 188 |
| expr_377 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x341788 | 189 |
| expr_379 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x341788 | 190 |
| expr_381 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x341788 | 191 |
| expr_383 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x34178c | 192 |
| expr_385 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_386 | StmtNode | assignment | 0x341790 | 193 |
| expr_387 | ExprNode | (unique, 0x71800, 1) (const, 0x1, 1) | — | — |
| stmt_388 | StmtNode | call | 0x341790 | 194 |
| expr_389 | ExprNode | (unique, 0x1000027f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x341790 | 195 |
| expr_391 | ExprNode | None (const, 0x3, 1), (unique, 0x71b00, 1) | — | — |
| stmt_392 | StmtNode | store | 0x341790 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_394 | StmtNode | call | 0x341790 | 197 |
| expr_395 | ExprNode | (unique, 0x71800, 1) (const, 0x40, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x341790 | 198 |
| expr_397 | ExprNode | (unique, 0x71800, 1) (unique, 0x71800, 1), (unique, 0x71800, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x341790 | 199 |
| expr_399 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x177, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x341790 | 200 |
| expr_401 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (ram, 0x990150, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x341790 | 201 |
| expr_403 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (const, 0x177, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x341790 | 202 |
| expr_405 | ExprNode | (ram, 0x990108, 4) (ram, 0x990108, 4), (ram, 0x990108, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x341790 | 203 |
| expr_407 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (const, 0x177, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x341790 | 204 |
| expr_409 | ExprNode | (ram, 0x9901a0, 4) (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x341790 | 205 |
| expr_411 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (const, 0x177, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x341790 | 206 |
| expr_413 | ExprNode | (ram, 0x9901a4, 4) (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x341790 | 207 |
| expr_415 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (const, 0x177, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x341790 | 208 |
| expr_417 | ExprNode | (ram, 0x9901a8, 4) (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x341790 | 209 |
| expr_419 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (const, 0x177, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x341790 | 210 |
| expr_421 | ExprNode | (ram, 0x9901ac, 4) (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x341790 | 211 |
| expr_423 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (const, 0x177, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x341790 | 212 |
| expr_425 | ExprNode | (ram, 0x9901b4, 4) (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x341790 | 213 |
| expr_427 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (const, 0x177, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x341790 | 214 |
| expr_429 | ExprNode | (ram, 0x99a238, 8) (ram, 0x99a238, 8), (ram, 0x99a238, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x341790 | 215 |
| expr_431 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (const, 0x177, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x341790 | 216 |
| expr_433 | ExprNode | (ram, 0x99aa78, 8) (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x341790 | 217 |
| expr_435 | ExprNode | (unique, 0x71b00, 1) (unique, 0x1000027f, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x341794 | 218 |
| expr_437 | ExprNode | (unique, 0x31300, 1) (unique, 0x71800, 1), (const, 0x0, 1) | — | — |
| stmt_438 | StmtNode | branch | 0x341794 | 219 |
| expr_439 | ExprNode | None (ram, 0x341788, 1), (unique, 0x31300, 1) | — | — |
| stmt_440 | StmtNode | load | 0x341798 | 220 |
| expr_441 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x341798 | 221 |
| expr_443 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000267, 8), (const, 0x3e9, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x34179c | 222 |
| expr_445 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_446 | StmtNode | branch | 0x34179c | 223 |
| expr_447 | ExprNode | None (ram, 0x3417a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_448 | StmtNode | load | 0x3417a0 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3417a0 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000267, 8), (const, 0x3f0, 8) | — | — |
| stmt_452 | StmtNode | call | 0x3417a4 | 226 |
| expr_453 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3417a4 | 227 |
| expr_455 | ExprNode | (ram, 0x990150, 4) (ram, 0x990150, 4), (const, 0x184, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34169c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x34169c | if ((unique, 0x31600, 1)) goto (ram, 0x3416c8, 1) |  | (ram, 0x3416c8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3416a4 | (unique, 0x1000020d, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000020d, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x3416a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 4 | 0x3416a4 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000020d, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000020d, 2), (const, 0x0, 4) | inferred |
| 5 | 0x3416b0 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x3416b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3417ec, 1) |  | (ram, 0x3417ec, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x3416b4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9901a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9901a0, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3416b4 | if ((unique, 0x31500, 1)) goto (ram, 0x341800, 1) |  | (ram, 0x341800, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x3416bc | (ram, 0x32f840, 8)((const, 0x0, 1)) |  | (ram, 0x32f840, 8), (const, 0x0, 1) | inferred |
| 10 | 0x3416bc | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x2c, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x2c, 4) | inferred |
| 11 | 0x3416bc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x2c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x2c, 4) | inferred |
| 12 | 0x3416bc | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x2c, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x2c, 4) | inferred |
| 13 | 0x3416bc | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x2c, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x2c, 4) | inferred |
| 14 | 0x3416bc | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x2c, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x2c, 4) | inferred |
| 15 | 0x3416bc | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x2c, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x2c, 4) | inferred |
| 16 | 0x3416bc | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x2c, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x3416bc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x2c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x2c, 4) | inferred |
| 18 | 0x3416bc | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x2c, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x2c, 4) | inferred |
| 19 | 0x3416c0 | (ram, 0x9901a0, 4) = copy((const, 0x0, 4)) | (ram, 0x9901a0, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x3416c4 | branch((ram, 0x341800, 1)) |  | (ram, 0x341800, 1) | inferred |
| 21 | 0x3416d4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9901a0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9901a0, 4), (const, 0x0, 4) | inferred |
| 22 | 0x3416d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3416e4, 1) |  | (ram, 0x3416e4, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x3416dc | (ram, 0x32f840, 8)((const, 0x0, 1)) |  | (ram, 0x32f840, 8), (const, 0x0, 1) | inferred |
| 24 | 0x3416dc | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x103, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x103, 4) | inferred |
| 25 | 0x3416dc | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x103, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x103, 4) | inferred |
| 26 | 0x3416dc | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x103, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x103, 4) | inferred |
| 27 | 0x3416dc | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x103, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x103, 4) | inferred |
| 28 | 0x3416dc | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x103, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x103, 4) | inferred |
| 29 | 0x3416dc | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x103, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x103, 4) | inferred |
| 30 | 0x3416dc | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x103, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x103, 4) | inferred |
| 31 | 0x3416dc | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x103, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x103, 4) | inferred |
| 32 | 0x3416dc | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x103, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x103, 4) | inferred |
| 33 | 0x3416e0 | (ram, 0x9901a0, 4) = copy((const, 0x0, 4)) | (ram, 0x9901a0, 4) | (const, 0x0, 4) | inferred |
| 34 | 0x3416e4 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 35 | 0x3416e4 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 36 | 0x3416e4 | (ram, 0x9901a0, 4) = phi((ram, 0x9901a0, 4), (ram, 0x9901a0, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | inferred |
| 37 | 0x3416e4 | (ram, 0x9901a4, 4) = phi((ram, 0x9901a4, 4), (ram, 0x9901a4, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | inferred |
| 38 | 0x3416e4 | (ram, 0x9901a8, 4) = phi((ram, 0x9901a8, 4), (ram, 0x9901a8, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | inferred |
| 39 | 0x3416e4 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 40 | 0x3416e4 | (ram, 0x9901b4, 4) = phi((ram, 0x9901b4, 4), (ram, 0x9901b4, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | inferred |
| 41 | 0x3416e4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 42 | 0x3416e4 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 43 | 0x3416f0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9901a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9901a8, 4), (const, 0x0, 4) | inferred |
| 44 | 0x3416f0 | if ((unique, 0x31500, 1)) goto (ram, 0x341700, 1) |  | (ram, 0x341700, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x3416f8 | (ram, 0x3297c0, 8)((const, 0x0, 1)) |  | (ram, 0x3297c0, 8), (const, 0x0, 1) | inferred |
| 46 | 0x3416f8 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x112, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x112, 4) | inferred |
| 47 | 0x3416f8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x112, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x112, 4) | inferred |
| 48 | 0x3416f8 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x112, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x112, 4) | inferred |
| 49 | 0x3416f8 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x112, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x112, 4) | inferred |
| 50 | 0x3416f8 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x112, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x112, 4) | inferred |
| 51 | 0x3416f8 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x112, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x112, 4) | inferred |
| 52 | 0x3416f8 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x112, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x112, 4) | inferred |
| 53 | 0x3416f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x112, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x112, 4) | inferred |
| 54 | 0x3416f8 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x112, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x112, 4) | inferred |
| 55 | 0x3416fc | (ram, 0x9901a8, 4) = copy((const, 0x0, 4)) | (ram, 0x9901a8, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x341700 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 57 | 0x341700 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 58 | 0x341700 | (ram, 0x9901a0, 4) = phi((ram, 0x9901a0, 4), (ram, 0x9901a0, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | inferred |
| 59 | 0x341700 | (ram, 0x9901a4, 4) = phi((ram, 0x9901a4, 4), (ram, 0x9901a4, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | inferred |
| 60 | 0x341700 | (ram, 0x9901a8, 4) = phi((ram, 0x9901a8, 4), (ram, 0x9901a8, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | inferred |
| 61 | 0x341700 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 62 | 0x341700 | (ram, 0x9901b4, 4) = phi((ram, 0x9901b4, 4), (ram, 0x9901b4, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | inferred |
| 63 | 0x341700 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 64 | 0x341700 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 65 | 0x341700 | (unique, 0x10000257, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000257, 8) | (ram, 0x99a238, 8) | inferred |
| 66 | 0x34170c | (unique, 0x31500, 1) = int_notequal((ram, 0x9901ac, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9901ac, 4), (const, 0x0, 4) | inferred |
| 67 | 0x34170c | if ((unique, 0x31500, 1)) goto (ram, 0x3417d8, 1) |  | (ram, 0x3417d8, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x34171c | (unique, 0x31500, 1) = int_notequal((ram, 0x990150, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x990150, 4), (const, 0x0, 4) | inferred |
| 69 | 0x34171c | if ((unique, 0x31500, 1)) goto (ram, 0x3417d4, 1) |  | (ram, 0x3417d4, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x341730 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x341730 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 72 | 0x341734 | *((unique, 0xc000, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x21, 4) | exact |
| 73 | 0x341734 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x134, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x134, 4) | inferred |
| 74 | 0x341734 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x134, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x134, 4) | inferred |
| 75 | 0x341734 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x134, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x134, 4) | inferred |
| 76 | 0x341734 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x134, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x134, 4) | inferred |
| 77 | 0x341734 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x134, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x134, 4) | inferred |
| 78 | 0x341734 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x134, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x134, 4) | inferred |
| 79 | 0x341734 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x134, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x134, 4) | inferred |
| 80 | 0x341734 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x134, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x134, 4) | inferred |
| 81 | 0x341734 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x134, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x134, 4) | inferred |
| 82 | 0x341734 | (unique, 0xc000, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x428, 8)) | (unique, 0xc000, 8) | (ram, 0x99a238, 8), (const, 0x428, 8) | inferred |
| 83 | 0x341738 | *((unique, 0x1000020f, 8)) = (const, 0x21, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020f, 8), (const, 0x21, 1) | exact |
| 84 | 0x341738 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x136, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x136, 4) | inferred |
| 85 | 0x341738 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x136, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x136, 4) | inferred |
| 86 | 0x341738 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x136, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x136, 4) | inferred |
| 87 | 0x341738 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x136, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x136, 4) | inferred |
| 88 | 0x341738 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x136, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x136, 4) | inferred |
| 89 | 0x341738 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x136, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x136, 4) | inferred |
| 90 | 0x341738 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x136, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x136, 4) | inferred |
| 91 | 0x341738 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x136, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x136, 4) | inferred |
| 92 | 0x341738 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x136, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x136, 4) | inferred |
| 93 | 0x341738 | (unique, 0x1000020f, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000020f, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 94 | 0x341738 | (unique, 0x10000217, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000217, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 95 | 0x341738 | (unique, 0x1000021f, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000021f, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 96 | 0x341738 | (unique, 0x10000227, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000227, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 97 | 0x341738 | *((unique, 0x10000217, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0x0, 1) | exact |
| 98 | 0x341738 | *((unique, 0x1000021f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021f, 8), (const, 0x0, 1) | exact |
| 99 | 0x341738 | *((unique, 0x10000227, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000227, 8), (const, 0x0, 1) | exact |
| 100 | 0x34173c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x34173c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000257, 8), (const, 0x420, 8) | inferred |
| 102 | 0x341744 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 103 | 0x341748 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 104 | 0x341748 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x142, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x142, 4) | inferred |
| 105 | 0x341748 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x142, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x142, 4) | inferred |
| 106 | 0x341748 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x142, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x142, 4) | inferred |
| 107 | 0x341748 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x142, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x142, 4) | inferred |
| 108 | 0x341748 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x142, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x142, 4) | inferred |
| 109 | 0x341748 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x142, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x142, 4) | inferred |
| 110 | 0x341748 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x142, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x142, 4) | inferred |
| 111 | 0x341748 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x142, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x142, 4) | inferred |
| 112 | 0x341748 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x142, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x142, 4) | inferred |
| 113 | 0x341748 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000257, 8), (const, 0x420, 8) | inferred |
| 114 | 0x341748 | (unique, 0x1000025f, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x1000025f, 8) | (ram, 0x99a238, 8) | inferred |
| 115 | 0x341750 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x341750 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x420, 8) | inferred |
| 117 | 0x341754 | *((unique, 0x1000022f, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022f, 8), (const, 0x1, 1) | exact |
| 118 | 0x341754 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x148, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x148, 4) | inferred |
| 119 | 0x341754 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x148, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x148, 4) | inferred |
| 120 | 0x341754 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x148, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x148, 4) | inferred |
| 121 | 0x341754 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x148, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x148, 4) | inferred |
| 122 | 0x341754 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x148, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x148, 4) | inferred |
| 123 | 0x341754 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x148, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x148, 4) | inferred |
| 124 | 0x341754 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x148, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x148, 4) | inferred |
| 125 | 0x341754 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x148, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x148, 4) | inferred |
| 126 | 0x341754 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x148, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x148, 4) | inferred |
| 127 | 0x341754 | (unique, 0x1000022f, 8) = ptradd((register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000022f, 8) | (register, 0x4050, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 128 | 0x341754 | (unique, 0x10000237, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000237, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 129 | 0x341754 | (unique, 0x1000023f, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000023f, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 130 | 0x341754 | (unique, 0x10000247, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000247, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 131 | 0x341754 | *((unique, 0x10000237, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000237, 8), (const, 0x0, 1) | exact |
| 132 | 0x341754 | *((unique, 0x1000023f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0x0, 1) | exact |
| 133 | 0x341754 | *((unique, 0x10000247, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000247, 8), (const, 0x0, 1) | exact |
| 134 | 0x341758 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x341758 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025f, 8), (const, 0x420, 8) | inferred |
| 136 | 0x34175c | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 137 | 0x341760 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 138 | 0x341760 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x153, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x153, 4) | inferred |
| 139 | 0x341760 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x153, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x153, 4) | inferred |
| 140 | 0x341760 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x153, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x153, 4) | inferred |
| 141 | 0x341760 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x153, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x153, 4) | inferred |
| 142 | 0x341760 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x153, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x153, 4) | inferred |
| 143 | 0x341760 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x153, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x153, 4) | inferred |
| 144 | 0x341760 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x153, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x153, 4) | inferred |
| 145 | 0x341760 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x153, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x153, 4) | inferred |
| 146 | 0x341760 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x153, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x153, 4) | inferred |
| 147 | 0x341760 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025f, 8), (const, 0x420, 8) | inferred |
| 148 | 0x341760 | (unique, 0x10000267, 8) = copy((ram, 0x99a238, 8)) | (unique, 0x10000267, 8) | (ram, 0x99a238, 8) | inferred |
| 149 | 0x341768 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x341768 | (unique, 0xbc00, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (ram, 0x99a238, 8), (const, 0x3e9, 8) | inferred |
| 151 | 0x34176c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 152 | 0x34176c | if ((unique, 0x31500, 1)) goto (ram, 0x341778, 1) |  | (ram, 0x341778, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x341770 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x341770 | (unique, 0xc200, 8) = ptrsub((ram, 0x99a238, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (ram, 0x99a238, 8), (const, 0x3f0, 8) | inferred |
| 155 | 0x341774 | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 156 | 0x341774 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x15e, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x15e, 4) | inferred |
| 157 | 0x341774 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x15e, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x15e, 4) | inferred |
| 158 | 0x341774 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x15e, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x15e, 4) | inferred |
| 159 | 0x341774 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x15e, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x15e, 4) | inferred |
| 160 | 0x341774 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x15e, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x15e, 4) | inferred |
| 161 | 0x341774 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x15e, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x15e, 4) | inferred |
| 162 | 0x341774 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x15e, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x15e, 4) | inferred |
| 163 | 0x341774 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x15e, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x15e, 4) | inferred |
| 164 | 0x341774 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x15e, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x15e, 4) | inferred |
| 165 | 0x341778 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x341778 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 167 | 0x341778 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 168 | 0x341778 | (ram, 0x9901a0, 4) = phi((ram, 0x9901a0, 4), (ram, 0x9901a0, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | inferred |
| 169 | 0x341778 | (ram, 0x9901a4, 4) = phi((ram, 0x9901a4, 4), (ram, 0x9901a4, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | inferred |
| 170 | 0x341778 | (ram, 0x9901a8, 4) = phi((ram, 0x9901a8, 4), (ram, 0x9901a8, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | inferred |
| 171 | 0x341778 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 172 | 0x341778 | (ram, 0x9901b4, 4) = phi((ram, 0x9901b4, 4), (ram, 0x9901b4, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | inferred |
| 173 | 0x341778 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 174 | 0x341778 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 175 | 0x341778 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x420, 8)) | (unique, 0xc200, 8) | (unique, 0x10000267, 8), (const, 0x420, 8) | inferred |
| 176 | 0x34177c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x34177c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000267, 8), (const, 0x418, 8) | inferred |
| 178 | 0x341780 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x418, 8)) | (unique, 0x23700, 8) | (unique, 0x10000267, 8), (const, 0x418, 8) | inferred |
| 179 | 0x341784 | (register, 0x4048, 8) = (unique, 0x1000026f, 8) - (unique, 0x10000277, 8) | (register, 0x4048, 8) | (unique, 0x1000026f, 8), (unique, 0x10000277, 8) | exact |
| 180 | 0x341784 | (unique, 0x1000026f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000026f, 8) | (register, 0x4048, 8) | inferred |
| 181 | 0x341784 | (unique, 0x10000277, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000277, 8) | (register, 0x4050, 8) | inferred |
| 182 | 0x341788 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 183 | 0x341788 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 184 | 0x341788 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 185 | 0x341788 | (ram, 0x9901a0, 4) = phi((ram, 0x9901a0, 4), (ram, 0x9901a0, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | inferred |
| 186 | 0x341788 | (ram, 0x9901a4, 4) = phi((ram, 0x9901a4, 4), (ram, 0x9901a4, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | inferred |
| 187 | 0x341788 | (ram, 0x9901a8, 4) = phi((ram, 0x9901a8, 4), (ram, 0x9901a8, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | inferred |
| 188 | 0x341788 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 189 | 0x341788 | (ram, 0x9901b4, 4) = phi((ram, 0x9901b4, 4), (ram, 0x9901b4, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | inferred |
| 190 | 0x341788 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 191 | 0x341788 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 192 | 0x34178c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 193 | 0x341790 | (unique, 0x71800, 1) = copy((const, 0x1, 1)) | (unique, 0x71800, 1) | (const, 0x1, 1) | inferred |
| 194 | 0x341790 | (unique, 0x1000027f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000027f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 195 | 0x341790 | if ((unique, 0x71b00, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x71b00, 1) | inferred |
| 196 | 0x341790 | *((unique, 0x23700, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x24100, 8) | exact |
| 197 | 0x341790 | (unique, 0x71800, 1) = (const, 0x40, 4)() | (unique, 0x71800, 1) | (const, 0x40, 4) | inferred |
| 198 | 0x341790 | (unique, 0x71800, 1) = phi((unique, 0x71800, 1), (unique, 0x71800, 1)) | (unique, 0x71800, 1) | (unique, 0x71800, 1), (unique, 0x71800, 1) | inferred |
| 199 | 0x341790 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x177, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x177, 4) | inferred |
| 200 | 0x341790 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 201 | 0x341790 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x177, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x177, 4) | inferred |
| 202 | 0x341790 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 203 | 0x341790 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x177, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x177, 4) | inferred |
| 204 | 0x341790 | (ram, 0x9901a0, 4) = phi((ram, 0x9901a0, 4), (ram, 0x9901a0, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | inferred |
| 205 | 0x341790 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x177, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x177, 4) | inferred |
| 206 | 0x341790 | (ram, 0x9901a4, 4) = phi((ram, 0x9901a4, 4), (ram, 0x9901a4, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | inferred |
| 207 | 0x341790 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x177, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x177, 4) | inferred |
| 208 | 0x341790 | (ram, 0x9901a8, 4) = phi((ram, 0x9901a8, 4), (ram, 0x9901a8, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | inferred |
| 209 | 0x341790 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x177, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x177, 4) | inferred |
| 210 | 0x341790 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 211 | 0x341790 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x177, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x177, 4) | inferred |
| 212 | 0x341790 | (ram, 0x9901b4, 4) = phi((ram, 0x9901b4, 4), (ram, 0x9901b4, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | inferred |
| 213 | 0x341790 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x177, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x177, 4) | inferred |
| 214 | 0x341790 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 215 | 0x341790 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x177, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x177, 4) | inferred |
| 216 | 0x341790 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 217 | 0x341790 | (unique, 0x71b00, 1) = cast((unique, 0x1000027f, 1)) | (unique, 0x71b00, 1) | (unique, 0x1000027f, 1) | inferred |
| 218 | 0x341794 | (unique, 0x31300, 1) = int_notequal((unique, 0x71800, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71800, 1), (const, 0x0, 1) | inferred |
| 219 | 0x341794 | if ((unique, 0x31300, 1)) goto (ram, 0x341788, 1) |  | (ram, 0x341788, 1), (unique, 0x31300, 1) | inferred |
| 220 | 0x341798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 221 | 0x341798 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x3e9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000267, 8), (const, 0x3e9, 8) | inferred |
| 222 | 0x34179c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 223 | 0x34179c | if ((unique, 0x31500, 1)) goto (ram, 0x3417a8, 1) |  | (ram, 0x3417a8, 1), (unique, 0x31500, 1) | inferred |
| 224 | 0x3417a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x3417a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x3f0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000267, 8), (const, 0x3f0, 8) | inferred |
| 226 | 0x3417a4 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 227 | 0x3417a4 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x184, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x184, 4) | inferred |
| 228 | 0x3417a4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x184, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x184, 4) | inferred |
| 229 | 0x3417a4 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x184, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x184, 4) | inferred |
| 230 | 0x3417a4 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x184, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x184, 4) | inferred |
| 231 | 0x3417a4 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x184, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x184, 4) | inferred |
| 232 | 0x3417a4 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x184, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x184, 4) | inferred |
| 233 | 0x3417a4 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x184, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x184, 4) | inferred |
| 234 | 0x3417a4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x184, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x184, 4) | inferred |
| 235 | 0x3417a4 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x184, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x184, 4) | inferred |
| 236 | 0x3417a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 237 | 0x3417a8 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 238 | 0x3417a8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 239 | 0x3417a8 | (ram, 0x9901a0, 4) = phi((ram, 0x9901a0, 4), (ram, 0x9901a0, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | inferred |
| 240 | 0x3417a8 | (ram, 0x9901a4, 4) = phi((ram, 0x9901a4, 4), (ram, 0x9901a4, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | inferred |
| 241 | 0x3417a8 | (ram, 0x9901a8, 4) = phi((ram, 0x9901a8, 4), (ram, 0x9901a8, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | inferred |
| 242 | 0x3417a8 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 243 | 0x3417a8 | (ram, 0x9901b4, 4) = phi((ram, 0x9901b4, 4), (ram, 0x9901b4, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | inferred |
| 244 | 0x3417a8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 245 | 0x3417a8 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 246 | 0x3417a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x3e8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000267, 8), (const, 0x3e8, 8) | inferred |
| 247 | 0x3417ac | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 248 | 0x3417ac | if ((unique, 0x31300, 1)) goto (ram, 0x3417b8, 1) |  | (ram, 0x3417b8, 1), (unique, 0x31300, 1) | inferred |
| 249 | 0x3417b4 | (ram, 0x32a5a0, 8)((unique, 0x10000267, 8)) |  | (ram, 0x32a5a0, 8), (unique, 0x10000267, 8) | inferred |
| 250 | 0x3417b4 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x18c, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x18c, 4) | inferred |
| 251 | 0x3417b4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x18c, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x18c, 4) | inferred |
| 252 | 0x3417b4 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x18c, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x18c, 4) | inferred |
| 253 | 0x3417b4 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x18c, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x18c, 4) | inferred |
| 254 | 0x3417b4 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x18c, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x18c, 4) | inferred |
| 255 | 0x3417b4 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x18c, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x18c, 4) | inferred |
| 256 | 0x3417b4 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x18c, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x18c, 4) | inferred |
| 257 | 0x3417b4 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x18c, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x18c, 4) | inferred |
| 258 | 0x3417b4 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x18c, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x18c, 4) | inferred |
| 259 | 0x3417b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x3417b8 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 261 | 0x3417b8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 262 | 0x3417b8 | (ram, 0x9901a0, 4) = phi((ram, 0x9901a0, 4), (ram, 0x9901a0, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | inferred |
| 263 | 0x3417b8 | (ram, 0x9901a4, 4) = phi((ram, 0x9901a4, 4), (ram, 0x9901a4, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | inferred |
| 264 | 0x3417b8 | (ram, 0x9901a8, 4) = phi((ram, 0x9901a8, 4), (ram, 0x9901a8, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | inferred |
| 265 | 0x3417b8 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 266 | 0x3417b8 | (ram, 0x9901b4, 4) = phi((ram, 0x9901b4, 4), (ram, 0x9901b4, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | inferred |
| 267 | 0x3417b8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 268 | 0x3417b8 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 269 | 0x3417b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x418, 8)) | (unique, 0xc200, 8) | (unique, 0x10000267, 8), (const, 0x418, 8) | inferred |
| 270 | 0x3417bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x3417bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x400, 8)) | (unique, 0xc200, 8) | (unique, 0x10000267, 8), (const, 0x400, 8) | inferred |
| 272 | 0x3417c0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 273 | 0x3417c8 | (unique, 0x2000, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 274 | 0x3417c8 | if ((unique, 0x2000, 1)) goto (ram, 0x3417d4, 1) |  | (ram, 0x3417d4, 1), (unique, 0x2000, 1) | inferred |
| 275 | 0x3417d0 | (ram, 0x331790, 8)((unique, 0x10000267, 8)) |  | (ram, 0x331790, 8), (unique, 0x10000267, 8) | inferred |
| 276 | 0x3417d0 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x1a6, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x1a6, 4) | inferred |
| 277 | 0x3417d0 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1a6, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1a6, 4) | inferred |
| 278 | 0x3417d0 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x1a6, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x1a6, 4) | inferred |
| 279 | 0x3417d0 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x1a6, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x1a6, 4) | inferred |
| 280 | 0x3417d0 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x1a6, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x1a6, 4) | inferred |
| 281 | 0x3417d0 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x1a6, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x1a6, 4) | inferred |
| 282 | 0x3417d0 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x1a6, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x1a6, 4) | inferred |
| 283 | 0x3417d0 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1a6, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1a6, 4) | inferred |
| 284 | 0x3417d0 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x1a6, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x1a6, 4) | inferred |
| 285 | 0x3417d4 | (ram, 0x9901ac, 4) = copy((const, 0x0, 4)) | (ram, 0x9901ac, 4) | (const, 0x0, 4) | inferred |
| 286 | 0x3417d4 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 287 | 0x3417d4 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 288 | 0x3417d4 | (ram, 0x9901a0, 4) = phi((ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | inferred |
| 289 | 0x3417d4 | (ram, 0x9901a4, 4) = phi((ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | inferred |
| 290 | 0x3417d4 | (ram, 0x9901a8, 4) = phi((ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | inferred |
| 291 | 0x3417d4 | (ram, 0x9901b4, 4) = phi((ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | inferred |
| 292 | 0x3417d4 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 293 | 0x3417d4 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 294 | 0x3417d8 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 295 | 0x3417d8 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 296 | 0x3417d8 | (ram, 0x9901a0, 4) = phi((ram, 0x9901a0, 4), (ram, 0x9901a0, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | inferred |
| 297 | 0x3417d8 | (ram, 0x9901a4, 4) = phi((ram, 0x9901a4, 4), (ram, 0x9901a4, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | inferred |
| 298 | 0x3417d8 | (ram, 0x9901a8, 4) = phi((ram, 0x9901a8, 4), (ram, 0x9901a8, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | inferred |
| 299 | 0x3417d8 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 300 | 0x3417d8 | (ram, 0x9901b4, 4) = phi((ram, 0x9901b4, 4), (ram, 0x9901b4, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | inferred |
| 301 | 0x3417d8 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 302 | 0x3417d8 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 303 | 0x3417e8 | (ram, 0x325b90, 8)((const, 0x0, 2)) |  | (ram, 0x325b90, 8), (const, 0x0, 2) | inferred |
| 304 | 0x3417e8 | return  |  | (const, 0x0, 8) | inferred |
| 305 | 0x3417e8 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x1bb, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x1bb, 4) | inferred |
| 306 | 0x3417e8 | (ram, 0x990150, 4) = copy((ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4) | inferred |
| 307 | 0x3417e8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x1bb, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x1bb, 4) | inferred |
| 308 | 0x3417e8 | (ram, 0x990108, 4) = copy((ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4) | inferred |
| 309 | 0x3417e8 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x1bb, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x1bb, 4) | inferred |
| 310 | 0x3417e8 | (ram, 0x9901a0, 4) = copy((ram, 0x9901a0, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4) | inferred |
| 311 | 0x3417e8 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x1bb, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x1bb, 4) | inferred |
| 312 | 0x3417e8 | (ram, 0x9901a4, 4) = copy((ram, 0x9901a4, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4) | inferred |
| 313 | 0x3417e8 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x1bb, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x1bb, 4) | inferred |
| 314 | 0x3417e8 | (ram, 0x9901a8, 4) = copy((ram, 0x9901a8, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4) | inferred |
| 315 | 0x3417e8 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x1bb, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x1bb, 4) | inferred |
| 316 | 0x3417e8 | (ram, 0x9901ac, 4) = copy((ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4) | inferred |
| 317 | 0x3417e8 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x1bb, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x1bb, 4) | inferred |
| 318 | 0x3417e8 | (ram, 0x9901b4, 4) = copy((ram, 0x9901b4, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4) | inferred |
| 319 | 0x3417e8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x1bb, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x1bb, 4) | inferred |
| 320 | 0x3417e8 | (ram, 0x99a238, 8) = copy((ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8) | inferred |
| 321 | 0x3417e8 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x1bb, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x1bb, 4) | inferred |
| 322 | 0x3417e8 | (ram, 0x99aa78, 8) = copy((ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8) | inferred |
| 323 | 0x3417ec | (unique, 0x31300, 1) = int_equal((ram, 0x9901a0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9901a0, 4), (const, 0x0, 4) | inferred |
| 324 | 0x3417ec | if ((unique, 0x31300, 1)) goto (ram, 0x341800, 1) |  | (ram, 0x341800, 1), (unique, 0x31300, 1) | inferred |
| 325 | 0x3417f8 | (ram, 0x32f840, 8)((const, 0x1, 1)) |  | (ram, 0x32f840, 8), (const, 0x1, 1) | inferred |
| 326 | 0x3417f8 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0xf5, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0xf5, 4) | inferred |
| 327 | 0x3417f8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xf5, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xf5, 4) | inferred |
| 328 | 0x3417f8 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0xf5, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0xf5, 4) | inferred |
| 329 | 0x3417f8 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0xf5, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0xf5, 4) | inferred |
| 330 | 0x3417f8 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0xf5, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0xf5, 4) | inferred |
| 331 | 0x3417f8 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0xf5, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0xf5, 4) | inferred |
| 332 | 0x3417f8 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0xf5, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0xf5, 4) | inferred |
| 333 | 0x3417f8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xf5, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xf5, 4) | inferred |
| 334 | 0x3417f8 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xf5, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xf5, 4) | inferred |
| 335 | 0x3417fc | (ram, 0x9901a0, 4) = copy((const, 0x1, 4)) | (ram, 0x9901a0, 4) | (const, 0x1, 4) | inferred |
| 336 | 0x341800 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0... | inferred |
| 337 | 0x341800 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0... | inferred |
| 338 | 0x341800 | (ram, 0x9901a0, 4) = phi((ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0... | inferred |
| 339 | 0x341800 | (ram, 0x9901a4, 4) = phi((ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0... | inferred |
| 340 | 0x341800 | (ram, 0x9901a8, 4) = phi((ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0... | inferred |
| 341 | 0x341800 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0... | inferred |
| 342 | 0x341800 | (ram, 0x9901b4, 4) = phi((ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0... | inferred |
| 343 | 0x341800 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0... | inferred |
| 344 | 0x341800 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0... | inferred |
| 345 | 0x341804 | (unique, 0x1000024f, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000024f, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 346 | 0x341804 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 347 | 0x341804 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000024f, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000024f, 2), (const, 0x0, 4) | inferred |
| 348 | 0x341810 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b4, 1), (const, 0x0, 1) | inferred |
| 349 | 0x341810 | if ((unique, 0x30c00, 1)) goto (ram, 0x341830, 1) |  | (ram, 0x341830, 1), (unique, 0x30c00, 1) | inferred |
| 350 | 0x341810 | (unique, 0x100000b3, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000b3, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 351 | 0x341810 | (unique, 0x100000b4, 1) = int_and((unique, 0x100000b3, 1), (const, 0x1, 1)) | (unique, 0x100000b4, 1) | (unique, 0x100000b3, 1), (const, 0x1, 1) | inferred |
| 352 | 0x341814 | (unique, 0x31500, 1) = int_notequal((ram, 0x9901a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9901a8, 4), (const, 0x0, 4) | inferred |
| 353 | 0x341814 | if ((unique, 0x31500, 1)) goto (ram, 0x341844, 1) |  | (ram, 0x341844, 1), (unique, 0x31500, 1) | inferred |
| 354 | 0x34181c | (ram, 0x3297c0, 8)((const, 0x0, 1)) |  | (ram, 0x3297c0, 8), (const, 0x0, 1) | inferred |
| 355 | 0x34181c | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x44, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x44, 4) | inferred |
| 356 | 0x34181c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x44, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x44, 4) | inferred |
| 357 | 0x34181c | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x44, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x44, 4) | inferred |
| 358 | 0x34181c | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x44, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x44, 4) | inferred |
| 359 | 0x34181c | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x44, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x44, 4) | inferred |
| 360 | 0x34181c | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x44, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x44, 4) | inferred |
| 361 | 0x34181c | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x44, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x44, 4) | inferred |
| 362 | 0x34181c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x44, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x44, 4) | inferred |
| 363 | 0x34181c | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x44, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x44, 4) | inferred |
| 364 | 0x341820 | (ram, 0x9901a8, 4) = copy((const, 0x0, 4)) | (ram, 0x9901a8, 4) | (const, 0x0, 4) | inferred |
| 365 | 0x341824 | (unique, 0x10000251, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000251, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 366 | 0x341824 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 367 | 0x341824 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000251, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000251, 2), (const, 0x0, 4) | inferred |
| 368 | 0x341830 | (unique, 0x31300, 1) = int_equal((ram, 0x9901a8, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9901a8, 4), (const, 0x0, 4) | inferred |
| 369 | 0x341830 | if ((unique, 0x31300, 1)) goto (ram, 0x341844, 1) |  | (ram, 0x341844, 1), (unique, 0x31300, 1) | inferred |
| 370 | 0x34183c | (ram, 0x3297c0, 8)((const, 0x1, 1)) |  | (ram, 0x3297c0, 8), (const, 0x1, 1) | inferred |
| 371 | 0x34183c | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0xed, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0xed, 4) | inferred |
| 372 | 0x34183c | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xed, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xed, 4) | inferred |
| 373 | 0x34183c | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0xed, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0xed, 4) | inferred |
| 374 | 0x34183c | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0xed, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0xed, 4) | inferred |
| 375 | 0x34183c | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0xed, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0xed, 4) | inferred |
| 376 | 0x34183c | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0xed, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0xed, 4) | inferred |
| 377 | 0x34183c | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0xed, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0xed, 4) | inferred |
| 378 | 0x34183c | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xed, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xed, 4) | inferred |
| 379 | 0x34183c | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xed, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xed, 4) | inferred |
| 380 | 0x341840 | (ram, 0x9901a8, 4) = copy((const, 0x1, 4)) | (ram, 0x9901a8, 4) | (const, 0x1, 4) | inferred |
| 381 | 0x341844 | (unique, 0x10000253, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000253, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 382 | 0x341844 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 383 | 0x341844 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 384 | 0x341844 | (ram, 0x9901a0, 4) = phi((ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | inferred |
| 385 | 0x341844 | (ram, 0x9901a4, 4) = phi((ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | inferred |
| 386 | 0x341844 | (ram, 0x9901a8, 4) = phi((ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | inferred |
| 387 | 0x341844 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 388 | 0x341844 | (ram, 0x9901b4, 4) = phi((ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | inferred |
| 389 | 0x341844 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 390 | 0x341844 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 391 | 0x341844 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 392 | 0x341844 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000253, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000253, 2), (const, 0x0, 4) | inferred |
| 393 | 0x341848 | (unique, 0x100001c8, 1) = int_equal((unique, 0x100001f5, 1), (const, 0x0, 1)) | (unique, 0x100001c8, 1) | (unique, 0x100001f5, 1), (const, 0x0, 1) | inferred |
| 394 | 0x341848 | if ((unique, 0x100001c8, 1)) goto (ram, 0x3418c0, 1) |  | (ram, 0x3418c0, 1), (unique, 0x100001c8, 1) | inferred |
| 395 | 0x341848 | (unique, 0x100001f6, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100001f6, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 396 | 0x341848 | (unique, 0x100001f5, 1) = int_and((unique, 0x100001f6, 1), (const, 0x1, 1)) | (unique, 0x100001f5, 1) | (unique, 0x100001f6, 1), (const, 0x1, 1) | inferred |
| 397 | 0x341848 | (unique, 0x100001c9, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4)) | (unique, 0x100001c9, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4) | inferred |
| 398 | 0x341848 | (unique, 0x100001cd, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4)) | (unique, 0x100001cd, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4) | inferred |
| 399 | 0x341848 | (unique, 0x100001d1, 4) = phi((ram, 0x9901a0, 4), (ram, 0x9901a0, 4)) | (unique, 0x100001d1, 4) | (ram, 0x9901a0, 4), (ram, 0x9901a0, 4) | inferred |
| 400 | 0x341848 | (unique, 0x100001d5, 4) = phi((ram, 0x9901a4, 4), (ram, 0x9901a4, 4)) | (unique, 0x100001d5, 4) | (ram, 0x9901a4, 4), (ram, 0x9901a4, 4) | inferred |
| 401 | 0x341848 | (unique, 0x100001d9, 4) = phi((ram, 0x9901a8, 4), (ram, 0x9901a8, 4)) | (unique, 0x100001d9, 4) | (ram, 0x9901a8, 4), (ram, 0x9901a8, 4) | inferred |
| 402 | 0x341848 | (unique, 0x100001dd, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (unique, 0x100001dd, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4) | inferred |
| 403 | 0x341848 | (unique, 0x100001e1, 4) = phi((ram, 0x9901b4, 4), (ram, 0x9901b4, 4)) | (unique, 0x100001e1, 4) | (ram, 0x9901b4, 4), (ram, 0x9901b4, 4) | inferred |
| 404 | 0x341848 | (unique, 0x100001e5, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (unique, 0x100001e5, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8) | inferred |
| 405 | 0x341848 | (unique, 0x100001ed, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (unique, 0x100001ed, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8) | inferred |
| 406 | 0x341848 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 407 | 0x341858 | (unique, 0x31300, 1) = int_notequal((unique, 0x100001e1, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100001e1, 4), (const, 0x0, 4) | inferred |
| 408 | 0x341858 | if ((unique, 0x31300, 1)) goto (ram, 0x3418c0, 1) |  | (ram, 0x3418c0, 1), (unique, 0x31300, 1) | inferred |
| 409 | 0x34185c | (register, 0x4000, 4) = (ram, 0x32d9e0, 8)() | (register, 0x4000, 4) | (ram, 0x32d9e0, 8) | inferred |
| 410 | 0x34185c | (ram, 0x990150, 4) = indirect((unique, 0x100001c9, 4), (const, 0x9f, 4)) | (ram, 0x990150, 4) | (unique, 0x100001c9, 4), (const, 0x9f, 4) | inferred |
| 411 | 0x34185c | (ram, 0x990108, 4) = indirect((unique, 0x100001cd, 4), (const, 0x9f, 4)) | (ram, 0x990108, 4) | (unique, 0x100001cd, 4), (const, 0x9f, 4) | inferred |
| 412 | 0x34185c | (ram, 0x9901a0, 4) = indirect((unique, 0x100001d1, 4), (const, 0x9f, 4)) | (ram, 0x9901a0, 4) | (unique, 0x100001d1, 4), (const, 0x9f, 4) | inferred |
| 413 | 0x34185c | (ram, 0x9901a4, 4) = indirect((unique, 0x100001d5, 4), (const, 0x9f, 4)) | (ram, 0x9901a4, 4) | (unique, 0x100001d5, 4), (const, 0x9f, 4) | inferred |
| 414 | 0x34185c | (ram, 0x9901a8, 4) = indirect((unique, 0x100001d9, 4), (const, 0x9f, 4)) | (ram, 0x9901a8, 4) | (unique, 0x100001d9, 4), (const, 0x9f, 4) | inferred |
| 415 | 0x34185c | (ram, 0x9901ac, 4) = indirect((unique, 0x100001dd, 4), (const, 0x9f, 4)) | (ram, 0x9901ac, 4) | (unique, 0x100001dd, 4), (const, 0x9f, 4) | inferred |
| 416 | 0x34185c | (ram, 0x9901b4, 4) = indirect((unique, 0x100001e1, 4), (const, 0x9f, 4)) | (ram, 0x9901b4, 4) | (unique, 0x100001e1, 4), (const, 0x9f, 4) | inferred |
| 417 | 0x34185c | (ram, 0x99a238, 8) = indirect((unique, 0x100001e5, 8), (const, 0x9f, 4)) | (ram, 0x99a238, 8) | (unique, 0x100001e5, 8), (const, 0x9f, 4) | inferred |
| 418 | 0x34185c | (ram, 0x99aa78, 8) = indirect((unique, 0x100001ed, 8), (const, 0x9f, 4)) | (ram, 0x99aa78, 8) | (unique, 0x100001ed, 8), (const, 0x9f, 4) | inferred |
| 419 | 0x341864 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 420 | 0x341864 | if ((unique, 0x2400, 1)) goto (ram, 0x3418c0, 1) |  | (ram, 0x3418c0, 1), (unique, 0x2400, 1) | inferred |
| 421 | 0x341868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x341868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 423 | 0x34186c | (unique, 0x10000255, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000255, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 424 | 0x34186c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xe, 8) | inferred |
| 425 | 0x34186c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000255, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000255, 2), (const, 0x0, 4) | inferred |
| 426 | 0x341870 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ba, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ba, 1), (const, 0x0, 1) | inferred |
| 427 | 0x341870 | if ((unique, 0x30c00, 1)) goto (ram, 0x3418e0, 1) |  | (ram, 0x3418e0, 1), (unique, 0x30c00, 1) | inferred |
| 428 | 0x341870 | (unique, 0x100000b9, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000b9, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 429 | 0x341870 | (unique, 0x100000ba, 1) = int_and((unique, 0x100000b9, 1), (const, 0x1, 1)) | (unique, 0x100000ba, 1) | (unique, 0x100000b9, 1), (const, 0x1, 1) | inferred |
| 430 | 0x341874 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 431 | 0x341874 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 432 | 0x341878 | (unique, 0x31600, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31600, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 433 | 0x341878 | if ((unique, 0x31600, 1)) goto (ram, 0x3418e0, 1) |  | (ram, 0x3418e0, 1), (unique, 0x31600, 1) | inferred |
| 434 | 0x341884 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 435 | 0x341884 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 436 | 0x34188c | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 437 | 0x34188c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 438 | 0x34188c | (unique, 0xe300, 8) = ptradd((ram, 0x99aa78, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x99aa78, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 439 | 0x341898 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 440 | 0x341898 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x12, 8) | inferred |
| 441 | 0x34189c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001a0, 8) | exact |
| 442 | 0x34189c | (unique, 0x100001a0, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 443 | 0x3418a0 | (register, 0x4050, 8) = int_sext((ram, 0x990108, 4)) | (register, 0x4050, 8) | (ram, 0x990108, 4) | inferred |
| 444 | 0x3418a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 445 | 0x3418a4 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 446 | 0x3418a4 | (unique, 0x10000288, 8) = (unique, 0x10000280, 8) + (register, 0x4050, 8) | (unique, 0x10000288, 8) | (unique, 0x10000280, 8), (register, 0x4050, 8) | exact |
| 447 | 0x3418a4 | (unique, 0x10000280, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0x10000280, 8) | (unique, 0x100001f8, 8) | inferred |
| 448 | 0x3418a4 | (unique, 0xe300, 8) = cast((unique, 0x10000288, 8)) | (unique, 0xe300, 8) | (unique, 0x10000288, 8) | inferred |
| 449 | 0x3418a8 | (ram, 0x32e490, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x32e490, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 450 | 0x3418a8 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 451 | 0x3418a8 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0xd8, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0xd8, 4) | inferred |
| 452 | 0x3418a8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0xd8, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0xd8, 4) | inferred |
| 453 | 0x3418a8 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0xd8, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0xd8, 4) | inferred |
| 454 | 0x3418a8 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0xd8, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0xd8, 4) | inferred |
| 455 | 0x3418a8 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0xd8, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0xd8, 4) | inferred |
| 456 | 0x3418a8 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0xd8, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0xd8, 4) | inferred |
| 457 | 0x3418a8 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0xd8, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0xd8, 4) | inferred |
| 458 | 0x3418a8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0xd8, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0xd8, 4) | inferred |
| 459 | 0x3418a8 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0xd8, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0xd8, 4) | inferred |
| 460 | 0x3418b8 | (ram, 0x9901a4, 4) = copy((const, 0x1, 4)) | (ram, 0x9901a4, 4) | (const, 0x1, 4) | inferred |
| 461 | 0x3418bc | branch((ram, 0x3418e0, 1)) |  | (ram, 0x3418e0, 1) | inferred |
| 462 | 0x3418c0 | (ram, 0x990150, 4) = phi((unique, 0x100001c9, 4), (ram, 0x990150, 4), (unique, 0x100001c9, 4)) | (ram, 0x990150, 4) | (unique, 0x100001c9, 4), (ram, 0x990150, 4), (unique, 0x100001c9, 4) | inferred |
| 463 | 0x3418c0 | (ram, 0x990108, 4) = phi((unique, 0x100001cd, 4), (ram, 0x990108, 4), (unique, 0x100001cd, 4)) | (ram, 0x990108, 4) | (unique, 0x100001cd, 4), (ram, 0x990108, 4), (unique, 0x100001cd, 4) | inferred |
| 464 | 0x3418c0 | (ram, 0x9901a0, 4) = phi((unique, 0x100001d1, 4), (ram, 0x9901a0, 4), (unique, 0x100001d1, 4)) | (ram, 0x9901a0, 4) | (unique, 0x100001d1, 4), (ram, 0x9901a0, 4), (unique, 0x100001d1, 4) | inferred |
| 465 | 0x3418c0 | (ram, 0x9901a4, 4) = phi((unique, 0x100001d5, 4), (ram, 0x9901a4, 4), (unique, 0x100001d5, 4)) | (ram, 0x9901a4, 4) | (unique, 0x100001d5, 4), (ram, 0x9901a4, 4), (unique, 0x100001d5, 4) | inferred |
| 466 | 0x3418c0 | (ram, 0x9901a8, 4) = phi((unique, 0x100001d9, 4), (ram, 0x9901a8, 4), (unique, 0x100001d9, 4)) | (ram, 0x9901a8, 4) | (unique, 0x100001d9, 4), (ram, 0x9901a8, 4), (unique, 0x100001d9, 4) | inferred |
| 467 | 0x3418c0 | (ram, 0x9901ac, 4) = phi((unique, 0x100001dd, 4), (ram, 0x9901ac, 4), (unique, 0x100001dd, 4)) | (ram, 0x9901ac, 4) | (unique, 0x100001dd, 4), (ram, 0x9901ac, 4), (unique, 0x100001dd, 4) | inferred |
| 468 | 0x3418c0 | (ram, 0x9901b4, 4) = phi((unique, 0x100001e1, 4), (ram, 0x9901b4, 4), (unique, 0x100001e1, 4)) | (ram, 0x9901b4, 4) | (unique, 0x100001e1, 4), (ram, 0x9901b4, 4), (unique, 0x100001e1, 4) | inferred |
| 469 | 0x3418c0 | (ram, 0x99a238, 8) = phi((unique, 0x100001e5, 8), (ram, 0x99a238, 8), (unique, 0x100001e5, 8)) | (ram, 0x99a238, 8) | (unique, 0x100001e5, 8), (ram, 0x99a238, 8), (unique, 0x100001e5, 8) | inferred |
| 470 | 0x3418c0 | (ram, 0x99aa78, 8) = phi((unique, 0x100001ed, 8), (ram, 0x99aa78, 8), (unique, 0x100001ed, 8)) | (ram, 0x99aa78, 8) | (unique, 0x100001ed, 8), (ram, 0x99aa78, 8), (unique, 0x100001ed, 8) | inferred |
| 471 | 0x3418cc | (unique, 0x31500, 1) = int_notequal((ram, 0x9901a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9901a4, 4), (const, 0x0, 4) | inferred |
| 472 | 0x3418cc | if ((unique, 0x31500, 1)) goto (ram, 0x3418e0, 1) |  | (ram, 0x3418e0, 1), (unique, 0x31500, 1) | inferred |
| 473 | 0x3418d8 | (ram, 0x32e490, 8)((const, 0x0, 8), (const, 0x0, 4)) |  | (ram, 0x32e490, 8), (const, 0x0, 8), (const, 0x0, 4) | inferred |
| 474 | 0x3418d8 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x5d, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x5d, 4) | inferred |
| 475 | 0x3418d8 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x5d, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x5d, 4) | inferred |
| 476 | 0x3418d8 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x5d, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x5d, 4) | inferred |
| 477 | 0x3418d8 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x5d, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x5d, 4) | inferred |
| 478 | 0x3418d8 | (ram, 0x9901a8, 4) = indirect((ram, 0x9901a8, 4), (const, 0x5d, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (const, 0x5d, 4) | inferred |
| 479 | 0x3418d8 | (ram, 0x9901ac, 4) = indirect((ram, 0x9901ac, 4), (const, 0x5d, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (const, 0x5d, 4) | inferred |
| 480 | 0x3418d8 | (ram, 0x9901b4, 4) = indirect((ram, 0x9901b4, 4), (const, 0x5d, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (const, 0x5d, 4) | inferred |
| 481 | 0x3418d8 | (ram, 0x99a238, 8) = indirect((ram, 0x99a238, 8), (const, 0x5d, 4)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (const, 0x5d, 4) | inferred |
| 482 | 0x3418d8 | (ram, 0x99aa78, 8) = indirect((ram, 0x99aa78, 8), (const, 0x5d, 4)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (const, 0x5d, 4) | inferred |
| 483 | 0x3418dc | (ram, 0x9901a4, 4) = copy((const, 0x0, 4)) | (ram, 0x9901a4, 4) | (const, 0x0, 4) | inferred |
| 484 | 0x3418e0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 485 | 0x3418e0 | (ram, 0x990150, 4) = phi((ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0x990150, 4), (ram, 0... | inferred |
| 486 | 0x3418e0 | (ram, 0x990108, 4) = phi((ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0x990108, 4), (ram, 0... | inferred |
| 487 | 0x3418e0 | (ram, 0x9901a0, 4) = phi((ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0x9901a0, 4), (ram, 0... | inferred |
| 488 | 0x3418e0 | (ram, 0x9901a4, 4) = phi((ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0x9901a4, 4), (ram, 0... | inferred |
| 489 | 0x3418e0 | (ram, 0x9901a8, 4) = phi((ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4)) | (ram, 0x9901a8, 4) | (ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0x9901a8, 4), (ram, 0... | inferred |
| 490 | 0x3418e0 | (ram, 0x9901ac, 4) = phi((ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4)) | (ram, 0x9901ac, 4) | (ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0x9901ac, 4), (ram, 0... | inferred |
| 491 | 0x3418e0 | (ram, 0x9901b4, 4) = phi((ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4)) | (ram, 0x9901b4, 4) | (ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0x9901b4, 4), (ram, 0... | inferred |
| 492 | 0x3418e0 | (ram, 0x99a238, 8) = phi((ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8)) | (ram, 0x99a238, 8) | (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0x99a238, 8), (ram, 0... | inferred |
| 493 | 0x3418e0 | (ram, 0x99aa78, 8) = phi((ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8)) | (ram, 0x99aa78, 8) | (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0x99aa78, 8), (ram, 0... | inferred |
| 494 | 0x3418e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 495 | 0x3418e4 | (ram, 0x32f8f0, 8)((unique, 0x4a500, 2)) |  | (ram, 0x32f8f0, 8), (unique, 0x4a500, 2) | inferred |
| 496 | 0x3418e4 | (ram, 0x990150, 4) = indirect((ram, 0x990150, 4), (const, 0x65, 4)) | (ram, 0x990150, 4) | (ram, 0x990150, 4), (const, 0x65, 4) | inferred |
| 497 | 0x3418e4 | (ram, 0x990108, 4) = indirect((ram, 0x990108, 4), (const, 0x65, 4)) | (ram, 0x990108, 4) | (ram, 0x990108, 4), (const, 0x65, 4) | inferred |
| 498 | 0x3418e4 | (ram, 0x9901a0, 4) = indirect((ram, 0x9901a0, 4), (const, 0x65, 4)) | (ram, 0x9901a0, 4) | (ram, 0x9901a0, 4), (const, 0x65, 4) | inferred |
| 499 | 0x3418e4 | (ram, 0x9901a4, 4) = indirect((ram, 0x9901a4, 4), (const, 0x65, 4)) | (ram, 0x9901a4, 4) | (ram, 0x9901a4, 4), (const, 0x65, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x341688\n0x34169c"]
    BB1["Block 1\n0x3416c8\n0x3416d4"]
    BB2["Block 2\n0x3416d8\n0x3416e0"]
    BB3["Block 3\n0x3416e4\n0x3416f0"]
    BB4["Block 4\n0x3416f4\n0x3416fc"]
    BB5["Block 5\n0x341700\n0x34170c"]
    BB6["Block 6\n0x341710\n0x34171c"]
    BB7["Block 7\n0x341720\n0x34176c"]
    BB8["Block 8\n0x341770\n0x341774"]
    BB9["Block 9\n0x341778\n0x341784"]
    BB10["Block 10\n0x341788\n0x341790"]
    BB11["Block 11\n0x341790\n0x341790"]
    BB12["Block 12\n0x341790\n0x341794"]
    BB13["Block 13\n0x341798\n0x34179c"]
    BB14["Block 14\n0x3417a0\n0x3417a4"]
    BB15["Block 15\n0x3417a8\n0x3417ac"]
    BB16["Block 16\n0x3417b0\n0x3417b4"]
    BB17["Block 17\n0x3417b8\n0x3417c8"]
    BB18["Block 18\n0x3417cc\n0x3417d0"]
    BB19["Block 19\n0x3417d4\n0x3417d4"]
    BB20["Block 20\n0x3417d8\n0x3417e8"]
    BB21["Block 21\n0x3416a0\n0x3416b0"]
    BB22["Block 22\n0x3417ec\n0x3417ec"]
    BB23["Block 23\n0x3417f0\n0x3417fc"]
    BB24["Block 24\n0x3416b4\n0x3416b4"]
    BB25["Block 25\n0x3416b8\n0x3416c4"]
    BB26["Block 26\n0x341800\n0x341810"]
    BB27["Block 27\n0x341830\n0x341830"]
    BB28["Block 28\n0x341834\n0x341840"]
    BB29["Block 29\n0x341814\n0x341814"]
    BB30["Block 30\n0x341844\n0x341848"]
    BB31["Block 31\n0x341818\n0x341828"]
    BB32["Block 32\n0x341848\n0x341848"]
    BB33["Block 33\n0x34184c\n0x341858"]
    BB34["Block 34\n0x34185c\n0x341864"]
    BB35["Block 35\n0x341868\n0x341870"]
    BB36["Block 36\n0x341874\n0x341878"]
    BB37["Block 37\n0x34187c\n0x3418bc"]
    BB38["Block 38\n0x3418c0\n0x3418cc"]
    BB39["Block 39\n0x3418d0\n0x3418dc"]
    BB40["Block 40\n0x3418e0\n0x3418f4"]
    BB41["Block 41\n0x341908\n0x341918"]
    BB42["Block 42\n0x3418f8\n0x341904"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB10
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB38
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB38
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x341688 | 0x34169c | 0 | 2 |
| 1 | 0x3416c8 | 0x3416d4 | 1 | 2 |
| 2 | 0x3416d8 | 0x3416e0 | 1 | 1 |
| 3 | 0x3416e4 | 0x3416f0 | 2 | 2 |
| 4 | 0x3416f4 | 0x3416fc | 1 | 1 |
| 5 | 0x341700 | 0x34170c | 2 | 2 |
| 6 | 0x341710 | 0x34171c | 1 | 2 |
| 7 | 0x341720 | 0x34176c | 1 | 2 |
| 8 | 0x341770 | 0x341774 | 1 | 1 |
| 9 | 0x341778 | 0x341784 | 2 | 1 |
| 10 | 0x341788 | 0x341790 | 2 | 2 |
| 11 | 0x341790 | 0x341790 | 1 | 1 |
| 12 | 0x341790 | 0x341794 | 2 | 2 |
| 13 | 0x341798 | 0x34179c | 1 | 2 |
| 14 | 0x3417a0 | 0x3417a4 | 1 | 1 |
| 15 | 0x3417a8 | 0x3417ac | 2 | 2 |
| 16 | 0x3417b0 | 0x3417b4 | 1 | 1 |
| 17 | 0x3417b8 | 0x3417c8 | 2 | 2 |
| 18 | 0x3417cc | 0x3417d0 | 1 | 1 |
| 19 | 0x3417d4 | 0x3417d4 | 3 | 1 |
| 20 | 0x3417d8 | 0x3417e8 | 2 | 0 |
| 21 | 0x3416a0 | 0x3416b0 | 1 | 2 |
| 22 | 0x3417ec | 0x3417ec | 1 | 2 |
| 23 | 0x3417f0 | 0x3417fc | 1 | 1 |
| 24 | 0x3416b4 | 0x3416b4 | 1 | 2 |
| 25 | 0x3416b8 | 0x3416c4 | 1 | 1 |
| 26 | 0x341800 | 0x341810 | 4 | 2 |
| 27 | 0x341830 | 0x341830 | 1 | 2 |
| 28 | 0x341834 | 0x341840 | 1 | 1 |
| 29 | 0x341814 | 0x341814 | 1 | 2 |
| 30 | 0x341844 | 0x341848 | 3 | 1 |
| 31 | 0x341818 | 0x341828 | 1 | 1 |
| 32 | 0x341848 | 0x341848 | 2 | 2 |
| 33 | 0x34184c | 0x341858 | 1 | 2 |
| 34 | 0x34185c | 0x341864 | 1 | 2 |
| 35 | 0x341868 | 0x341870 | 1 | 2 |
| 36 | 0x341874 | 0x341878 | 1 | 2 |
| 37 | 0x34187c | 0x3418bc | 1 | 1 |
| 38 | 0x3418c0 | 0x3418cc | 3 | 2 |
| 39 | 0x3418d0 | 0x3418dc | 1 | 1 |
| 40 | 0x3418e0 | 0x3418f4 | 5 | 2 |
| 41 | 0x341908 | 0x341918 | 1 | 0 |
| 42 | 0x3418f8 | 0x341904 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x341688\n0x34169f"]
    BB1["Block 1\n0x3416a0\n0x3416b3"]
    BB2["Block 2\n0x3416b4\n0x3416b7"]
    BB3["Block 3\n0x3416b8\n0x3416c7"]
    BB4["Block 4\n0x3416c8\n0x3416d7"]
    BB5["Block 5\n0x3416d8\n0x3416e3"]
    BB6["Block 6\n0x3416e4\n0x3416f3"]
    BB7["Block 7\n0x3416f4\n0x3416ff"]
    BB8["Block 8\n0x341700\n0x34170f"]
    BB9["Block 9\n0x341710\n0x34171f"]
    BB10["Block 10\n0x341720\n0x34176f"]
    BB11["Block 11\n0x341770\n0x341777"]
    BB12["Block 12\n0x341778\n0x341787"]
    BB13["Block 13\n0x341788\n0x341797"]
    BB14["Block 14\n0x341798\n0x34179f"]
    BB15["Block 15\n0x3417a0\n0x3417a7"]
    BB16["Block 16\n0x3417a8\n0x3417af"]
    BB17["Block 17\n0x3417b0\n0x3417b7"]
    BB18["Block 18\n0x3417b8\n0x3417cb"]
    BB19["Block 19\n0x3417cc\n0x3417d3"]
    BB20["Block 20\n0x3417d4\n0x3417d7"]
    BB21["Block 21\n0x3417d8\n0x3417eb"]
    BB22["Block 22\n0x3417ec\n0x3417ef"]
    BB23["Block 23\n0x3417f0\n0x3417ff"]
    BB24["Block 24\n0x341800\n0x341813"]
    BB25["Block 25\n0x341814\n0x341817"]
    BB26["Block 26\n0x341818\n0x34182b"]
    BB27["Block 27\n0x34182c\n0x34182f"]
    BB28["Block 28\n0x341830\n0x341833"]
    BB29["Block 29\n0x341834\n0x341843"]
    BB30["Block 30\n0x341844\n0x34184b"]
    BB31["Block 31\n0x34184c\n0x34185b"]
    BB32["Block 32\n0x34185c\n0x341867"]
    BB33["Block 33\n0x341868\n0x341873"]
    BB34["Block 34\n0x341874\n0x34187b"]
    BB35["Block 35\n0x34187c\n0x3418bf"]
    BB36["Block 36\n0x3418c0\n0x3418cf"]
    BB37["Block 37\n0x3418d0\n0x3418df"]
    BB38["Block 38\n0x3418e0\n0x3418f7"]
    BB39["Block 39\n0x3418f8\n0x341907"]
    BB40["Block 40\n0x341908\n0x34191b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB24
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB36
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x341688 | 0x34169f | 6 |
| 1 | 0x3416a0 | 0x3416b3 | 5 |
| 2 | 0x3416b4 | 0x3416b7 | 1 |
| 3 | 0x3416b8 | 0x3416c7 | 4 |
| 4 | 0x3416c8 | 0x3416d7 | 4 |
| 5 | 0x3416d8 | 0x3416e3 | 3 |
| 6 | 0x3416e4 | 0x3416f3 | 4 |
| 7 | 0x3416f4 | 0x3416ff | 3 |
| 8 | 0x341700 | 0x34170f | 4 |
| 9 | 0x341710 | 0x34171f | 4 |
| 10 | 0x341720 | 0x34176f | 20 |
| 11 | 0x341770 | 0x341777 | 2 |
| 12 | 0x341778 | 0x341787 | 4 |
| 13 | 0x341788 | 0x341797 | 4 |
| 14 | 0x341798 | 0x34179f | 2 |
| 15 | 0x3417a0 | 0x3417a7 | 2 |
| 16 | 0x3417a8 | 0x3417af | 2 |
| 17 | 0x3417b0 | 0x3417b7 | 2 |
| 18 | 0x3417b8 | 0x3417cb | 5 |
| 19 | 0x3417cc | 0x3417d3 | 2 |
| 20 | 0x3417d4 | 0x3417d7 | 1 |
| 21 | 0x3417d8 | 0x3417eb | 5 |
| 22 | 0x3417ec | 0x3417ef | 1 |
| 23 | 0x3417f0 | 0x3417ff | 4 |
| 24 | 0x341800 | 0x341813 | 5 |
| 25 | 0x341814 | 0x341817 | 1 |
| 26 | 0x341818 | 0x34182b | 5 |
| 27 | 0x34182c | 0x34182f | 1 |
| 28 | 0x341830 | 0x341833 | 1 |
| 29 | 0x341834 | 0x341843 | 4 |
| 30 | 0x341844 | 0x34184b | 2 |
| 31 | 0x34184c | 0x34185b | 4 |
| 32 | 0x34185c | 0x341867 | 3 |
| 33 | 0x341868 | 0x341873 | 3 |
| 34 | 0x341874 | 0x34187b | 2 |
| 35 | 0x34187c | 0x3418bf | 17 |
| 36 | 0x3418c0 | 0x3418cf | 4 |
| 37 | 0x3418d0 | 0x3418df | 4 |
| 38 | 0x3418e0 | 0x3418f7 | 6 |
| 39 | 0x3418f8 | 0x341907 | 4 |
| 40 | 0x341908 | 0x34191b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 0 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 21 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 26 | 30 |
| 29 | 31 |
| 26 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 32 | 38 |
| 38 | 39 |
| 32 | 40 |
| 40 | 41 |
| 40 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texRaster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f840, 8) |
| call_arg | callee: (ram, 0x32f840, 8) |
| call_arg | callee: (ram, 0x3297c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000020f, 8) |
| global_write | addr: (unique, 0x10000217, 8) |
| global_write | addr: (unique, 0x1000021f, 8) |
| global_write | addr: (unique, 0x10000227, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000022f, 8) |
| global_write | addr: (unique, 0x10000237, 8) |
| global_write | addr: (unique, 0x1000023f, 8) |
| global_write | addr: (unique, 0x10000247, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d690, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x32a5a0, 8) |
| call_arg | callee: (ram, 0x331790, 8) |
| call_arg | callee: (ram, 0x325b90, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32f840, 8) |
| call_arg | callee: (ram, 0x3297c0, 8) |
| call_arg | callee: (ram, 0x3297c0, 8) |
| call_arg | callee: (ram, 0x32d9e0, 8) |
| call_arg | callee: (ram, 0x32e490, 8) |
| call_arg | callee: (ram, 0x32e490, 8) |
| call_arg | callee: (ram, 0x32f8f0, 8) |

## Call Graph

```mermaid
flowchart LR
    HandleTextureEnhancements["HandleTextureEnhancements"]
    HandleTextureEnhancements_caller["HandleTextureEnhancements"]
    HandleTextureEnhancements_caller --> HandleTextureEnhancements
    emu_TexturingSetEnhancedDetail_callee["emu_TexturingSetEnhancedDetail"]
    HandleTextureEnhancements -->|"call"| emu_TexturingSetEnhancedDetail_callee
    emu_TexturingSetEnhancedDetail_callee["emu_TexturingSetEnhancedDetail"]
    HandleTextureEnhancements -->|"call"| emu_TexturingSetEnhancedDetail_callee
    emu_SetCameraBasedNormals_callee["emu_SetCameraBasedNormals"]
    HandleTextureEnhancements -->|"call"| emu_SetCameraBasedNormals_callee
    OS_MutexObtain_callee["OS_MutexObtain"]
    HandleTextureEnhancements -->|"call"| OS_MutexObtain_callee
    None_callee[""]
    HandleTextureEnhancements -->|"call"| None_callee
    None_callee[""]
    HandleTextureEnhancements -->|"call"| None_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    HandleTextureEnhancements -->|"call"| OS_MutexRelease_callee
    Process_callee["Process"]
    HandleTextureEnhancements -->|"call"| Process_callee
    Flush_callee["Flush"]
    HandleTextureEnhancements -->|"call"| Flush_callee
    HandleDecalZ_callee["HandleDecalZ"]
    HandleTextureEnhancements -->|"call"| HandleDecalZ_callee
    emu_TexturingSetEnhancedDetail_callee["emu_TexturingSetEnhancedDetail"]
    HandleTextureEnhancements -->|"call"| emu_TexturingSetEnhancedDetail_callee
    emu_SetCameraBasedNormals_callee["emu_SetCameraBasedNormals"]
    HandleTextureEnhancements -->|"call"| emu_SetCameraBasedNormals_callee
    emu_SetCameraBasedNormals_callee["emu_SetCameraBasedNormals"]
    HandleTextureEnhancements -->|"call"| emu_SetCameraBasedNormals_callee
    GetMobileEffectSetting_callee["GetMobileEffectSetting"]
    HandleTextureEnhancements -->|"call"| GetMobileEffectSetting_callee
    emu_TextureSetDetailTexture_callee["emu_TextureSetDetailTexture"]
    HandleTextureEnhancements -->|"call"| emu_TextureSetDetailTexture_callee
    emu_TextureSetDetailTexture_callee["emu_TextureSetDetailTexture"]
    HandleTextureEnhancements -->|"call"| emu_TextureSetDetailTexture_callee
    HandleForceZOff_callee["HandleForceZOff"]
    HandleTextureEnhancements -->|"call"| HandleForceZOff_callee
    HandleDecalZ_callee["HandleDecalZ"]
    HandleTextureEnhancements -->|"call"| HandleDecalZ_callee
    emu_glDisable_callee["emu_glDisable"]
    HandleTextureEnhancements -->|"call"| emu_glDisable_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleTextureEnhancements` | `—` | `0x326c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_TexturingSetEnhancedDetail` | `—` | `0x32f840` | `0x3416bc` | No | Yes | emu_TexturingSetEnhancedDetail |
| `emu_TexturingSetEnhancedDetail` | `—` | `0x32f840` | `0x3416dc` | No | Yes | emu_TexturingSetEnhancedDetail |
| `emu_SetCameraBasedNormals` | `—` | `0x3297c0` | `0x3416f8` | No | Yes | emu_SetCameraBasedNormals |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x341774` | No | Yes | OS_MutexObtain |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x341790` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x341790` | No | No |  |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x3417a4` | No | Yes | OS_MutexRelease |
| `Process` | `RenderQueue` | `0x32a5a0` | `0x3417b4` | No | Yes | Process |
| `Flush` | `RenderQueue` | `0x331790` | `0x3417d0` | No | Yes | Flush |
| `HandleDecalZ` | `—` | `0x325b90` | `0x3417e8` | No | Yes | HandleDecalZ |
| `emu_TexturingSetEnhancedDetail` | `—` | `0x32f840` | `0x3417f8` | No | Yes | emu_TexturingSetEnhancedDetail |
| `emu_SetCameraBasedNormals` | `—` | `0x3297c0` | `0x34181c` | No | Yes | emu_SetCameraBasedNormals |
| `emu_SetCameraBasedNormals` | `—` | `0x3297c0` | `0x34183c` | No | Yes | emu_SetCameraBasedNormals |
| `GetMobileEffectSetting` | `—` | `0x32d9e0` | `0x34185c` | No | Yes | GetMobileEffectSetting |
| `emu_TextureSetDetailTexture` | `—` | `0x32e490` | `0x3418a8` | No | Yes | emu_TextureSetDetailTexture |
| `emu_TextureSetDetailTexture` | `—` | `0x32e490` | `0x3418d8` | No | Yes | emu_TextureSetDetailTexture |
| `HandleForceZOff` | `—` | `0x32f8f0` | `0x3418e4` | No | Yes | HandleForceZOff |
| `HandleDecalZ` | `—` | `0x325b90` | `0x3418ec` | No | Yes | HandleDecalZ |
| `emu_glDisable` | `—` | `0x3286d0` | `0x341918` | No | Yes | emu_glDisable |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9446e0` | — | — | DATA | No | Yes |
| `0x326c6c` | HandleTextureEnhancements | — | COMPUTED_CALL | Yes | Yes |
| `0x867000` | — | — | INDIRECTION | No | Yes |
| `0x8888e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | HandleTextureEnhancements | — | WRITE | Yes | Yes |
