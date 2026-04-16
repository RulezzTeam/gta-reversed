# Function: `RwEngineInit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36f19c` |
| **Signature** | `RwBool RwEngineInit(RwMemoryFunctions * memFuncs, RwUInt32 openFlags, RwUInt32 resArenaSize)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x36f19c` .. `0x36f497` |

## Function Metadata

**Comment:**

badevice.cpp:1517
DWARF DIE: da5cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36f19c
 * Signature: RwBool RwEngineInit(RwMemoryFunctions * memFuncs, RwUInt32 openFlags, RwUInt32 resArenaSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwFreeListEnable @ 0x3234c0 | (global)
 * CALLEE: _rwStringOpen @ 0x331840 | (global)
 * CALLEE: _rwMemoryOpen @ 0x32c640 | (global)
 * CALLEE: _rwFileSystemOpen @ 0x327ac0 | (global)
 * CALLEE: _rwPluginRegistryOpen @ 0x3241c0 | (global)
 * CALLEE: _rwPluginRegistryAddPlugin @ 0x329f40 | (global)
 * CALLEE: _rwPipeAttach @ 0x320970 | (global)
 * CALLEE: _rwDeviceRegisterPlugin @ 0x32f230 | (global)
 * CALLEE: _rwPluginRegistryClose @ 0x32a060 | (global)
 * CALLEE: _rwFileSystemClose @ 0x328670 | (global)
 * CALLEE: _rwMemoryClose @ 0x330790 | (global)
 * CALLEE: _rwStringClose @ 0x3199f0 | (global)
 * TYPE: uint | uint
 * TYPE: RwMemoryFunctions * | RwMemoryFunctions
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: bool | bool
 * TYPE: int * | int
 */

/* badevice.cpp:1517
   DWARF DIE: da5cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwEngineInit(RwMemoryFunctions *memFuncs,RwUInt32 openFlags,RwUInt32 resArenaSize)

{
  int *piVar1;
  bool bVar2;
  RwBool RVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  
                    /* Unresolved local var: RwBool result@[???] */
  RwEngineInstance = &staticGlobals;
  bVar2 = (openFlags & 1) != 0;
  if (bVar2) {
    staticGlobals.memoryAlloc = MallocWrapper;
    staticGlobals.memoryFree = FreeWrapper;
  }
  else {
    staticGlobals.memoryAlloc = _rwFreeListAllocReal;
    staticGlobals.memoryFree = _rwFreeListFreeReal;
  }
  _rwFreeListEnable((uint)!bVar2);
  piVar1 = (int *)((long)RwEngineInstance + 0x280);
  *(RwUInt32 *)((long)RwEngineInstance + 0x284) = resArenaSize;
  if (*piVar1 == 0) {
    RVar3 = _rwStringOpen();
    if (RVar3 == 0) {
      return 0;
    }
    RVar3 = _rwMemoryOpen(memFuncs);
    if (RVar3 != 0) {
      RVar3 = _rwFileSystemOpen();
      if (RVar3 != 0) {
        RVar3 = _rwPluginRegistryOpen();
        if (RVar3 != 0) {
                    /* Begin: inline RwBool CorePluginAttach(void)
                       Unresolved local var: RwInt32 state@[???]
                       Begin: inline RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID,
                       RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)
                       Unresolved local var: RwInt32 plug@[???] */
          uVar4 = _rwPluginRegistryAddPlugin
                            (&engineTKList,8,0x40f,_rwErrorOpen,_rwErrorClose,
                             (RwPluginObjectCopy)0x0);
                    /* Begin: inline RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID,
                       RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)
                       Unresolved local var: RwInt32 plug@[???] */
          uVar5 = _rwPluginRegistryAddPlugin
                            (&engineTKList,0x30,0x401,_rwVectorOpen,_rwVectorClose,
                             (RwPluginObjectCopy)0x0);
                    /* Begin: inline RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID,
                       RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)
                       Unresolved local var: RwInt32 plug@[???] */
          uVar6 = _rwPluginRegistryAddPlugin
                            (&engineTKList,0,0x40d,_rwColorOpen,_rwColorClose,
                             (RwPluginObjectCopy)0x0);
                    /* Begin: inline RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID,
                       RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)
                       Unresolved local var: RwInt32 plug@[???] */
          uVar7 = _rwPluginRegistryAddPlugin
                            (&engineTKList,0x28,0x402,_rwMatrixOpen,_rwMatrixClose,
                             (RwPluginObjectCopy)0x0);
                    /* Begin: inline RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID,
                       RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)
                       Unresolved local var: RwInt32 plug@[???] */
          uVar8 = _rwPluginRegistryAddPlugin
                            (&engineTKList,8,0x403,_rwFrameOpen,_rwFrameClose,
                             (RwPluginObjectCopy)0x0);
                    /* Begin: inline RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID,
                       RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)
                       Unresolved local var: RwInt32 plug@[???] */
          uVar9 = _rwPluginRegistryAddPlugin
                            (&engineTKList,8,0x404,_rwStreamModuleOpen,_rwStreamModuleClose,
                             (RwPluginObjectCopy)0x0);
                    /* Begin: inline RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID,
                       RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)
                       Unresolved local var: RwInt32 plug@[???] */
          uVar10 = _rwPluginRegistryAddPlugin
                             (&engineTKList,8,0x405,_rwCameraOpen,_rwCameraClose,
                              (RwPluginObjectCopy)0x0);
                    /* Begin: inline RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID,
                       RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)
                       Unresolved local var: RwInt32 plug@[???] */
          uVar11 = _rwPluginRegistryAddPlugin
                             (&engineTKList,0x238,0x406,_rwImageOpen,_rwImageClose,
                              (RwPluginObjectCopy)0x0);
                    /* Begin: inline RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID,
                       RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)
                       Unresolved local var: RwInt32 plug@[???] */
          uVar12 = _rwPluginRegistryAddPlugin
                             (&engineTKList,0xa8,0x407,_rwRasterOpen,_rwRasterClose,
                              (RwPluginObjectCopy)0x0);
                    /* Begin: inline RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID,
                       RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)
                       Unresolved local var: RwInt32 plug@[???] */
          uVar13 = _rwPluginRegistryAddPlugin
                             (&engineTKList,0x60,0x408,_rwTextureOpen,_rwTextureClose,
                              (RwPluginObjectCopy)0x0);
                    /* Begin: inline RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID,
                       RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)
                       Unresolved local var: RwInt32 plug@[???] */
          uVar14 = _rwPluginRegistryAddPlugin
                             (&engineTKList,0x98,0x409,_rwRenderPipelineOpen,_rwRenderPipelineClose,
                              (RwPluginObjectCopy)0x0);
          uVar15 = _rwPipeAttach();
                    /* Begin: inline RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID,
                       RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)
                       Unresolved local var: RwInt32 plug@[???] */
          uVar16 = _rwPluginRegistryAddPlugin
                             (&engineTKList,0xe8,0x40a,_rwIm3DOpen,_rwIm3DClose,
                              (RwPluginObjectCopy)0x0);
                    /* Begin: inline RwInt32 RwEngineRegisterPlugin(RwInt32 size, RwUInt32 pluginID,
                       RwPluginObjectConstructor initCB, RwPluginObjectDestructor termCB)
                       Unresolved local var: RwInt32 plug@[???] */
          uVar17 = _rwPluginRegistryAddPlugin
                             (&engineTKList,0x48,0x40b,_rwResourcesOpen,_rwResourcesClose,
                              (RwPluginObjectCopy)0x0);
          if ((-1 < (int)(uVar5 | uVar4 | uVar6 | uVar7 | uVar8 | uVar9 | uVar10 | uVar11 | uVar12 |
                          uVar13 | uVar14 | uVar15 | uVar16 | uVar17)) &&
             (RVar3 = _rwDeviceRegisterPlugin(), RVar3 != 0)) {
            *(undefined4 *)((long)RwEngineInstance + 0x280) = 1;
            return RVar3;
          }
          _rwPluginRegistryClose();
        }
        _rwFileSystemClose();
      }
      _rwMemoryClose();
    }
    _rwStringClose();
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36f1c4` | **PTRSUB** | `(ram, 0x99a358, 8)` | `(const, 0x0, 8), (const, 0x99a368, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x36f1c8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise AND |
| 2 | `0x36f1c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x36f1c8` | **CBRANCH** | `` | `(ram, 0x36f1ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x36f1e0` | **PTRSUB** | `(ram, 0x99a5d0, 8)` | `(const, 0x0, 8), (const, 0x37f584, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36f1e4` | **PTRSUB** | `(ram, 0x99a5d8, 8)` | `(const, 0x0, 8), (const, 0x37f6f8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x36f1e8` | **BRANCH** | `` | `(ram, 0x36f208, 1)` | Unconditional jump to target address |
| 7 | `0x36f1fc` | **PTRSUB** | `(ram, 0x99a5d0, 8)` | `(const, 0x0, 8), (const, 0x36f498, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x36f200` | **PTRSUB** | `(ram, 0x99a5d8, 8)` | `(const, 0x0, 8), (const, 0x36f4b0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x36f208` | **CALL** | `` | `(ram, 0x3234c0, 8), (register, 0x4000, 4)` | Direct function call |
| 10 | `0x36f208` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x100000d8, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x36f208` | **BOOL_NEGATE** | `(unique, 0x100000d8, 1)` | `(unique, 0x30c00, 1)` | Boolean NOT (logical negation) |
| 12 | `0x36f208` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x36f208` | **MULTIEQUAL** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x36f208` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x36f208` | **MULTIEQUAL** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x36f208` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x36f210` | **INT_ADD** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x280, 8)` | Integer addition |
| 18 | `0x36f210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x36f210` | **CAST** | `(unique, 0x1000021f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 20 | `0x36f210` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 21 | `0x36f214` | **INT_ADD** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x284, 8)` | Integer addition |
| 22 | `0x36f214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 23 | `0x36f214` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x36f214` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x36f214` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x36f214` | **CAST** | `(unique, 0x1000022f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 27 | `0x36f214` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 28 | `0x36f218` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x36f218` | **CBRANCH** | `` | `(ram, 0x36f484, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x36f21c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331840, 8)` | Direct function call |
| 31 | `0x36f21c` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x36f21c` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x36f21c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x36f220` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x36f220` | **CBRANCH** | `` | `(ram, 0x36f488, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x36f228` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c640, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x36f228` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x36f228` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x36f228` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x36f22c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x36f22c` | **CBRANCH** | `` | `(ram, 0x36f480, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x36f230` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327ac0, 8)` | Direct function call |
| 43 | `0x36f230` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x36f230` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x36f230` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x36f234` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x36f234` | **CBRANCH** | `` | `(ram, 0x36f47c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x36f238` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3241c0, 8)` | Direct function call |
| 49 | `0x36f238` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x36f238` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x36f238` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x36f23c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x36f23c` | **CBRANCH** | `` | `(ram, 0x36f478, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x36f268` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f40, 8), (unique, 0x100001b7, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 55 | `0x36f268` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x36f268` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x36f268` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x36f268` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0x37d220, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x36f268` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0x37d260, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x36f268` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x36f290` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f40, 8), (unique, 0x100001bf, 8), (const, 0x30, 4), (const...` | Direct function call |
| 62 | `0x36f290` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x36f290` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x36f290` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x36f290` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0x38241c, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x36f290` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(const, 0x0, 8), (const, 0x3824b0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x36f290` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x36f2a4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise OR |
| 69 | `0x36f2b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f40, 8), (unique, 0x100001c7, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 70 | `0x36f2b8` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x36f2b8` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x36f2b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x36f2b8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(const, 0x0, 8), (const, 0x37d1f8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x36f2b8` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0x37d20c, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x36f2b8` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x36f2cc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 77 | `0x36f2e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f40, 8), (unique, 0x100001cf, 8), (const, 0x28, 4), (const...` | Direct function call |
| 78 | `0x36f2e0` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x36f2e0` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x36f2e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x36f2e0` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0x37df20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x36f2e0` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0x37df9c, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x36f2e0` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x36f2f4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 85 | `0x36f308` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f40, 8), (unique, 0x100001d7, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 86 | `0x36f308` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x36f308` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x36f308` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x36f308` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(const, 0x0, 8), (const, 0x36f4fc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x36f308` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(const, 0x0, 8), (const, 0x36f5a4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x36f308` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x36f31c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 93 | `0x36f330` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f40, 8), (unique, 0x100001df, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 94 | `0x36f330` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x36f330` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x36f330` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x36f330` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(const, 0x0, 8), (const, 0x3806cc, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x36f330` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0x380754, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x36f330` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x36f344` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 101 | `0x36f358` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f40, 8), (unique, 0x100001e7, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 102 | `0x36f358` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x36f358` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x36f358` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x36f358` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(const, 0x0, 8), (const, 0x36ce3c, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x36f358` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(const, 0x0, 8), (const, 0x36ceb8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x36f358` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x36f36c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 109 | `0x36f380` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f40, 8), (unique, 0x100001ef, 8), (const, 0x238, 4), (cons...` | Direct function call |
| 110 | `0x36f380` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x36f380` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x36f380` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x36f380` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(const, 0x0, 8), (const, 0x3704a8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x36f380` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0x3707e4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x36f380` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x36f394` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 117 | `0x36f3a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f40, 8), (unique, 0x100001f7, 8), (const, 0xa8, 4), (const...` | Direct function call |
| 118 | `0x36f3a8` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x36f3a8` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x36f3a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x36f3a8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(const, 0x0, 8), (const, 0x372f64, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x36f3a8` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0x372fe8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x36f3a8` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x36f3bc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 125 | `0x36f3d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f40, 8), (unique, 0x100001ff, 8), (const, 0x60, 4), (const...` | Direct function call |
| 126 | `0x36f3d0` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x36f3d0` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x36f3d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x36f3d0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0x374510, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x36f3d0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0x3746c8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x36f3d0` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x36f3e4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 133 | `0x36f3f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f40, 8), (unique, 0x10000207, 8), (const, 0x98, 4), (const...` | Direct function call |
| 134 | `0x36f3f8` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x36f3f8` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x36f3f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x36f3f8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(const, 0x0, 8), (const, 0x3768a4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x36f3f8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(const, 0x0, 8), (const, 0x3768d8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x36f3f8` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x36f3fc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 141 | `0x36f400` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320970, 8)` | Direct function call |
| 142 | `0x36f400` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x36f400` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x36f400` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x36f414` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 146 | `0x36f428` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f40, 8), (unique, 0x1000020f, 8), (const, 0xe8, 4), (const...` | Direct function call |
| 147 | `0x36f428` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x36f428` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x36f428` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x36f428` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(const, 0x0, 8), (const, 0x37676c, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x36f428` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(const, 0x0, 8), (const, 0x3767d8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x36f428` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x36f43c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 154 | `0x36f450` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329f40, 8), (unique, 0x10000217, 8), (const, 0x48, 4), (const...` | Direct function call |
| 155 | `0x36f450` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x36f450` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x36f450` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x36f450` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0x380050, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x36f450` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(const, 0x0, 8), (const, 0x3800a8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x36f450` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(const, 0x0, 8), (const, 0x95a608, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x36f454` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (register, 0x4000, 4)` | Bitwise OR |
| 162 | `0x36f458` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000023f, 4)` | Signed integer less-than (<) |
| 163 | `0x36f458` | **CBRANCH** | `` | `(ram, 0x36f474, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x36f458` | **CAST** | `(unique, 0x1000023f, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 165 | `0x36f45c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f230, 8)` | Direct function call |
| 166 | `0x36f45c` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x36f45c` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x36f45c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x36f460` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 170 | `0x36f460` | **CBRANCH** | `` | `(ram, 0x36f474, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 171 | `0x36f46c` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x280, 8)` | Integer addition |
| 172 | `0x36f46c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 173 | `0x36f46c` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x36f46c` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x36f46c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x36f46c` | **CAST** | `(unique, 0x10000243, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 177 | `0x36f46c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 178 | `0x36f474` | **CALL** | `` | `(ram, 0x32a060, 8)` | Direct function call |
| 179 | `0x36f474` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x36f474` | **MULTIEQUAL** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x36f474` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x36f474` | **MULTIEQUAL** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x36f474` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x36f474` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x36f478` | **CALL** | `` | `(ram, 0x328670, 8)` | Direct function call |
| 186 | `0x36f478` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x36f478` | **MULTIEQUAL** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x36f478` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x36f478` | **MULTIEQUAL** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x36f478` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x36f478` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x36f47c` | **CALL** | `` | `(ram, 0x330790, 8)` | Direct function call |
| 193 | `0x36f47c` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x36f47c` | **MULTIEQUAL** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x36f47c` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x36f47c` | **MULTIEQUAL** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x36f47c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x36f47c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x36f480` | **CALL** | `` | `(ram, 0x3199f0, 8)` | Direct function call |
| 200 | `0x36f480` | **INDIRECT** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x36f480` | **MULTIEQUAL** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x36f480` | **INDIRECT** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x36f480` | **MULTIEQUAL** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x36f480` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x36f480` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x36f484` | **MULTIEQUAL** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x36f484` | **MULTIEQUAL** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x36f484` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x36f488` | **COPY** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8)` | Direct copy/assignment of a value |
| 210 | `0x36f488` | **COPY** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8)` | Direct copy/assignment of a value |
| 211 | `0x36f488` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 212 | `0x36f494` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 213 | `0x36f494` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x36f494` | **COPY** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8)` | Direct copy/assignment of a value |
| 215 | `0x36f494` | **COPY** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8)` | Direct copy/assignment of a value |
| 216 | `0x36f494` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 217 | `0x36f494` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 218 | `0x36f494` | **COPY** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8)` | Direct copy/assignment of a value |
| 219 | `0x36f494` | **COPY** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8)` | Direct copy/assignment of a value |
| 220 | `0x36f494` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 221 | `0x36f494` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 222 | `0x36f494` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 223 | `0x36f494` | **COPY** | `(ram, 0x99a5d0, 8)` | `(ram, 0x99a5d0, 8)` | Direct copy/assignment of a value |
| 224 | `0x36f494` | **COPY** | `(ram, 0x99a5d8, 8)` | `(ram, 0x99a5d8, 8)` | Direct copy/assignment of a value |
| 225 | `0x36f494` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 226 | `0x36f494` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar17 | (register, 0x4000, 4) | ? | — | 277 | 278 | 1 |
| memFuncs | (register, 0x4000, 8) | ? | — | 71 | 71 | 0 |
| uVar16 | (register, 0x4000, 4) | ? | — | 263 | 270 | 7 |
| openFlags | (register, 0x4008, 4) | ? | — | 38 | 38 | 0 |
| uVar15 | (register, 0x4000, 4) | ? | — | 249 | 256 | 7 |
| resArenaSize | (register, 0x4010, 4) | ? | — | 62 | 62 | 0 |
| uVar14 | (register, 0x4000, 4) | ? | — | 245 | 246 | 1 |
| uVar13 | (register, 0x4000, 4) | ? | — | 231 | 238 | 7 |
| uVar12 | (register, 0x4000, 4) | ? | — | 215 | 222 | 7 |
| uVar11 | (register, 0x4000, 4) | ? | — | 201 | 208 | 7 |
| uVar10 | (register, 0x4000, 4) | ? | — | 187 | 194 | 7 |
| uVar9 | (register, 0x4000, 4) | ? | — | 173 | 180 | 7 |
| uVar8 | (register, 0x4000, 4) | ? | — | 159 | 166 | 7 |
| uVar7 | (register, 0x4000, 4) | ? | — | 145 | 152 | 7 |
| uVar6 | (register, 0x4000, 4) | ? | — | 131 | 138 | 7 |
| uVar5 | (register, 0x4000, 4) | ? | — | 116 | 123 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 101 | 123 | 22 |
| RVar3 | (register, 0x4000, 4) | ? | — | 66 | 67 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 71 | 72 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 75 | 76 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| RVar3 | (register, 0x4000, 4) | ? | — | 286 | 1379 | 1093 |
| bVar2 | (unique, 0x30c00, 1) | ? | — | 39 | 1057 | 1018 |
| piVar1 | (unique, 0xc000, 8) | ? | — | 59 | 1433 | 1374 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| memFuncs | RwMemoryFunctions * | 1 |
| openFlags | typedef RwUInt32 dword | 1 |
| resArenaSize | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar17 | uint | (register, 0x4000, 4) |
| uVar16 | uint | (register, 0x4000, 4) |
| uVar15 | uint | (register, 0x4000, 4) |
| uVar14 | uint | (register, 0x4000, 4) |
| uVar13 | uint | (register, 0x4000, 4) |
| uVar12 | uint | (register, 0x4000, 4) |
| uVar11 | uint | (register, 0x4000, 4) |
| uVar10 | uint | (register, 0x4000, 4) |
| uVar9 | uint | (register, 0x4000, 4) |
| uVar8 | uint | (register, 0x4000, 4) |
| uVar7 | uint | (register, 0x4000, 4) |
| uVar6 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar3 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 24 | Edges: 47

## Decompiler AST

Nodes: 472 | Edges: 471

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36f19c | — |
| block_1 | BlockNode | B1 | 0x36f1ec | — |
| block_2 | BlockNode | B2 | 0x36f1cc | — |
| block_3 | BlockNode | B3 | 0x36f208 | — |
| block_4 | BlockNode | B4 | 0x36f21c | — |
| block_5 | BlockNode | B5 | 0x36f488 | — |
| block_6 | BlockNode | B6 | 0x36f224 | — |
| block_7 | BlockNode | B7 | 0x36f230 | — |
| block_8 | BlockNode | B8 | 0x36f238 | — |
| block_9 | BlockNode | B9 | 0x36f240 | — |
| block_10 | BlockNode | B10 | 0x36f45c | — |
| block_11 | BlockNode | B11 | 0x36f464 | — |
| block_12 | BlockNode | B12 | 0x36f474 | — |
| block_13 | BlockNode | B13 | 0x36f478 | — |
| block_14 | BlockNode | B14 | 0x36f47c | — |
| block_15 | BlockNode | B15 | 0x36f480 | — |
| block_16 | BlockNode | B16 | 0x36f484 | — |
| stmt_0 | StmtNode | assignment | 0x36f1c4 | 0 |
| expr_1 | ExprNode | (ram, 0x99a358, 8) (const, 0x0, 8), (const, 0x99a368, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36f1c8 | 1 |
| expr_3 | ExprNode | (unique, 0x30a00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36f1c8 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x36f1c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x36f1ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x36f1e0 | 4 |
| expr_9 | ExprNode | (ram, 0x99a5d0, 8) (const, 0x0, 8), (const, 0x37f584, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36f1e4 | 5 |
| expr_11 | ExprNode | (ram, 0x99a5d8, 8) (const, 0x0, 8), (const, 0x37f6f8, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x36f1e8 | 6 |
| expr_13 | ExprNode | None (ram, 0x36f208, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x36f1fc | 7 |
| expr_15 | ExprNode | (ram, 0x99a5d0, 8) (const, 0x0, 8), (const, 0x36f498, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x36f200 | 8 |
| expr_17 | ExprNode | (ram, 0x99a5d8, 8) (const, 0x0, 8), (const, 0x36f4b0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x36f208 | 9 |
| expr_19 | ExprNode | None (ram, 0x3234c0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x36f208 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (unique, 0x100000d8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x36f208 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x36f208 | 12 |
| expr_25 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x36f208 | 13 |
| expr_27 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36f208 | 14 |
| expr_29 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x36f208 | 15 |
| expr_31 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x36f208 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x36f210 | 17 |
| expr_35 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x280, 8) | — | — |
| stmt_36 | StmtNode | load | 0x36f210 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x36f210 | 19 |
| expr_39 | ExprNode | (unique, 0x1000021f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x36f210 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000227, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x36f214 | 21 |
| expr_43 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x284, 8) | — | — |
| stmt_44 | StmtNode | store | 0x36f214 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x36f214 | 23 |
| expr_47 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x36f214 | 24 |
| expr_49 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x36f214 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x36f214 | 26 |
| expr_53 | ExprNode | (unique, 0x1000022f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x36f214 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000237, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x36f218 | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x36f218 | 29 |
| expr_59 | ExprNode | None (ram, 0x36f484, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | call | 0x36f21c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x331840, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36f21c | 31 |
| expr_63 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x42, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x36f21c | 32 |
| expr_65 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x42, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x36f21c | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36f220 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x36f220 | 35 |
| expr_71 | ExprNode | None (ram, 0x36f488, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x36f228 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32c640, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x36f228 | 37 |
| expr_75 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x47, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x36f228 | 38 |
| expr_77 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x47, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x36f228 | 39 |
| expr_79 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x47, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x36f22c | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x36f22c | 41 |
| expr_83 | ExprNode | None (ram, 0x36f480, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x36f230 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x327ac0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x36f230 | 43 |
| expr_87 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x4b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x36f230 | 44 |
| expr_89 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x4b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36f230 | 45 |
| expr_91 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x36f234 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x36f234 | 47 |
| expr_95 | ExprNode | None (ram, 0x36f47c, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | call | 0x36f238 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (ram, 0x3241c0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x36f238 | 49 |
| expr_99 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x4f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x36f238 | 50 |
| expr_101 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x4f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x36f238 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x4f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36f23c | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x36f23c | 53 |
| expr_107 | ExprNode | None (ram, 0x36f478, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | call | 0x36f268 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 4) (ram, 0x329f40, 8), (unique, 0x100001b7, 8), (const, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x36f268 | 55 |
| expr_111 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x65, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x36f268 | 56 |
| expr_113 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x65, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x36f268 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x36f268 | 58 |
| expr_117 | ExprNode | (unique, 0x10000167, 8) (const, 0x0, 8), (const, 0x37d220, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x36f268 | 59 |
| expr_119 | ExprNode | (unique, 0x1000016f, 8) (const, 0x0, 8), (const, 0x37d260, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x36f268 | 60 |
| expr_121 | ExprNode | (unique, 0x100001b7, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_122 | StmtNode | call | 0x36f290 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x329f40, 8), (unique, 0x100001bf, 8), (const, 0x... | — | — |
| stmt_124 | StmtNode | assignment | 0x36f290 | 62 |
| expr_125 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x74, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x36f290 | 63 |
| expr_127 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x74, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x36f290 | 64 |
| expr_129 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x74, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x36f290 | 65 |
| expr_131 | ExprNode | (unique, 0x100001a7, 8) (const, 0x0, 8), (const, 0x38241c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x36f290 | 66 |
| expr_133 | ExprNode | (unique, 0x100001af, 8) (const, 0x0, 8), (const, 0x3824b0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x36f290 | 67 |
| expr_135 | ExprNode | (unique, 0x100001bf, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x36f2a4 | 68 |
| expr_137 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_138 | StmtNode | call | 0x36f2b8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x329f40, 8), (unique, 0x100001c7, 8), (const, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x36f2b8 | 70 |
| expr_141 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x83, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x36f2b8 | 71 |
| expr_143 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x83, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x36f2b8 | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x83, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x36f2b8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000157, 8) (const, 0x0, 8), (const, 0x37d1f8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x36f2b8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000015f, 8) (const, 0x0, 8), (const, 0x37d20c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x36f2b8 | 75 |
| expr_151 | ExprNode | (unique, 0x100001c7, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x36f2cc | 76 |
| expr_153 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_154 | StmtNode | call | 0x36f2e0 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x329f40, 8), (unique, 0x100001cf, 8), (const, 0x... | — | — |
| stmt_156 | StmtNode | assignment | 0x36f2e0 | 78 |
| expr_157 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x91, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x36f2e0 | 79 |
| expr_159 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x91, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x36f2e0 | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x91, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x36f2e0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000177, 8) (const, 0x0, 8), (const, 0x37df20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x36f2e0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000017f, 8) (const, 0x0, 8), (const, 0x37df9c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x36f2e0 | 83 |
| expr_167 | ExprNode | (unique, 0x100001cf, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x36f2f4 | 84 |
| expr_169 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | call | 0x36f308 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (ram, 0x329f40, 8), (unique, 0x100001d7, 8), (const, 0x... | — | — |
| stmt_172 | StmtNode | assignment | 0x36f308 | 86 |
| expr_173 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x9f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x36f308 | 87 |
| expr_175 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x9f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x36f308 | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x36f308 | 89 |
| expr_179 | ExprNode | (unique, 0x100000f7, 8) (const, 0x0, 8), (const, 0x36f4fc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x36f308 | 90 |
| expr_181 | ExprNode | (unique, 0x100000ff, 8) (const, 0x0, 8), (const, 0x36f5a4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x36f308 | 91 |
| expr_183 | ExprNode | (unique, 0x100001d7, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x36f31c | 92 |
| expr_185 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | call | 0x36f330 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x329f40, 8), (unique, 0x100001df, 8), (const, 0x... | — | — |
| stmt_188 | StmtNode | assignment | 0x36f330 | 94 |
| expr_189 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0xad, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x36f330 | 95 |
| expr_191 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0xad, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x36f330 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x36f330 | 97 |
| expr_195 | ExprNode | (unique, 0x10000197, 8) (const, 0x0, 8), (const, 0x3806cc, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x36f330 | 98 |
| expr_197 | ExprNode | (unique, 0x1000019f, 8) (const, 0x0, 8), (const, 0x380754, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x36f330 | 99 |
| expr_199 | ExprNode | (unique, 0x100001df, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x36f344 | 100 |
| expr_201 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | call | 0x36f358 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (ram, 0x329f40, 8), (unique, 0x100001e7, 8), (const, 0x... | — | — |
| stmt_204 | StmtNode | assignment | 0x36f358 | 102 |
| expr_205 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0xbb, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x36f358 | 103 |
| expr_207 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0xbb, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x36f358 | 104 |
| expr_209 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbb, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x36f358 | 105 |
| expr_211 | ExprNode | (unique, 0x100000e7, 8) (const, 0x0, 8), (const, 0x36ce3c, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x36f358 | 106 |
| expr_213 | ExprNode | (unique, 0x100000ef, 8) (const, 0x0, 8), (const, 0x36ceb8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x36f358 | 107 |
| expr_215 | ExprNode | (unique, 0x100001e7, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x36f36c | 108 |
| expr_217 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_218 | StmtNode | call | 0x36f380 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x329f40, 8), (unique, 0x100001ef, 8), (const, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x36f380 | 110 |
| expr_221 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0xc9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x36f380 | 111 |
| expr_223 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0xc9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x36f380 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x36f380 | 113 |
| expr_227 | ExprNode | (unique, 0x10000107, 8) (const, 0x0, 8), (const, 0x3704a8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x36f380 | 114 |
| expr_229 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0x3707e4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x36f380 | 115 |
| expr_231 | ExprNode | (unique, 0x100001ef, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x36f394 | 116 |
| expr_233 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | call | 0x36f3a8 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 4) (ram, 0x329f40, 8), (unique, 0x100001f7, 8), (const, 0x... | — | — |
| stmt_236 | StmtNode | assignment | 0x36f3a8 | 118 |
| expr_237 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0xd7, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x36f3a8 | 119 |
| expr_239 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0xd7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x36f3a8 | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd7, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x36f3a8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000117, 8) (const, 0x0, 8), (const, 0x372f64, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x36f3a8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0x372fe8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x36f3a8 | 123 |
| expr_247 | ExprNode | (unique, 0x100001f7, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x36f3bc | 124 |
| expr_249 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_250 | StmtNode | call | 0x36f3d0 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x329f40, 8), (unique, 0x100001ff, 8), (const, 0x... | — | — |
| stmt_252 | StmtNode | assignment | 0x36f3d0 | 126 |
| expr_253 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0xe7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x36f3d0 | 127 |
| expr_255 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0xe7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x36f3d0 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x36f3d0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0x374510, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x36f3d0 | 130 |
| expr_261 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0x3746c8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x36f3d0 | 131 |
| expr_263 | ExprNode | (unique, 0x100001ff, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x36f3e4 | 132 |
| expr_265 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | call | 0x36f3f8 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (ram, 0x329f40, 8), (unique, 0x10000207, 8), (const, 0x... | — | — |
| stmt_268 | StmtNode | assignment | 0x36f3f8 | 134 |
| expr_269 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0xf5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x36f3f8 | 135 |
| expr_271 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0xf5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x36f3f8 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x36f3f8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000147, 8) (const, 0x0, 8), (const, 0x3768a4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x36f3f8 | 138 |
| expr_277 | ExprNode | (unique, 0x1000014f, 8) (const, 0x0, 8), (const, 0x3768d8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x36f3f8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000207, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x36f3fc | 140 |
| expr_281 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_282 | StmtNode | call | 0x36f400 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (ram, 0x320970, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x36f400 | 142 |
| expr_285 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0xf9, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x36f400 | 143 |
| expr_287 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0xf9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x36f400 | 144 |
| expr_289 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x36f414 | 145 |
| expr_291 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_292 | StmtNode | call | 0x36f428 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 4) (ram, 0x329f40, 8), (unique, 0x1000020f, 8), (const, 0x... | — | — |
| stmt_294 | StmtNode | assignment | 0x36f428 | 147 |
| expr_295 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x107, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x36f428 | 148 |
| expr_297 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x107, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x36f428 | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x107, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x36f428 | 150 |
| expr_301 | ExprNode | (unique, 0x10000137, 8) (const, 0x0, 8), (const, 0x37676c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x36f428 | 151 |
| expr_303 | ExprNode | (unique, 0x1000013f, 8) (const, 0x0, 8), (const, 0x3767d8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x36f428 | 152 |
| expr_305 | ExprNode | (unique, 0x1000020f, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x36f43c | 153 |
| expr_307 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_308 | StmtNode | call | 0x36f450 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (ram, 0x329f40, 8), (unique, 0x10000217, 8), (const, 0x... | — | — |
| stmt_310 | StmtNode | assignment | 0x36f450 | 155 |
| expr_311 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x115, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x36f450 | 156 |
| expr_313 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x115, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x36f450 | 157 |
| expr_315 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x115, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x36f450 | 158 |
| expr_317 | ExprNode | (unique, 0x10000187, 8) (const, 0x0, 8), (const, 0x380050, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x36f450 | 159 |
| expr_319 | ExprNode | (unique, 0x1000018f, 8) (const, 0x0, 8), (const, 0x3800a8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x36f450 | 160 |
| expr_321 | ExprNode | (unique, 0x10000217, 8) (const, 0x0, 8), (const, 0x95a608, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x36f454 | 161 |
| expr_323 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (register, 0x4000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x36f458 | 162 |
| expr_325 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x1000023f, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x36f458 | 163 |
| expr_327 | ExprNode | None (ram, 0x36f474, 1), (unique, 0x30c00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x36f458 | 164 |
| expr_329 | ExprNode | (unique, 0x1000023f, 4) (unique, 0x5a100, 4) | — | — |
| stmt_330 | StmtNode | call | 0x36f45c | 165 |
| expr_331 | ExprNode | (register, 0x4000, 4) (ram, 0x32f230, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x36f45c | 166 |
| expr_333 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x11e, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x36f45c | 167 |
| expr_335 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x11e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x36f45c | 168 |
| expr_337 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x11e, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x36f460 | 169 |
| expr_339 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x36f460 | 170 |
| expr_341 | ExprNode | None (ram, 0x36f474, 1), (unique, 0x31500, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x36f46c | 171 |
| expr_343 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x280, 8) | — | — |
| stmt_344 | StmtNode | store | 0x36f46c | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x36f46c | 173 |
| expr_347 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x125, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x36f46c | 174 |
| expr_349 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x125, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x36f46c | 175 |
| expr_351 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x125, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x36f46c | 176 |
| expr_353 | ExprNode | (unique, 0x10000243, 8) (ram, 0x99a358, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x36f46c | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024b, 8) | — | — |
| stmt_356 | StmtNode | call | 0x36f474 | 178 |
| expr_357 | ExprNode | None (ram, 0x32a060, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x36f474 | 179 |
| expr_359 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x139, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x36f474 | 180 |
| expr_361 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x36f474 | 181 |
| expr_363 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x139, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x36f474 | 182 |
| expr_365 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x36f474 | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x139, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x36f474 | 184 |
| expr_369 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_370 | StmtNode | call | 0x36f478 | 185 |
| expr_371 | ExprNode | None (ram, 0x328670, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x36f478 | 186 |
| expr_373 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x13b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x36f478 | 187 |
| expr_375 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x36f478 | 188 |
| expr_377 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x13b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x36f478 | 189 |
| expr_379 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x36f478 | 190 |
| expr_381 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13b, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x36f478 | 191 |
| expr_383 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_384 | StmtNode | call | 0x36f47c | 192 |
| expr_385 | ExprNode | None (ram, 0x330790, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x36f47c | 193 |
| expr_387 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x13d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x36f47c | 194 |
| expr_389 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x36f47c | 195 |
| expr_391 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x13d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x36f47c | 196 |
| expr_393 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x36f47c | 197 |
| expr_395 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x36f47c | 198 |
| expr_397 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_398 | StmtNode | call | 0x36f480 | 199 |
| expr_399 | ExprNode | None (ram, 0x3199f0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x36f480 | 200 |
| expr_401 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (const, 0x13f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x36f480 | 201 |
| expr_403 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x36f480 | 202 |
| expr_405 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (const, 0x13f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x36f480 | 203 |
| expr_407 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x36f480 | 204 |
| expr_409 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x36f480 | 205 |
| expr_411 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x36f484 | 206 |
| expr_413 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x36f484 | 207 |
| expr_415 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x36f484 | 208 |
| expr_417 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x36f488 | 209 |
| expr_419 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x36f488 | 210 |
| expr_421 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x36f488 | 211 |
| expr_423 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_424 | StmtNode | return | 0x36f494 | 212 |
| expr_425 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x36f494 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x36f494 | 214 |
| expr_429 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x36f494 | 215 |
| expr_431 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x36f494 | 216 |
| expr_433 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x36f494 | 217 |
| expr_435 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x36f494 | 218 |
| expr_437 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x36f494 | 219 |
| expr_439 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x36f494 | 220 |
| expr_441 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_442 | StmtNode | return | 0x36f494 | 221 |
| expr_443 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x36f494 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x36f494 | 223 |
| expr_447 | ExprNode | (ram, 0x99a5d0, 8) (ram, 0x99a5d0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x36f494 | 224 |
| expr_449 | ExprNode | (ram, 0x99a5d8, 8) (ram, 0x99a5d8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x36f494 | 225 |
| expr_451 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_452 | StmtNode | return | 0x36f494 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36f1c4 | (ram, 0x99a358, 8) = ptrsub((const, 0x0, 8), (const, 0x99a368, 8)) | (ram, 0x99a358, 8) | (const, 0x0, 8), (const, 0x99a368, 8) | inferred |
| 1 | 0x36f1c8 | (unique, 0x30a00, 4) = int_and((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 2 | 0x36f1c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x36f1c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x36f1ec, 1) |  | (ram, 0x36f1ec, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x36f1e0 | (ram, 0x99a5d0, 8) = ptrsub((const, 0x0, 8), (const, 0x37f584, 8)) | (ram, 0x99a5d0, 8) | (const, 0x0, 8), (const, 0x37f584, 8) | inferred |
| 5 | 0x36f1e4 | (ram, 0x99a5d8, 8) = ptrsub((const, 0x0, 8), (const, 0x37f6f8, 8)) | (ram, 0x99a5d8, 8) | (const, 0x0, 8), (const, 0x37f6f8, 8) | inferred |
| 6 | 0x36f1e8 | branch((ram, 0x36f208, 1)) |  | (ram, 0x36f208, 1) | inferred |
| 7 | 0x36f1fc | (ram, 0x99a5d0, 8) = ptrsub((const, 0x0, 8), (const, 0x36f498, 8)) | (ram, 0x99a5d0, 8) | (const, 0x0, 8), (const, 0x36f498, 8) | inferred |
| 8 | 0x36f200 | (ram, 0x99a5d8, 8) = ptrsub((const, 0x0, 8), (const, 0x36f4b0, 8)) | (ram, 0x99a5d8, 8) | (const, 0x0, 8), (const, 0x36f4b0, 8) | inferred |
| 9 | 0x36f208 | (ram, 0x3234c0, 8)((register, 0x4000, 4)) |  | (ram, 0x3234c0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x36f208 | (register, 0x4000, 4) = int_zext((unique, 0x100000d8, 1)) | (register, 0x4000, 4) | (unique, 0x100000d8, 1) | inferred |
| 11 | 0x36f208 | (unique, 0x100000d8, 1) = bool_negate((unique, 0x30c00, 1)) | (unique, 0x100000d8, 1) | (unique, 0x30c00, 1) | inferred |
| 12 | 0x36f208 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x37, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x37, 4) | inferred |
| 13 | 0x36f208 | (ram, 0x99a5d0, 8) = phi((ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8) | inferred |
| 14 | 0x36f208 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x37, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x37, 4) | inferred |
| 15 | 0x36f208 | (ram, 0x99a5d8, 8) = phi((ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8) | inferred |
| 16 | 0x36f208 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 17 | 0x36f210 | (unique, 0x10000227, 8) = (unique, 0x1000021f, 8) + (const, 0x280, 8) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x280, 8) | exact |
| 18 | 0x36f210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x36f210 | (unique, 0x1000021f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000021f, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x36f210 | (unique, 0xc000, 8) = cast((unique, 0x10000227, 8)) | (unique, 0xc000, 8) | (unique, 0x10000227, 8) | inferred |
| 21 | 0x36f214 | (unique, 0x10000237, 8) = (unique, 0x1000022f, 8) + (const, 0x284, 8) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x284, 8) | exact |
| 22 | 0x36f214 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 23 | 0x36f214 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x3e, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x3e, 4) | inferred |
| 24 | 0x36f214 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x3e, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x3e, 4) | inferred |
| 25 | 0x36f214 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e, 4) | inferred |
| 26 | 0x36f214 | (unique, 0x1000022f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000022f, 8) | (ram, 0x99a358, 8) | inferred |
| 27 | 0x36f214 | (unique, 0xc000, 8) = cast((unique, 0x10000237, 8)) | (unique, 0xc000, 8) | (unique, 0x10000237, 8) | inferred |
| 28 | 0x36f218 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 29 | 0x36f218 | if ((unique, 0x31300, 1)) goto (ram, 0x36f484, 1) |  | (ram, 0x36f484, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x36f21c | (register, 0x4000, 4) = (ram, 0x331840, 8)() | (register, 0x4000, 4) | (ram, 0x331840, 8) | inferred |
| 31 | 0x36f21c | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x42, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x42, 4) | inferred |
| 32 | 0x36f21c | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x42, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x42, 4) | inferred |
| 33 | 0x36f21c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 34 | 0x36f220 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 35 | 0x36f220 | if ((unique, 0x31500, 1)) goto (ram, 0x36f488, 1) |  | (ram, 0x36f488, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x36f228 | (register, 0x4000, 4) = (ram, 0x32c640, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32c640, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x36f228 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x47, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x47, 4) | inferred |
| 38 | 0x36f228 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x47, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x47, 4) | inferred |
| 39 | 0x36f228 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x47, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x47, 4) | inferred |
| 40 | 0x36f22c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x36f22c | if ((unique, 0x31500, 1)) goto (ram, 0x36f480, 1) |  | (ram, 0x36f480, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x36f230 | (register, 0x4000, 4) = (ram, 0x327ac0, 8)() | (register, 0x4000, 4) | (ram, 0x327ac0, 8) | inferred |
| 43 | 0x36f230 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x4b, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x4b, 4) | inferred |
| 44 | 0x36f230 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x4b, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x4b, 4) | inferred |
| 45 | 0x36f230 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4b, 4) | inferred |
| 46 | 0x36f234 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x36f234 | if ((unique, 0x31500, 1)) goto (ram, 0x36f47c, 1) |  | (ram, 0x36f47c, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x36f238 | (register, 0x4000, 4) = (ram, 0x3241c0, 8)() | (register, 0x4000, 4) | (ram, 0x3241c0, 8) | inferred |
| 49 | 0x36f238 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x4f, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x4f, 4) | inferred |
| 50 | 0x36f238 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x4f, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x4f, 4) | inferred |
| 51 | 0x36f238 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x4f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x4f, 4) | inferred |
| 52 | 0x36f23c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 53 | 0x36f23c | if ((unique, 0x31500, 1)) goto (ram, 0x36f478, 1) |  | (ram, 0x36f478, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x36f268 | (register, 0x4000, 4) = (ram, 0x329f40, 8)((unique, 0x100001b7, 8), (const, 0x8, 4), (const, 0x40f, 4), (unique, 0x10000167, 8), (unique, 0x1000016f, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x329f40, 8), (unique, 0x100001b7, 8), (const, 0x8, 4), (cons... | inferred |
| 55 | 0x36f268 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x65, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x65, 4) | inferred |
| 56 | 0x36f268 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x65, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x65, 4) | inferred |
| 57 | 0x36f268 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 58 | 0x36f268 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0x37d220, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0x37d220, 8) | inferred |
| 59 | 0x36f268 | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0x37d260, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0x37d260, 8) | inferred |
| 60 | 0x36f268 | (unique, 0x100001b7, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x100001b7, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 61 | 0x36f290 | (register, 0x4000, 4) = (ram, 0x329f40, 8)((unique, 0x100001bf, 8), (const, 0x30, 4), (const, 0x401, 4), (unique, 0x100001af, 8), (unique, 0x100001a7, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x329f40, 8), (unique, 0x100001bf, 8), (const, 0x30, 4), (con... | inferred |
| 62 | 0x36f290 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x74, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x74, 4) | inferred |
| 63 | 0x36f290 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x74, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x74, 4) | inferred |
| 64 | 0x36f290 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x74, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x74, 4) | inferred |
| 65 | 0x36f290 | (unique, 0x100001a7, 8) = ptrsub((const, 0x0, 8), (const, 0x38241c, 8)) | (unique, 0x100001a7, 8) | (const, 0x0, 8), (const, 0x38241c, 8) | inferred |
| 66 | 0x36f290 | (unique, 0x100001af, 8) = ptrsub((const, 0x0, 8), (const, 0x3824b0, 8)) | (unique, 0x100001af, 8) | (const, 0x0, 8), (const, 0x3824b0, 8) | inferred |
| 67 | 0x36f290 | (unique, 0x100001bf, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x100001bf, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 68 | 0x36f2a4 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 69 | 0x36f2b8 | (register, 0x4000, 4) = (ram, 0x329f40, 8)((unique, 0x100001c7, 8), (const, 0x0, 4), (const, 0x40d, 4), (unique, 0x10000157, 8), (unique, 0x1000015f, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x329f40, 8), (unique, 0x100001c7, 8), (const, 0x0, 4), (cons... | inferred |
| 70 | 0x36f2b8 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x83, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x83, 4) | inferred |
| 71 | 0x36f2b8 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x83, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x83, 4) | inferred |
| 72 | 0x36f2b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x83, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x83, 4) | inferred |
| 73 | 0x36f2b8 | (unique, 0x10000157, 8) = ptrsub((const, 0x0, 8), (const, 0x37d1f8, 8)) | (unique, 0x10000157, 8) | (const, 0x0, 8), (const, 0x37d1f8, 8) | inferred |
| 74 | 0x36f2b8 | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0x37d20c, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0x37d20c, 8) | inferred |
| 75 | 0x36f2b8 | (unique, 0x100001c7, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x100001c7, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 76 | 0x36f2cc | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 77 | 0x36f2e0 | (register, 0x4000, 4) = (ram, 0x329f40, 8)((unique, 0x100001cf, 8), (const, 0x28, 4), (const, 0x402, 4), (unique, 0x1000017f, 8), (unique, 0x10000177, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x329f40, 8), (unique, 0x100001cf, 8), (const, 0x28, 4), (con... | inferred |
| 78 | 0x36f2e0 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x91, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x91, 4) | inferred |
| 79 | 0x36f2e0 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x91, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x91, 4) | inferred |
| 80 | 0x36f2e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x91, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x91, 4) | inferred |
| 81 | 0x36f2e0 | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0x37df20, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0x37df20, 8) | inferred |
| 82 | 0x36f2e0 | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0x37df9c, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0x37df9c, 8) | inferred |
| 83 | 0x36f2e0 | (unique, 0x100001cf, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x100001cf, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 84 | 0x36f2f4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 85 | 0x36f308 | (register, 0x4000, 4) = (ram, 0x329f40, 8)((unique, 0x100001d7, 8), (const, 0x8, 4), (const, 0x403, 4), (unique, 0x100000f7, 8), (unique, 0x100000ff, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x329f40, 8), (unique, 0x100001d7, 8), (const, 0x8, 4), (cons... | inferred |
| 86 | 0x36f308 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x9f, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x9f, 4) | inferred |
| 87 | 0x36f308 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x9f, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x9f, 4) | inferred |
| 88 | 0x36f308 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9f, 4) | inferred |
| 89 | 0x36f308 | (unique, 0x100000f7, 8) = ptrsub((const, 0x0, 8), (const, 0x36f4fc, 8)) | (unique, 0x100000f7, 8) | (const, 0x0, 8), (const, 0x36f4fc, 8) | inferred |
| 90 | 0x36f308 | (unique, 0x100000ff, 8) = ptrsub((const, 0x0, 8), (const, 0x36f5a4, 8)) | (unique, 0x100000ff, 8) | (const, 0x0, 8), (const, 0x36f5a4, 8) | inferred |
| 91 | 0x36f308 | (unique, 0x100001d7, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x100001d7, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 92 | 0x36f31c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 93 | 0x36f330 | (register, 0x4000, 4) = (ram, 0x329f40, 8)((unique, 0x100001df, 8), (const, 0x8, 4), (const, 0x404, 4), (unique, 0x10000197, 8), (unique, 0x1000019f, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x329f40, 8), (unique, 0x100001df, 8), (const, 0x8, 4), (cons... | inferred |
| 94 | 0x36f330 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0xad, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0xad, 4) | inferred |
| 95 | 0x36f330 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0xad, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0xad, 4) | inferred |
| 96 | 0x36f330 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 97 | 0x36f330 | (unique, 0x10000197, 8) = ptrsub((const, 0x0, 8), (const, 0x3806cc, 8)) | (unique, 0x10000197, 8) | (const, 0x0, 8), (const, 0x3806cc, 8) | inferred |
| 98 | 0x36f330 | (unique, 0x1000019f, 8) = ptrsub((const, 0x0, 8), (const, 0x380754, 8)) | (unique, 0x1000019f, 8) | (const, 0x0, 8), (const, 0x380754, 8) | inferred |
| 99 | 0x36f330 | (unique, 0x100001df, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x100001df, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 100 | 0x36f344 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 101 | 0x36f358 | (register, 0x4000, 4) = (ram, 0x329f40, 8)((unique, 0x100001e7, 8), (const, 0x8, 4), (const, 0x405, 4), (unique, 0x100000ef, 8), (unique, 0x100000e7, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x329f40, 8), (unique, 0x100001e7, 8), (const, 0x8, 4), (cons... | inferred |
| 102 | 0x36f358 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0xbb, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0xbb, 4) | inferred |
| 103 | 0x36f358 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0xbb, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0xbb, 4) | inferred |
| 104 | 0x36f358 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbb, 4) | inferred |
| 105 | 0x36f358 | (unique, 0x100000e7, 8) = ptrsub((const, 0x0, 8), (const, 0x36ce3c, 8)) | (unique, 0x100000e7, 8) | (const, 0x0, 8), (const, 0x36ce3c, 8) | inferred |
| 106 | 0x36f358 | (unique, 0x100000ef, 8) = ptrsub((const, 0x0, 8), (const, 0x36ceb8, 8)) | (unique, 0x100000ef, 8) | (const, 0x0, 8), (const, 0x36ceb8, 8) | inferred |
| 107 | 0x36f358 | (unique, 0x100001e7, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x100001e7, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 108 | 0x36f36c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 109 | 0x36f380 | (register, 0x4000, 4) = (ram, 0x329f40, 8)((unique, 0x100001ef, 8), (const, 0x238, 4), (const, 0x406, 4), (unique, 0x10000107, 8), (unique, 0x1000010f, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x329f40, 8), (unique, 0x100001ef, 8), (const, 0x238, 4), (co... | inferred |
| 110 | 0x36f380 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0xc9, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0xc9, 4) | inferred |
| 111 | 0x36f380 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0xc9, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0xc9, 4) | inferred |
| 112 | 0x36f380 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc9, 4) | inferred |
| 113 | 0x36f380 | (unique, 0x10000107, 8) = ptrsub((const, 0x0, 8), (const, 0x3704a8, 8)) | (unique, 0x10000107, 8) | (const, 0x0, 8), (const, 0x3704a8, 8) | inferred |
| 114 | 0x36f380 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0x3707e4, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0x3707e4, 8) | inferred |
| 115 | 0x36f380 | (unique, 0x100001ef, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x100001ef, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 116 | 0x36f394 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 117 | 0x36f3a8 | (register, 0x4000, 4) = (ram, 0x329f40, 8)((unique, 0x100001f7, 8), (const, 0xa8, 4), (const, 0x407, 4), (unique, 0x1000011f, 8), (unique, 0x10000117, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x329f40, 8), (unique, 0x100001f7, 8), (const, 0xa8, 4), (con... | inferred |
| 118 | 0x36f3a8 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0xd7, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0xd7, 4) | inferred |
| 119 | 0x36f3a8 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0xd7, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0xd7, 4) | inferred |
| 120 | 0x36f3a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd7, 4) | inferred |
| 121 | 0x36f3a8 | (unique, 0x10000117, 8) = ptrsub((const, 0x0, 8), (const, 0x372f64, 8)) | (unique, 0x10000117, 8) | (const, 0x0, 8), (const, 0x372f64, 8) | inferred |
| 122 | 0x36f3a8 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0x372fe8, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0x372fe8, 8) | inferred |
| 123 | 0x36f3a8 | (unique, 0x100001f7, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x100001f7, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 124 | 0x36f3bc | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 125 | 0x36f3d0 | (register, 0x4000, 4) = (ram, 0x329f40, 8)((unique, 0x100001ff, 8), (const, 0x60, 4), (const, 0x408, 4), (unique, 0x1000012f, 8), (unique, 0x10000127, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x329f40, 8), (unique, 0x100001ff, 8), (const, 0x60, 4), (con... | inferred |
| 126 | 0x36f3d0 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0xe7, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0xe7, 4) | inferred |
| 127 | 0x36f3d0 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0xe7, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0xe7, 4) | inferred |
| 128 | 0x36f3d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe7, 4) | inferred |
| 129 | 0x36f3d0 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0x374510, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0x374510, 8) | inferred |
| 130 | 0x36f3d0 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0x3746c8, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0x3746c8, 8) | inferred |
| 131 | 0x36f3d0 | (unique, 0x100001ff, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x100001ff, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 132 | 0x36f3e4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 133 | 0x36f3f8 | (register, 0x4000, 4) = (ram, 0x329f40, 8)((unique, 0x10000207, 8), (const, 0x98, 4), (const, 0x409, 4), (unique, 0x10000147, 8), (unique, 0x1000014f, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x329f40, 8), (unique, 0x10000207, 8), (const, 0x98, 4), (con... | inferred |
| 134 | 0x36f3f8 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0xf5, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0xf5, 4) | inferred |
| 135 | 0x36f3f8 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0xf5, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0xf5, 4) | inferred |
| 136 | 0x36f3f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf5, 4) | inferred |
| 137 | 0x36f3f8 | (unique, 0x10000147, 8) = ptrsub((const, 0x0, 8), (const, 0x3768a4, 8)) | (unique, 0x10000147, 8) | (const, 0x0, 8), (const, 0x3768a4, 8) | inferred |
| 138 | 0x36f3f8 | (unique, 0x1000014f, 8) = ptrsub((const, 0x0, 8), (const, 0x3768d8, 8)) | (unique, 0x1000014f, 8) | (const, 0x0, 8), (const, 0x3768d8, 8) | inferred |
| 139 | 0x36f3f8 | (unique, 0x10000207, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x10000207, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 140 | 0x36f3fc | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 141 | 0x36f400 | (register, 0x4000, 4) = (ram, 0x320970, 8)() | (register, 0x4000, 4) | (ram, 0x320970, 8) | inferred |
| 142 | 0x36f400 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0xf9, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0xf9, 4) | inferred |
| 143 | 0x36f400 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0xf9, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0xf9, 4) | inferred |
| 144 | 0x36f400 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf9, 4) | inferred |
| 145 | 0x36f414 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 146 | 0x36f428 | (register, 0x4000, 4) = (ram, 0x329f40, 8)((unique, 0x1000020f, 8), (const, 0xe8, 4), (const, 0x40a, 4), (unique, 0x1000013f, 8), (unique, 0x10000137, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x329f40, 8), (unique, 0x1000020f, 8), (const, 0xe8, 4), (con... | inferred |
| 147 | 0x36f428 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x107, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x107, 4) | inferred |
| 148 | 0x36f428 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x107, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x107, 4) | inferred |
| 149 | 0x36f428 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x107, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x107, 4) | inferred |
| 150 | 0x36f428 | (unique, 0x10000137, 8) = ptrsub((const, 0x0, 8), (const, 0x37676c, 8)) | (unique, 0x10000137, 8) | (const, 0x0, 8), (const, 0x37676c, 8) | inferred |
| 151 | 0x36f428 | (unique, 0x1000013f, 8) = ptrsub((const, 0x0, 8), (const, 0x3767d8, 8)) | (unique, 0x1000013f, 8) | (const, 0x0, 8), (const, 0x3767d8, 8) | inferred |
| 152 | 0x36f428 | (unique, 0x1000020f, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x1000020f, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 153 | 0x36f43c | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 154 | 0x36f450 | (register, 0x4000, 4) = (ram, 0x329f40, 8)((unique, 0x10000217, 8), (const, 0x48, 4), (const, 0x40b, 4), (unique, 0x10000187, 8), (unique, 0x1000018f, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x329f40, 8), (unique, 0x10000217, 8), (const, 0x48, 4), (con... | inferred |
| 155 | 0x36f450 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x115, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x115, 4) | inferred |
| 156 | 0x36f450 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x115, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x115, 4) | inferred |
| 157 | 0x36f450 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x115, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x115, 4) | inferred |
| 158 | 0x36f450 | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0x380050, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0x380050, 8) | inferred |
| 159 | 0x36f450 | (unique, 0x1000018f, 8) = ptrsub((const, 0x0, 8), (const, 0x3800a8, 8)) | (unique, 0x1000018f, 8) | (const, 0x0, 8), (const, 0x3800a8, 8) | inferred |
| 160 | 0x36f450 | (unique, 0x10000217, 8) = ptrsub((const, 0x0, 8), (const, 0x95a608, 8)) | (unique, 0x10000217, 8) | (const, 0x0, 8), (const, 0x95a608, 8) | inferred |
| 161 | 0x36f454 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (register, 0x4000, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (register, 0x4000, 4) | inferred |
| 162 | 0x36f458 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000023f, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x1000023f, 4) | inferred |
| 163 | 0x36f458 | if ((unique, 0x30c00, 1)) goto (ram, 0x36f474, 1) |  | (ram, 0x36f474, 1), (unique, 0x30c00, 1) | inferred |
| 164 | 0x36f458 | (unique, 0x1000023f, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x1000023f, 4) | (unique, 0x5a100, 4) | inferred |
| 165 | 0x36f45c | (register, 0x4000, 4) = (ram, 0x32f230, 8)() | (register, 0x4000, 4) | (ram, 0x32f230, 8) | inferred |
| 166 | 0x36f45c | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x11e, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x11e, 4) | inferred |
| 167 | 0x36f45c | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x11e, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x11e, 4) | inferred |
| 168 | 0x36f45c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11e, 4) | inferred |
| 169 | 0x36f460 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 170 | 0x36f460 | if ((unique, 0x31500, 1)) goto (ram, 0x36f474, 1) |  | (ram, 0x36f474, 1), (unique, 0x31500, 1) | inferred |
| 171 | 0x36f46c | (unique, 0x1000024b, 8) = (unique, 0x10000243, 8) + (const, 0x280, 8) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x280, 8) | exact |
| 172 | 0x36f46c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 173 | 0x36f46c | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x125, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x125, 4) | inferred |
| 174 | 0x36f46c | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x125, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x125, 4) | inferred |
| 175 | 0x36f46c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x125, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x125, 4) | inferred |
| 176 | 0x36f46c | (unique, 0x10000243, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000243, 8) | (ram, 0x99a358, 8) | inferred |
| 177 | 0x36f46c | (unique, 0xc000, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024b, 8) | inferred |
| 178 | 0x36f474 | (ram, 0x32a060, 8)() |  | (ram, 0x32a060, 8) | inferred |
| 179 | 0x36f474 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x139, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x139, 4) | inferred |
| 180 | 0x36f474 | (ram, 0x99a5d0, 8) = phi((ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8) | inferred |
| 181 | 0x36f474 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x139, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x139, 4) | inferred |
| 182 | 0x36f474 | (ram, 0x99a5d8, 8) = phi((ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8) | inferred |
| 183 | 0x36f474 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x139, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x139, 4) | inferred |
| 184 | 0x36f474 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 185 | 0x36f478 | (ram, 0x328670, 8)() |  | (ram, 0x328670, 8) | inferred |
| 186 | 0x36f478 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x13b, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x13b, 4) | inferred |
| 187 | 0x36f478 | (ram, 0x99a5d0, 8) = phi((ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8) | inferred |
| 188 | 0x36f478 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x13b, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x13b, 4) | inferred |
| 189 | 0x36f478 | (ram, 0x99a5d8, 8) = phi((ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8) | inferred |
| 190 | 0x36f478 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13b, 4) | inferred |
| 191 | 0x36f478 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 192 | 0x36f47c | (ram, 0x330790, 8)() |  | (ram, 0x330790, 8) | inferred |
| 193 | 0x36f47c | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x13d, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x13d, 4) | inferred |
| 194 | 0x36f47c | (ram, 0x99a5d0, 8) = phi((ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8) | inferred |
| 195 | 0x36f47c | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x13d, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x13d, 4) | inferred |
| 196 | 0x36f47c | (ram, 0x99a5d8, 8) = phi((ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8) | inferred |
| 197 | 0x36f47c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13d, 4) | inferred |
| 198 | 0x36f47c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 199 | 0x36f480 | (ram, 0x3199f0, 8)() |  | (ram, 0x3199f0, 8) | inferred |
| 200 | 0x36f480 | (ram, 0x99a5d0, 8) = indirect((ram, 0x99a5d0, 8), (const, 0x13f, 4)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (const, 0x13f, 4) | inferred |
| 201 | 0x36f480 | (ram, 0x99a5d0, 8) = phi((ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8) | inferred |
| 202 | 0x36f480 | (ram, 0x99a5d8, 8) = indirect((ram, 0x99a5d8, 8), (const, 0x13f, 4)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (const, 0x13f, 4) | inferred |
| 203 | 0x36f480 | (ram, 0x99a5d8, 8) = phi((ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8) | inferred |
| 204 | 0x36f480 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13f, 4) | inferred |
| 205 | 0x36f480 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 206 | 0x36f484 | (ram, 0x99a5d0, 8) = phi((ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8), (ram, 0x99a5d0, 8) | inferred |
| 207 | 0x36f484 | (ram, 0x99a5d8, 8) = phi((ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8), (ram, 0x99a5d8, 8) | inferred |
| 208 | 0x36f484 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 209 | 0x36f488 | (ram, 0x99a5d0, 8) = copy((ram, 0x99a5d0, 8)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8) | inferred |
| 210 | 0x36f488 | (ram, 0x99a5d8, 8) = copy((ram, 0x99a5d8, 8)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8) | inferred |
| 211 | 0x36f488 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 212 | 0x36f494 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 213 | 0x36f494 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 214 | 0x36f494 | (ram, 0x99a5d0, 8) = copy((ram, 0x99a5d0, 8)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8) | inferred |
| 215 | 0x36f494 | (ram, 0x99a5d8, 8) = copy((ram, 0x99a5d8, 8)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8) | inferred |
| 216 | 0x36f494 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 217 | 0x36f494 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 218 | 0x36f494 | (ram, 0x99a5d0, 8) = copy((ram, 0x99a5d0, 8)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8) | inferred |
| 219 | 0x36f494 | (ram, 0x99a5d8, 8) = copy((ram, 0x99a5d8, 8)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8) | inferred |
| 220 | 0x36f494 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 221 | 0x36f494 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 222 | 0x36f494 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 223 | 0x36f494 | (ram, 0x99a5d0, 8) = copy((ram, 0x99a5d0, 8)) | (ram, 0x99a5d0, 8) | (ram, 0x99a5d0, 8) | inferred |
| 224 | 0x36f494 | (ram, 0x99a5d8, 8) = copy((ram, 0x99a5d8, 8)) | (ram, 0x99a5d8, 8) | (ram, 0x99a5d8, 8) | inferred |
| 225 | 0x36f494 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 226 | 0x36f494 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x36f19c\n0x36f1c8"]
    BB1["Block 1\n0x36f1ec\n0x36f204"]
    BB2["Block 2\n0x36f1cc\n0x36f1e8"]
    BB3["Block 3\n0x36f208\n0x36f218"]
    BB4["Block 4\n0x36f21c\n0x36f220"]
    BB5["Block 5\n0x36f488\n0x36f494"]
    BB6["Block 6\n0x36f224\n0x36f22c"]
    BB7["Block 7\n0x36f230\n0x36f234"]
    BB8["Block 8\n0x36f238\n0x36f23c"]
    BB9["Block 9\n0x36f240\n0x36f458"]
    BB10["Block 10\n0x36f45c\n0x36f460"]
    BB11["Block 11\n0x36f464\n0x36f494"]
    BB12["Block 12\n0x36f474\n0x36f474"]
    BB13["Block 13\n0x36f478\n0x36f478"]
    BB14["Block 14\n0x36f47c\n0x36f47c"]
    BB15["Block 15\n0x36f480\n0x36f480"]
    BB16["Block 16\n0x36f484\n0x36f494"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36f19c | 0x36f1c8 | 0 | 2 |
| 1 | 0x36f1ec | 0x36f204 | 1 | 1 |
| 2 | 0x36f1cc | 0x36f1e8 | 1 | 1 |
| 3 | 0x36f208 | 0x36f218 | 2 | 2 |
| 4 | 0x36f21c | 0x36f220 | 1 | 2 |
| 5 | 0x36f488 | 0x36f494 | 1 | 0 |
| 6 | 0x36f224 | 0x36f22c | 1 | 2 |
| 7 | 0x36f230 | 0x36f234 | 1 | 2 |
| 8 | 0x36f238 | 0x36f23c | 1 | 2 |
| 9 | 0x36f240 | 0x36f458 | 1 | 2 |
| 10 | 0x36f45c | 0x36f460 | 1 | 2 |
| 11 | 0x36f464 | 0x36f494 | 1 | 0 |
| 12 | 0x36f474 | 0x36f474 | 2 | 1 |
| 13 | 0x36f478 | 0x36f478 | 2 | 1 |
| 14 | 0x36f47c | 0x36f47c | 2 | 1 |
| 15 | 0x36f480 | 0x36f480 | 2 | 1 |
| 16 | 0x36f484 | 0x36f494 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x36f19c\n0x36f1cb"]
    BB1["Block 1\n0x36f1cc\n0x36f1eb"]
    BB2["Block 2\n0x36f1ec\n0x36f207"]
    BB3["Block 3\n0x36f208\n0x36f21b"]
    BB4["Block 4\n0x36f21c\n0x36f223"]
    BB5["Block 5\n0x36f224\n0x36f22f"]
    BB6["Block 6\n0x36f230\n0x36f237"]
    BB7["Block 7\n0x36f238\n0x36f23f"]
    BB8["Block 8\n0x36f240\n0x36f45b"]
    BB9["Block 9\n0x36f45c\n0x36f463"]
    BB10["Block 10\n0x36f464\n0x36f473"]
    BB11["Block 11\n0x36f474\n0x36f477"]
    BB12["Block 12\n0x36f478\n0x36f47b"]
    BB13["Block 13\n0x36f47c\n0x36f47f"]
    BB14["Block 14\n0x36f480\n0x36f483"]
    BB15["Block 15\n0x36f484\n0x36f487"]
    BB16["Block 16\n0x36f488\n0x36f497"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36f19c | 0x36f1cb | 12 |
| 1 | 0x36f1cc | 0x36f1eb | 8 |
| 2 | 0x36f1ec | 0x36f207 | 7 |
| 3 | 0x36f208 | 0x36f21b | 5 |
| 4 | 0x36f21c | 0x36f223 | 2 |
| 5 | 0x36f224 | 0x36f22f | 3 |
| 6 | 0x36f230 | 0x36f237 | 2 |
| 7 | 0x36f238 | 0x36f23f | 2 |
| 8 | 0x36f240 | 0x36f45b | 135 |
| 9 | 0x36f45c | 0x36f463 | 2 |
| 10 | 0x36f464 | 0x36f473 | 4 |
| 11 | 0x36f474 | 0x36f477 | 1 |
| 12 | 0x36f478 | 0x36f47b | 1 |
| 13 | 0x36f47c | 0x36f47f | 1 |
| 14 | 0x36f480 | 0x36f483 | 1 |
| 15 | 0x36f484 | 0x36f487 | 1 |
| 16 | 0x36f488 | 0x36f497 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 8 | 13 |
| 7 | 14 |
| 6 | 15 |
| 3 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | memFuncs | RwMemoryFunctions * |
| parameter | openFlags | typedef RwUInt32 dword |
| parameter | resArenaSize | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3234c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x331840, 8) |
| call_arg | callee: (ram, 0x32c640, 8) |
| call_arg | callee: (ram, 0x327ac0, 8) |
| call_arg | callee: (ram, 0x3241c0, 8) |
| call_arg | callee: (ram, 0x329f40, 8) |
| call_arg | callee: (ram, 0x329f40, 8) |
| call_arg | callee: (ram, 0x329f40, 8) |
| call_arg | callee: (ram, 0x329f40, 8) |
| call_arg | callee: (ram, 0x329f40, 8) |
| call_arg | callee: (ram, 0x329f40, 8) |
| call_arg | callee: (ram, 0x329f40, 8) |
| call_arg | callee: (ram, 0x329f40, 8) |
| call_arg | callee: (ram, 0x329f40, 8) |
| call_arg | callee: (ram, 0x329f40, 8) |
| call_arg | callee: (ram, 0x329f40, 8) |
| call_arg | callee: (ram, 0x320970, 8) |
| call_arg | callee: (ram, 0x329f40, 8) |
| call_arg | callee: (ram, 0x329f40, 8) |
| call_arg | callee: (ram, 0x32f230, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a060, 8) |
| call_arg | callee: (ram, 0x328670, 8) |
| call_arg | callee: (ram, 0x330790, 8) |
| call_arg | callee: (ram, 0x3199f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwEngineInit["RwEngineInit"]
    RwEngineInit_caller["RwEngineInit"]
    RwEngineInit_caller --> RwEngineInit
    _rwFreeListEnable_callee["_rwFreeListEnable"]
    RwEngineInit -->|"call"| _rwFreeListEnable_callee
    _rwStringOpen_callee["_rwStringOpen"]
    RwEngineInit -->|"call"| _rwStringOpen_callee
    _rwMemoryOpen_callee["_rwMemoryOpen"]
    RwEngineInit -->|"call"| _rwMemoryOpen_callee
    _rwFileSystemOpen_callee["_rwFileSystemOpen"]
    RwEngineInit -->|"call"| _rwFileSystemOpen_callee
    _rwPluginRegistryOpen_callee["_rwPluginRegistryOpen"]
    RwEngineInit -->|"call"| _rwPluginRegistryOpen_callee
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    RwEngineInit -->|"call"| _rwPluginRegistryAddPlugin_callee
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    RwEngineInit -->|"call"| _rwPluginRegistryAddPlugin_callee
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    RwEngineInit -->|"call"| _rwPluginRegistryAddPlugin_callee
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    RwEngineInit -->|"call"| _rwPluginRegistryAddPlugin_callee
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    RwEngineInit -->|"call"| _rwPluginRegistryAddPlugin_callee
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    RwEngineInit -->|"call"| _rwPluginRegistryAddPlugin_callee
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    RwEngineInit -->|"call"| _rwPluginRegistryAddPlugin_callee
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    RwEngineInit -->|"call"| _rwPluginRegistryAddPlugin_callee
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    RwEngineInit -->|"call"| _rwPluginRegistryAddPlugin_callee
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    RwEngineInit -->|"call"| _rwPluginRegistryAddPlugin_callee
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    RwEngineInit -->|"call"| _rwPluginRegistryAddPlugin_callee
    _rwPipeAttach_callee["_rwPipeAttach"]
    RwEngineInit -->|"call"| _rwPipeAttach_callee
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    RwEngineInit -->|"call"| _rwPluginRegistryAddPlugin_callee
    _rwPluginRegistryAddPlugin_callee["_rwPluginRegistryAddPlugin"]
    RwEngineInit -->|"call"| _rwPluginRegistryAddPlugin_callee
    _rwDeviceRegisterPlugin_callee["_rwDeviceRegisterPlugin"]
    RwEngineInit -->|"call"| _rwDeviceRegisterPlugin_callee
    _rwPluginRegistryClose_callee["_rwPluginRegistryClose"]
    RwEngineInit -->|"call"| _rwPluginRegistryClose_callee
    _rwFileSystemClose_callee["_rwFileSystemClose"]
    RwEngineInit -->|"call"| _rwFileSystemClose_callee
    _rwMemoryClose_callee["_rwMemoryClose"]
    RwEngineInit -->|"call"| _rwMemoryClose_callee
    _rwStringClose_callee["_rwStringClose"]
    RwEngineInit -->|"call"| _rwStringClose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwEngineInit` | `—` | `0x31e150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwFreeListEnable` | `—` | `0x3234c0` | `0x36f208` | No | Yes | _rwFreeListEnable |
| `_rwStringOpen` | `—` | `0x331840` | `0x36f21c` | No | Yes | _rwStringOpen |
| `_rwMemoryOpen` | `—` | `0x32c640` | `0x36f228` | No | Yes | _rwMemoryOpen |
| `_rwFileSystemOpen` | `—` | `0x327ac0` | `0x36f230` | No | Yes | _rwFileSystemOpen |
| `_rwPluginRegistryOpen` | `—` | `0x3241c0` | `0x36f238` | No | Yes | _rwPluginRegistryOpen |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` | `0x36f268` | No | Yes | _rwPluginRegistryAddPlugin |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` | `0x36f290` | No | Yes | _rwPluginRegistryAddPlugin |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` | `0x36f2b8` | No | Yes | _rwPluginRegistryAddPlugin |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` | `0x36f2e0` | No | Yes | _rwPluginRegistryAddPlugin |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` | `0x36f308` | No | Yes | _rwPluginRegistryAddPlugin |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` | `0x36f330` | No | Yes | _rwPluginRegistryAddPlugin |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` | `0x36f358` | No | Yes | _rwPluginRegistryAddPlugin |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` | `0x36f380` | No | Yes | _rwPluginRegistryAddPlugin |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` | `0x36f3a8` | No | Yes | _rwPluginRegistryAddPlugin |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` | `0x36f3d0` | No | Yes | _rwPluginRegistryAddPlugin |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` | `0x36f3f8` | No | Yes | _rwPluginRegistryAddPlugin |
| `_rwPipeAttach` | `—` | `0x320970` | `0x36f400` | No | Yes | _rwPipeAttach |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` | `0x36f428` | No | Yes | _rwPluginRegistryAddPlugin |
| `_rwPluginRegistryAddPlugin` | `—` | `0x329f40` | `0x36f450` | No | Yes | _rwPluginRegistryAddPlugin |
| `_rwDeviceRegisterPlugin` | `—` | `0x32f230` | `0x36f45c` | No | Yes | _rwDeviceRegisterPlugin |
| `_rwPluginRegistryClose` | `—` | `0x32a060` | `0x36f474` | No | Yes | _rwPluginRegistryClose |
| `_rwFileSystemClose` | `—` | `0x328670` | `0x36f478` | No | Yes | _rwFileSystemClose |
| `_rwMemoryClose` | `—` | `0x330790` | `0x36f47c` | No | Yes | _rwMemoryClose |
| `_rwStringClose` | `—` | `0x3199f0` | `0x36f480` | No | Yes | _rwStringClose |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940158` | — | — | DATA | No | Yes |
| `0x31e15c` | RwEngineInit | — | COMPUTED_CALL | Yes | Yes |
| `0x8689a0` | — | — | INDIRECTION | No | Yes |
| `0x88f0d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RwEngineInit | — | WRITE | Yes | Yes |
