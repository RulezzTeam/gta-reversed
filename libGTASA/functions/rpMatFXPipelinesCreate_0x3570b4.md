# Function: `_rpMatFXPipelinesCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3570b4` |
| **Signature** | `RwBool _rpMatFXPipelinesCreate(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x3570b4` .. `0x3571b7` |

## Function Metadata

**Comment:**

effectPipesMBR.cpp:180
DWARF DIE: 7526e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3570b4
 * Signature: RwBool _rpMatFXPipelinesCreate(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMatFXOpenGLAtomicPipelineCreate @ 0x3571b8 | (global)
 * CALLEE: RxPipelineCreate @ 0x31d2f0 | (global)
 * CALLEE: RxPipelineLock @ 0x3240d0 | (global)
 * CALLEE: RxNodeDefinitionGetOpenGLWorldSectorAllInOne @ 0x330fc0 | (global)
 * CALLEE: RxLockedPipeAddFragment @ 0x323440 | (global)
 * CALLEE: RxLockedPipeUnlock @ 0x32ada0 | (global)
 * CALLEE: RxPipelineFindNodeByName @ 0x327870 | (global)
 * CALLEE: RxOpenGLAllInOneSetRenderCallBack @ 0x32e680 | (global)
 * CALLEE: RxOpenGLAllInOneSetInstanceDLandVA @ 0x320950 | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxPipeline * | RxPipeline
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* effectPipesMBR.cpp:180
   DWARF DIE: 7526e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpMatFXPipelinesCreate(void)

{
  RxPipeline *pipeline;
  RxPipeline *pRVar1;
  RxNodeDefinition *pRVar2;
  RxPipelineNode *node;
  
  openglMatFXAtomicPipeline = _rpMatFXOpenGLAtomicPipelineCreate();
                    /* Begin: inline RxPipeline * openglMatFXWorldSectorPipelineCreate(void)
                       Unresolved local var: RxPipeline * pipe@[???] */
  pipeline = RxPipelineCreate();
  if (pipeline != (RxPipeline *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RxLockedPipe * lockedPipe@[???] */
    pipeline->pluginId = 0x120;
    pRVar1 = RxPipelineLock(pipeline);
    if (pRVar1 == (RxPipeline *)0x0) {
      _rxPipelineDestroy(pipeline);
      pipeline = (RxPipeline *)0x0;
    }
    else {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RxNodeDefinition * allinoneNodeDef@[???]
                       Unresolved local var: RxPipelineNode * allinonePipeNode@[???] */
      pRVar2 = RxNodeDefinitionGetOpenGLWorldSectorAllInOne();
      pRVar1 = RxLockedPipeAddFragment(pRVar1,(RwUInt32 *)0x0,pRVar2,0);
      RxLockedPipeUnlock(pRVar1);
      pRVar2 = RxNodeDefinitionGetOpenGLWorldSectorAllInOne();
      node = RxPipelineFindNodeByName(pipeline,pRVar2->name,(RxPipelineNode *)0x0,(RwInt32 *)0x0);
      RxOpenGLAllInOneSetRenderCallBack(node,_rpMatFXOpenGLAllInOneRenderCB);
      RxOpenGLAllInOneSetInstanceDLandVA(node,1);
    }
  }
  _rpMatFXOpenGLEnvMapRender = openglMatFXEnvMapRenderMP;
  _rpMatFXOpenGLBumpMapRender = openglMatFXBumpMapRenderMP;
  _rpMatFXOpenGLDualRender = openglMatFXDualRenderMP;
  _rpMatFXOpenGLUVAnimRender = openglUVAnimRender;
  openglMatFXWorldSectorPipeline = pipeline;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3570c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3571b8, 8)` | Direct function call |
| 1 | `0x3570c0` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3570c0` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3570c0` | **INDIRECT** | `(ram, 0x9944f8, 8)` | `(ram, 0x9944f8, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3570c0` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3570c0` | **INDIRECT** | `(ram, 0x994508, 8)` | `(ram, 0x994508, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3570c0` | **INDIRECT** | `(ram, 0x994510, 8)` | `(ram, 0x994510, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3570cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d2f0, 8)` | Direct function call |
| 8 | `0x3570cc` | **INDIRECT** | `(ram, 0x994518, 8)` | `(register, 0x4000, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3570cc` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3570cc` | **INDIRECT** | `(ram, 0x9944f8, 8)` | `(ram, 0x9944f8, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3570cc` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3570cc` | **INDIRECT** | `(ram, 0x994508, 8)` | `(ram, 0x994508, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3570cc` | **INDIRECT** | `(ram, 0x994510, 8)` | `(ram, 0x994510, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3570d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x3570d4` | **CBRANCH** | `` | `(ram, 0x357150, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3570e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x120, 4)` | Store value to memory address |
| 17 | `0x3570e0` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3570e0` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3570e0` | **INDIRECT** | `(ram, 0x9944f8, 8)` | `(ram, 0x9944f8, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3570e0` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3570e0` | **INDIRECT** | `(ram, 0x994508, 8)` | `(ram, 0x994508, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3570e0` | **INDIRECT** | `(ram, 0x994510, 8)` | `(ram, 0x994510, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3570e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3570e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3240d0, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x3570e4` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3570e4` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3570e4` | **INDIRECT** | `(ram, 0x9944f8, 8)` | `(ram, 0x9944f8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3570e4` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3570e4` | **INDIRECT** | `(ram, 0x994508, 8)` | `(ram, 0x994508, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3570e4` | **INDIRECT** | `(ram, 0x994510, 8)` | `(ram, 0x994510, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3570ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x3570ec` | **CBRANCH** | `` | `(ram, 0x357144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3570f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330fc0, 8)` | Direct function call |
| 34 | `0x3570f0` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3570f0` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3570f0` | **INDIRECT** | `(ram, 0x9944f8, 8)` | `(ram, 0x9944f8, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3570f0` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3570f0` | **INDIRECT** | `(ram, 0x994508, 8)` | `(ram, 0x994508, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3570f0` | **INDIRECT** | `(ram, 0x994510, 8)` | `(ram, 0x994510, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x357104` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 41 | `0x357104` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x357104` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x357104` | **INDIRECT** | `(ram, 0x9944f8, 8)` | `(ram, 0x9944f8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x357104` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x357104` | **INDIRECT** | `(ram, 0x994508, 8)` | `(ram, 0x994508, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x357104` | **INDIRECT** | `(ram, 0x994510, 8)` | `(ram, 0x994510, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x357108` | **CALL** | `` | `(ram, 0x32ada0, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x357108` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x357108` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x357108` | **INDIRECT** | `(ram, 0x9944f8, 8)` | `(ram, 0x9944f8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x357108` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x357108` | **INDIRECT** | `(ram, 0x994508, 8)` | `(ram, 0x994508, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x357108` | **INDIRECT** | `(ram, 0x994510, 8)` | `(ram, 0x994510, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x35710c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330fc0, 8)` | Direct function call |
| 55 | `0x35710c` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x35710c` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x35710c` | **INDIRECT** | `(ram, 0x9944f8, 8)` | `(ram, 0x9944f8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x35710c` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x35710c` | **INDIRECT** | `(ram, 0x994508, 8)` | `(ram, 0x994508, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x35710c` | **INDIRECT** | `(ram, 0x994510, 8)` | `(ram, 0x994510, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x357110` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 62 | `0x357110` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x357120` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 64 | `0x357120` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x357120` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x357120` | **INDIRECT** | `(ram, 0x9944f8, 8)` | `(ram, 0x9944f8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x357120` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x357120` | **INDIRECT** | `(ram, 0x994508, 8)` | `(ram, 0x994508, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x357120` | **INDIRECT** | `(ram, 0x994510, 8)` | `(ram, 0x994510, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x357130` | **CALL** | `` | `(ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x10000064, 8)` | Direct function call |
| 71 | `0x357130` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x357130` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x357130` | **INDIRECT** | `(ram, 0x9944f8, 8)` | `(ram, 0x9944f8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x357130` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x357130` | **INDIRECT** | `(ram, 0x994508, 8)` | `(ram, 0x994508, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x357130` | **INDIRECT** | `(ram, 0x994510, 8)` | `(ram, 0x994510, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x357130` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0x3578d0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x35713c` | **CALL** | `` | `(ram, 0x320950, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 79 | `0x35713c` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x35713c` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x35713c` | **INDIRECT** | `(ram, 0x9944f8, 8)` | `(ram, 0x9944f8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x35713c` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x35713c` | **INDIRECT** | `(ram, 0x994508, 8)` | `(ram, 0x994508, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x35713c` | **INDIRECT** | `(ram, 0x994510, 8)` | `(ram, 0x994510, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x357140` | **BRANCH** | `` | `(ram, 0x357150, 1)` | Unconditional jump to target address |
| 86 | `0x357148` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x357148` | **INDIRECT** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x357148` | **INDIRECT** | `(ram, 0x994520, 8)` | `(ram, 0x994520, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x357148` | **INDIRECT** | `(ram, 0x9944f8, 8)` | `(ram, 0x9944f8, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x357148` | **INDIRECT** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x357148` | **INDIRECT** | `(ram, 0x994508, 8)` | `(ram, 0x994508, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x357148` | **INDIRECT** | `(ram, 0x994510, 8)` | `(ram, 0x994510, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x35714c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x357150` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x357150` | **MULTIEQUAL** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8), (ram, 0x994518, 8), (ram, 0x994518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3571a0` | **PTRSUB** | `(ram, 0x9944f8, 8)` | `(const, 0x0, 8), (const, 0x357260, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3571a4` | **PTRSUB** | `(ram, 0x994500, 8)` | `(const, 0x0, 8), (const, 0x357408, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3571a8` | **PTRSUB** | `(ram, 0x994508, 8)` | `(const, 0x0, 8), (const, 0x357600, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3571ac` | **PTRSUB** | `(ram, 0x994510, 8)` | `(const, 0x0, 8), (const, 0x357738, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3571b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 101 | `0x3571b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 102 | `0x3571b4` | **COPY** | `(ram, 0x994518, 8)` | `(ram, 0x994518, 8)` | Direct copy/assignment of a value |
| 103 | `0x3571b4` | **COPY** | `(ram, 0x994520, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 104 | `0x3571b4` | **COPY** | `(ram, 0x9944f8, 8)` | `(ram, 0x9944f8, 8)` | Direct copy/assignment of a value |
| 105 | `0x3571b4` | **COPY** | `(ram, 0x994500, 8)` | `(ram, 0x994500, 8)` | Direct copy/assignment of a value |
| 106 | `0x3571b4` | **COPY** | `(ram, 0x994508, 8)` | `(ram, 0x994508, 8)` | Direct copy/assignment of a value |
| 107 | `0x3571b4` | **COPY** | `(ram, 0x994510, 8)` | `(ram, 0x994510, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 39 | 45 | 6 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 49 | 526 | 477 |
| node | (register, 0x4000, 8) | ? | — | 56 | 66 | 10 |
| pipeline | (register, 0x4000, 8) | ? | — | 25 | 525 | 500 |
| pipeline | (register, 0x4098, 8) | ? | — | 380 | 412 | 32 |
| pipeline | (register, 0x4098, 8) | ? | — | 142 | 380 | 238 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 34 | 45 | 11 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 45 | 47 | 2 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pipeline | (register, 0x4098, 8) | 0x357150 | COPY@0x3571b4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 222 | Edges: 221

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3570b4 | — |
| block_1 | BlockNode | B1 | 0x3570d8 | — |
| block_2 | BlockNode | B2 | 0x357144 | — |
| block_3 | BlockNode | B3 | 0x3570f0 | — |
| block_4 | BlockNode | B4 | 0x357150 | — |
| stmt_0 | StmtNode | call | 0x3570c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3571b8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3570c0 | 1 |
| expr_3 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3570c0 | 2 |
| expr_5 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3570c0 | 3 |
| expr_7 | ExprNode | (ram, 0x9944f8, 8) (ram, 0x9944f8, 8), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3570c0 | 4 |
| expr_9 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x14, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3570c0 | 5 |
| expr_11 | ExprNode | (ram, 0x994508, 8) (ram, 0x994508, 8), (const, 0x14, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3570c0 | 6 |
| expr_13 | ExprNode | (ram, 0x994510, 8) (ram, 0x994510, 8), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | call | 0x3570cc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31d2f0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3570cc | 8 |
| expr_17 | ExprNode | (ram, 0x994518, 8) (register, 0x4000, 8), (const, 0x19, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3570cc | 9 |
| expr_19 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x19, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3570cc | 10 |
| expr_21 | ExprNode | (ram, 0x9944f8, 8) (ram, 0x9944f8, 8), (const, 0x19, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3570cc | 11 |
| expr_23 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x19, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3570cc | 12 |
| expr_25 | ExprNode | (ram, 0x994508, 8) (ram, 0x994508, 8), (const, 0x19, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3570cc | 13 |
| expr_27 | ExprNode | (ram, 0x994510, 8) (ram, 0x994510, 8), (const, 0x19, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3570d4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3570d4 | 15 |
| expr_31 | ExprNode | None (ram, 0x357150, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | store | 0x3570e0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x120, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3570e0 | 17 |
| expr_35 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x20, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3570e0 | 18 |
| expr_37 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x20, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3570e0 | 19 |
| expr_39 | ExprNode | (ram, 0x9944f8, 8) (ram, 0x9944f8, 8), (const, 0x20, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3570e0 | 20 |
| expr_41 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x20, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3570e0 | 21 |
| expr_43 | ExprNode | (ram, 0x994508, 8) (ram, 0x994508, 8), (const, 0x20, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3570e0 | 22 |
| expr_45 | ExprNode | (ram, 0x994510, 8) (ram, 0x994510, 8), (const, 0x20, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3570e0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | call | 0x3570e4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x3240d0, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3570e4 | 25 |
| expr_51 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x22, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3570e4 | 26 |
| expr_53 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x22, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3570e4 | 27 |
| expr_55 | ExprNode | (ram, 0x9944f8, 8) (ram, 0x9944f8, 8), (const, 0x22, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3570e4 | 28 |
| expr_57 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x22, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3570e4 | 29 |
| expr_59 | ExprNode | (ram, 0x994508, 8) (ram, 0x994508, 8), (const, 0x22, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3570e4 | 30 |
| expr_61 | ExprNode | (ram, 0x994510, 8) (ram, 0x994510, 8), (const, 0x22, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3570ec | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3570ec | 32 |
| expr_65 | ExprNode | None (ram, 0x357144, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3570f0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x330fc0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3570f0 | 34 |
| expr_69 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x27, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3570f0 | 35 |
| expr_71 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x27, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3570f0 | 36 |
| expr_73 | ExprNode | (ram, 0x9944f8, 8) (ram, 0x9944f8, 8), (const, 0x27, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3570f0 | 37 |
| expr_75 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x27, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3570f0 | 38 |
| expr_77 | ExprNode | (ram, 0x994508, 8) (ram, 0x994508, 8), (const, 0x27, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3570f0 | 39 |
| expr_79 | ExprNode | (ram, 0x994510, 8) (ram, 0x994510, 8), (const, 0x27, 4) | — | — |
| stmt_80 | StmtNode | call | 0x357104 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_82 | StmtNode | assignment | 0x357104 | 41 |
| expr_83 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x2d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x357104 | 42 |
| expr_85 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x2d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x357104 | 43 |
| expr_87 | ExprNode | (ram, 0x9944f8, 8) (ram, 0x9944f8, 8), (const, 0x2d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x357104 | 44 |
| expr_89 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x2d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x357104 | 45 |
| expr_91 | ExprNode | (ram, 0x994508, 8) (ram, 0x994508, 8), (const, 0x2d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x357104 | 46 |
| expr_93 | ExprNode | (ram, 0x994510, 8) (ram, 0x994510, 8), (const, 0x2d, 4) | — | — |
| stmt_94 | StmtNode | call | 0x357108 | 47 |
| expr_95 | ExprNode | None (ram, 0x32ada0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x357108 | 48 |
| expr_97 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x2f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x357108 | 49 |
| expr_99 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x2f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x357108 | 50 |
| expr_101 | ExprNode | (ram, 0x9944f8, 8) (ram, 0x9944f8, 8), (const, 0x2f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x357108 | 51 |
| expr_103 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x2f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x357108 | 52 |
| expr_105 | ExprNode | (ram, 0x994508, 8) (ram, 0x994508, 8), (const, 0x2f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x357108 | 53 |
| expr_107 | ExprNode | (ram, 0x994510, 8) (ram, 0x994510, 8), (const, 0x2f, 4) | — | — |
| stmt_108 | StmtNode | call | 0x35710c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x330fc0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x35710c | 55 |
| expr_111 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x31, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x35710c | 56 |
| expr_113 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x31, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x35710c | 57 |
| expr_115 | ExprNode | (ram, 0x9944f8, 8) (ram, 0x9944f8, 8), (const, 0x31, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x35710c | 58 |
| expr_117 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x31, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x35710c | 59 |
| expr_119 | ExprNode | (ram, 0x994508, 8) (ram, 0x994508, 8), (const, 0x31, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x35710c | 60 |
| expr_121 | ExprNode | (ram, 0x994510, 8) (ram, 0x994510, 8), (const, 0x31, 4) | — | — |
| stmt_122 | StmtNode | load | 0x357110 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x357110 | 62 |
| expr_125 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | call | 0x357120 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x327870, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x357120 | 64 |
| expr_129 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x38, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x357120 | 65 |
| expr_131 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x38, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x357120 | 66 |
| expr_133 | ExprNode | (ram, 0x9944f8, 8) (ram, 0x9944f8, 8), (const, 0x38, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x357120 | 67 |
| expr_135 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x38, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x357120 | 68 |
| expr_137 | ExprNode | (ram, 0x994508, 8) (ram, 0x994508, 8), (const, 0x38, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x357120 | 69 |
| expr_139 | ExprNode | (ram, 0x994510, 8) (ram, 0x994510, 8), (const, 0x38, 4) | — | — |
| stmt_140 | StmtNode | call | 0x357130 | 70 |
| expr_141 | ExprNode | None (ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x10000064, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x357130 | 71 |
| expr_143 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x3e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x357130 | 72 |
| expr_145 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x3e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x357130 | 73 |
| expr_147 | ExprNode | (ram, 0x9944f8, 8) (ram, 0x9944f8, 8), (const, 0x3e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x357130 | 74 |
| expr_149 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x3e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x357130 | 75 |
| expr_151 | ExprNode | (ram, 0x994508, 8) (ram, 0x994508, 8), (const, 0x3e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x357130 | 76 |
| expr_153 | ExprNode | (ram, 0x994510, 8) (ram, 0x994510, 8), (const, 0x3e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x357130 | 77 |
| expr_155 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0x3578d0, 8) | — | — |
| stmt_156 | StmtNode | call | 0x35713c | 78 |
| expr_157 | ExprNode | None (ram, 0x320950, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x35713c | 79 |
| expr_159 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x42, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x35713c | 80 |
| expr_161 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x42, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x35713c | 81 |
| expr_163 | ExprNode | (ram, 0x9944f8, 8) (ram, 0x9944f8, 8), (const, 0x42, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x35713c | 82 |
| expr_165 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x42, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x35713c | 83 |
| expr_167 | ExprNode | (ram, 0x994508, 8) (ram, 0x994508, 8), (const, 0x42, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x35713c | 84 |
| expr_169 | ExprNode | (ram, 0x994510, 8) (ram, 0x994510, 8), (const, 0x42, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x357140 | 85 |
| expr_171 | ExprNode | None (ram, 0x357150, 1) | — | — |
| stmt_172 | StmtNode | call | 0x357148 | 86 |
| expr_173 | ExprNode | None (ram, 0x3251a0, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x357148 | 87 |
| expr_175 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (const, 0x8d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x357148 | 88 |
| expr_177 | ExprNode | (ram, 0x994520, 8) (ram, 0x994520, 8), (const, 0x8d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x357148 | 89 |
| expr_179 | ExprNode | (ram, 0x9944f8, 8) (ram, 0x9944f8, 8), (const, 0x8d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x357148 | 90 |
| expr_181 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8), (const, 0x8d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x357148 | 91 |
| expr_183 | ExprNode | (ram, 0x994508, 8) (ram, 0x994508, 8), (const, 0x8d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x357148 | 92 |
| expr_185 | ExprNode | (ram, 0x994510, 8) (ram, 0x994510, 8), (const, 0x8d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x35714c | 93 |
| expr_187 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x357150 | 94 |
| expr_189 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_190 | StmtNode | assignment | 0x357150 | 95 |
| expr_191 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8), (ram, 0x994518, 8), (ram, 0x994518, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3571a0 | 96 |
| expr_193 | ExprNode | (ram, 0x9944f8, 8) (const, 0x0, 8), (const, 0x357260, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3571a4 | 97 |
| expr_195 | ExprNode | (ram, 0x994500, 8) (const, 0x0, 8), (const, 0x357408, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3571a8 | 98 |
| expr_197 | ExprNode | (ram, 0x994508, 8) (const, 0x0, 8), (const, 0x357600, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3571ac | 99 |
| expr_199 | ExprNode | (ram, 0x994510, 8) (const, 0x0, 8), (const, 0x357738, 8) | — | — |
| stmt_200 | StmtNode | return | 0x3571b4 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3571b4 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3571b4 | 102 |
| expr_205 | ExprNode | (ram, 0x994518, 8) (ram, 0x994518, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3571b4 | 103 |
| expr_207 | ExprNode | (ram, 0x994520, 8) (register, 0x4098, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3571b4 | 104 |
| expr_209 | ExprNode | (ram, 0x9944f8, 8) (ram, 0x9944f8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3571b4 | 105 |
| expr_211 | ExprNode | (ram, 0x994500, 8) (ram, 0x994500, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3571b4 | 106 |
| expr_213 | ExprNode | (ram, 0x994508, 8) (ram, 0x994508, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3571b4 | 107 |
| expr_215 | ExprNode | (ram, 0x994510, 8) (ram, 0x994510, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3570c0 | (register, 0x4000, 8) = (ram, 0x3571b8, 8)() | (register, 0x4000, 8) | (ram, 0x3571b8, 8) | inferred |
| 1 | 0x3570c0 | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x14, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x14, 4) | inferred |
| 2 | 0x3570c0 | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x14, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x14, 4) | inferred |
| 3 | 0x3570c0 | (ram, 0x9944f8, 8) = indirect((ram, 0x9944f8, 8), (const, 0x14, 4)) | (ram, 0x9944f8, 8) | (ram, 0x9944f8, 8), (const, 0x14, 4) | inferred |
| 4 | 0x3570c0 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x14, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x14, 4) | inferred |
| 5 | 0x3570c0 | (ram, 0x994508, 8) = indirect((ram, 0x994508, 8), (const, 0x14, 4)) | (ram, 0x994508, 8) | (ram, 0x994508, 8), (const, 0x14, 4) | inferred |
| 6 | 0x3570c0 | (ram, 0x994510, 8) = indirect((ram, 0x994510, 8), (const, 0x14, 4)) | (ram, 0x994510, 8) | (ram, 0x994510, 8), (const, 0x14, 4) | inferred |
| 7 | 0x3570cc | (register, 0x4000, 8) = (ram, 0x31d2f0, 8)() | (register, 0x4000, 8) | (ram, 0x31d2f0, 8) | inferred |
| 8 | 0x3570cc | (ram, 0x994518, 8) = indirect((register, 0x4000, 8), (const, 0x19, 4)) | (ram, 0x994518, 8) | (register, 0x4000, 8), (const, 0x19, 4) | inferred |
| 9 | 0x3570cc | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x19, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x19, 4) | inferred |
| 10 | 0x3570cc | (ram, 0x9944f8, 8) = indirect((ram, 0x9944f8, 8), (const, 0x19, 4)) | (ram, 0x9944f8, 8) | (ram, 0x9944f8, 8), (const, 0x19, 4) | inferred |
| 11 | 0x3570cc | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x19, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x19, 4) | inferred |
| 12 | 0x3570cc | (ram, 0x994508, 8) = indirect((ram, 0x994508, 8), (const, 0x19, 4)) | (ram, 0x994508, 8) | (ram, 0x994508, 8), (const, 0x19, 4) | inferred |
| 13 | 0x3570cc | (ram, 0x994510, 8) = indirect((ram, 0x994510, 8), (const, 0x19, 4)) | (ram, 0x994510, 8) | (ram, 0x994510, 8), (const, 0x19, 4) | inferred |
| 14 | 0x3570d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3570d4 | if ((unique, 0x31600, 1)) goto (ram, 0x357150, 1) |  | (ram, 0x357150, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x3570e0 | *((unique, 0xc000, 8)) = (const, 0x120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x120, 4) | exact |
| 17 | 0x3570e0 | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x20, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x20, 4) | inferred |
| 18 | 0x3570e0 | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x20, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x20, 4) | inferred |
| 19 | 0x3570e0 | (ram, 0x9944f8, 8) = indirect((ram, 0x9944f8, 8), (const, 0x20, 4)) | (ram, 0x9944f8, 8) | (ram, 0x9944f8, 8), (const, 0x20, 4) | inferred |
| 20 | 0x3570e0 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x20, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x20, 4) | inferred |
| 21 | 0x3570e0 | (ram, 0x994508, 8) = indirect((ram, 0x994508, 8), (const, 0x20, 4)) | (ram, 0x994508, 8) | (ram, 0x994508, 8), (const, 0x20, 4) | inferred |
| 22 | 0x3570e0 | (ram, 0x994510, 8) = indirect((ram, 0x994510, 8), (const, 0x20, 4)) | (ram, 0x994510, 8) | (ram, 0x994510, 8), (const, 0x20, 4) | inferred |
| 23 | 0x3570e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 24 | 0x3570e4 | (register, 0x4000, 8) = (ram, 0x3240d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3240d0, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x3570e4 | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x22, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x22, 4) | inferred |
| 26 | 0x3570e4 | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x22, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x22, 4) | inferred |
| 27 | 0x3570e4 | (ram, 0x9944f8, 8) = indirect((ram, 0x9944f8, 8), (const, 0x22, 4)) | (ram, 0x9944f8, 8) | (ram, 0x9944f8, 8), (const, 0x22, 4) | inferred |
| 28 | 0x3570e4 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x22, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x22, 4) | inferred |
| 29 | 0x3570e4 | (ram, 0x994508, 8) = indirect((ram, 0x994508, 8), (const, 0x22, 4)) | (ram, 0x994508, 8) | (ram, 0x994508, 8), (const, 0x22, 4) | inferred |
| 30 | 0x3570e4 | (ram, 0x994510, 8) = indirect((ram, 0x994510, 8), (const, 0x22, 4)) | (ram, 0x994510, 8) | (ram, 0x994510, 8), (const, 0x22, 4) | inferred |
| 31 | 0x3570ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x3570ec | if ((unique, 0x31600, 1)) goto (ram, 0x357144, 1) |  | (ram, 0x357144, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x3570f0 | (register, 0x4000, 8) = (ram, 0x330fc0, 8)() | (register, 0x4000, 8) | (ram, 0x330fc0, 8) | inferred |
| 34 | 0x3570f0 | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x27, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x27, 4) | inferred |
| 35 | 0x3570f0 | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x27, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x27, 4) | inferred |
| 36 | 0x3570f0 | (ram, 0x9944f8, 8) = indirect((ram, 0x9944f8, 8), (const, 0x27, 4)) | (ram, 0x9944f8, 8) | (ram, 0x9944f8, 8), (const, 0x27, 4) | inferred |
| 37 | 0x3570f0 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x27, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x27, 4) | inferred |
| 38 | 0x3570f0 | (ram, 0x994508, 8) = indirect((ram, 0x994508, 8), (const, 0x27, 4)) | (ram, 0x994508, 8) | (ram, 0x994508, 8), (const, 0x27, 4) | inferred |
| 39 | 0x3570f0 | (ram, 0x994510, 8) = indirect((ram, 0x994510, 8), (const, 0x27, 4)) | (ram, 0x994510, 8) | (ram, 0x994510, 8), (const, 0x27, 4) | inferred |
| 40 | 0x357104 | (register, 0x4000, 8) = (ram, 0x323440, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x323440, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 41 | 0x357104 | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x2d, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x2d, 4) | inferred |
| 42 | 0x357104 | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x2d, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x2d, 4) | inferred |
| 43 | 0x357104 | (ram, 0x9944f8, 8) = indirect((ram, 0x9944f8, 8), (const, 0x2d, 4)) | (ram, 0x9944f8, 8) | (ram, 0x9944f8, 8), (const, 0x2d, 4) | inferred |
| 44 | 0x357104 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x2d, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x2d, 4) | inferred |
| 45 | 0x357104 | (ram, 0x994508, 8) = indirect((ram, 0x994508, 8), (const, 0x2d, 4)) | (ram, 0x994508, 8) | (ram, 0x994508, 8), (const, 0x2d, 4) | inferred |
| 46 | 0x357104 | (ram, 0x994510, 8) = indirect((ram, 0x994510, 8), (const, 0x2d, 4)) | (ram, 0x994510, 8) | (ram, 0x994510, 8), (const, 0x2d, 4) | inferred |
| 47 | 0x357108 | (ram, 0x32ada0, 8)((register, 0x4000, 8)) |  | (ram, 0x32ada0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x357108 | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x2f, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x2f, 4) | inferred |
| 49 | 0x357108 | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x2f, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x2f, 4) | inferred |
| 50 | 0x357108 | (ram, 0x9944f8, 8) = indirect((ram, 0x9944f8, 8), (const, 0x2f, 4)) | (ram, 0x9944f8, 8) | (ram, 0x9944f8, 8), (const, 0x2f, 4) | inferred |
| 51 | 0x357108 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x2f, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x2f, 4) | inferred |
| 52 | 0x357108 | (ram, 0x994508, 8) = indirect((ram, 0x994508, 8), (const, 0x2f, 4)) | (ram, 0x994508, 8) | (ram, 0x994508, 8), (const, 0x2f, 4) | inferred |
| 53 | 0x357108 | (ram, 0x994510, 8) = indirect((ram, 0x994510, 8), (const, 0x2f, 4)) | (ram, 0x994510, 8) | (ram, 0x994510, 8), (const, 0x2f, 4) | inferred |
| 54 | 0x35710c | (register, 0x4000, 8) = (ram, 0x330fc0, 8)() | (register, 0x4000, 8) | (ram, 0x330fc0, 8) | inferred |
| 55 | 0x35710c | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x31, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x31, 4) | inferred |
| 56 | 0x35710c | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x31, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x31, 4) | inferred |
| 57 | 0x35710c | (ram, 0x9944f8, 8) = indirect((ram, 0x9944f8, 8), (const, 0x31, 4)) | (ram, 0x9944f8, 8) | (ram, 0x9944f8, 8), (const, 0x31, 4) | inferred |
| 58 | 0x35710c | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x31, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x31, 4) | inferred |
| 59 | 0x35710c | (ram, 0x994508, 8) = indirect((ram, 0x994508, 8), (const, 0x31, 4)) | (ram, 0x994508, 8) | (ram, 0x994508, 8), (const, 0x31, 4) | inferred |
| 60 | 0x35710c | (ram, 0x994510, 8) = indirect((ram, 0x994510, 8), (const, 0x31, 4)) | (ram, 0x994510, 8) | (ram, 0x994510, 8), (const, 0x31, 4) | inferred |
| 61 | 0x357110 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 62 | 0x357110 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x357120 | (register, 0x4000, 8) = (ram, 0x327870, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x327870, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 64 | 0x357120 | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x38, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x38, 4) | inferred |
| 65 | 0x357120 | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x38, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x38, 4) | inferred |
| 66 | 0x357120 | (ram, 0x9944f8, 8) = indirect((ram, 0x9944f8, 8), (const, 0x38, 4)) | (ram, 0x9944f8, 8) | (ram, 0x9944f8, 8), (const, 0x38, 4) | inferred |
| 67 | 0x357120 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x38, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x38, 4) | inferred |
| 68 | 0x357120 | (ram, 0x994508, 8) = indirect((ram, 0x994508, 8), (const, 0x38, 4)) | (ram, 0x994508, 8) | (ram, 0x994508, 8), (const, 0x38, 4) | inferred |
| 69 | 0x357120 | (ram, 0x994510, 8) = indirect((ram, 0x994510, 8), (const, 0x38, 4)) | (ram, 0x994510, 8) | (ram, 0x994510, 8), (const, 0x38, 4) | inferred |
| 70 | 0x357130 | (ram, 0x32e680, 8)((register, 0x4000, 8), (unique, 0x10000064, 8)) |  | (ram, 0x32e680, 8), (register, 0x4000, 8), (unique, 0x10000064, 8) | inferred |
| 71 | 0x357130 | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x3e, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x3e, 4) | inferred |
| 72 | 0x357130 | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x3e, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x3e, 4) | inferred |
| 73 | 0x357130 | (ram, 0x9944f8, 8) = indirect((ram, 0x9944f8, 8), (const, 0x3e, 4)) | (ram, 0x9944f8, 8) | (ram, 0x9944f8, 8), (const, 0x3e, 4) | inferred |
| 74 | 0x357130 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x3e, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x3e, 4) | inferred |
| 75 | 0x357130 | (ram, 0x994508, 8) = indirect((ram, 0x994508, 8), (const, 0x3e, 4)) | (ram, 0x994508, 8) | (ram, 0x994508, 8), (const, 0x3e, 4) | inferred |
| 76 | 0x357130 | (ram, 0x994510, 8) = indirect((ram, 0x994510, 8), (const, 0x3e, 4)) | (ram, 0x994510, 8) | (ram, 0x994510, 8), (const, 0x3e, 4) | inferred |
| 77 | 0x357130 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0x3578d0, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0x3578d0, 8) | inferred |
| 78 | 0x35713c | (ram, 0x320950, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x320950, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 79 | 0x35713c | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x42, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x42, 4) | inferred |
| 80 | 0x35713c | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x42, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x42, 4) | inferred |
| 81 | 0x35713c | (ram, 0x9944f8, 8) = indirect((ram, 0x9944f8, 8), (const, 0x42, 4)) | (ram, 0x9944f8, 8) | (ram, 0x9944f8, 8), (const, 0x42, 4) | inferred |
| 82 | 0x35713c | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x42, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x42, 4) | inferred |
| 83 | 0x35713c | (ram, 0x994508, 8) = indirect((ram, 0x994508, 8), (const, 0x42, 4)) | (ram, 0x994508, 8) | (ram, 0x994508, 8), (const, 0x42, 4) | inferred |
| 84 | 0x35713c | (ram, 0x994510, 8) = indirect((ram, 0x994510, 8), (const, 0x42, 4)) | (ram, 0x994510, 8) | (ram, 0x994510, 8), (const, 0x42, 4) | inferred |
| 85 | 0x357140 | branch((ram, 0x357150, 1)) |  | (ram, 0x357150, 1) | inferred |
| 86 | 0x357148 | (ram, 0x3251a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3251a0, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x357148 | (ram, 0x994518, 8) = indirect((ram, 0x994518, 8), (const, 0x8d, 4)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (const, 0x8d, 4) | inferred |
| 88 | 0x357148 | (ram, 0x994520, 8) = indirect((ram, 0x994520, 8), (const, 0x8d, 4)) | (ram, 0x994520, 8) | (ram, 0x994520, 8), (const, 0x8d, 4) | inferred |
| 89 | 0x357148 | (ram, 0x9944f8, 8) = indirect((ram, 0x9944f8, 8), (const, 0x8d, 4)) | (ram, 0x9944f8, 8) | (ram, 0x9944f8, 8), (const, 0x8d, 4) | inferred |
| 90 | 0x357148 | (ram, 0x994500, 8) = indirect((ram, 0x994500, 8), (const, 0x8d, 4)) | (ram, 0x994500, 8) | (ram, 0x994500, 8), (const, 0x8d, 4) | inferred |
| 91 | 0x357148 | (ram, 0x994508, 8) = indirect((ram, 0x994508, 8), (const, 0x8d, 4)) | (ram, 0x994508, 8) | (ram, 0x994508, 8), (const, 0x8d, 4) | inferred |
| 92 | 0x357148 | (ram, 0x994510, 8) = indirect((ram, 0x994510, 8), (const, 0x8d, 4)) | (ram, 0x994510, 8) | (ram, 0x994510, 8), (const, 0x8d, 4) | inferred |
| 93 | 0x35714c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x357150 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 95 | 0x357150 | (ram, 0x994518, 8) = phi((ram, 0x994518, 8), (ram, 0x994518, 8), (ram, 0x994518, 8)) | (ram, 0x994518, 8) | (ram, 0x994518, 8), (ram, 0x994518, 8), (ram, 0x994518, 8) | inferred |
| 96 | 0x3571a0 | (ram, 0x9944f8, 8) = ptrsub((const, 0x0, 8), (const, 0x357260, 8)) | (ram, 0x9944f8, 8) | (const, 0x0, 8), (const, 0x357260, 8) | inferred |
| 97 | 0x3571a4 | (ram, 0x994500, 8) = ptrsub((const, 0x0, 8), (const, 0x357408, 8)) | (ram, 0x994500, 8) | (const, 0x0, 8), (const, 0x357408, 8) | inferred |
| 98 | 0x3571a8 | (ram, 0x994508, 8) = ptrsub((const, 0x0, 8), (const, 0x357600, 8)) | (ram, 0x994508, 8) | (const, 0x0, 8), (const, 0x357600, 8) | inferred |
| 99 | 0x3571ac | (ram, 0x994510, 8) = ptrsub((const, 0x0, 8), (const, 0x357738, 8)) | (ram, 0x994510, 8) | (const, 0x0, 8), (const, 0x357738, 8) | inferred |
| 100 | 0x3571b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 101 | 0x3571b4 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 102 | 0x3571b4 | (ram, 0x994518, 8) = copy((ram, 0x994518, 8)) | (ram, 0x994518, 8) | (ram, 0x994518, 8) | inferred |
| 103 | 0x3571b4 | (ram, 0x994520, 8) = copy((register, 0x4098, 8)) | (ram, 0x994520, 8) | (register, 0x4098, 8) | inferred |
| 104 | 0x3571b4 | (ram, 0x9944f8, 8) = copy((ram, 0x9944f8, 8)) | (ram, 0x9944f8, 8) | (ram, 0x9944f8, 8) | inferred |
| 105 | 0x3571b4 | (ram, 0x994500, 8) = copy((ram, 0x994500, 8)) | (ram, 0x994500, 8) | (ram, 0x994500, 8) | inferred |
| 106 | 0x3571b4 | (ram, 0x994508, 8) = copy((ram, 0x994508, 8)) | (ram, 0x994508, 8) | (ram, 0x994508, 8) | inferred |
| 107 | 0x3571b4 | (ram, 0x994510, 8) = copy((ram, 0x994510, 8)) | (ram, 0x994510, 8) | (ram, 0x994510, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3570b4\n0x3570d4"]
    BB1["Block 1\n0x3570d8\n0x3570ec"]
    BB2["Block 2\n0x357144\n0x35714c"]
    BB3["Block 3\n0x3570f0\n0x357140"]
    BB4["Block 4\n0x357150\n0x3571b4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3570b4 | 0x3570d4 | 0 | 2 |
| 1 | 0x3570d8 | 0x3570ec | 1 | 2 |
| 2 | 0x357144 | 0x35714c | 1 | 1 |
| 3 | 0x3570f0 | 0x357140 | 1 | 1 |
| 4 | 0x357150 | 0x3571b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3570b4\n0x3570d7"]
    BB1["Block 1\n0x3570d8\n0x3570ef"]
    BB2["Block 2\n0x3570f0\n0x357143"]
    BB3["Block 3\n0x357144\n0x35714f"]
    BB4["Block 4\n0x357150\n0x3571b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3570b4 | 0x3570d7 | 9 |
| 1 | 0x3570d8 | 0x3570ef | 6 |
| 2 | 0x3570f0 | 0x357143 | 21 |
| 3 | 0x357144 | 0x35714f | 3 |
| 4 | 0x357150 | 0x3571b7 | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3571b8, 8) |
| call_arg | callee: (ram, 0x31d2f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3240d0, 8) |
| call_arg | callee: (ram, 0x330fc0, 8) |
| call_arg | callee: (ram, 0x323440, 8) |
| call_arg | callee: (ram, 0x32ada0, 8) |
| call_arg | callee: (ram, 0x330fc0, 8) |
| call_arg | callee: (ram, 0x327870, 8) |
| call_arg | callee: (ram, 0x32e680, 8) |
| call_arg | callee: (ram, 0x320950, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXPipelinesCreate["_rpMatFXPipelinesCreate"]
    _rpMatFXPipelinesCreate_caller["_rpMatFXPipelinesCreate"]
    _rpMatFXPipelinesCreate_caller --> _rpMatFXPipelinesCreate
    _rpMatFXOpenGLAtomicPipelineCreate_callee["_rpMatFXOpenGLAtomicPipelineCreate"]
    _rpMatFXPipelinesCreate -->|"call"| _rpMatFXOpenGLAtomicPipelineCreate_callee
    RxPipelineCreate_callee["RxPipelineCreate"]
    _rpMatFXPipelinesCreate -->|"call"| RxPipelineCreate_callee
    RxPipelineLock_callee["RxPipelineLock"]
    _rpMatFXPipelinesCreate -->|"call"| RxPipelineLock_callee
    RxNodeDefinitionGetOpenGLWorldSectorAllInOne_callee["RxNodeDefinitionGetOpenGLWorldSectorAllInOne"]
    _rpMatFXPipelinesCreate -->|"call"| RxNodeDefinitionGetOpenGLWorldSectorAllInOne_callee
    RxLockedPipeAddFragment_callee["RxLockedPipeAddFragment"]
    _rpMatFXPipelinesCreate -->|"call"| RxLockedPipeAddFragment_callee
    RxLockedPipeUnlock_callee["RxLockedPipeUnlock"]
    _rpMatFXPipelinesCreate -->|"call"| RxLockedPipeUnlock_callee
    RxNodeDefinitionGetOpenGLWorldSectorAllInOne_callee["RxNodeDefinitionGetOpenGLWorldSectorAllInOne"]
    _rpMatFXPipelinesCreate -->|"call"| RxNodeDefinitionGetOpenGLWorldSectorAllInOne_callee
    RxPipelineFindNodeByName_callee["RxPipelineFindNodeByName"]
    _rpMatFXPipelinesCreate -->|"call"| RxPipelineFindNodeByName_callee
    RxOpenGLAllInOneSetRenderCallBack_callee["RxOpenGLAllInOneSetRenderCallBack"]
    _rpMatFXPipelinesCreate -->|"call"| RxOpenGLAllInOneSetRenderCallBack_callee
    RxOpenGLAllInOneSetInstanceDLandVA_callee["RxOpenGLAllInOneSetInstanceDLandVA"]
    _rpMatFXPipelinesCreate -->|"call"| RxOpenGLAllInOneSetInstanceDLandVA_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    _rpMatFXPipelinesCreate -->|"call"| _rxPipelineDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpMatFXPipelinesCreate` | `—` | `0x32a600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMatFXOpenGLAtomicPipelineCreate` | `—` | `0x3571b8` | `0x3570c0` | No | No |  |
| `RxPipelineCreate` | `—` | `0x31d2f0` | `0x3570cc` | No | Yes | RxPipelineCreate |
| `RxPipelineLock` | `—` | `0x3240d0` | `0x3570e4` | No | Yes | RxPipelineLock |
| `RxNodeDefinitionGetOpenGLWorldSectorAllInOne` | `—` | `0x330fc0` | `0x3570f0` | No | Yes | RxNodeDefinitionGetOpenGLWorldSectorAllInOne |
| `RxLockedPipeAddFragment` | `—` | `0x323440` | `0x357104` | No | Yes | RxLockedPipeAddFragment |
| `RxLockedPipeUnlock` | `—` | `0x32ada0` | `0x357108` | No | Yes | RxLockedPipeUnlock |
| `RxNodeDefinitionGetOpenGLWorldSectorAllInOne` | `—` | `0x330fc0` | `0x35710c` | No | Yes | RxNodeDefinitionGetOpenGLWorldSectorAllInOne |
| `RxPipelineFindNodeByName` | `—` | `0x327870` | `0x357120` | No | Yes | RxPipelineFindNodeByName |
| `RxOpenGLAllInOneSetRenderCallBack` | `—` | `0x32e680` | `0x357130` | No | Yes | RxOpenGLAllInOneSetRenderCallBack |
| `RxOpenGLAllInOneSetInstanceDLandVA` | `—` | `0x320950` | `0x35713c` | No | Yes | RxOpenGLAllInOneSetInstanceDLandVA |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x357148` | No | Yes | _rxPipelineDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9463b0` | — | — | DATA | No | Yes |
| `0x32a60c` | _rpMatFXPipelinesCreate | — | COMPUTED_CALL | Yes | Yes |
| `0x867b10` | — | — | INDIRECTION | No | Yes |
| `0x88b7e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpMatFXPipelinesCreate | — | WRITE | Yes | Yes |
