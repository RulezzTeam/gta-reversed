# Function: `RxPipelineLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x378f50` |
| **Signature** | `RxPipeline * RxPipelineLock(RxPipeline * pipeline)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 143 |
| **Body Range** | `0x378f50` .. `0x37918b` |

## Function Metadata

**Comment:**

p2define.cpp:2044
DWARF DIE: 108937
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x378f50
 * Signature: RxPipeline * RxPipelineLock(RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReallocAndFixupSuperBlock @ 0x378df8 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RxPipelineNodeTermFn _func_void_RxPipelineNode_ptr * | typedef RxPipelineNodeTermFn _func_void_RxPipelineNode_ptr
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: ulong | ulong
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef RxNodeTermFn _func_void_RxNodeDefinition_ptr * | typedef RxNodeTermFn _func_void_RxNodeDefinition_ptr
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 * TYPE: long | long
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* p2define.cpp:2044
   DWARF DIE: 108937
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline * RxPipelineLock(RxPipeline *pipeline)

{
  long lVar1;
  RwUInt32 RVar2;
  int iVar3;
  uint uVar4;
  RwBool RVar5;
  RxPipelineNode *pRVar6;
  undefined8 *puVar7;
  RxNodeTermFn p_Var8;
  uint uVar9;
  ulong uVar10;
  RxPipelineNodeTermFn p_Var11;
  int iVar12;
  int iVar13;
  long lVar14;
  RxNodeDefinition *pRVar15;
  RwError local_38;
  
  if (pipeline->locked != 0) {
    return pipeline;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 lockedBlockSize@[???] */
  uVar9 = *(uint *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x48);
  pRVar6 = pipeline->nodes;
  RVar2 = uVar9 * 0xe0;
  if (pRVar6 == (RxPipelineNode *)0x0) {
    pRVar6 = (RxPipelineNode *)(**(code **)((long)RwEngineInstance + 0x248))(RVar2);
    pipeline->superBlock = pRVar6;
    if (pRVar6 == (RxPipelineNode *)0x0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
      local_38.pluginID = 0;
      local_38.errorCode = _rwerror(-0x7fffffed,(ulong)RVar2);
      RwErrorSet(&local_38);
      return (RxPipeline *)0x0;
    }
    pipeline->superBlockSize = RVar2;
    pipeline->nodes = pRVar6;
  }
  else {
    if (pipeline->superBlockSize < RVar2) {
      RVar5 = ReallocAndFixupSuperBlock(pipeline,RVar2);
      if (RVar5 == 0) {
        return (RxPipeline *)0x0;
      }
      pRVar6 = pipeline->nodes;
      uVar9 = *(uint *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x48);
    }
                    /* Begin: inline RwBool LockPipelineExpandData(RxPipeline * dstPipe, RxPipeline
                       * srcPipe)
                       Unresolved local var: RwInt32 i@[???] */
    RVar2 = pipeline->numNodes;
    iVar3 = RVar2 - 1;
    uVar4 = uVar9;
    if (-1 < iVar3) {
      iVar12 = RVar2 - 2;
      pRVar6[iVar3].outputs = (RwUInt32 *)((long)pRVar6 + (long)iVar3 * 0x80 + (ulong)uVar9 * 0x50);
      if (-1 < iVar12) {
        iVar13 = RVar2 * 0x20 + -0x40;
        lVar14 = (long)iVar3 * 0x50 + -0x40;
        do {
          lVar1 = (long)iVar13;
          iVar12 = iVar12 + -1;
          iVar13 = iVar13 + -0x20;
          *(long *)((long)&pipeline->nodes->nodeDef + lVar14) =
               (long)&pRVar6[uVar9].nodeDef + lVar1 * 4;
          lVar14 = lVar14 + -0x50;
        } while (-1 < iVar12);
      }
      RVar2 = pipeline->numNodes;
      uVar4 = *(uint *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x48);
    }
    if (RVar2 != 0) {
      uVar10 = 0;
      puVar7 = (undefined8 *)((long)&pRVar6[uVar9].nodeDef + (ulong)(uVar4 << 5) * 4);
      lVar14 = 0x38;
      do {
        *puVar7 = 0;
        puVar7[1] = 0;
        uVar10 = uVar10 + 1;
        *(undefined8 **)((long)&pipeline->nodes->nodeDef + lVar14) = puVar7;
        lVar14 = lVar14 + 0x50;
        puVar7 = puVar7 + 2;
      } while (uVar10 < pipeline->numNodes);
    }
    pRVar6 = pipeline->nodes;
  }
  pipeline->locked = 1;
                    /* Begin: lexical_block_0_2
                       Unresolved local var: RwUInt32 n@[???] */
  if ((pRVar6 != (RxPipelineNode *)0x0) && (pipeline->numNodes != 0)) {
    uVar9 = 0;
    while( true ) {
      pRVar15 = pRVar6[uVar9].nodeDef;
      p_Var11 = (pRVar15->nodeMethods).pipelineNodeTerm;
      if (p_Var11 != (RxPipelineNodeTermFn)0x0) {
        (*p_Var11)(pRVar6 + uVar9);
        pRVar6 = pipeline->nodes;
      }
      iVar3 = (pRVar6[uVar9].nodeDef)->InputPipesCnt + -1;
      (pRVar6[uVar9].nodeDef)->InputPipesCnt = iVar3;
      if ((iVar3 == 0) && (p_Var8 = (pRVar15->nodeMethods).nodeTerm, p_Var8 != (RxNodeTermFn)0x0)) {
        (*p_Var8)(pipeline->nodes[uVar9].nodeDef);
      }
      pipeline->nodes[uVar9].slotClusterRefs = (RxPipelineCluster **)0x0;
      if (pipeline->numNodes <= uVar9 + 1) break;
      pRVar6 = pipeline->nodes;
      uVar9 = uVar9 + 1;
    }
  }
  return pipeline;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x378f68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 1 | `0x378f68` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x378f6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x378f6c` | **CBRANCH** | `` | `(ram, 0x378f88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x378f70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x378f70` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x378f70` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x378f70` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x378f70` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 9 | `0x378f70` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x378f84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x378f84` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 12 | `0x378f84` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 13 | `0x378f84` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 14 | `0x378f84` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 15 | `0x378f84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x378f84` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 17 | `0x378f84` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 18 | `0x378f84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x378f84` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 20 | `0x378f84` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 21 | `0x378f84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 22 | `0x378fa0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x378fa8` | **INT_ADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (unique, 0x10000080, 8)` | Integer addition |
| 24 | `0x378fa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x378fa8` | **INT_ADD** | `(unique, 0x10000080, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 26 | `0x378fa8` | **CAST** | `(unique, 0x10000292, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 27 | `0x378fa8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 28 | `0x378fac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x378fac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x378fb0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0xe0, 4)` | Integer multiplication |
| 31 | `0x378fb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 32 | `0x378fb4` | **CBRANCH** | `` | `(ram, 0x379060, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x378fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x378fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x378fc0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x55e00, 4)` | Unsigned integer less-than (<) |
| 36 | `0x378fc0` | **CBRANCH** | `` | `(ram, 0x378fe8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 37 | `0x378fcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x378df8, 8), (register, 0x4000, 8), (unique, 0x55e00, 4)` | Direct function call |
| 38 | `0x378fcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x378fcc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x378fd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x378fd0` | **CBRANCH** | `` | `(ram, 0x379184, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x378fd8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x378fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x378fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x378fe4` | **INT_ADD** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (unique, 0x100000a0, 8)` | Integer addition |
| 46 | `0x378fe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x378fe4` | **INT_ADD** | `(unique, 0x100000a0, 8)` | `(register, 0x4050, 8), (const, 0x48, 8)` | Integer addition |
| 48 | `0x378fe4` | **CAST** | `(unique, 0x100002ba, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 49 | `0x378fe4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002c2, 8)` | Type cast without changing bit representation |
| 50 | `0x378fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x378fe8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x378fe8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x378fe8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x378fe8` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x378fe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x378fec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 57 | `0x378ff0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 58 | `0x378ff0` | **CBRANCH** | `` | `(ram, 0x379080, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x378ff0` | **COPY** | `(unique, 0x1000028e, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 60 | `0x378ff8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x378ffc` | **INT_MULT** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000d0, 8), (const, 0x50, 8)` | Integer multiplication |
| 62 | `0x378ffc` | **INT_ZEXT** | `(unique, 0x100000d0, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x378ffc` | **INT_ZEXT** | `(unique, 0x100000d8, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x379000` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x379004` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4068, 8), (const, 0x80, 8)` | Integer multiplication |
| 66 | `0x379004` | **INT_ADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (unique, 0x100000b0, 8)` | Integer addition |
| 67 | `0x379004` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x8800, 8), (unique, 0x100000c0, 8)` | Integer addition |
| 68 | `0x379004` | **CAST** | `(unique, 0x100002ca, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 69 | `0x379004` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002d2, 8)` | Type cast without changing bit representation |
| 70 | `0x379008` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 71 | `0x37900c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 72 | `0x37900c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x37900c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x37900c` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x37900c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x379010` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 77 | `0x379010` | **CBRANCH** | `` | `(ram, 0x379044, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x379014` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer multiplication |
| 79 | `0x379020` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x4fd00, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 80 | `0x379024` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4068, 8), (const, 0x50, 8)` | Integer multiplication |
| 81 | `0x379024` | **INT_ADD** | `(register, 0x4068, 8)` | `(unique, 0x51700, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 82 | `0x379028` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x379028` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x379028` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x379028` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x379028` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x379028` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x379028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x37902c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x37902c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 91 | `0x37902c` | **PTRADD** | `(unique, 0x10000100, 8)` | `(register, 0x4040, 8), (unique, 0x100000d8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x37902c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x37902c` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x100002da, 8), (unique, 0xb900, 8)` | Integer addition |
| 94 | `0x37902c` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 95 | `0x379030` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 96 | `0x379034` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 97 | `0x379038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 98 | `0x379038` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x379038` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x379038` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x379038` | **INT_ADD** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002e2, 8), (register, 0x4068, 8)` | Integer addition |
| 102 | `0x379038` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 103 | `0x379038` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002ea, 8)` | Type cast without changing bit representation |
| 104 | `0x37903c` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffb0, 8)` | Integer addition |
| 105 | `0x379040` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 106 | `0x379040` | **CBRANCH** | `` | `(ram, 0x379028, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x379044` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x379044` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x379048` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 110 | `0x37904c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x37904c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x379054` | **INT_ADD** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002f2, 8), (unique, 0x10000130, 8)` | Integer addition |
| 113 | `0x379054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x379054` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(register, 0x4058, 8), (const, 0x48, 8)` | Integer addition |
| 115 | `0x379054` | **CAST** | `(unique, 0x100002f2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 116 | `0x379054` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002fa, 8)` | Type cast without changing bit representation |
| 117 | `0x379058` | **COPY** | `(unique, 0x1000028a, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 118 | `0x379060` | **INT_ADD** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x248, 8)` | Integer addition |
| 119 | `0x379060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x379060` | **CAST** | `(unique, 0x100002a2, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 121 | `0x379060` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002aa, 8)` | Type cast without changing bit representation |
| 122 | `0x379068` | **CALLIND** | `(unique, 0x100002b2, 8)` | `(register, 0x4040, 8), (unique, 0x55e00, 4)` | Indirect (virtual/computed) function call |
| 123 | `0x379068` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x379068` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x379068` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002b2, 8)` | Type cast without changing bit representation |
| 126 | `0x37906c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 127 | `0x37906c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x37906c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x37906c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x379070` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 131 | `0x379070` | **CBRANCH** | `` | `(ram, 0x379164, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x379074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 133 | `0x379074` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x379074` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x379074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x379078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 137 | `0x379078` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x379078` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x379078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x37907c` | **BRANCH** | `` | `(ram, 0x3790cc, 1)` | Unconditional jump to target address |
| 141 | `0x379084` | **INT_NOTEQUAL** | `(unique, 0x10000230, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 142 | `0x379084` | **CBRANCH** | `` | `(ram, 0x3790c8, 1), (unique, 0x10000230, 1)` | Conditional branch based on boolean condition |
| 143 | `0x379084` | **MULTIEQUAL** | `(unique, 0x10000231, 4)` | `(unique, 0x1000028a, 4), (unique, 0x1000028e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x379084` | **MULTIEQUAL** | `(unique, 0x10000235, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x379084` | **MULTIEQUAL** | `(unique, 0x1000023d, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x379084` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x379088` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 148 | `0x379090` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000231, 4), (const, 0x5, 4)` | Left bit shift |
| 149 | `0x379090` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 150 | `0x379098` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 151 | `0x37909c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 152 | `0x37909c` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x37909c` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x37909c` | **INT_ADD** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000302, 8), (unique, 0x8800, 8)` | Integer addition |
| 155 | `0x37909c` | **CAST** | `(unique, 0x10000302, 8)` | `(unique, 0x10000160, 8)` | Type cast without changing bit representation |
| 156 | `0x37909c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000030a, 8)` | Type cast without changing bit representation |
| 157 | `0x3790a0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x38, 8)` | Direct copy/assignment of a value |
| 158 | `0x3790a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8)` | Store value to memory address |
| 159 | `0x3790a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 160 | `0x3790a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3790a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3790a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3790a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3790a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3790a4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000235, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3790a4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3790a4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3790a4` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(unique, 0x1000023d, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3790a4` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3790a8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x3790a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3790ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 173 | `0x3790b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 174 | `0x3790b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3790b0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3790b0` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3790b0` | **INT_ADD** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000312, 8), (register, 0x4048, 8)` | Integer addition |
| 178 | `0x3790b0` | **CAST** | `(unique, 0x10000312, 8)` | `(unique, 0x10000180, 8)` | Type cast without changing bit representation |
| 179 | `0x3790b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000031a, 8)` | Type cast without changing bit representation |
| 180 | `0x3790b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x3790b4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 182 | `0x3790b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3790b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Integer addition |
| 184 | `0x3790bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x3790c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 186 | `0x3790c4` | **CBRANCH** | `` | `(ram, 0x3790a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3790c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x3790c8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (unique, 0x10000235, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3790c8` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (unique, 0x1000023d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3790c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3790cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3790cc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3790cc` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3790d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x1, 4)` | Store value to memory address |
| 195 | `0x3790d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3790d0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3790d0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3790d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 199 | `0x3790d4` | **CBRANCH** | `` | `(ram, 0x378f70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 200 | `0x3790d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x3790d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x3790dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 203 | `0x3790dc` | **CBRANCH** | `` | `(ram, 0x378f70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3790e0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 205 | `0x3790e8` | **BRANCH** | `` | `(ram, 0x3790f0, 1)` | Unconditional jump to target address |
| 206 | `0x3790e8` | **COPY** | `(unique, 0x10000282, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 207 | `0x3790ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x3790ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3790ec` | **COPY** | `(unique, 0x10000286, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 210 | `0x3790f4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 211 | `0x3790f4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3790f4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000282, 4), (unique, 0x10000286, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3790f4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3790f4` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3790f4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3790f8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 217 | `0x3790f8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3790fc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 219 | `0x3790fc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 220 | `0x3790fc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 221 | `0x379100` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x379100` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x379100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000241, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x379104` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 225 | `0x379104` | **CBRANCH** | `` | `(ram, 0x379114, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x37910c` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 227 | `0x37910c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x37910c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x379110` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x379110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x379114` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x379114` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x379114` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x379118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8)` | Load value from memory address |
| 235 | `0x379118` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x379118` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x37911c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 238 | `0x37911c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x379120` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 240 | `0x379124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 241 | `0x379124` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x379124` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x379124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x379128` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 245 | `0x379128` | **CBRANCH** | `` | `(ram, 0x379144, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 246 | `0x37912c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x37912c` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x37912c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x379130` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 250 | `0x379130` | **CBRANCH** | `` | `(ram, 0x379144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 251 | `0x379134` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x379134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x37913c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f8, 8)` | Load value from memory address |
| 254 | `0x37913c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x37913c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x379140` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 257 | `0x379140` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x379140` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x379144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x379144` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x379144` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x379144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x379148` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 264 | `0x379150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 265 | `0x379150` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x379150` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x379150` | **PTRADD** | `(unique, 0x10000210, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x379150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x379154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x379154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x379158` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 272 | `0x37915c` | **CBRANCH** | `` | `(ram, 0x3790ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 273 | `0x37916c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 274 | `0x379170` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 275 | `0x379174` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 276 | `0x379174` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x379174` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x379174` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x37917c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x379180` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 281 | `0x379180` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x379180` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x379180` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x379180` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var11 | (register, 0x4050, 8) | ? | — | 247 | 253 | 6 |
| iVar12 | (unique, 0x78c00, 4) | ? | — | 156 | 1109 | 953 |
| iVar12 | (unique, 0x78c00, 4) | ? | — | 186 | 1109 | 923 |
| iVar12 | (register, 0x4058, 4) | ? | — | 186 | 1109 | 923 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 82 | 1097 | 1015 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 126 | 1097 | 971 |
| uVar9 | (unique, 0x10000282, 4) | ? | — | 1125 | 1404 | 279 |
| uVar9 | (unique, 0x10000286, 4) | ? | — | 1125 | 1405 | 280 |
| uVar9 | (register, 0x4048, 4) | ? | — | 317 | 1407 | 1090 |
| uVar9 | (register, 0x4048, 4) | ? | — | 239 | 1403 | 1164 |
| local_38 | (register, 0x4000, 4) | ? | — | 415 | 1152 | 737 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1152 | 1152 | 0 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 348 | 960 | 612 |
| uVar10 | (register, 0x4050, 8) | ? | — | 348 | 960 | 612 |
| uVar10 | (register, 0x4050, 8) | ? | — | 323 | 960 | 637 |
| pipeline | (register, 0x4000, 8) | ? | — | 32 | 1391 | 1359 |
| puVar7 | (unique, 0x23700, 8) | ? | — | 915 | 1348 | 433 |
| puVar7 | (unique, 0x24100, 8) | ? | — | 915 | 1423 | 508 |
| puVar7 | (register, 0x4040, 8) | ? | — | 340 | 1348 | 1008 |
| p_Var8 | (register, 0x4040, 8) | ? | — | 272 | 285 | 13 |
| RVar5 | (register, 0x4000, 4) | ? | — | 108 | 109 | 1 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 880 | 1356 | 476 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 878 | 1353 | 475 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 228 | 881 | 653 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 316 | 878 | 562 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 255 | 880 | 625 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 224 | 881 | 657 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 398 | 1412 | 1014 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 917 | 1415 | 498 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 85 | 917 | 832 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 117 | 917 | 800 |
| pRVar15 | (register, 0x40b0, 8) | ? | — | 244 | 1376 | 1132 |
| iVar13 | (unique, 0x78c00, 4) | ? | — | 170 | 1114 | 944 |
| iVar13 | (unique, 0x78c00, 4) | ? | — | 188 | 1114 | 926 |
| iVar13 | (register, 0x4060, 4) | ? | — | 176 | 1114 | 938 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 364 | 942 | 578 |
| lVar14 | (register, 0x4048, 8) | ? | — | 364 | 1346 | 982 |
| lVar14 | (register, 0x4048, 8) | ? | — | 334 | 942 | 608 |
| lVar14 | (register, 0x4068, 8) | ? | — | 196 | 1333 | 1137 |
| lVar14 | (register, 0x4068, 8) | ? | — | 173 | 1027 | 854 |
| lVar14 | (register, 0x4068, 8) | ? | — | 196 | 1027 | 831 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 131 | 144 | 13 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 265 | 269 | 4 |
| uVar4 | (unique, 0x10000231, 4) | ? | — | 319 | 1368 | 1049 |
| uVar4 | (unique, 0x1000028a, 4) | ? | — | 1368 | 1406 | 38 |
| uVar4 | (unique, 0x1000028e, 4) | ? | — | 1368 | 1407 | 39 |
| lVar1 | (unique, 0xb700, 8) | ? | — | 176 | 178 | 2 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 387 | 1371 | 984 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 208 | 1371 | 1163 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 129 | 1371 | 1242 |
| RVar2 | (unique, 0x55e00, 4) | ? | — | 86 | 410 | 324 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pRVar6 | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar6 | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar6 | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar6 | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar6 | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar6 | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar6 | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar12 | (register, 0x4058, 4) | 0x379028 | INT_ADD@0x379030 |
| uVar9 | (register, 0x4048, 4) | 0x378fe8 | COPY@0x378ff0, INT_ZEXT@0x378ffc, INT_ZEXT@0x378ffc, INT_ZEXT@0x379088 |
| uVar9 | (register, 0x4048, 4) | 0x3790f4 | INT_ZEXT@0x3790f4, INT_ZEXT@0x3790fc, INT_ZEXT@0x3790fc, INT_ADD@0x379148, INT_ZEXT@0x3... |
| uVar10 | (register, 0x4050, 8) | 0x3790a4 | INT_ADD@0x3790ac |
| puVar7 | (register, 0x4040, 8) | 0x3790a4 | STORE@0x3790a4, PTRADD@0x3790a4, STORE@0x3790b0, PTRADD@0x3790bc |
| pRVar6 | (register, 0x4000, 8) | 0x379114 | PTRADD@0x379118 |
| pRVar6 | (register, 0x4000, 8) | 0x3790f4 | PTRADD@0x3790f4, MULTIEQUAL@0x379114 |
| pRVar6 | (register, 0x4000, 8) | 0x3790cc | INT_NOTEQUAL@0x3790d4, MULTIEQUAL@0x3790f4 |
| pRVar6 | (register, 0x4040, 8) | 0x378fe8 | CAST@0x379004, PTRADD@0x37900c, PTRADD@0x37902c, PTRADD@0x37909c |
| iVar13 | (register, 0x4060, 4) | 0x379028 | INT_SEXT@0x37902c, INT_ADD@0x379034 |
| lVar14 | (register, 0x4048, 8) | 0x3790a4 | INT_ADD@0x3790b0, INT_ADD@0x3790b8 |
| lVar14 | (register, 0x4068, 8) | 0x379028 | INT_ADD@0x379038, INT_ADD@0x37903c |
| uVar4 | (unique, 0x10000231, 4) | 0x379084 | INT_LEFT@0x379090 |
| RVar2 | (unique, 0x48f00, 4) | 0x379084 | INT_NOTEQUAL@0x379084 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 161

## Decompiler AST

Nodes: 601 | Edges: 600

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x378f50 | — |
| block_1 | BlockNode | B1 | 0x378f70 | — |
| block_2 | BlockNode | B2 | 0x378f88 | — |
| block_3 | BlockNode | B3 | 0x379060 | — |
| block_4 | BlockNode | B4 | 0x378f70 | — |
| block_5 | BlockNode | B5 | 0x379074 | — |
| block_6 | BlockNode | B6 | 0x378fb8 | — |
| block_7 | BlockNode | B7 | 0x378fc4 | — |
| block_8 | BlockNode | B8 | 0x378f70 | — |
| block_9 | BlockNode | B9 | 0x378fd4 | — |
| block_10 | BlockNode | B10 | 0x378fe8 | — |
| block_11 | BlockNode | B11 | 0x378ff4 | — |
| block_12 | BlockNode | B12 | 0x379014 | — |
| block_13 | BlockNode | B13 | 0x379028 | — |
| block_14 | BlockNode | B14 | 0x379044 | — |
| block_15 | BlockNode | B15 | 0x379084 | — |
| block_16 | BlockNode | B16 | 0x379088 | — |
| block_17 | BlockNode | B17 | 0x3790a4 | — |
| block_18 | BlockNode | B18 | 0x3790c8 | — |
| block_19 | BlockNode | B19 | 0x3790cc | — |
| block_20 | BlockNode | B20 | 0x3790d8 | — |
| block_21 | BlockNode | B21 | 0x3790e0 | — |
| block_22 | BlockNode | B22 | 0x3790f4 | — |
| block_23 | BlockNode | B23 | 0x379108 | — |
| block_24 | BlockNode | B24 | 0x379114 | — |
| block_25 | BlockNode | B25 | 0x37912c | — |
| block_26 | BlockNode | B26 | 0x379134 | — |
| block_27 | BlockNode | B27 | 0x379144 | — |
| block_28 | BlockNode | B28 | 0x3790ec | — |
| block_29 | BlockNode | B29 | 0x378f70 | — |
| stmt_0 | StmtNode | load | 0x378f68 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x378f68 | 1 |
| expr_3 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x378f6c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x378f6c | 3 |
| expr_7 | ExprNode | None (ram, 0x378f88, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x378f70 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x378f70 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x378f70 | 6 |
| expr_13 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x378f70 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x378f70 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x378f70 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | return | 0x378f84 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x378f84 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x378f84 | 12 |
| expr_25 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x378f84 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x378f84 | 14 |
| expr_29 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_30 | StmtNode | return | 0x378f84 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x378f84 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x378f84 | 17 |
| expr_35 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_36 | StmtNode | return | 0x378f84 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x378f84 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x378f84 | 20 |
| expr_41 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_42 | StmtNode | return | 0x378f84 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x378fa0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (ram, 0x99a778, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x378fa8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (unique, 0x10000080, 8) | — | — |
| stmt_48 | StmtNode | load | 0x378fa8 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x378fa8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000080, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x378fa8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000292, 8) (ram, 0x99a358, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x378fa8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_56 | StmtNode | load | 0x378fac | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x378fac | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x378fb0 | 30 |
| expr_61 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (const, 0xe0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x378fb4 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x378fb4 | 32 |
| expr_65 | ExprNode | None (ram, 0x379060, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x378fb8 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x378fb8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x378fc0 | 35 |
| expr_71 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x378fc0 | 36 |
| expr_73 | ExprNode | None (ram, 0x378fe8, 1), (unique, 0x2000, 1) | — | — |
| stmt_74 | StmtNode | call | 0x378fcc | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x378df8, 8), (register, 0x4000, 8), (unique, 0x5... | — | — |
| stmt_76 | StmtNode | assignment | 0x378fcc | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x378fcc | 39 |
| expr_79 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x6c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x378fd0 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x378fd0 | 41 |
| expr_83 | ExprNode | None (ram, 0x379184, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x378fd8 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (ram, 0x99a778, 4) | — | — |
| stmt_86 | StmtNode | load | 0x378fdc | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x378fdc | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x378fe4 | 45 |
| expr_91 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x378fe4 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x378fe4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4050, 8), (const, 0x48, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x378fe4 | 48 |
| expr_97 | ExprNode | (unique, 0x100002ba, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x378fe4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c2, 8) | — | — |
| stmt_100 | StmtNode | load | 0x378fe8 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x378fe8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x378fe8 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x378fe8 | 53 |
| expr_107 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x378fe8 | 54 |
| expr_109 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x378fe8 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x378fec | 56 |
| expr_113 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x378ff0 | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x78c00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x378ff0 | 58 |
| expr_117 | ExprNode | None (ram, 0x379080, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x378ff0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000028e, 4) (register, 0x4048, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x378ff8 | 60 |
| expr_121 | ExprNode | (register, 0x4068, 8) (unique, 0x78c00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x378ffc | 61 |
| expr_123 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000d0, 8), (const, 0x50, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x378ffc | 62 |
| expr_125 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4048, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x378ffc | 63 |
| expr_127 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4048, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x379000 | 64 |
| expr_129 | ExprNode | (unique, 0x6db00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x379004 | 65 |
| expr_131 | ExprNode | (unique, 0x8800, 8) (register, 0x4068, 8), (const, 0x80, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x379004 | 66 |
| expr_133 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (unique, 0x100000b0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x379004 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x8800, 8), (unique, 0x100000c0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x379004 | 68 |
| expr_137 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x379004 | 69 |
| expr_139 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002d2, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x379008 | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | store | 0x37900c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37900c | 72 |
| expr_145 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x37900c | 73 |
| expr_147 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x9f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x37900c | 74 |
| expr_149 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4040, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_150 | StmtNode | assignment | 0x37900c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e8, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x379010 | 76 |
| expr_153 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x78c00, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x379010 | 77 |
| expr_155 | ExprNode | None (ram, 0x379044, 1), (unique, 0x30c00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x379014 | 78 |
| expr_157 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x379020 | 79 |
| expr_159 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4fd00, 4), (const, 0xffffffc0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x379024 | 80 |
| expr_161 | ExprNode | (unique, 0x51700, 8) (register, 0x4068, 8), (const, 0x50, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x379024 | 81 |
| expr_163 | ExprNode | (register, 0x4068, 8) (unique, 0x51700, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x379028 | 82 |
| expr_165 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x379028 | 83 |
| expr_167 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (register, 0x4068, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x379028 | 84 |
| expr_169 | ExprNode | (register, 0x4058, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x379028 | 85 |
| expr_171 | ExprNode | (register, 0x4060, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x379028 | 86 |
| expr_173 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x379028 | 87 |
| expr_175 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x379028 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37902c | 89 |
| expr_179 | ExprNode | (unique, 0xb700, 8) (register, 0x4060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x37902c | 90 |
| expr_181 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x37902c | 91 |
| expr_183 | ExprNode | (unique, 0x10000100, 8) (register, 0x4040, 8), (unique, 0x100000d8, 8), (cons... | — | — |
| stmt_184 | StmtNode | assignment | 0x37902c | 92 |
| expr_185 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37902c | 93 |
| expr_187 | ExprNode | (unique, 0x22800, 8) (unique, 0x100002da, 8), (unique, 0xb900, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37902c | 94 |
| expr_189 | ExprNode | (unique, 0x100002da, 8) (unique, 0x10000108, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x379030 | 95 |
| expr_191 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x379034 | 96 |
| expr_193 | ExprNode | (unique, 0x78c00, 4) (register, 0x4060, 4), (const, 0xffffffe0, 4) | — | — |
| stmt_194 | StmtNode | store | 0x379038 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x379038 | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x379038 | 99 |
| expr_199 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xc3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x379038 | 100 |
| expr_201 | ExprNode | (unique, 0x10000118, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x379038 | 101 |
| expr_203 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002e2, 8), (register, 0x4068, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x379038 | 102 |
| expr_205 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x10000118, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x379038 | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ea, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37903c | 104 |
| expr_209 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x379040 | 105 |
| expr_211 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x78c00, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x379040 | 106 |
| expr_213 | ExprNode | None (ram, 0x379028, 1), (unique, 0x30c00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x379044 | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x379044 | 108 |
| expr_217 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x379048 | 109 |
| expr_219 | ExprNode | (register, 0x4058, 8) (ram, 0x99a778, 4) | — | — |
| stmt_220 | StmtNode | load | 0x37904c | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37904c | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x379054 | 112 |
| expr_225 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100002f2, 8), (unique, 0x10000130, 8) | — | — |
| stmt_226 | StmtNode | load | 0x379054 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x379054 | 114 |
| expr_229 | ExprNode | (unique, 0x10000130, 8) (register, 0x4058, 8), (const, 0x48, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x379054 | 115 |
| expr_231 | ExprNode | (unique, 0x100002f2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x379054 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fa, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x379058 | 117 |
| expr_235 | ExprNode | (unique, 0x1000028a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x379060 | 118 |
| expr_237 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x248, 8) | — | — |
| stmt_238 | StmtNode | load | 0x379060 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x379060 | 120 |
| expr_241 | ExprNode | (unique, 0x100002a2, 8) (ram, 0x99a358, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x379060 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002aa, 8) | — | — |
| stmt_244 | StmtNode | call | 0x379068 | 122 |
| expr_245 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4040, 8), (unique, 0x55e00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x379068 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x18c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x379068 | 124 |
| expr_249 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x18c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x379068 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (unique, 0x100002b2, 8) | — | — |
| stmt_252 | StmtNode | store | 0x37906c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x37906c | 127 |
| expr_255 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x18e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x37906c | 128 |
| expr_257 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x18e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x37906c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x379070 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x379070 | 131 |
| expr_263 | ExprNode | None (ram, 0x379164, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | store | 0x379074 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x379074 | 133 |
| expr_267 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x192, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x379074 | 134 |
| expr_269 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x192, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x379074 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_272 | StmtNode | store | 0x379078 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x379078 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x194, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x379078 | 138 |
| expr_277 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x194, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x379078 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x37907c | 140 |
| expr_281 | ExprNode | None (ram, 0x3790cc, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x379084 | 141 |
| expr_283 | ExprNode | (unique, 0x10000230, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x379084 | 142 |
| expr_285 | ExprNode | None (ram, 0x3790c8, 1), (unique, 0x10000230, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x379084 | 143 |
| expr_287 | ExprNode | (unique, 0x10000231, 4) (unique, 0x1000028a, 4), (unique, 0x1000028e, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x379084 | 144 |
| expr_289 | ExprNode | (unique, 0x10000235, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x379084 | 145 |
| expr_291 | ExprNode | (unique, 0x1000023d, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x379084 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x379088 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x379090 | 148 |
| expr_297 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x10000231, 4), (const, 0x5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x379090 | 149 |
| expr_299 | ExprNode | (register, 0x4058, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x379098 | 150 |
| expr_301 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x37909c | 151 |
| expr_303 | ExprNode | (unique, 0x8800, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x37909c | 152 |
| expr_305 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_306 | StmtNode | assignment | 0x37909c | 153 |
| expr_307 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x37909c | 154 |
| expr_309 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000302, 8), (unique, 0x8800, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x37909c | 155 |
| expr_311 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000160, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x37909c | 156 |
| expr_313 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000030a, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3790a0 | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (const, 0x38, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3790a4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | store | 0x3790a4 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3790a4 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3790a4 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3790a4 | 162 |
| expr_325 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3790a4 | 163 |
| expr_327 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x154, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3790a4 | 164 |
| expr_329 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x156, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3790a4 | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (unique, 0x10000235, 8), (ram, 0x99a358, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3790a4 | 166 |
| expr_333 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x154, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3790a4 | 167 |
| expr_335 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x156, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3790a4 | 168 |
| expr_337 | ExprNode | (ram, 0x99a778, 4) (unique, 0x1000023d, 4), (ram, 0x99a778, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3790a4 | 169 |
| expr_339 | ExprNode | (unique, 0x74100, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3790a8 | 170 |
| expr_341 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3790a8 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3790ac | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | store | 0x3790b0 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3790b0 | 174 |
| expr_349 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x165, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3790b0 | 175 |
| expr_351 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x165, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3790b0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000180, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3790b0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000312, 8), (register, 0x4048, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3790b0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000180, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3790b0 | 179 |
| expr_359 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000031a, 8) | — | — |
| stmt_360 | StmtNode | load | 0x3790b4 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3790b4 | 181 |
| expr_363 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3790b4 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3790b8 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x50, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3790bc | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3790c0 | 185 |
| expr_371 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x3790c4 | 186 |
| expr_373 | ExprNode | None (ram, 0x3790a4, 1), (register, 0x105, 1) | — | — |
| stmt_374 | StmtNode | load | 0x3790c8 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3790c8 | 188 |
| expr_377 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (unique, 0x10000235, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3790c8 | 189 |
| expr_379 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (unique, 0x1000023d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3790c8 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3790cc | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3790cc | 192 |
| expr_385 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3790cc | 193 |
| expr_387 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_388 | StmtNode | store | 0x3790d0 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3790d0 | 195 |
| expr_391 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3790d0 | 196 |
| expr_393 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xe3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3790d0 | 197 |
| expr_395 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3790d4 | 198 |
| expr_397 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x3790d4 | 199 |
| expr_399 | ExprNode | None (ram, 0x378f70, 1), (unique, 0x31600, 1) | — | — |
| stmt_400 | StmtNode | load | 0x3790d8 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3790d8 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3790dc | 202 |
| expr_405 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x3790dc | 203 |
| expr_407 | ExprNode | None (ram, 0x378f70, 1), (unique, 0x31500, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3790e0 | 204 |
| expr_409 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x3790e8 | 205 |
| expr_411 | ExprNode | None (ram, 0x3790f0, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x3790e8 | 206 |
| expr_413 | ExprNode | (unique, 0x10000282, 4) (register, 0x4048, 4) | — | — |
| stmt_414 | StmtNode | load | 0x3790ec | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3790ec | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3790ec | 209 |
| expr_419 | ExprNode | (unique, 0x10000286, 4) (unique, 0x22f00, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3790f4 | 210 |
| expr_421 | ExprNode | (unique, 0x83300, 8) (register, 0x4048, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3790f4 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3790f4 | 212 |
| expr_425 | ExprNode | (register, 0x4048, 4) (unique, 0x10000282, 4), (unique, 0x10000286, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3790f4 | 213 |
| expr_427 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3790f4 | 214 |
| expr_429 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3790f4 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_432 | StmtNode | load | 0x3790f8 | 216 |
| expr_433 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3790f8 | 217 |
| expr_435 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3790fc | 218 |
| expr_437 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3790fc | 219 |
| expr_439 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3790fc | 220 |
| expr_441 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 4) | — | — |
| stmt_442 | StmtNode | load | 0x379100 | 221 |
| expr_443 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x379100 | 222 |
| expr_445 | ExprNode | (unique, 0x10000241, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x379100 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000241, 8), (const, 0x20, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x379104 | 224 |
| expr_449 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x379104 | 225 |
| expr_451 | ExprNode | None (ram, 0x379114, 1), (unique, 0x31600, 1) | — | — |
| stmt_452 | StmtNode | call | 0x37910c | 226 |
| expr_453 | ExprNode | None (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x37910c | 227 |
| expr_455 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfd, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x37910c | 228 |
| expr_457 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xfd, 4) | — | — |
| stmt_458 | StmtNode | load | 0x379110 | 229 |
| expr_459 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x379110 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x379114 | 231 |
| expr_463 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x379114 | 232 |
| expr_465 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x379114 | 233 |
| expr_467 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_468 | StmtNode | load | 0x379118 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x378f68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 1 | 0x378f68 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x378f6c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x378f6c | if ((unique, 0x31500, 1)) goto (ram, 0x378f88, 1) |  | (ram, 0x378f88, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x378f70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x378f70 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 6 | 0x378f70 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 7 | 0x378f70 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x378f70 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x378f70 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x378f84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x378f84 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x378f84 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 13 | 0x378f84 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 14 | 0x378f84 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 15 | 0x378f84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x378f84 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 17 | 0x378f84 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 18 | 0x378f84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x378f84 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 20 | 0x378f84 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 21 | 0x378f84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x378fa0 | (register, 0x4040, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4040, 8) | (ram, 0x99a778, 4) | inferred |
| 23 | 0x378fa8 | (unique, 0x1000029a, 8) = (unique, 0x10000292, 8) + (unique, 0x10000080, 8) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (unique, 0x10000080, 8) | exact |
| 24 | 0x378fa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x378fa8 | (unique, 0x10000080, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000080, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 26 | 0x378fa8 | (unique, 0x10000292, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000292, 8) | (ram, 0x99a358, 8) | inferred |
| 27 | 0x378fa8 | (unique, 0xc000, 8) = cast((unique, 0x1000029a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029a, 8) | inferred |
| 28 | 0x378fac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x378fac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x378fb0 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (const, 0xe0, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (const, 0xe0, 4) | inferred |
| 31 | 0x378fb4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x378fb4 | if ((unique, 0x31600, 1)) goto (ram, 0x379060, 1) |  | (ram, 0x379060, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x378fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x378fb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 35 | 0x378fc0 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x55e00, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x55e00, 4) | inferred |
| 36 | 0x378fc0 | if ((unique, 0x2000, 1)) goto (ram, 0x378fe8, 1) |  | (ram, 0x378fe8, 1), (unique, 0x2000, 1) | inferred |
| 37 | 0x378fcc | (register, 0x4000, 4) = (ram, 0x378df8, 8)((register, 0x4000, 8), (unique, 0x55e00, 4)) | (register, 0x4000, 4) | (ram, 0x378df8, 8), (register, 0x4000, 8), (unique, 0x55e00, 4) | inferred |
| 38 | 0x378fcc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6c, 4) | inferred |
| 39 | 0x378fcc | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x6c, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x6c, 4) | inferred |
| 40 | 0x378fd0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x378fd0 | if ((unique, 0x31500, 1)) goto (ram, 0x379184, 1) |  | (ram, 0x379184, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x378fd8 | (register, 0x4050, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4050, 8) | (ram, 0x99a778, 4) | inferred |
| 43 | 0x378fdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x378fdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 45 | 0x378fe4 | (unique, 0x100002c2, 8) = (unique, 0x100002ba, 8) + (unique, 0x100000a0, 8) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (unique, 0x100000a0, 8) | exact |
| 46 | 0x378fe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x378fe4 | (unique, 0x100000a0, 8) = (register, 0x4050, 8) + (const, 0x48, 8) | (unique, 0x100000a0, 8) | (register, 0x4050, 8), (const, 0x48, 8) | exact |
| 48 | 0x378fe4 | (unique, 0x100002ba, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002ba, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x378fe4 | (unique, 0xc000, 8) = cast((unique, 0x100002c2, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c2, 8) | inferred |
| 50 | 0x378fe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x378fe8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 52 | 0x378fe8 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 53 | 0x378fe8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 54 | 0x378fe8 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 55 | 0x378fe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 56 | 0x378fec | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 57 | 0x378ff0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x78c00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x78c00, 4) | inferred |
| 58 | 0x378ff0 | if ((unique, 0x30c00, 1)) goto (ram, 0x379080, 1) |  | (ram, 0x379080, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x378ff0 | (unique, 0x1000028e, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000028e, 4) | (register, 0x4048, 4) | inferred |
| 60 | 0x378ff8 | (register, 0x4068, 8) = int_sext((unique, 0x78c00, 4)) | (register, 0x4068, 8) | (unique, 0x78c00, 4) | inferred |
| 61 | 0x378ffc | (unique, 0x100000c0, 8) = int_mult((unique, 0x100000d0, 8), (const, 0x50, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000d0, 8), (const, 0x50, 8) | inferred |
| 62 | 0x378ffc | (unique, 0x100000d0, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x100000d0, 8) | (register, 0x4048, 4) | inferred |
| 63 | 0x378ffc | (unique, 0x100000d8, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x100000d8, 8) | (register, 0x4048, 4) | inferred |
| 64 | 0x379000 | (unique, 0x6db00, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x6db00, 8) | (unique, 0x78c00, 4) | inferred |
| 65 | 0x379004 | (unique, 0x8800, 8) = int_mult((register, 0x4068, 8), (const, 0x80, 8)) | (unique, 0x8800, 8) | (register, 0x4068, 8), (const, 0x80, 8) | inferred |
| 66 | 0x379004 | (unique, 0x100002d2, 8) = (unique, 0x100002ca, 8) + (unique, 0x100000b0, 8) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (unique, 0x100000b0, 8) | exact |
| 67 | 0x379004 | (unique, 0x100000b0, 8) = (unique, 0x8800, 8) + (unique, 0x100000c0, 8) | (unique, 0x100000b0, 8) | (unique, 0x8800, 8), (unique, 0x100000c0, 8) | exact |
| 68 | 0x379004 | (unique, 0x100002ca, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002ca, 8) | (register, 0x4040, 8) | inferred |
| 69 | 0x379004 | (unique, 0x24100, 8) = cast((unique, 0x100002d2, 8)) | (unique, 0x24100, 8) | (unique, 0x100002d2, 8) | inferred |
| 70 | 0x379008 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 71 | 0x37900c | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 72 | 0x37900c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9f, 4) | inferred |
| 73 | 0x37900c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x9f, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x9f, 4) | inferred |
| 74 | 0x37900c | (unique, 0x100000e8, 8) = ptradd((register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x50, 8)) | (unique, 0x100000e8, 8) | (register, 0x4040, 8), (unique, 0x6db00, 8), (const, 0x50, 8) | inferred |
| 75 | 0x37900c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e8, 8), (const, 0x10, 8) | inferred |
| 76 | 0x379010 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x78c00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x78c00, 4) | inferred |
| 77 | 0x379010 | if ((unique, 0x30c00, 1)) goto (ram, 0x379044, 1) |  | (ram, 0x379044, 1), (unique, 0x30c00, 1) | inferred |
| 78 | 0x379014 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x20, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 79 | 0x379020 | (unique, 0x78c00, 4) = (unique, 0x4fd00, 4) + (const, 0xffffffc0, 4) | (unique, 0x78c00, 4) | (unique, 0x4fd00, 4), (const, 0xffffffc0, 4) | exact |
| 80 | 0x379024 | (unique, 0x51700, 8) = int_mult((register, 0x4068, 8), (const, 0x50, 8)) | (unique, 0x51700, 8) | (register, 0x4068, 8), (const, 0x50, 8) | inferred |
| 81 | 0x379024 | (register, 0x4068, 8) = (unique, 0x51700, 8) + (const, 0xffffffffffffffc0, 8) | (register, 0x4068, 8) | (unique, 0x51700, 8), (const, 0xffffffffffffffc0, 8) | exact |
| 82 | 0x379028 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x379028 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 84 | 0x379028 | (register, 0x4058, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x4058, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 85 | 0x379028 | (register, 0x4060, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x4060, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 86 | 0x379028 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 87 | 0x379028 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 88 | 0x379028 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 89 | 0x37902c | (unique, 0xb700, 8) = int_sext((register, 0x4060, 4)) | (unique, 0xb700, 8) | (register, 0x4060, 4) | inferred |
| 90 | 0x37902c | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 91 | 0x37902c | (unique, 0x10000100, 8) = ptradd((register, 0x4040, 8), (unique, 0x100000d8, 8), (const, 0x50, 8)) | (unique, 0x10000100, 8) | (register, 0x4040, 8), (unique, 0x100000d8, 8), (const, 0x50, 8) | inferred |
| 92 | 0x37902c | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 93 | 0x37902c | (unique, 0x22800, 8) = (unique, 0x100002da, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (unique, 0x100002da, 8), (unique, 0xb900, 8) | exact |
| 94 | 0x37902c | (unique, 0x100002da, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x100002da, 8) | (unique, 0x10000108, 8) | inferred |
| 95 | 0x379030 | (unique, 0x78c00, 4) = (register, 0x4058, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0xffffffff, 4) | exact |
| 96 | 0x379034 | (unique, 0x78c00, 4) = (register, 0x4060, 4) + (const, 0xffffffe0, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0xffffffe0, 4) | exact |
| 97 | 0x379038 | *((unique, 0xe300, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | exact |
| 98 | 0x379038 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc3, 4) | inferred |
| 99 | 0x379038 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xc3, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xc3, 4) | inferred |
| 100 | 0x379038 | (unique, 0x10000118, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 101 | 0x379038 | (unique, 0x100002ea, 8) = (unique, 0x100002e2, 8) + (register, 0x4068, 8) | (unique, 0x100002ea, 8) | (unique, 0x100002e2, 8), (register, 0x4068, 8) | exact |
| 102 | 0x379038 | (unique, 0x100002e2, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x100002e2, 8) | (unique, 0x10000118, 8) | inferred |
| 103 | 0x379038 | (unique, 0xe300, 8) = cast((unique, 0x100002ea, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ea, 8) | inferred |
| 104 | 0x37903c | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xffffffffffffffb0, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffb0, 8) | exact |
| 105 | 0x379040 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x78c00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x78c00, 4) | inferred |
| 106 | 0x379040 | if ((unique, 0x30c00, 1)) goto (ram, 0x379028, 1) |  | (ram, 0x379028, 1), (unique, 0x30c00, 1) | inferred |
| 107 | 0x379044 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 108 | 0x379044 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 109 | 0x379048 | (register, 0x4058, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4058, 8) | (ram, 0x99a778, 4) | inferred |
| 110 | 0x37904c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x37904c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 112 | 0x379054 | (unique, 0x100002fa, 8) = (unique, 0x100002f2, 8) + (unique, 0x10000130, 8) | (unique, 0x100002fa, 8) | (unique, 0x100002f2, 8), (unique, 0x10000130, 8) | exact |
| 113 | 0x379054 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x379054 | (unique, 0x10000130, 8) = (register, 0x4058, 8) + (const, 0x48, 8) | (unique, 0x10000130, 8) | (register, 0x4058, 8), (const, 0x48, 8) | exact |
| 115 | 0x379054 | (unique, 0x100002f2, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002f2, 8) | (ram, 0x99a358, 8) | inferred |
| 116 | 0x379054 | (unique, 0xc000, 8) = cast((unique, 0x100002fa, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fa, 8) | inferred |
| 117 | 0x379058 | (unique, 0x1000028a, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000028a, 4) | (unique, 0x48f00, 4) | inferred |
| 118 | 0x379060 | (unique, 0x100002aa, 8) = (unique, 0x100002a2, 8) + (const, 0x248, 8) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x248, 8) | exact |
| 119 | 0x379060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x379060 | (unique, 0x100002a2, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002a2, 8) | (ram, 0x99a358, 8) | inferred |
| 121 | 0x379060 | (unique, 0xc200, 8) = cast((unique, 0x100002aa, 8)) | (unique, 0xc200, 8) | (unique, 0x100002aa, 8) | inferred |
| 122 | 0x379068 | (unique, 0x100002b2, 8) = (register, 0x4040, 8)((unique, 0x55e00, 4)) | (unique, 0x100002b2, 8) | (register, 0x4040, 8), (unique, 0x55e00, 4) | inferred |
| 123 | 0x379068 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18c, 4) | inferred |
| 124 | 0x379068 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x18c, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x18c, 4) | inferred |
| 125 | 0x379068 | (register, 0x4000, 8) = cast((unique, 0x100002b2, 8)) | (register, 0x4000, 8) | (unique, 0x100002b2, 8) | inferred |
| 126 | 0x37906c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 127 | 0x37906c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x18e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x18e, 4) | inferred |
| 128 | 0x37906c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x18e, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x18e, 4) | inferred |
| 129 | 0x37906c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 130 | 0x379070 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x379070 | if ((unique, 0x31600, 1)) goto (ram, 0x379164, 1) |  | (ram, 0x379164, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x379074 | *((unique, 0xc000, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x55e00, 4) | exact |
| 133 | 0x379074 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x192, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x192, 4) | inferred |
| 134 | 0x379074 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x192, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x192, 4) | inferred |
| 135 | 0x379074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 136 | 0x379078 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 137 | 0x379078 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x194, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x194, 4) | inferred |
| 138 | 0x379078 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x194, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x194, 4) | inferred |
| 139 | 0x379078 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 140 | 0x37907c | branch((ram, 0x3790cc, 1)) |  | (ram, 0x3790cc, 1) | inferred |
| 141 | 0x379084 | (unique, 0x10000230, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000230, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 142 | 0x379084 | if ((unique, 0x10000230, 1)) goto (ram, 0x3790c8, 1) |  | (ram, 0x3790c8, 1), (unique, 0x10000230, 1) | inferred |
| 143 | 0x379084 | (unique, 0x10000231, 4) = phi((unique, 0x1000028a, 4), (unique, 0x1000028e, 4)) | (unique, 0x10000231, 4) | (unique, 0x1000028a, 4), (unique, 0x1000028e, 4) | inferred |
| 144 | 0x379084 | (unique, 0x10000235, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000235, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 145 | 0x379084 | (unique, 0x1000023d, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (unique, 0x1000023d, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 146 | 0x379084 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 147 | 0x379088 | (register, 0x4048, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 148 | 0x379090 | (unique, 0x4fd00, 4) = int_left((unique, 0x10000231, 4), (const, 0x5, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000231, 4), (const, 0x5, 4) | inferred |
| 149 | 0x379090 | (register, 0x4058, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4058, 8) | (unique, 0x4fd00, 4) | inferred |
| 150 | 0x379098 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 151 | 0x37909c | (unique, 0x8800, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 152 | 0x37909c | (unique, 0x10000158, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 153 | 0x37909c | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 154 | 0x37909c | (unique, 0x1000030a, 8) = (unique, 0x10000302, 8) + (unique, 0x8800, 8) | (unique, 0x1000030a, 8) | (unique, 0x10000302, 8), (unique, 0x8800, 8) | exact |
| 155 | 0x37909c | (unique, 0x10000302, 8) = cast((unique, 0x10000160, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000160, 8) | inferred |
| 156 | 0x37909c | (unique, 0x24100, 8) = cast((unique, 0x1000030a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000030a, 8) | inferred |
| 157 | 0x3790a0 | (register, 0x4048, 8) = copy((const, 0x38, 8)) | (register, 0x4048, 8) | (const, 0x38, 8) | inferred |
| 158 | 0x3790a4 | *((register, 0x4040, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 8) | exact |
| 159 | 0x3790a4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 160 | 0x3790a4 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 161 | 0x3790a4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 162 | 0x3790a4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 163 | 0x3790a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x154, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x154, 4) | inferred |
| 164 | 0x3790a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x156, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x156, 4) | inferred |
| 165 | 0x3790a4 | (ram, 0x99a358, 8) = phi((unique, 0x10000235, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000235, 8), (ram, 0x99a358, 8) | inferred |
| 166 | 0x3790a4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x154, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x154, 4) | inferred |
| 167 | 0x3790a4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x156, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x156, 4) | inferred |
| 168 | 0x3790a4 | (ram, 0x99a778, 4) = phi((unique, 0x1000023d, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (unique, 0x1000023d, 4), (ram, 0x99a778, 4) | inferred |
| 169 | 0x3790a4 | (unique, 0x74100, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 170 | 0x3790a8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x3790a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 172 | 0x3790ac | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 173 | 0x3790b0 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 174 | 0x3790b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x165, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x165, 4) | inferred |
| 175 | 0x3790b0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x165, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x165, 4) | inferred |
| 176 | 0x3790b0 | (unique, 0x10000180, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3790b0 | (unique, 0x1000031a, 8) = (unique, 0x10000312, 8) + (register, 0x4048, 8) | (unique, 0x1000031a, 8) | (unique, 0x10000312, 8), (register, 0x4048, 8) | exact |
| 178 | 0x3790b0 | (unique, 0x10000312, 8) = cast((unique, 0x10000180, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000180, 8) | inferred |
| 179 | 0x3790b0 | (unique, 0xe300, 8) = cast((unique, 0x1000031a, 8)) | (unique, 0xe300, 8) | (unique, 0x1000031a, 8) | inferred |
| 180 | 0x3790b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x3790b4 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 182 | 0x3790b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 183 | 0x3790b8 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x50, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x50, 8) | exact |
| 184 | 0x3790bc | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 185 | 0x3790c0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 186 | 0x3790c4 | if ((register, 0x105, 1)) goto (ram, 0x3790a4, 1) |  | (ram, 0x3790a4, 1), (register, 0x105, 1) | inferred |
| 187 | 0x3790c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x3790c8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (unique, 0x10000235, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (unique, 0x10000235, 8) | inferred |
| 189 | 0x3790c8 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (unique, 0x1000023d, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (unique, 0x1000023d, 4) | inferred |
| 190 | 0x3790c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 191 | 0x3790cc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x3790cc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 193 | 0x3790cc | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 194 | 0x3790d0 | *((unique, 0x100001a8, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a8, 8), (const, 0x1, 4) | exact |
| 195 | 0x3790d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe3, 4) | inferred |
| 196 | 0x3790d0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xe3, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xe3, 4) | inferred |
| 197 | 0x3790d0 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x3790d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x3790d4 | if ((unique, 0x31600, 1)) goto (ram, 0x378f70, 1) |  | (ram, 0x378f70, 1), (unique, 0x31600, 1) | inferred |
| 200 | 0x3790d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x3790d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 202 | 0x3790dc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 203 | 0x3790dc | if ((unique, 0x31500, 1)) goto (ram, 0x378f70, 1) |  | (ram, 0x378f70, 1), (unique, 0x31500, 1) | inferred |
| 204 | 0x3790e0 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 205 | 0x3790e8 | branch((ram, 0x3790f0, 1)) |  | (ram, 0x3790f0, 1) | inferred |
| 206 | 0x3790e8 | (unique, 0x10000282, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000282, 4) | (register, 0x4048, 4) | inferred |
| 207 | 0x3790ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x3790ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 209 | 0x3790ec | (unique, 0x10000286, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000286, 4) | (unique, 0x22f00, 4) | inferred |
| 210 | 0x3790f4 | (unique, 0x83300, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x83300, 8) | (register, 0x4048, 4) | inferred |
| 211 | 0x3790f4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 212 | 0x3790f4 | (register, 0x4048, 4) = phi((unique, 0x10000282, 4), (unique, 0x10000286, 4)) | (register, 0x4048, 4) | (unique, 0x10000282, 4), (unique, 0x10000286, 4) | inferred |
| 213 | 0x3790f4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 214 | 0x3790f4 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 215 | 0x3790f4 | (register, 0x4040, 8) = ptradd((register, 0x4000, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 216 | 0x3790f8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 217 | 0x3790f8 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 218 | 0x3790fc | (register, 0x40a8, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40a8, 8) | (register, 0x4048, 4) | inferred |
| 219 | 0x3790fc | (register, 0x40a8, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40a8, 8) | (register, 0x4048, 4) | inferred |
| 220 | 0x3790fc | (register, 0x40a8, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40a8, 8) | (register, 0x4048, 4) | inferred |
| 221 | 0x379100 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x379100 | (unique, 0x10000241, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x10000241, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 223 | 0x379100 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000241, 8), (const, 0x20, 8) | inferred |
| 224 | 0x379104 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 225 | 0x379104 | if ((unique, 0x31600, 1)) goto (ram, 0x379114, 1) |  | (ram, 0x379114, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x37910c | (register, 0x4050, 8)((register, 0x4040, 8)) |  | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 227 | 0x37910c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfd, 4) | inferred |
| 228 | 0x37910c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xfd, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xfd, 4) | inferred |
| 229 | 0x379110 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x379110 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 231 | 0x379114 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 232 | 0x379114 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 233 | 0x379114 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 234 | 0x379118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e0, 8) | exact |
| 235 | 0x379118 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 236 | 0x379118 | (unique, 0x100001e0, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 237 | 0x37911c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 238 | 0x37911c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 239 | 0x379120 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 240 | 0x379124 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 241 | 0x379124 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10c, 4) | inferred |
| 242 | 0x379124 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x10c, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x10c, 4) | inferred |
| 243 | 0x379124 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 244 | 0x379128 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 245 | 0x379128 | if ((unique, 0x31300, 1)) goto (ram, 0x379144, 1) |  | (ram, 0x379144, 1), (unique, 0x31300, 1) | inferred |
| 246 | 0x37912c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x37912c | (unique, 0x10000261, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x10000261, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 248 | 0x37912c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8), (const, 0x10, 8) | inferred |
| 249 | 0x379130 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 250 | 0x379130 | if ((unique, 0x31600, 1)) goto (ram, 0x379144, 1) |  | (ram, 0x379144, 1), (unique, 0x31600, 1) | inferred |
| 251 | 0x379134 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x379134 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 253 | 0x37913c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001f8, 8) | exact |
| 254 | 0x37913c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 255 | 0x37913c | (unique, 0x100001f8, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 256 | 0x379140 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 257 | 0x379140 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x11d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x11d, 4) | inferred |
| 258 | 0x379140 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x11d, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x11d, 4) | inferred |
| 259 | 0x379144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x379144 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 261 | 0x379144 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 262 | 0x379144 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 263 | 0x379148 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 264 | 0x379150 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 265 | 0x379150 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12b, 4) | inferred |
| 266 | 0x379150 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x12b, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x12b, 4) | inferred |
| 267 | 0x379150 | (unique, 0x10000210, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0x10000210, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 268 | 0x379150 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x18, 8) | inferred |
| 269 | 0x379154 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 270 | 0x379154 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 271 | 0x379158 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 272 | 0x37915c | if ((register, 0x105, 1)) goto (ram, 0x3790ec, 1) |  | (ram, 0x3790ec, 1), (register, 0x105, 1) | inferred |
| 273 | 0x37916c | (register, 0x4008, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4008, 8) | (unique, 0x55e00, 4) | inferred |
| 274 | 0x379170 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 275 | 0x379174 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 276 | 0x379174 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x19f, 4) | inferred |
| 277 | 0x379174 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19f, 4) | inferred |
| 278 | 0x379174 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x19f, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x19f, 4) | inferred |
| 279 | 0x37917c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 280 | 0x379180 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 281 | 0x379180 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1aa, 4) | inferred |
| 282 | 0x379180 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x1aa, 4) | inferred |
| 283 | 0x379180 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1aa, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1aa, 4) | inferred |
| 284 | 0x379180 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1aa, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1aa, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x378f50\n0x378f6c"]
    BB1["Block 1\n0x378f70\n0x378f84"]
    BB2["Block 2\n0x378f88\n0x378fb4"]
    BB3["Block 3\n0x379060\n0x379070"]
    BB4["Block 4\n0x378f70\n0x379188"]
    BB5["Block 5\n0x379074\n0x37907c"]
    BB6["Block 6\n0x378fb8\n0x378fc0"]
    BB7["Block 7\n0x378fc4\n0x378fd0"]
    BB8["Block 8\n0x378f70\n0x379188"]
    BB9["Block 9\n0x378fd4\n0x378fe4"]
    BB10["Block 10\n0x378fe8\n0x378ff0"]
    BB11["Block 11\n0x378ff4\n0x379010"]
    BB12["Block 12\n0x379014\n0x379024"]
    BB13["Block 13\n0x379028\n0x379040"]
    BB14["Block 14\n0x379044\n0x379058"]
    BB15["Block 15\n0x379084\n0x379084"]
    BB16["Block 16\n0x379088\n0x3790a0"]
    BB17["Block 17\n0x3790a4\n0x3790c4"]
    BB18["Block 18\n0x3790c8\n0x3790c8"]
    BB19["Block 19\n0x3790cc\n0x3790d4"]
    BB20["Block 20\n0x3790d8\n0x3790dc"]
    BB21["Block 21\n0x3790e0\n0x3790e8"]
    BB22["Block 22\n0x3790f4\n0x379104"]
    BB23["Block 23\n0x379108\n0x379110"]
    BB24["Block 24\n0x379114\n0x379128"]
    BB25["Block 25\n0x37912c\n0x379130"]
    BB26["Block 26\n0x379134\n0x379140"]
    BB27["Block 27\n0x379144\n0x37915c"]
    BB28["Block 28\n0x3790ec\n0x3790ec"]
    BB29["Block 29\n0x378f70\n0x378f84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB29
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB29
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB29
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x378f50 | 0x378f6c | 0 | 2 |
| 1 | 0x378f70 | 0x378f84 | 1 | 0 |
| 2 | 0x378f88 | 0x378fb4 | 1 | 2 |
| 3 | 0x379060 | 0x379070 | 1 | 2 |
| 4 | 0x378f70 | 0x379188 | 1 | 0 |
| 5 | 0x379074 | 0x37907c | 1 | 1 |
| 6 | 0x378fb8 | 0x378fc0 | 1 | 2 |
| 7 | 0x378fc4 | 0x378fd0 | 1 | 2 |
| 8 | 0x378f70 | 0x379188 | 1 | 0 |
| 9 | 0x378fd4 | 0x378fe4 | 1 | 1 |
| 10 | 0x378fe8 | 0x378ff0 | 2 | 2 |
| 11 | 0x378ff4 | 0x379010 | 1 | 2 |
| 12 | 0x379014 | 0x379024 | 1 | 1 |
| 13 | 0x379028 | 0x379040 | 2 | 2 |
| 14 | 0x379044 | 0x379058 | 2 | 1 |
| 15 | 0x379084 | 0x379084 | 2 | 2 |
| 16 | 0x379088 | 0x3790a0 | 1 | 1 |
| 17 | 0x3790a4 | 0x3790c4 | 2 | 2 |
| 18 | 0x3790c8 | 0x3790c8 | 2 | 1 |
| 19 | 0x3790cc | 0x3790d4 | 2 | 2 |
| 20 | 0x3790d8 | 0x3790dc | 1 | 2 |
| 21 | 0x3790e0 | 0x3790e8 | 1 | 1 |
| 22 | 0x3790f4 | 0x379104 | 2 | 2 |
| 23 | 0x379108 | 0x379110 | 1 | 1 |
| 24 | 0x379114 | 0x379128 | 2 | 2 |
| 25 | 0x37912c | 0x379130 | 1 | 2 |
| 26 | 0x379134 | 0x379140 | 1 | 1 |
| 27 | 0x379144 | 0x37915c | 3 | 2 |
| 28 | 0x3790ec | 0x3790ec | 1 | 1 |
| 29 | 0x378f70 | 0x378f84 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x378f50\n0x378f6f"]
    BB1["Block 1\n0x378f70\n0x378f87"]
    BB2["Block 2\n0x378f88\n0x378fb7"]
    BB3["Block 3\n0x378fb8\n0x378fc3"]
    BB4["Block 4\n0x378fc4\n0x378fd3"]
    BB5["Block 5\n0x378fd4\n0x378fe7"]
    BB6["Block 6\n0x378fe8\n0x378ff3"]
    BB7["Block 7\n0x378ff4\n0x379013"]
    BB8["Block 8\n0x379014\n0x379027"]
    BB9["Block 9\n0x379028\n0x379043"]
    BB10["Block 10\n0x379044\n0x37905b"]
    BB11["Block 11\n0x37905c\n0x37905f"]
    BB12["Block 12\n0x379060\n0x379073"]
    BB13["Block 13\n0x379074\n0x37907f"]
    BB14["Block 14\n0x379080\n0x379087"]
    BB15["Block 15\n0x379088\n0x3790a3"]
    BB16["Block 16\n0x3790a4\n0x3790c7"]
    BB17["Block 17\n0x3790c8\n0x3790cb"]
    BB18["Block 18\n0x3790cc\n0x3790d7"]
    BB19["Block 19\n0x3790d8\n0x3790df"]
    BB20["Block 20\n0x3790e0\n0x3790eb"]
    BB21["Block 21\n0x3790ec\n0x3790ef"]
    BB22["Block 22\n0x3790f0\n0x379107"]
    BB23["Block 23\n0x379108\n0x379113"]
    BB24["Block 24\n0x379114\n0x37912b"]
    BB25["Block 25\n0x37912c\n0x379133"]
    BB26["Block 26\n0x379134\n0x379143"]
    BB27["Block 27\n0x379144\n0x37915f"]
    BB28["Block 28\n0x379160\n0x379163"]
    BB29["Block 29\n0x379164\n0x379183"]
    BB30["Block 30\n0x379184\n0x37918b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB30
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB1
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB1
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB21
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB1
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x378f50 | 0x378f6f | 8 |
| 1 | 0x378f70 | 0x378f87 | 6 |
| 2 | 0x378f88 | 0x378fb7 | 12 |
| 3 | 0x378fb8 | 0x378fc3 | 3 |
| 4 | 0x378fc4 | 0x378fd3 | 4 |
| 5 | 0x378fd4 | 0x378fe7 | 5 |
| 6 | 0x378fe8 | 0x378ff3 | 3 |
| 7 | 0x378ff4 | 0x379013 | 8 |
| 8 | 0x379014 | 0x379027 | 5 |
| 9 | 0x379028 | 0x379043 | 7 |
| 10 | 0x379044 | 0x37905b | 6 |
| 11 | 0x37905c | 0x37905f | 1 |
| 12 | 0x379060 | 0x379073 | 5 |
| 13 | 0x379074 | 0x37907f | 3 |
| 14 | 0x379080 | 0x379087 | 2 |
| 15 | 0x379088 | 0x3790a3 | 7 |
| 16 | 0x3790a4 | 0x3790c7 | 9 |
| 17 | 0x3790c8 | 0x3790cb | 1 |
| 18 | 0x3790cc | 0x3790d7 | 3 |
| 19 | 0x3790d8 | 0x3790df | 2 |
| 20 | 0x3790e0 | 0x3790eb | 3 |
| 21 | 0x3790ec | 0x3790ef | 1 |
| 22 | 0x3790f0 | 0x379107 | 6 |
| 23 | 0x379108 | 0x379113 | 3 |
| 24 | 0x379114 | 0x37912b | 6 |
| 25 | 0x37912c | 0x379133 | 2 |
| 26 | 0x379134 | 0x379143 | 4 |
| 27 | 0x379144 | 0x37915f | 7 |
| 28 | 0x379160 | 0x379163 | 1 |
| 29 | 0x379164 | 0x379183 | 8 |
| 30 | 0x379184 | 0x37918b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 2 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 0 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x378df8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100001a8, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |

## Call Graph

```mermaid
flowchart LR
    RxPipelineLock["RxPipelineLock"]
    RxPipelineLock_caller["RxPipelineLock"]
    RxPipelineLock_caller --> RxPipelineLock
    RxPipelineClone_caller["RxPipelineClone"]
    RxPipelineClone_caller --> RxPipelineLock
    RxPipelineInsertDebugNode_caller["RxPipelineInsertDebugNode"]
    RxPipelineInsertDebugNode_caller --> RxPipelineLock
    ReallocAndFixupSuperBlock_callee["ReallocAndFixupSuperBlock"]
    RxPipelineLock -->|"call"| ReallocAndFixupSuperBlock_callee
    None_callee[""]
    RxPipelineLock --->|"indirect"| None_callee
    None_callee[""]
    RxPipelineLock --->|"indirect"| None_callee
    None_callee[""]
    RxPipelineLock --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RxPipelineLock -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxPipelineLock -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxPipelineLock` | `—` | `0x3240d0` |
| `RxPipelineClone` | `—` | `0x37918c` |
| `RxPipelineInsertDebugNode` | `—` | `0x379d24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReallocAndFixupSuperBlock` | `—` | `0x378df8` | `0x378fcc` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x379068` | Yes | No |  |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x37910c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x379140` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x379174` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x379180` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943118` | — | — | DATA | No | Yes |
| `0x3240dc` | RxPipelineLock | — | COMPUTED_CALL | Yes | Yes |
| `0x8690f0` | — | — | INDIRECTION | No | Yes |
| `0x890da0` | — | — | DATA | No | Yes |
| `0x37920c` | RxPipelineClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379f90` | RxPipelineInsertDebugNode | — | UNCONDITIONAL_CALL | Yes | Yes |
