# Function: `_NodeCreate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x379814` |
| **Signature** | `RwBool _NodeCreate(RxPipeline * pipeline, RxPipelineNode * node, RxNodeDefinition * nodespec)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x379814` .. `0x379993` |

## Function Metadata

**Comment:**

p2define.cpp:687
DWARF DIE: 108dd0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x379814
 * Signature: RwBool _NodeCreate(RxPipeline * pipeline, RxPipelineNode * node, RxNodeDefinition * nodespec)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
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
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxPipelineNodeTopSortData * | RxPipelineNodeTopSortData
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: long | long
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 * TYPE: ulong | ulong
 */

/* p2define.cpp:687
   DWARF DIE: 108dd0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _NodeCreate(RxPipeline *pipeline,RxPipelineNode *node,RxNodeDefinition *nodespec)

{
  RxPipelineNodeTopSortData *pRVar1;
  uint uVar2;
  uint uVar3;
  RwUInt32 RVar4;
  uint uVar5;
  long lVar6;
  void *pvVar7;
  RwInt32 RVar8;
  RxPipelineNode *pRVar9;
  ulong uVar10;
  RwError local_38;
  
                    /* Unresolved local var: RwUInt32 n@[???]
                       Unresolved local var: RwBool result@[???]
                       Unresolved local var: RwUInt32 * outputs@[???]
                       Unresolved local var: RxPipelineNodeTopSortData * topSortData@[???] */
  uVar2 = (nodespec->io).numOutputs;
  memset(node,0,0x50);
  if (uVar2 >= 0x21) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38.pluginID = 0;
    local_38.errorCode = _rwerror(0x29);
    RwErrorSet(&local_38);
  }
  uVar5 = (uint)(uVar2 < 0x21);
  if (0x20 < (nodespec->io).numClustersOfInterest) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38.pluginID = 0;
    local_38.errorCode = _rwerror(0x28);
    RwErrorSet(&local_38);
    uVar5 = 0;
  }
  RVar8 = _rxPipelineGlobalsOffset;
  pvVar7 = RwEngineInstance;
  uVar3 = *(uint *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x48);
  if (uVar2 < uVar3) {
    if (uVar5 != 0) {
      pRVar9 = pipeline->nodes;
      RVar4 = pipeline->numNodes;
      node->numOutputs = uVar2;
      uVar10 = (ulong)(RVar4 << 5);
      node->outputs = (RwUInt32 *)((long)&pRVar9[uVar3].nodeDef + uVar10 * 4);
      if (uVar2 != 0) {
        lVar6 = 0;
        do {
          *(undefined4 *)((long)&pRVar9[uVar3].nodeDef + lVar6 * 4 + uVar10 * 4) = 0xffffffff;
          lVar6 = lVar6 + 1;
          pvVar7 = RwEngineInstance;
          RVar8 = _rxPipelineGlobalsOffset;
        } while ((uint)lVar6 < node->numOutputs);
      }
      uVar2 = *(uint *)((long)pvVar7 + (long)RVar8 + 0x48);
      pRVar1 = (RxPipelineNodeTopSortData *)
               ((long)&pipeline->nodes[uVar2].nodeDef +
               (ulong)pipeline->numNodes * 0x10 + (ulong)(uVar2 << 5) * 4);
      pRVar1->numIns = 0;
      pRVar1->numInsVisited = 0;
      pRVar1->req = (rxReq *)0x0;
      node->topSortData = pRVar1;
      node->initializationData = (void *)0x0;
      node->initializationDataSize = 0;
      node->nodeDef = nodespec;
      pipeline->numNodes = pipeline->numNodes + 1;
    }
  }
  else {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_38.pluginID = 0;
    local_38.errorCode = _rwerror(0x2a);
    RwErrorSet(&local_38);
    uVar5 = 0;
  }
  return uVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37982c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x37982c` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4010, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37982c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x379844` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 4 | `0x379844` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x379844` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x379844` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x379848` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Unsigned integer less-than (<) |
| 8 | `0x37984c` | **CBRANCH** | `` | `(ram, 0x379870, 1), (unique, 0x10000182, 1)` | Conditional branch based on boolean condition |
| 9 | `0x37984c` | **BOOL_NEGATE** | `(unique, 0x10000182, 1)` | `(register, 0x105, 1)` | Boolean NOT (logical negation) |
| 10 | `0x379854` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x379858` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x29, 4)` | Direct function call |
| 12 | `0x379858` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x379858` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x379858` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x379860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x379864` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 17 | `0x379864` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x379864` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x379864` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x379864` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x37986c` | **BRANCH** | `` | `(ram, 0x379874, 1)` | Unconditional jump to target address |
| 22 | `0x379874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 23 | `0x379874` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x379874` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x379874` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x379874` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x379874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x379874` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x379878` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x20, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 30 | `0x37987c` | **CBRANCH** | `` | `(ram, 0x37989c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x379884` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x379888` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x28, 4)` | Direct function call |
| 33 | `0x379888` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x379888` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x379888` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x379888` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x379890` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x379894` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x379894` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x379894` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x379894` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x379894` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x379898` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x37989c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x37989c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x37989c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x37989c` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x37989c` | **COPY** | `(unique, 0x1000019b, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 49 | `0x37989c` | **COPY** | `(unique, 0x100001a3, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 50 | `0x3798b0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x3798b8` | **INT_ADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (unique, 0x1000007a, 8)` | Integer addition |
| 52 | `0x3798b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x3798b8` | **INT_ADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4058, 8), (const, 0x48, 8)` | Integer addition |
| 54 | `0x3798b8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x3798b8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x3798b8` | **CAST** | `(unique, 0x100001bf, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 57 | `0x3798b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 58 | `0x3798bc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 59 | `0x3798c0` | **CBRANCH** | `` | `(ram, 0x379964, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3798c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x3798c4` | **CBRANCH** | `` | `(ram, 0x379980, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3798c8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x3798c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3798cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x3798cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3798d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 67 | `0x3798d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3798d4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3798d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3798e0` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Left bit shift |
| 71 | `0x3798e0` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x3798e4` | **INT_MULT** | `(unique, 0xb900, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer multiplication |
| 73 | `0x3798e4` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3798e4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3798e4` | **INT_ADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (unique, 0xb900, 8)` | Integer addition |
| 76 | `0x3798e4` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 77 | `0x3798e4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 78 | `0x3798e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 79 | `0x3798e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3798e8` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3798e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3798ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 83 | `0x3798ec` | **CBRANCH** | `` | `(ram, 0x379920, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3798ec` | **COPY** | `(unique, 0x100001a7, 8)` | `(unique, 0x1000019b, 8)` | Direct copy/assignment of a value |
| 85 | `0x3798ec` | **COPY** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001a3, 4)` | Direct copy/assignment of a value |
| 86 | `0x3798f8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 87 | `0x3798fc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Integer multiplication |
| 88 | `0x379904` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 89 | `0x379904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 90 | `0x379904` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x379904` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x379904` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x379904` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x379904` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x379904` | **INT_ADD** | `(unique, 0x100000d2, 8)` | `(unique, 0xda00, 8), (unique, 0x8800, 8)` | Integer addition |
| 96 | `0x379904` | **PTRADD** | `(unique, 0x100000da, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x379904` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x379904` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (unique, 0x100000d2, 8)` | Integer addition |
| 99 | `0x379904` | **CAST** | `(unique, 0x100001df, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 100 | `0x379904` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 101 | `0x379908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x379908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x37990c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 104 | `0x379910` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 105 | `0x379910` | **SUBPIECE** | `(register, 0x4050, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x379914` | **CBRANCH** | `` | `(ram, 0x379904, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 107 | `0x379914` | **COPY** | `(unique, 0x100001af, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 108 | `0x379914` | **COPY** | `(unique, 0x100001bb, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 109 | `0x379920` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 110 | `0x379920` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100001a7, 8), (unique, 0x100001af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x379920` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100001bb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x379920` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x379920` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x379924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x379924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x379928` | **INT_ADD** | `(unique, 0x100001f7, 8)` | `(unique, 0x100001ef, 8), (unique, 0x100000fa, 8)` | Integer addition |
| 117 | `0x379928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x379928` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x379928` | **INT_ADD** | `(unique, 0x100000fa, 8)` | `(unique, 0xb700, 8), (const, 0x48, 8)` | Integer addition |
| 120 | `0x379928` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 121 | `0x379928` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 122 | `0x37992c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x37992c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 124 | `0x37992c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x379938` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Left bit shift |
| 126 | `0x37993c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x37993c` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 128 | `0x379940` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Integer multiplication |
| 129 | `0x379940` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(unique, 0x8800, 8), (unique, 0xb900, 8)` | Integer addition |
| 130 | `0x379940` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x379940` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x379940` | **INT_ADD** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ff, 8), (unique, 0x10000122, 8)` | Integer addition |
| 133 | `0x379940` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 134 | `0x379940` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000207, 8)` | Type cast without changing bit representation |
| 135 | `0x379944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4)` | Store value to memory address |
| 136 | `0x379944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 137 | `0x379944` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x379944` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x379944` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x379944` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x379944` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x379944` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x379944` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x379944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 4)` | Store value to memory address |
| 145 | `0x379948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 146 | `0x379948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 147 | `0x379948` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x379948` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x379948` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x379948` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x379948` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x379948` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x37994c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x37994c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x37994c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x37994c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x379950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x4010, 8)` | Store value to memory address |
| 158 | `0x379950` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x379950` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x379950` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x379954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x379954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x379958` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 164 | `0x37995c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 165 | `0x37995c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x37995c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x37995c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x379960` | **BRANCH** | `` | `(ram, 0x379980, 1)` | Unconditional jump to target address |
| 169 | `0x379968` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x37996c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x2a, 4)` | Direct function call |
| 171 | `0x37996c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x37996c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x37996c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x37996c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x379974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x379978` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 177 | `0x379978` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x379978` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x379978` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x379978` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x37997c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 182 | `0x379980` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x379980` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x379980` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x379990` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 186 | `0x379990` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 187 | `0x379990` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 188 | `0x379990` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (register, 0x4000, 4) | ? | — | 314 | 727 | 413 |
| local_38 | (register, 0x4000, 4) | ? | — | 90 | 725 | 635 |
| local_38 | (register, 0x4000, 4) | ? | — | 55 | 723 | 668 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 721 | 721 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 721 | 730 | 9 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 723 | 730 | 7 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 724 | 730 | 6 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 724 | 724 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 725 | 729 | 4 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 726 | 729 | 3 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 726 | 726 | 0 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 727 | 727 | 0 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 123 | 882 | 759 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 140 | 147 | 7 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 261 | 901 | 640 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 28 | 161 | 133 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 221 | 229 | 8 |
| pvVar7 | (unique, 0x1000019b, 8) | ? | — | 886 | 888 | 2 |
| pvVar7 | (unique, 0x100001a7, 8) | ? | — | 606 | 888 | 282 |
| pvVar7 | (unique, 0x100001af, 8) | ? | — | 606 | 889 | 283 |
| pvVar7 | (register, 0x4050, 8) | ? | — | 606 | 898 | 292 |
| RVar8 | (unique, 0x100001a3, 4) | ? | — | 887 | 890 | 3 |
| RVar8 | (unique, 0x100001b7, 4) | ? | — | 704 | 890 | 186 |
| RVar8 | (unique, 0x100001bb, 4) | ? | — | 704 | 891 | 187 |
| RVar8 | (register, 0x4058, 4) | ? | — | 208 | 704 | 496 |
| pipeline | (register, 0x4000, 8) | ? | — | 847 | 877 | 30 |
| node | (register, 0x4008, 8) | ? | — | 37 | 875 | 838 |
| uVar5 | (register, 0x4000, 4) | ? | — | 527 | 694 | 167 |
| uVar5 | (register, 0x4000, 4) | ? | — | 135 | 694 | 559 |
| uVar5 | (register, 0x4000, 4) | ? | — | 692 | 693 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 693 | 696 | 3 |
| uVar5 | (register, 0x4000, 4) | ? | — | 694 | 695 | 1 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 188 | 607 | 419 |
| lVar6 | (register, 0x4050, 8) | ? | — | 179 | 607 | 428 |
| lVar6 | (register, 0x4050, 8) | ? | — | 166 | 607 | 441 |
| nodespec | (register, 0x4010, 8) | ? | — | 268 | 843 | 575 |
| pRVar9 | (register, 0x4068, 8) | ? | — | 138 | 858 | 720 |
| uVar10 | (register, 0x4070, 8) | ? | — | 148 | 167 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| node | RxPipelineNode * | 1 |
| nodespec | RxNodeDefinition * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_38 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |
| uVar5 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffcc, 4) | 0x379874 | INDIRECT@0x379888, MULTIEQUAL@0x37989c |
| local_38 | (stack, 0xffffffffffffffcc, 4) | 0x37989c | INDIRECT@0x37996c |
| pvVar7 | (register, 0x4050, 8) | 0x379920 | CAST@0x379928 |
| RVar8 | (register, 0x4058, 4) | 0x379920 | INT_SEXT@0x379920 |
| uVar5 | (register, 0x4000, 4) | 0x379980 | COPY@0x379990 |
| uVar5 | (register, 0x4000, 4) | 0x37989c | INT_NOTEQUAL@0x3798c4, MULTIEQUAL@0x379980, MULTIEQUAL@0x379980 |
| lVar6 | (register, 0x4050, 8) | 0x379904 | INT_MULT@0x379904, INT_ADD@0x37990c |

### SSA Def-Use Graph

Nodes: 38 | Edges: 99

## Decompiler AST

Nodes: 391 | Edges: 390

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x379814 | — |
| block_1 | BlockNode | B1 | 0x379850 | — |
| block_2 | BlockNode | B2 | 0x379874 | — |
| block_3 | BlockNode | B3 | 0x379880 | — |
| block_4 | BlockNode | B4 | 0x37989c | — |
| block_5 | BlockNode | B5 | 0x379964 | — |
| block_6 | BlockNode | B6 | 0x3798c4 | — |
| block_7 | BlockNode | B7 | 0x3798c8 | — |
| block_8 | BlockNode | B8 | 0x3798f0 | — |
| block_9 | BlockNode | B9 | 0x379904 | — |
| block_10 | BlockNode | B10 | 0x379920 | — |
| block_11 | BlockNode | B11 | 0x379980 | — |
| stmt_0 | StmtNode | load | 0x37982c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37982c | 1 |
| expr_3 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4010, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37982c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004a, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x379844 | 3 |
| expr_7 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x50... | — | — |
| stmt_8 | StmtNode | assignment | 0x379844 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x379844 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x379844 | 6 |
| expr_13 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x379848 | 7 |
| expr_15 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x37984c | 8 |
| expr_17 | ExprNode | None (ram, 0x379870, 1), (unique, 0x10000182, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x37984c | 9 |
| expr_19 | ExprNode | (unique, 0x10000182, 1) (register, 0x105, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x379854 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | call | 0x379858 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x379858 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x379858 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x379858 | 14 |
| expr_29 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x379860 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x379864 | 16 |
| expr_33 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x379864 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x42, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x379864 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x42, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x379864 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x42, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x379864 | 20 |
| expr_41 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x42, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x37986c | 21 |
| expr_43 | ExprNode | None (ram, 0x379874, 1) | — | — |
| stmt_44 | StmtNode | load | 0x379874 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x379874 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x379874 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x379874 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x379874 | 26 |
| expr_53 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x379874 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x379874 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x379878 | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (const, 0x20, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x37987c | 30 |
| expr_61 | ExprNode | None (ram, 0x37989c, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x379884 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x379888 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x28, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x379888 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x379888 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x379888 | 35 |
| expr_71 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x379888 | 36 |
| expr_73 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x5a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x379890 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_76 | StmtNode | call | 0x379894 | 38 |
| expr_77 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x379894 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x379894 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x379894 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x379894 | 42 |
| expr_85 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x65, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x379898 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37989c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37989c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x37989c | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x37989c | 47 |
| expr_95 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37989c | 48 |
| expr_97 | ExprNode | (unique, 0x1000019b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37989c | 49 |
| expr_99 | ExprNode | (unique, 0x100001a3, 4) (ram, 0x99a778, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3798b0 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (ram, 0x99a778, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3798b8 | 51 |
| expr_103 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3798b8 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3798b8 | 53 |
| expr_107 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4058, 8), (const, 0x48, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3798b8 | 54 |
| expr_109 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3798b8 | 55 |
| expr_111 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3798b8 | 56 |
| expr_113 | ExprNode | (unique, 0x100001bf, 8) (ram, 0x99a358, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3798b8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3798bc | 58 |
| expr_117 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x3798c0 | 59 |
| expr_119 | ExprNode | None (ram, 0x379964, 1), (register, 0x105, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3798c4 | 60 |
| expr_121 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3798c4 | 61 |
| expr_123 | ExprNode | None (ram, 0x379980, 1), (unique, 0x31500, 1) | — | — |
| stmt_124 | StmtNode | load | 0x3798c8 | 62 |
| expr_125 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3798c8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x3798cc | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3798cc | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3798d4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3798d4 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x90, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3798d4 | 68 |
| expr_137 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x90, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3798d4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3798e0 | 70 |
| expr_141 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3798e0 | 71 |
| expr_143 | ExprNode | (register, 0x4070, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3798e4 | 72 |
| expr_145 | ExprNode | (unique, 0xb900, 8) (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3798e4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4068, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x3798e4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3798e4 | 75 |
| expr_151 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (unique, 0xb900, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3798e4 | 76 |
| expr_153 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3798e4 | 77 |
| expr_155 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_156 | StmtNode | store | 0x3798e8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3798e8 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3798e8 | 80 |
| expr_161 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xa0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3798e8 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3798ec | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3798ec | 83 |
| expr_167 | ExprNode | None (ram, 0x379920, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3798ec | 84 |
| expr_169 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3798ec | 85 |
| expr_171 | ExprNode | (unique, 0x100001b7, 4) (unique, 0x100001a3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3798f8 | 86 |
| expr_173 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3798fc | 87 |
| expr_175 | ExprNode | (unique, 0x8800, 8) (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x379904 | 88 |
| expr_177 | ExprNode | (unique, 0xda00, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x379904 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x379904 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x379904 | 91 |
| expr_183 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x379904 | 92 |
| expr_185 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x379904 | 93 |
| expr_187 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xb5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x379904 | 94 |
| expr_189 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x379904 | 95 |
| expr_191 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xda00, 8), (unique, 0x8800, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x379904 | 96 |
| expr_193 | ExprNode | (unique, 0x100000da, 8) (register, 0x4068, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_194 | StmtNode | assignment | 0x379904 | 97 |
| expr_195 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x379904 | 98 |
| expr_197 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (unique, 0x100000d2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x379904 | 99 |
| expr_199 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x379904 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_202 | StmtNode | load | 0x379908 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x379908 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37990c | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x379910 | 104 |
| expr_209 | ExprNode | (register, 0x105, 1) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x379910 | 105 |
| expr_211 | ExprNode | (register, 0x4050, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x379914 | 106 |
| expr_213 | ExprNode | None (ram, 0x379904, 1), (register, 0x105, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x379914 | 107 |
| expr_215 | ExprNode | (unique, 0x100001af, 8) (ram, 0x99a358, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x379914 | 108 |
| expr_217 | ExprNode | (unique, 0x100001bb, 4) (ram, 0x99a778, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x379920 | 109 |
| expr_219 | ExprNode | (unique, 0xb700, 8) (register, 0x4058, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x379920 | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (unique, 0x100001a7, 8), (unique, 0x100001af, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x379920 | 111 |
| expr_223 | ExprNode | (register, 0x4058, 4) (unique, 0x100001b7, 4), (unique, 0x100001bb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x379920 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x379920 | 113 |
| expr_227 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_228 | StmtNode | load | 0x379924 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x379924 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x379928 | 116 |
| expr_233 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x100001ef, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_234 | StmtNode | load | 0x379928 | 117 |
| expr_235 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x379928 | 118 |
| expr_237 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x379928 | 119 |
| expr_239 | ExprNode | (unique, 0x100000fa, 8) (unique, 0xb700, 8), (const, 0x48, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x379928 | 120 |
| expr_241 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4050, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x379928 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_244 | StmtNode | load | 0x37992c | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37992c | 123 |
| expr_247 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x37992c | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x379938 | 125 |
| expr_251 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x37993c | 126 |
| expr_253 | ExprNode | (unique, 0xab00, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x37993c | 127 |
| expr_255 | ExprNode | (unique, 0xb900, 8) (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x379940 | 128 |
| expr_257 | ExprNode | (unique, 0x8800, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x379940 | 129 |
| expr_259 | ExprNode | (unique, 0x10000122, 8) (unique, 0x8800, 8), (unique, 0xb900, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x379940 | 130 |
| expr_261 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_262 | StmtNode | assignment | 0x379940 | 131 |
| expr_263 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x379940 | 132 |
| expr_265 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ff, 8), (unique, 0x10000122, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x379940 | 133 |
| expr_267 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x10000132, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x379940 | 134 |
| expr_269 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000207, 8) | — | — |
| stmt_270 | StmtNode | store | 0x379944 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | store | 0x379944 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x379944 | 137 |
| expr_275 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfe, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x379944 | 138 |
| expr_277 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x100, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x379944 | 139 |
| expr_279 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xfe, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x379944 | 140 |
| expr_281 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x100, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x379944 | 141 |
| expr_283 | ExprNode | (unique, 0x74100, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x379944 | 142 |
| expr_285 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x379944 | 143 |
| expr_287 | ExprNode | (unique, 0x10000193, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | store | 0x379944 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | store | 0x379948 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | — | — |
| stmt_292 | StmtNode | store | 0x379948 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x379948 | 147 |
| expr_295 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x105, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x379948 | 148 |
| expr_297 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x107, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x379948 | 149 |
| expr_299 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x105, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x379948 | 150 |
| expr_301 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x107, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x379948 | 151 |
| expr_303 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x379948 | 152 |
| expr_305 | ExprNode | (unique, 0x74100, 8) (register, 0x4008, 8), (const, 0x40, 8) | — | — |
| stmt_306 | StmtNode | store | 0x37994c | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x37994c | 154 |
| expr_309 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x37994c | 155 |
| expr_311 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x10a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x37994c | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x48, 8) | — | — |
| stmt_314 | StmtNode | store | 0x379950 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x4010, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x379950 | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x379950 | 159 |
| expr_319 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x10c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x379950 | 160 |
| expr_321 | ExprNode | (unique, 0x10000162, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | load | 0x379954 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x379954 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x379958 | 163 |
| expr_327 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | store | 0x37995c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x37995c | 165 |
| expr_331 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x118, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x37995c | 166 |
| expr_333 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x118, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x37995c | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x379960 | 168 |
| expr_337 | ExprNode | None (ram, 0x379980, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x379968 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | call | 0x37996c | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x2a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x37996c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x13a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x37996c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x13a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x37996c | 173 |
| expr_347 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x13a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x37996c | 174 |
| expr_349 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x13a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x379974 | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_352 | StmtNode | call | 0x379978 | 176 |
| expr_353 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x379978 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x145, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x379978 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x145, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x379978 | 179 |
| expr_359 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x145, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x379978 | 180 |
| expr_361 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x145, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x37997c | 181 |
| expr_363 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x379980 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_366 | StmtNode | assignment | 0x379980 | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x379980 | 184 |
| expr_369 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_370 | StmtNode | return | 0x379990 | 185 |
| expr_371 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x379990 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x379990 | 187 |
| expr_375 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x379990 | 188 |
| expr_377 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37982c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x37982c | (unique, 0x1000004a, 8) = ptrsub((register, 0x4010, 8), (const, 0x40, 8)) | (unique, 0x1000004a, 8) | (register, 0x4010, 8), (const, 0x40, 8) | inferred |
| 2 | 0x37982c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004a, 8), (const, 0x18, 8) | inferred |
| 3 | 0x379844 | (ram, 0x31fff0, 8)((register, 0x4008, 8), (const, 0x0, 4), (const, 0x50, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4008, 8), (const, 0x0, 4), (const,... | inferred |
| 4 | 0x379844 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x25, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x25, 4) | inferred |
| 5 | 0x379844 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25, 4) | inferred |
| 6 | 0x379844 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x25, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x25, 4) | inferred |
| 7 | 0x379848 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x21, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x21, 4) | inferred |
| 8 | 0x37984c | if ((unique, 0x10000182, 1)) goto (ram, 0x379870, 1) |  | (ram, 0x379870, 1), (unique, 0x10000182, 1) | inferred |
| 9 | 0x37984c | (unique, 0x10000182, 1) = bool_negate((register, 0x105, 1)) | (unique, 0x10000182, 1) | (register, 0x105, 1) | inferred |
| 10 | 0x379854 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x379858 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x29, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x29, 4) | inferred |
| 12 | 0x379858 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x37, 4) | inferred |
| 13 | 0x379858 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 14 | 0x379858 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x37, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x37, 4) | inferred |
| 15 | 0x379860 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 16 | 0x379864 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x379864 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x42, 4) | inferred |
| 18 | 0x379864 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x42, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x42, 4) | inferred |
| 19 | 0x379864 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x42, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x42, 4) | inferred |
| 20 | 0x379864 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x42, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x42, 4) | inferred |
| 21 | 0x37986c | branch((ram, 0x379874, 1)) |  | (ram, 0x379874, 1) | inferred |
| 22 | 0x379874 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 23 | 0x379874 | (register, 0x4000, 4) = int_zext((register, 0x105, 1)) | (register, 0x4000, 4) | (register, 0x105, 1) | inferred |
| 24 | 0x379874 | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 25 | 0x379874 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 26 | 0x379874 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 27 | 0x379874 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x40, 8) | inferred |
| 28 | 0x379874 | (unique, 0x1000006a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x379878 | (register, 0x105, 1) = int_less((const, 0x20, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (const, 0x20, 4), (unique, 0x48f00, 4) | inferred |
| 30 | 0x37987c | if ((register, 0x105, 1)) goto (ram, 0x37989c, 1) |  | (ram, 0x37989c, 1), (register, 0x105, 1) | inferred |
| 31 | 0x379884 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x379888 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x28, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x28, 4) | inferred |
| 33 | 0x379888 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5a, 4) | inferred |
| 34 | 0x379888 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x5a, 4) | inferred |
| 35 | 0x379888 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a, 4) | inferred |
| 36 | 0x379888 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x5a, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x5a, 4) | inferred |
| 37 | 0x379890 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 38 | 0x379894 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x379894 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x65, 4) | inferred |
| 40 | 0x379894 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x65, 4) | inferred |
| 41 | 0x379894 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 42 | 0x379894 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x65, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x65, 4) | inferred |
| 43 | 0x379898 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 44 | 0x37989c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 45 | 0x37989c | (stack, 0xffffffffffffffcc, 4) = phi((stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffcc, 4) | inferred |
| 46 | 0x37989c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 47 | 0x37989c | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 48 | 0x37989c | (unique, 0x1000019b, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x1000019b, 8) | (ram, 0x99a358, 8) | inferred |
| 49 | 0x37989c | (unique, 0x100001a3, 4) = copy((ram, 0x99a778, 4)) | (unique, 0x100001a3, 4) | (ram, 0x99a778, 4) | inferred |
| 50 | 0x3798b0 | (register, 0x4058, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4058, 8) | (ram, 0x99a778, 4) | inferred |
| 51 | 0x3798b8 | (unique, 0x100001c7, 8) = (unique, 0x100001bf, 8) + (unique, 0x1000007a, 8) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (unique, 0x1000007a, 8) | exact |
| 52 | 0x3798b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x3798b8 | (unique, 0x1000007a, 8) = (register, 0x4058, 8) + (const, 0x48, 8) | (unique, 0x1000007a, 8) | (register, 0x4058, 8), (const, 0x48, 8) | exact |
| 54 | 0x3798b8 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 55 | 0x3798b8 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 56 | 0x3798b8 | (unique, 0x100001bf, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001bf, 8) | (ram, 0x99a358, 8) | inferred |
| 57 | 0x3798b8 | (unique, 0xc000, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c7, 8) | inferred |
| 58 | 0x3798bc | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 59 | 0x3798c0 | if ((register, 0x105, 1)) goto (ram, 0x379964, 1) |  | (ram, 0x379964, 1), (register, 0x105, 1) | inferred |
| 60 | 0x3798c4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 61 | 0x3798c4 | if ((unique, 0x31500, 1)) goto (ram, 0x379980, 1) |  | (ram, 0x379980, 1), (unique, 0x31500, 1) | inferred |
| 62 | 0x3798c8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x3798c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x3798cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x3798cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 66 | 0x3798d4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 67 | 0x3798d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x90, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x90, 4) | inferred |
| 68 | 0x3798d4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x90, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x90, 4) | inferred |
| 69 | 0x3798d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 70 | 0x3798e0 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 71 | 0x3798e0 | (register, 0x4070, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4070, 8) | (unique, 0x4fd00, 4) | inferred |
| 72 | 0x3798e4 | (unique, 0xb900, 8) = int_mult((register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 73 | 0x3798e4 | (unique, 0x100000a2, 8) = ptradd((register, 0x4068, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x100000a2, 8) | (register, 0x4068, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 74 | 0x3798e4 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 75 | 0x3798e4 | (unique, 0x100001d7, 8) = (unique, 0x100001cf, 8) + (unique, 0xb900, 8) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (unique, 0xb900, 8) | exact |
| 76 | 0x3798e4 | (unique, 0x100001cf, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100000aa, 8) | inferred |
| 77 | 0x3798e4 | (unique, 0x22800, 8) = cast((unique, 0x100001d7, 8)) | (unique, 0x22800, 8) | (unique, 0x100001d7, 8) | inferred |
| 78 | 0x3798e8 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 79 | 0x3798e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa0, 4) | inferred |
| 80 | 0x3798e8 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xa0, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xa0, 4) | inferred |
| 81 | 0x3798e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 82 | 0x3798ec | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 83 | 0x3798ec | if ((unique, 0x31500, 1)) goto (ram, 0x379920, 1) |  | (ram, 0x379920, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x3798ec | (unique, 0x100001a7, 8) = copy((unique, 0x1000019b, 8)) | (unique, 0x100001a7, 8) | (unique, 0x1000019b, 8) | inferred |
| 85 | 0x3798ec | (unique, 0x100001b7, 4) = copy((unique, 0x100001a3, 4)) | (unique, 0x100001b7, 4) | (unique, 0x100001a3, 4) | inferred |
| 86 | 0x3798f8 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 87 | 0x3798fc | (unique, 0x8800, 8) = int_mult((register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 88 | 0x379904 | (unique, 0xda00, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 89 | 0x379904 | *((unique, 0xe300, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4) | exact |
| 90 | 0x379904 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 91 | 0x379904 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb5, 4) | inferred |
| 92 | 0x379904 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 93 | 0x379904 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xb5, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xb5, 4) | inferred |
| 94 | 0x379904 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 95 | 0x379904 | (unique, 0x100000d2, 8) = (unique, 0xda00, 8) + (unique, 0x8800, 8) | (unique, 0x100000d2, 8) | (unique, 0xda00, 8), (unique, 0x8800, 8) | exact |
| 96 | 0x379904 | (unique, 0x100000da, 8) = ptradd((register, 0x4068, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x100000da, 8) | (register, 0x4068, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 97 | 0x379904 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 98 | 0x379904 | (unique, 0x100001e7, 8) = (unique, 0x100001df, 8) + (unique, 0x100000d2, 8) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (unique, 0x100000d2, 8) | exact |
| 99 | 0x379904 | (unique, 0x100001df, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x100001df, 8) | (unique, 0x100000e2, 8) | inferred |
| 100 | 0x379904 | (unique, 0xe300, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e7, 8) | inferred |
| 101 | 0x379908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x379908 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 103 | 0x37990c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 104 | 0x379910 | (register, 0x105, 1) = int_less((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 105 | 0x379910 | (register, 0x4050, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 106 | 0x379914 | if ((register, 0x105, 1)) goto (ram, 0x379904, 1) |  | (ram, 0x379904, 1), (register, 0x105, 1) | inferred |
| 107 | 0x379914 | (unique, 0x100001af, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100001af, 8) | (ram, 0x99a358, 8) | inferred |
| 108 | 0x379914 | (unique, 0x100001bb, 4) = copy((ram, 0x99a778, 4)) | (unique, 0x100001bb, 4) | (ram, 0x99a778, 4) | inferred |
| 109 | 0x379920 | (unique, 0xb700, 8) = int_sext((register, 0x4058, 4)) | (unique, 0xb700, 8) | (register, 0x4058, 4) | inferred |
| 110 | 0x379920 | (register, 0x4050, 8) = phi((unique, 0x100001a7, 8), (unique, 0x100001af, 8)) | (register, 0x4050, 8) | (unique, 0x100001a7, 8), (unique, 0x100001af, 8) | inferred |
| 111 | 0x379920 | (register, 0x4058, 4) = phi((unique, 0x100001b7, 4), (unique, 0x100001bb, 4)) | (register, 0x4058, 4) | (unique, 0x100001b7, 4), (unique, 0x100001bb, 4) | inferred |
| 112 | 0x379920 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 113 | 0x379920 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 114 | 0x379924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x379924 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 116 | 0x379928 | (unique, 0x100001f7, 8) = (unique, 0x100001ef, 8) + (unique, 0x100000fa, 8) | (unique, 0x100001f7, 8) | (unique, 0x100001ef, 8), (unique, 0x100000fa, 8) | exact |
| 117 | 0x379928 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x379928 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 119 | 0x379928 | (unique, 0x100000fa, 8) = (unique, 0xb700, 8) + (const, 0x48, 8) | (unique, 0x100000fa, 8) | (unique, 0xb700, 8), (const, 0x48, 8) | exact |
| 120 | 0x379928 | (unique, 0x100001ef, 8) = cast((register, 0x4050, 8)) | (unique, 0x100001ef, 8) | (register, 0x4050, 8) | inferred |
| 121 | 0x379928 | (unique, 0xc000, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f7, 8) | inferred |
| 122 | 0x37992c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x37992c | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 124 | 0x37992c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 125 | 0x379938 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 126 | 0x37993c | (unique, 0xab00, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0xab00, 8) | (unique, 0x4fd00, 4) | inferred |
| 127 | 0x37993c | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 128 | 0x379940 | (unique, 0x8800, 8) = int_mult((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 129 | 0x379940 | (unique, 0x10000122, 8) = (unique, 0x8800, 8) + (unique, 0xb900, 8) | (unique, 0x10000122, 8) | (unique, 0x8800, 8), (unique, 0xb900, 8) | exact |
| 130 | 0x379940 | (unique, 0x1000012a, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0x1000012a, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 131 | 0x379940 | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 132 | 0x379940 | (unique, 0x10000207, 8) = (unique, 0x100001ff, 8) + (unique, 0x10000122, 8) | (unique, 0x10000207, 8) | (unique, 0x100001ff, 8), (unique, 0x10000122, 8) | exact |
| 133 | 0x379940 | (unique, 0x100001ff, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x100001ff, 8) | (unique, 0x10000132, 8) | inferred |
| 134 | 0x379940 | (unique, 0x24100, 8) = cast((unique, 0x10000207, 8)) | (unique, 0x24100, 8) | (unique, 0x10000207, 8) | inferred |
| 135 | 0x379944 | *((unique, 0x1000018b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018b, 8), (const, 0x0, 4) | exact |
| 136 | 0x379944 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 137 | 0x379944 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfe, 4) | inferred |
| 138 | 0x379944 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x100, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x100, 4) | inferred |
| 139 | 0x379944 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xfe, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xfe, 4) | inferred |
| 140 | 0x379944 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x100, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x100, 4) | inferred |
| 141 | 0x379944 | (unique, 0x74100, 8) = ptrsub((unique, 0x24100, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | inferred |
| 142 | 0x379944 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 143 | 0x379944 | (unique, 0x10000193, 8) = ptrsub((unique, 0x24100, 8), (const, 0x4, 8)) | (unique, 0x10000193, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | inferred |
| 144 | 0x379944 | *((unique, 0x10000193, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 4) | exact |
| 145 | 0x379948 | *((unique, 0xef00, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x24100, 8) | exact |
| 146 | 0x379948 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 147 | 0x379948 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x105, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x105, 4) | inferred |
| 148 | 0x379948 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x107, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x107, 4) | inferred |
| 149 | 0x379948 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x105, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x105, 4) | inferred |
| 150 | 0x379948 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x107, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x107, 4) | inferred |
| 151 | 0x379948 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 152 | 0x379948 | (unique, 0x74100, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x74100, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 153 | 0x37994c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 154 | 0x37994c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10a, 4) | inferred |
| 155 | 0x37994c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x10a, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x10a, 4) | inferred |
| 156 | 0x37994c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x48, 8) | inferred |
| 157 | 0x379950 | *((unique, 0x10000162, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (register, 0x4010, 8) | exact |
| 158 | 0x379950 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10c, 4) | inferred |
| 159 | 0x379950 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x10c, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x10c, 4) | inferred |
| 160 | 0x379950 | (unique, 0x10000162, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 161 | 0x379954 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x379954 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 163 | 0x379958 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 164 | 0x37995c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 165 | 0x37995c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x118, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x118, 4) | inferred |
| 166 | 0x37995c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x118, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x118, 4) | inferred |
| 167 | 0x37995c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 168 | 0x379960 | branch((ram, 0x379980, 1)) |  | (ram, 0x379980, 1) | inferred |
| 169 | 0x379968 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 170 | 0x37996c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x2a, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x2a, 4) | inferred |
| 171 | 0x37996c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x13a, 4) | inferred |
| 172 | 0x37996c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x13a, 4) | inferred |
| 173 | 0x37996c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x13a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x13a, 4) | inferred |
| 174 | 0x37996c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x13a, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x13a, 4) | inferred |
| 175 | 0x379974 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 176 | 0x379978 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 177 | 0x379978 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x145, 4) | inferred |
| 178 | 0x379978 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x145, 4) | inferred |
| 179 | 0x379978 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x145, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x145, 4) | inferred |
| 180 | 0x379978 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x145, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x145, 4) | inferred |
| 181 | 0x37997c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 182 | 0x379980 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 183 | 0x379980 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 184 | 0x379980 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 185 | 0x379990 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 186 | 0x379990 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 187 | 0x379990 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 188 | 0x379990 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x379814\n0x37984c"]
    BB1["Block 1\n0x379850\n0x37986c"]
    BB2["Block 2\n0x379874\n0x37987c"]
    BB3["Block 3\n0x379880\n0x379898"]
    BB4["Block 4\n0x37989c\n0x3798c0"]
    BB5["Block 5\n0x379964\n0x37997c"]
    BB6["Block 6\n0x3798c4\n0x3798c4"]
    BB7["Block 7\n0x3798c8\n0x3798ec"]
    BB8["Block 8\n0x3798f0\n0x379900"]
    BB9["Block 9\n0x379904\n0x379914"]
    BB10["Block 10\n0x379920\n0x379960"]
    BB11["Block 11\n0x379980\n0x379990"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x379814 | 0x37984c | 0 | 2 |
| 1 | 0x379850 | 0x37986c | 1 | 1 |
| 2 | 0x379874 | 0x37987c | 2 | 2 |
| 3 | 0x379880 | 0x379898 | 1 | 1 |
| 4 | 0x37989c | 0x3798c0 | 2 | 2 |
| 5 | 0x379964 | 0x37997c | 1 | 1 |
| 6 | 0x3798c4 | 0x3798c4 | 1 | 2 |
| 7 | 0x3798c8 | 0x3798ec | 1 | 2 |
| 8 | 0x3798f0 | 0x379900 | 1 | 1 |
| 9 | 0x379904 | 0x379914 | 2 | 2 |
| 10 | 0x379920 | 0x379960 | 2 | 1 |
| 11 | 0x379980 | 0x379990 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x379814\n0x37984f"]
    BB1["Block 1\n0x379850\n0x37986f"]
    BB2["Block 2\n0x379870\n0x379873"]
    BB3["Block 3\n0x379874\n0x37987f"]
    BB4["Block 4\n0x379880\n0x37989b"]
    BB5["Block 5\n0x37989c\n0x3798c3"]
    BB6["Block 6\n0x3798c4\n0x3798c7"]
    BB7["Block 7\n0x3798c8\n0x3798ef"]
    BB8["Block 8\n0x3798f0\n0x379903"]
    BB9["Block 9\n0x379904\n0x379917"]
    BB10["Block 10\n0x379918\n0x37991f"]
    BB11["Block 11\n0x379920\n0x379963"]
    BB12["Block 12\n0x379964\n0x37997f"]
    BB13["Block 13\n0x379980\n0x379993"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x379814 | 0x37984f | 15 |
| 1 | 0x379850 | 0x37986f | 8 |
| 2 | 0x379870 | 0x379873 | 1 |
| 3 | 0x379874 | 0x37987f | 3 |
| 4 | 0x379880 | 0x37989b | 7 |
| 5 | 0x37989c | 0x3798c3 | 10 |
| 6 | 0x3798c4 | 0x3798c7 | 1 |
| 7 | 0x3798c8 | 0x3798ef | 10 |
| 8 | 0x3798f0 | 0x379903 | 5 |
| 9 | 0x379904 | 0x379917 | 5 |
| 10 | 0x379918 | 0x37991f | 2 |
| 11 | 0x379920 | 0x379963 | 17 |
| 12 | 0x379964 | 0x37997f | 7 |
| 13 | 0x379980 | 0x379993 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 4 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | node | RxPipelineNode * |
| parameter | nodespec | RxNodeDefinition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000018b, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _NodeCreate["_NodeCreate"]
    RxLockedPipeAddFragment_caller["RxLockedPipeAddFragment"]
    RxLockedPipeAddFragment_caller --> _NodeCreate
    RxLockedPipeReplaceNode_caller["RxLockedPipeReplaceNode"]
    RxLockedPipeReplaceNode_caller --> _NodeCreate
    memset_callee["memset"]
    _NodeCreate -->|"call"| memset_callee
    _rwerror_callee["_rwerror"]
    _NodeCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _NodeCreate -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    _NodeCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _NodeCreate -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    _NodeCreate -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _NodeCreate -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxLockedPipeAddFragment` | `—` | `0x379510` |
| `RxLockedPipeReplaceNode` | `—` | `0x379a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x379844` | No | Yes | memset |
| `_rwerror` | `—` | `0x32c620` | `0x379858` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x379864` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x379888` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x379894` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x37996c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x379978` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869118` | — | — | INDIRECTION | No | Yes |
| `0x890e68` | — | — | DATA | No | Yes |
| `0x3797b0` | RxLockedPipeAddFragment | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x379a8c` | RxLockedPipeReplaceNode | — | UNCONDITIONAL_CALL | Yes | Yes |
