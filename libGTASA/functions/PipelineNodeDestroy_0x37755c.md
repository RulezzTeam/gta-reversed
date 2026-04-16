# Function: `PipelineNodeDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37755c` |
| **Signature** | `RxPipelineNode * PipelineNodeDestroy(RxPipelineNode * node, RxPipeline * pipeline)` |
| **Return Type** | `RxPipelineNode *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 194 |
| **Body Range** | `0x37755c` .. `0x377863` |

## Function Metadata

**Comment:**

p2core.cpp:282
DWARF DIE: 103fb9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37755c
 * Signature: RxPipelineNode * PipelineNodeDestroy(RxPipelineNode * node, RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: undefined8 * | undefined8
 * TYPE: int | int
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: void * | void
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: typedef RxPipelineNodeTermFn _func_void_RxPipelineNode_ptr * | typedef RxPipelineNodeTermFn _func_void_RxPipelineNode_ptr
 * TYPE: typedef RxNodeTermFn _func_void_RxNodeDefinition_ptr * | typedef RxNodeTermFn _func_void_RxNodeDefinition_ptr
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

/* p2core.cpp:282
   DWARF DIE: 103fb9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipelineNode * PipelineNodeDestroy(RxPipelineNode *node,RxPipeline *pipeline)

{
  uint uVar1;
  uint uVar2;
  void *__dest;
  RxNodeDefinition *pRVar3;
  RxNodeTermFn p_Var4;
  RxPipelineNodeTermFn p_Var5;
  RxPipelineNode *pRVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  RwUInt32 RVar11;
  RwUInt32 *pRVar12;
  
  if (pipeline->locked == 0) {
    pRVar3 = node->nodeDef;
    p_Var5 = (pRVar3->nodeMethods).pipelineNodeTerm;
    if (p_Var5 != (RxPipelineNodeTermFn)0x0) {
      (*p_Var5)(node);
      pRVar3 = node->nodeDef;
    }
    pRVar3->InputPipesCnt = pRVar3->InputPipesCnt + -1;
    pRVar3 = node->nodeDef;
    if (pRVar3->InputPipesCnt == 0) {
      p_Var4 = (pRVar3->nodeMethods).nodeTerm;
      if (p_Var4 != (RxNodeTermFn)0x0) {
        (*p_Var4)(pRVar3);
        pRVar3 = node->nodeDef;
      }
      if (pRVar3->editable != rxNODEDEFCONST) {
        (**(code **)((long)RwEngineInstance + 0x250))();
        node->nodeDef = (RxNodeDefinition *)0x0;
      }
    }
    if (node->initializationData != (void *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x250))();
      node->initializationData = (void *)0x0;
      node->initializationDataSize = 0;
    }
    memset(node,0,0x50);
    RVar11 = pipeline->numNodes;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwInt32 nodeIndex@[???] */
    if (node->initializationData != (void *)0x0) {
      (**(code **)((long)RwEngineInstance + 0x250))();
      node->initializationData = (void *)0x0;
      node->initializationDataSize = 0;
    }
    if ((node->nodeDef->InputPipesCnt == 0) && (node->nodeDef->editable != rxNODEDEFCONST)) {
      (**(code **)((long)RwEngineInstance + 0x250))();
      node->nodeDef = (RxNodeDefinition *)0x0;
    }
    pRVar12 = &pipeline->numNodes;
    RVar11 = *pRVar12;
    iVar7 = (int)((ulong)((long)node - (long)pipeline->nodes) >> 4);
    uVar2 = iVar7 * -0x33333333;
    if (uVar2 < RVar11 - 1) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 * nextOutput@[???]
                       Unresolved local var: RwUInt32 * output@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RxPipelineNodeTopSortData * topSortData@[???]
                       Unresolved local var: RxPipelineNodeTopSortData * nextTopSortData@[???] */
      __dest = (void *)((long)&pipeline->nodes
                               [*(uint *)((long)RwEngineInstance +
                                         (long)_rxPipelineGlobalsOffset + 0x48)].nodeDef +
                       (long)(iVar7 * -0x66666660) * 4);
      uVar8 = uVar2;
      do {
        memcpy(__dest,(void *)((long)__dest + 0x80),0x80);
        RVar11 = *pRVar12;
        uVar8 = uVar8 + 1;
        __dest = (void *)((long)__dest + 0x80);
      } while (uVar8 < RVar11 - 1);
      if (uVar2 < RVar11 - 1) {
        uVar8 = *(uint *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x48);
        puVar9 = (undefined8 *)((long)&pipeline->nodes[uVar8].nodeDef + (ulong)(uVar8 << 5) * 4);
        uVar8 = uVar2;
        do {
          uVar8 = uVar8 + 1;
          puVar9[1] = puVar9[3];
          *puVar9 = puVar9[2];
          RVar11 = *pRVar12;
          puVar9 = puVar9 + 2;
        } while (uVar8 < RVar11 - 1);
      }
      uVar8 = uVar2;
      if (uVar2 < RVar11 - 1) {
        do {
          uVar10 = uVar8 + 1;
          memcpy(pipeline->nodes + uVar8,pipeline->nodes + uVar10,0x50);
          pipeline->nodes[uVar8].outputs = pipeline->nodes[uVar8].outputs + -0x20;
          pipeline->nodes[uVar8].topSortData = pipeline->nodes[uVar8].topSortData + -1;
          RVar11 = pipeline->numNodes;
          uVar8 = uVar10;
        } while (uVar10 < RVar11 - 1);
      }
      if (RVar11 == 1) {
        RVar11 = 1;
      }
      else {
        pRVar6 = pipeline->nodes;
        uVar8 = 0;
        do {
          if (pRVar6[uVar8].numOutputs != 0) {
            uVar10 = 0;
            do {
              uVar1 = pRVar6[uVar8].outputs[uVar10];
              if (uVar2 <= uVar1) {
                RVar11 = uVar1 - 1;
                if (uVar1 == uVar2) {
                  RVar11 = 0xffffffff;
                }
                pRVar6[uVar8].outputs[uVar10] = RVar11;
                pRVar6 = pipeline->nodes;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < pRVar6[uVar8].numOutputs);
          }
          RVar11 = *pRVar12;
          uVar8 = uVar8 + 1;
        } while (uVar8 < RVar11 - 1);
      }
    }
  }
  pipeline->numNodes = RVar11 - 1;
  return node;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377578` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8)` | Load value from memory address |
| 1 | `0x377578` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x377580` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x377580` | **CBRANCH** | `` | `(ram, 0x377728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x377584` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x377584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x377588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x377588` | **CBRANCH** | `` | `(ram, 0x3775a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x377598` | **INT_ADD** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003b3, 8), (const, 0x250, 8)` | Integer addition |
| 9 | `0x377598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x377598` | **CAST** | `(unique, 0x100003b3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x377598` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003bb, 8)` | Type cast without changing bit representation |
| 12 | `0x37759c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x37759c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x37759c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3775a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x3775a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3775a0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3775a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3775a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x3775a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3775a4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3775a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3775a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 24 | `0x3775a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3775a8` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3775a8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3775ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x3775ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3775b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x3775b0` | **CBRANCH** | `` | `(ram, 0x3775d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3775b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x3775b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3775b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x3775b8` | **CBRANCH** | `` | `(ram, 0x3775d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3775c8` | **INT_ADD** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003c3, 8), (const, 0x250, 8)` | Integer addition |
| 36 | `0x3775c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3775c8` | **CAST** | `(unique, 0x100003c3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 38 | `0x3775c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003cb, 8)` | Type cast without changing bit representation |
| 39 | `0x3775cc` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x3775cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3775cc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3775d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x3775d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3775d0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3775d0` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3775d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3775d4` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3775d8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 49 | `0x3775d8` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3775e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 51 | `0x3775e4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3775e8` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x100003d3, 8), (unique, 0x100003db, 8)` | Integer subtraction |
| 53 | `0x3775e8` | **CAST** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 54 | `0x3775e8` | **CAST** | `(unique, 0x100003db, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 55 | `0x3775ec` | **INT_RIGHT** | `(register, 0x4050, 8)` | `(unique, 0x100003e3, 8), (const, 0x4, 8)` | Unsigned (logical) right bit shift |
| 56 | `0x3775ec` | **CAST** | `(unique, 0x100003e3, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 57 | `0x3775f0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (const, 0xcccccccd, 4)` | Integer multiplication |
| 58 | `0x3775f0` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x3775f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer subtraction |
| 60 | `0x3775fc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x55e00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 61 | `0x3775fc` | **CBRANCH** | `` | `(ram, 0x377840, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 62 | `0x377618` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x377620` | **INT_ADD** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003eb, 8), (unique, 0x10000103, 8)` | Integer addition |
| 64 | `0x377620` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x377620` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x377620` | **INT_ADD** | `(unique, 0x10000103, 8)` | `(register, 0x4050, 8), (const, 0x48, 8)` | Integer addition |
| 67 | `0x377620` | **CAST** | `(unique, 0x100003eb, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 68 | `0x377620` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003f3, 8)` | Type cast without changing bit representation |
| 69 | `0x37762c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x999999a0, 4)` | Integer multiplication |
| 70 | `0x377630` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x377630` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 72 | `0x377630` | **PTRADD** | `(unique, 0x10000113, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x377630` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x377630` | **INT_ADD** | `(unique, 0x10000403, 8)` | `(unique, 0x100003fb, 8), (unique, 0xb900, 8)` | Integer addition |
| 75 | `0x377630` | **COPY** | `(unique, 0x10000363, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 76 | `0x377630` | **COPY** | `(unique, 0x1000038b, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 77 | `0x377630` | **CAST** | `(unique, 0x100003fb, 8)` | `(unique, 0x1000011b, 8)` | Type cast without changing bit representation |
| 78 | `0x377630` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000403, 8)` | Type cast without changing bit representation |
| 79 | `0x377634` | **INT_ADD** | `(unique, 0x10000413, 8)` | `(unique, 0x1000040b, 8), (const, 0x80, 8)` | Integer addition |
| 80 | `0x377634` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000363, 8), (unique, 0x1000036b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x377634` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x1000038b, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x377634` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x377634` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x377634` | **CAST** | `(unique, 0x1000040b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x377634` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000413, 8)` | Type cast without changing bit representation |
| 86 | `0x377640` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 87 | `0x377640` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x377640` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x377644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 90 | `0x377648` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 91 | `0x377650` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 92 | `0x377654` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 93 | `0x377658` | **CBRANCH** | `` | `(ram, 0x377634, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 94 | `0x377658` | **COPY** | `(unique, 0x1000036b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 95 | `0x377660` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x55e00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 96 | `0x377660` | **CBRANCH** | `` | `(ram, 0x3776a8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 97 | `0x377668` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 98 | `0x377674` | **INT_ADD** | `(unique, 0x10000423, 8)` | `(unique, 0x1000041b, 8), (unique, 0x1000012b, 8)` | Integer addition |
| 99 | `0x377674` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x377674` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x377674` | **INT_ADD** | `(unique, 0x1000012b, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Integer addition |
| 102 | `0x377674` | **CAST** | `(unique, 0x1000041b, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 103 | `0x377674` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000423, 8)` | Type cast without changing bit representation |
| 104 | `0x377678` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x377678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x37767c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Left bit shift |
| 107 | `0x37767c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x377684` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 109 | `0x377684` | **PTRADD** | `(unique, 0x10000143, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x377684` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x377684` | **INT_ADD** | `(unique, 0x10000433, 8)` | `(unique, 0x1000042b, 8), (unique, 0x8800, 8)` | Integer addition |
| 112 | `0x377684` | **CAST** | `(unique, 0x1000042b, 8)` | `(unique, 0x1000014b, 8)` | Type cast without changing bit representation |
| 113 | `0x377684` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000433, 8)` | Type cast without changing bit representation |
| 114 | `0x377688` | **COPY** | `(unique, 0x10000373, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 115 | `0x377688` | **COPY** | `(unique, 0x1000038f, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 116 | `0x37768c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000051, 8)` | Load value from memory address |
| 117 | `0x37768c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 118 | `0x37768c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000373, 8), (unique, 0x1000037b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x37768c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x1000038f, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x37768c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x37768c` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x37768c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x37768c` | **PTRADD** | `(unique, 0x10000051, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x377690` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x377694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000059, 8), (register, 0x5008, 8)` | Store value to memory address |
| 126 | `0x377694` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 8)` | Store value to memory address |
| 127 | `0x377694` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x377694` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x377694` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x377694` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x377694` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x377694` | **PTRADD** | `(unique, 0x10000059, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x377698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 134 | `0x37769c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 135 | `0x3776a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 136 | `0x3776a4` | **CBRANCH** | `` | `(ram, 0x37768c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3776a4` | **COPY** | `(unique, 0x1000037b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 138 | `0x3776a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 139 | `0x3776a8` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3776a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3776a8` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3776b0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x55e00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 143 | `0x3776b0` | **CBRANCH** | `` | `(ram, 0x377718, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3776b0` | **COPY** | `(unique, 0x10000387, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 145 | `0x3776b8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10000085, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x3776b8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10000085, 4)` | Zero-extend integer to a larger bit-width |
| 147 | `0x3776bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x3776bc` | **MULTIEQUAL** | `(unique, 0x10000085, 4)` | `(unique, 0x10000383, 4), (unique, 0x10000387, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3776bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3776bc` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3776bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3776c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000085, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x3776c8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x10000085, 4)` | Zero-extend integer to a larger bit-width |
| 154 | `0x3776c8` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x3776cc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x3776cc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x3776d0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 158 | `0x3776d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3776d0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3776d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x3776d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x3776e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x3776e0` | **PTRADD** | `(unique, 0x100001bb, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3776e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3776e4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3776e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 167 | `0x3776e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3776e8` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3776e8` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3776e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3776ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x3776ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3776f4` | **INT_ZEXT** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000085, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x3776f4` | **INT_ZEXT** | `(unique, 0x10000213, 8)` | `(unique, 0x10000085, 4)` | Zero-extend integer to a larger bit-width |
| 175 | `0x3776f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x3776f8` | **PTRADD** | `(unique, 0x1000021b, 8)` | `(register, 0x4040, 8), (unique, 0x1000020b, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3776f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021b, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x377700` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x377704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 180 | `0x377704` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x377704` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x377704` | **PTRADD** | `(unique, 0x10000233, 8)` | `(register, 0x4040, 8), (unique, 0x10000213, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x377704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000233, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x377708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x377708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x37770c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 187 | `0x377710` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 188 | `0x377714` | **CBRANCH** | `` | `(ram, 0x3776bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 189 | `0x377714` | **COPY** | `(unique, 0x10000383, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 190 | `0x377718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 191 | `0x377718` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x377718` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x377718` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x37771c` | **CBRANCH** | `` | `(ram, 0x3777c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x377720` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 196 | `0x377724` | **BRANCH** | `` | `(ram, 0x377840, 1)` | Unconditional jump to target address |
| 197 | `0x377728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8)` | Load value from memory address |
| 198 | `0x377728` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x37772c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x37772c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x37772c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000333, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x377730` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x377730` | **CBRANCH** | `` | `(ram, 0x377740, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 204 | `0x377738` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 205 | `0x377738` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x377738` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x37773c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 208 | `0x37773c` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x377740` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x377740` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x377740` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x377740` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x377740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x377744` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 215 | `0x377748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 216 | `0x377748` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x377748` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x377748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x37774c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8)` | Load value from memory address |
| 220 | `0x37774c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x377750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x377750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x377754` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 224 | `0x377754` | **CBRANCH** | `` | `(ram, 0x377788, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 225 | `0x377758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x377758` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x377758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x37775c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 229 | `0x37775c` | **CBRANCH** | `` | `(ram, 0x377768, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 230 | `0x377760` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 231 | `0x377760` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x377760` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x377764` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 234 | `0x377764` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x377768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x377768` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x377768` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x377768` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x377768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x37776c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x37776c` | **CBRANCH** | `` | `(ram, 0x377788, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 242 | `0x37777c` | **INT_ADD** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000393, 8), (const, 0x250, 8)` | Integer addition |
| 243 | `0x37777c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x37777c` | **CAST** | `(unique, 0x10000393, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 245 | `0x37777c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000039b, 8)` | Type cast without changing bit representation |
| 246 | `0x377780` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 247 | `0x377780` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x377780` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x377784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 8)` | Store value to memory address |
| 250 | `0x377784` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x377784` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x377784` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x377788` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x377788` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x377788` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x377788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x37778c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 258 | `0x37778c` | **CBRANCH** | `` | `(ram, 0x3777ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 259 | `0x37779c` | **INT_ADD** | `(unique, 0x100003ab, 8)` | `(unique, 0x100003a3, 8), (const, 0x250, 8)` | Integer addition |
| 260 | `0x37779c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x37779c` | **CAST** | `(unique, 0x100003a3, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 262 | `0x37779c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003ab, 8)` | Type cast without changing bit representation |
| 263 | `0x3777a0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 264 | `0x3777a0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3777a0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3777a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 267 | `0x3777a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3777a4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3777a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3777a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 271 | `0x3777a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3777a8` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3777a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3777ac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x3777ac` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3777b8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 277 | `0x3777b8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3777b8` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3777bc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 280 | `0x3777bc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3777c4` | **BRANCH** | `` | `(ram, 0x377840, 1)` | Unconditional jump to target address |
| 282 | `0x3777c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x3777c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3777cc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x3777d4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 286 | `0x3777d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3777d4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3777d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3777d4` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3777d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x3777d8` | **PTRADD** | `(unique, 0x100002c3, 8)` | `(register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x3777d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3777dc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 294 | `0x3777dc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 295 | `0x3777e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 296 | `0x3777e0` | **CBRANCH** | `` | `(ram, 0x37782c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 297 | `0x3777e4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 298 | `0x3777e8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3777e8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3777e8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3777e8` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3777ec` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x3777ec` | **PTRADD** | `(unique, 0x100002db, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x3777ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3777f0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 306 | `0x3777f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 307 | `0x3777f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x3777f4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 309 | `0x3777f8` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x55e00, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 310 | `0x3777fc` | **CBRANCH** | `` | `(ram, 0x377818, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 311 | `0x377800` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer subtraction |
| 312 | `0x377804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x55e00, 4)` | Integer equality comparison (==) |
| 313 | `0x377808` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x377808` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 315 | `0x377808` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x78c00, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x37780c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3cc00, 4)` | Store value to memory address |
| 317 | `0x37780c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x37780c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x37780c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x377810` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x377810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x377818` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x377818` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x377818` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x37781c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x37781c` | **PTRADD** | `(unique, 0x1000030b, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x37781c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x377820` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 329 | `0x377824` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 330 | `0x377828` | **CBRANCH** | `` | `(ram, 0x3777e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 331 | `0x37782c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 332 | `0x37782c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x37782c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x37782c` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x377830` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 336 | `0x377834` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 337 | `0x377838` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 338 | `0x37783c` | **CBRANCH** | `` | `(ram, 0x3777d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 339 | `0x377840` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 340 | `0x377840` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x49300, 4), (register, 0x4058, 4), (unique, 0x48f00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x377840` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x377840` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x377840` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x377844` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 345 | `0x377844` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x377844` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x377848` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 348 | `0x377860` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 349 | `0x377860` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 350 | `0x377860` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 283 | 1891 | 1608 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 461 | 1499 | 1038 |
| uVar10 | (register, 0x4058, 4) | ? | — | 410 | 1499 | 1089 |
| uVar10 | (register, 0x4058, 4) | ? | — | 1498 | 1499 | 1 |
| puVar9 | (unique, 0x10000373, 8) | ? | — | 1200 | 1889 | 689 |
| puVar9 | (unique, 0x1000037b, 8) | ? | — | 1200 | 1890 | 690 |
| puVar9 | (register, 0x4050, 8) | ? | — | 605 | 1821 | 1216 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 171 | 1512 | 1341 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 239 | 1515 | 1276 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 482 | 1495 | 1013 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 215 | 219 | 4 |
| uVar8 | (unique, 0x10000085, 4) | ? | — | 283 | 1843 | 1560 |
| uVar8 | (unique, 0x10000383, 4) | ? | — | 1481 | 1891 | 410 |
| uVar8 | (unique, 0x10000387, 4) | ? | — | 1481 | 1892 | 411 |
| uVar8 | (unique, 0x1000038b, 4) | ? | — | 1512 | 1893 | 381 |
| uVar8 | (unique, 0x1000038f, 4) | ? | — | 1515 | 1894 | 379 |
| uVar8 | (register, 0x4048, 4) | ? | — | 239 | 1515 | 1276 |
| uVar8 | (register, 0x4050, 4) | ? | — | 394 | 1886 | 1492 |
| uVar8 | (register, 0x4050, 4) | ? | — | 1494 | 1495 | 1 |
| uVar8 | (register, 0x40d0, 4) | ? | — | 171 | 1512 | 1341 |
| iVar7 | (register, 0x4050, 4) | ? | — | 101 | 1177 | 1076 |
| pRVar12 | (register, 0x40b0, 8) | ? | — | 91 | 1805 | 1714 |
| RVar11 | (unique, 0x3cc00, 4) | ? | — | 450 | 754 | 304 |
| RVar11 | (unique, 0x3cc00, 4) | ? | — | 443 | 754 | 311 |
| RVar11 | (unique, 0x48f00, 4) | ? | — | 477 | 1456 | 979 |
| RVar11 | (unique, 0x48f00, 4) | ? | — | 262 | 1479 | 1217 |
| RVar11 | (unique, 0x48f00, 4) | ? | — | 322 | 1469 | 1147 |
| RVar11 | (unique, 0x48f00, 4) | ? | — | 166 | 1479 | 1313 |
| RVar11 | (unique, 0x48f00, 4) | ? | — | 247 | 1479 | 1232 |
| RVar11 | (unique, 0x49300, 4) | ? | — | 91 | 1456 | 1365 |
| RVar11 | (unique, 0x49300, 4) | ? | — | 579 | 1456 | 877 |
| RVar11 | (unique, 0x78c00, 4) | ? | — | 428 | 754 | 326 |
| RVar11 | (register, 0x4040, 4) | ? | — | 342 | 1469 | 1127 |
| RVar11 | (register, 0x4058, 4) | ? | — | 351 | 1456 | 1105 |
| RVar11 | (register, 0x4058, 4) | ? | — | 1456 | 1459 | 3 |
| node | (register, 0x4000, 8) | ? | — | 355 | 1903 | 1548 |
| __dest | (unique, 0x10000363, 8) | ? | — | 1043 | 1887 | 844 |
| __dest | (unique, 0x1000036b, 8) | ? | — | 1043 | 1888 | 845 |
| __dest | (register, 0x4000, 8) | ? | — | 164 | 1910 | 1746 |
| pipeline | (register, 0x4008, 8) | ? | — | 1799 | 1876 | 77 |
| uVar2 | (unique, 0x55e00, 4) | ? | — | 101 | 1894 | 1793 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 414 | 434 | 20 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 1162 | 1165 | 3 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 1162 | 1865 | 703 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 1161 | 1874 | 713 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 1161 | 1868 | 707 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 452 | 1161 | 709 |
| pRVar6 | (register, 0x4048, 8) | ? | — | 390 | 1165 | 775 |
| p_Var5 | (register, 0x4048, 8) | ? | — | 502 | 508 | 6 |
| p_Var4 | (register, 0x4040, 8) | ? | — | 526 | 531 | 5 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 1046 | 1857 | 811 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 519 | 1854 | 1335 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 533 | 1046 | 513 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 1122 | 1882 | 760 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 500 | 1879 | 1379 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 510 | 1122 | 612 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |
| pipeline | RxPipeline * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| node | RxPipelineNode * | (register, 0x4000, 8) |
| __dest | void * | (register, 0x4000, 8) |
| pRVar3 | RxNodeDefinition * | (register, 0x4000, 8) |
| pRVar3 | RxNodeDefinition * | (register, 0x4000, 8) |
| pRVar3 | RxNodeDefinition * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar10 | (register, 0x4058, 4) | 0x3777e8 | INT_ZEXT@0x3777f0, INT_ZEXT@0x3777f4, INT_ADD@0x377820 |
| puVar9 | (register, 0x4050, 8) | 0x37768c | PTRADD@0x37768c, PTRADD@0x37768c, PTRADD@0x377694, PTRADD@0x377694, STORE@0x377694 |
| uVar8 | (unique, 0x10000085, 4) | 0x3776bc | INT_ADD@0x3776c0, INT_ZEXT@0x3776c8, INT_ZEXT@0x3776b8, INT_ZEXT@0x3776b8, INT_ZEXT@0x3... |
| uVar8 | (register, 0x4048, 4) | 0x37768c | INT_ADD@0x377690 |
| uVar8 | (register, 0x4050, 4) | 0x3777d4 | INT_ZEXT@0x3777d4, INT_ZEXT@0x3777dc, INT_ZEXT@0x3777dc, INT_ADD@0x377830 |
| uVar8 | (register, 0x40d0, 4) | 0x377634 | INT_ADD@0x377648 |
| RVar11 | (unique, 0x3cc00, 4) | 0x377808 | STORE@0x37780c |
| RVar11 | (unique, 0x48f00, 4) | 0x3776a8 | INT_SUB@0x3776a8, MULTIEQUAL@0x377718 |
| RVar11 | (register, 0x4040, 4) | 0x377718 | INT_EQUAL@0x377718 |
| RVar11 | (register, 0x4058, 4) | 0x377840 | INT_SUB@0x377840 |
| __dest | (register, 0x4000, 8) | 0x377634 | CAST@0x377634, CALL@0x377640 |
| pRVar6 | (register, 0x4048, 8) | 0x37782c | MULTIEQUAL@0x3777d4 |
| pRVar6 | (register, 0x4048, 8) | 0x3777d4 | PTRADD@0x3777d8, MULTIEQUAL@0x3777e8, MULTIEQUAL@0x37782c |
| pRVar6 | (register, 0x4048, 8) | 0x377818 | MULTIEQUAL@0x3777e8, PTRADD@0x37781c, MULTIEQUAL@0x37782c |
| pRVar6 | (register, 0x4048, 8) | 0x3777e8 | PTRADD@0x3777ec, MULTIEQUAL@0x377818 |
| pRVar3 | (register, 0x4000, 8) | 0x377768 | PTRSUB@0x377768 |
| pRVar3 | (register, 0x4040, 8) | 0x377740 | PTRSUB@0x377740, PTRSUB@0x377748 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 190

## Decompiler AST

Nodes: 739 | Edges: 738

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37755c | — |
| block_1 | BlockNode | B1 | 0x377728 | — |
| block_2 | BlockNode | B2 | 0x377734 | — |
| block_3 | BlockNode | B3 | 0x377740 | — |
| block_4 | BlockNode | B4 | 0x377758 | — |
| block_5 | BlockNode | B5 | 0x377760 | — |
| block_6 | BlockNode | B6 | 0x377768 | — |
| block_7 | BlockNode | B7 | 0x377770 | — |
| block_8 | BlockNode | B8 | 0x377788 | — |
| block_9 | BlockNode | B9 | 0x377790 | — |
| block_10 | BlockNode | B10 | 0x3777ac | — |
| block_11 | BlockNode | B11 | 0x377584 | — |
| block_12 | BlockNode | B12 | 0x37758c | — |
| block_13 | BlockNode | B13 | 0x3775a8 | — |
| block_14 | BlockNode | B14 | 0x3775b4 | — |
| block_15 | BlockNode | B15 | 0x3775bc | — |
| block_16 | BlockNode | B16 | 0x3775d4 | — |
| block_17 | BlockNode | B17 | 0x377600 | — |
| block_18 | BlockNode | B18 | 0x377634 | — |
| block_19 | BlockNode | B19 | 0x37765c | — |
| block_20 | BlockNode | B20 | 0x377664 | — |
| block_21 | BlockNode | B21 | 0x37768c | — |
| block_22 | BlockNode | B22 | 0x3776a8 | — |
| block_23 | BlockNode | B23 | 0x3776bc | — |
| block_24 | BlockNode | B24 | 0x377718 | — |
| block_25 | BlockNode | B25 | 0x3777c8 | — |
| block_26 | BlockNode | B26 | 0x3777d4 | — |
| block_27 | BlockNode | B27 | 0x3777e4 | — |
| block_28 | BlockNode | B28 | 0x3777e8 | — |
| block_29 | BlockNode | B29 | 0x377800 | — |
| block_30 | BlockNode | B30 | 0x377808 | — |
| block_31 | BlockNode | B31 | 0x377808 | — |
| block_32 | BlockNode | B32 | 0x377818 | — |
| block_33 | BlockNode | B33 | 0x37782c | — |
| block_34 | BlockNode | B34 | 0x377720 | — |
| block_35 | BlockNode | B35 | 0x377840 | — |
| stmt_0 | StmtNode | load | 0x377578 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x377578 | 1 |
| expr_3 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x377580 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x377580 | 3 |
| expr_7 | ExprNode | None (ram, 0x377728, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x377584 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x377584 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x377588 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x377588 | 7 |
| expr_15 | ExprNode | None (ram, 0x3775a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x377598 | 8 |
| expr_17 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100003b3, 8), (const, 0x250, 8) | — | — |
| stmt_18 | StmtNode | load | 0x377598 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x377598 | 10 |
| expr_21 | ExprNode | (unique, 0x100003b3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x377598 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bb, 8) | — | — |
| stmt_24 | StmtNode | call | 0x37759c | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37759c | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x39, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37759c | 14 |
| expr_29 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x39, 4) | — | — |
| stmt_30 | StmtNode | store | 0x3775a0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3775a0 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3775a0 | 17 |
| expr_35 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x3c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3775a0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3775a4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3775a4 | 20 |
| expr_41 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3775a4 | 21 |
| expr_43 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x3f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3775a4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3775a8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3775a8 | 24 |
| expr_49 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3775a8 | 25 |
| expr_51 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3775a8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3775ac | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3775ac | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3775b0 | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3775b0 | 30 |
| expr_61 | ExprNode | None (ram, 0x3775d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3775b4 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3775b4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3775b8 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3775b8 | 34 |
| expr_69 | ExprNode | None (ram, 0x3775d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3775c8 | 35 |
| expr_71 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003c3, 8), (const, 0x250, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3775c8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3775c8 | 37 |
| expr_75 | ExprNode | (unique, 0x100003c3, 8) (ram, 0x99a358, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3775c8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cb, 8) | — | — |
| stmt_78 | StmtNode | call | 0x3775cc | 39 |
| expr_79 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3775cc | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3775cc | 41 |
| expr_83 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | store | 0x3775d0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3775d0 | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x58, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3775d0 | 44 |
| expr_89 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x58, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3775d0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3775d4 | 46 |
| expr_93 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3775d4 | 47 |
| expr_95 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_96 | StmtNode | load | 0x3775d8 | 48 |
| expr_97 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3775d8 | 49 |
| expr_99 | ExprNode | (register, 0x40b0, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3775e4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3775e4 | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3775e8 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (unique, 0x100003d3, 8), (unique, 0x100003db, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3775e8 | 53 |
| expr_107 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3775e8 | 54 |
| expr_109 | ExprNode | (unique, 0x100003db, 8) (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3775ec | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (unique, 0x100003e3, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3775ec | 56 |
| expr_113 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4050, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3775f0 | 57 |
| expr_115 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (const, 0xcccccccd, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3775f0 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3775f4 | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49300, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3775fc | 60 |
| expr_121 | ExprNode | (unique, 0x2000, 1) (unique, 0x55e00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x3775fc | 61 |
| expr_123 | ExprNode | None (ram, 0x377840, 1), (unique, 0x2000, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x377618 | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (ram, 0x99a778, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x377620 | 63 |
| expr_127 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100003eb, 8), (unique, 0x10000103, 8) | — | — |
| stmt_128 | StmtNode | load | 0x377620 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x377620 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x377620 | 66 |
| expr_133 | ExprNode | (unique, 0x10000103, 8) (register, 0x4050, 8), (const, 0x48, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x377620 | 67 |
| expr_135 | ExprNode | (unique, 0x100003eb, 8) (ram, 0x99a358, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x377620 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f3, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37762c | 69 |
| expr_139 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4050, 4), (const, 0x999999a0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x377630 | 70 |
| expr_141 | ExprNode | (unique, 0xb700, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x377630 | 71 |
| expr_143 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x377630 | 72 |
| expr_145 | ExprNode | (unique, 0x10000113, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_146 | StmtNode | assignment | 0x377630 | 73 |
| expr_147 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x377630 | 74 |
| expr_149 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100003fb, 8), (unique, 0xb900, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x377630 | 75 |
| expr_151 | ExprNode | (unique, 0x10000363, 8) (unique, 0x22800, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x377630 | 76 |
| expr_153 | ExprNode | (unique, 0x1000038b, 4) (unique, 0x55e00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x377630 | 77 |
| expr_155 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x1000011b, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x377630 | 78 |
| expr_157 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000403, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x377634 | 79 |
| expr_159 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000040b, 8), (const, 0x80, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x377634 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (unique, 0x10000363, 8), (unique, 0x1000036b, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x377634 | 81 |
| expr_163 | ExprNode | (register, 0x40d0, 4) (unique, 0x1000038b, 4), (unique, 0x22f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x377634 | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x377634 | 83 |
| expr_167 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x377634 | 84 |
| expr_169 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x377634 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000413, 8) | — | — |
| stmt_172 | StmtNode | call | 0x377640 | 86 |
| expr_173 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_174 | StmtNode | assignment | 0x377640 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x377640 | 88 |
| expr_177 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xa4, 4) | — | — |
| stmt_178 | StmtNode | load | 0x377644 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x377648 | 90 |
| expr_181 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x377650 | 91 |
| expr_183 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x377654 | 92 |
| expr_185 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x377658 | 93 |
| expr_187 | ExprNode | None (ram, 0x377634, 1), (register, 0x105, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x377658 | 94 |
| expr_189 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x377660 | 95 |
| expr_191 | ExprNode | (unique, 0x2000, 1) (unique, 0x55e00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x377660 | 96 |
| expr_193 | ExprNode | None (ram, 0x3776a8, 1), (unique, 0x2000, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x377668 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x377674 | 98 |
| expr_197 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000041b, 8), (unique, 0x1000012b, 8) | — | — |
| stmt_198 | StmtNode | load | 0x377674 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x377674 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x377674 | 101 |
| expr_203 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4048, 8), (const, 0x48, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x377674 | 102 |
| expr_205 | ExprNode | (unique, 0x1000041b, 8) (ram, 0x99a358, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x377674 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000423, 8) | — | — |
| stmt_208 | StmtNode | load | 0x377678 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x377678 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37767c | 106 |
| expr_213 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x37767c | 107 |
| expr_215 | ExprNode | (register, 0x4058, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x377684 | 108 |
| expr_217 | ExprNode | (unique, 0x8800, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x377684 | 109 |
| expr_219 | ExprNode | (unique, 0x10000143, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_220 | StmtNode | assignment | 0x377684 | 110 |
| expr_221 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x377684 | 111 |
| expr_223 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000042b, 8), (unique, 0x8800, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x377684 | 112 |
| expr_225 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x1000014b, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x377684 | 113 |
| expr_227 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000433, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x377688 | 114 |
| expr_229 | ExprNode | (unique, 0x10000373, 8) (unique, 0x24100, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x377688 | 115 |
| expr_231 | ExprNode | (unique, 0x1000038f, 4) (unique, 0x55e00, 4) | — | — |
| stmt_232 | StmtNode | load | 0x37768c | 116 |
| expr_233 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000051, 8) | — | — |
| stmt_234 | StmtNode | load | 0x37768c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37768c | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (unique, 0x10000373, 8), (unique, 0x1000037b, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37768c | 119 |
| expr_239 | ExprNode | (register, 0x4048, 4) (unique, 0x1000038f, 4), (unique, 0x22f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x37768c | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37768c | 121 |
| expr_243 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x37768c | 122 |
| expr_245 | ExprNode | (unique, 0xc400, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37768c | 123 |
| expr_247 | ExprNode | (unique, 0x10000051, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x377690 | 124 |
| expr_249 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | store | 0x377694 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000059, 8), (register, 0x5008, 8) | — | — |
| stmt_252 | StmtNode | store | 0x377694 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x377694 | 127 |
| expr_255 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x377694 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x377694 | 129 |
| expr_259 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x25c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x377694 | 130 |
| expr_261 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x25d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x377694 | 131 |
| expr_263 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x377694 | 132 |
| expr_265 | ExprNode | (unique, 0x10000059, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x377698 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x37769c | 134 |
| expr_269 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3776a0 | 135 |
| expr_271 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x3776a4 | 136 |
| expr_273 | ExprNode | None (ram, 0x37768c, 1), (register, 0x105, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3776a4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4050, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3776a8 | 138 |
| expr_277 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3776a8 | 139 |
| expr_279 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3776a8 | 140 |
| expr_281 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3776a8 | 141 |
| expr_283 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3776b0 | 142 |
| expr_285 | ExprNode | (unique, 0x2000, 1) (unique, 0x55e00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x3776b0 | 143 |
| expr_287 | ExprNode | None (ram, 0x377718, 1), (unique, 0x2000, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3776b0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000387, 4) (unique, 0x55e00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3776b8 | 145 |
| expr_291 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000085, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3776b8 | 146 |
| expr_293 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000085, 4) | — | — |
| stmt_294 | StmtNode | load | 0x3776bc | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3776bc | 148 |
| expr_297 | ExprNode | (unique, 0x10000085, 4) (unique, 0x10000383, 4), (unique, 0x10000387, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3776bc | 149 |
| expr_299 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3776bc | 150 |
| expr_301 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3776bc | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3776c0 | 152 |
| expr_305 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10000085, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3776c8 | 153 |
| expr_307 | ExprNode | (unique, 0x83300, 8) (unique, 0x10000085, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3776c8 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_310 | StmtNode | assignment | 0x3776cc | 155 |
| expr_311 | ExprNode | (unique, 0x83300, 8) (unique, 0x22f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3776cc | 156 |
| expr_313 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_314 | StmtNode | call | 0x3776d0 | 157 |
| expr_315 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_316 | StmtNode | assignment | 0x3776d0 | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x129, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3776d0 | 159 |
| expr_319 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x129, 4) | — | — |
| stmt_320 | StmtNode | load | 0x3776d4 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3776d4 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | load | 0x3776e0 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3776e0 | 163 |
| expr_327 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_328 | StmtNode | assignment | 0x3776e0 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bb, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3776e4 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffe0, 8), ... | — | — |
| stmt_332 | StmtNode | store | 0x3776e8 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3776e8 | 167 |
| expr_335 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x134, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3776e8 | 168 |
| expr_337 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x134, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3776e8 | 169 |
| expr_339 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4040, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_340 | StmtNode | assignment | 0x3776e8 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d3, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | load | 0x3776ec | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3776ec | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3776f4 | 173 |
| expr_347 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000085, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3776f4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000085, 4) | — | — |
| stmt_350 | StmtNode | load | 0x3776f8 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3776f8 | 176 |
| expr_353 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4040, 8), (unique, 0x1000020b, 8), (cons... | — | — |
| stmt_354 | StmtNode | assignment | 0x3776f8 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021b, 8), (const, 0x38, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x377700 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_358 | StmtNode | store | 0x377704 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x377704 | 180 |
| expr_361 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x140, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x377704 | 181 |
| expr_363 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x140, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x377704 | 182 |
| expr_365 | ExprNode | (unique, 0x10000233, 8) (register, 0x4040, 8), (unique, 0x10000213, 8), (cons... | — | — |
| stmt_366 | StmtNode | assignment | 0x377704 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000233, 8), (const, 0x38, 8) | — | — |
| stmt_368 | StmtNode | load | 0x377708 | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x377708 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x37770c | 186 |
| expr_373 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x377710 | 187 |
| expr_375 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x377714 | 188 |
| expr_377 | ExprNode | None (ram, 0x3776bc, 1), (register, 0x105, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x377714 | 189 |
| expr_379 | ExprNode | (unique, 0x10000383, 4) (unique, 0x22f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x377718 | 190 |
| expr_381 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x377718 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x377718 | 192 |
| expr_385 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x377718 | 193 |
| expr_387 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x37771c | 194 |
| expr_389 | ExprNode | None (ram, 0x3777c8, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x377720 | 195 |
| expr_391 | ExprNode | (register, 0x4058, 4) (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x377724 | 196 |
| expr_393 | ExprNode | None (ram, 0x377840, 1) | — | — |
| stmt_394 | StmtNode | load | 0x377728 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000024b, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x377728 | 198 |
| expr_397 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | load | 0x37772c | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x37772c | 200 |
| expr_401 | ExprNode | (unique, 0x10000333, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x37772c | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000333, 8), (const, 0x20, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x377730 | 202 |
| expr_405 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x377730 | 203 |
| expr_407 | ExprNode | None (ram, 0x377740, 1), (unique, 0x31600, 1) | — | — |
| stmt_408 | StmtNode | call | 0x377738 | 204 |
| expr_409 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x377738 | 205 |
| expr_411 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1fc, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x377738 | 206 |
| expr_413 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x1fc, 4) | — | — |
| stmt_414 | StmtNode | load | 0x37773c | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000253, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x37773c | 208 |
| expr_417 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | load | 0x377740 | 209 |
| expr_419 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x377740 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x377740 | 211 |
| expr_423 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x377740 | 212 |
| expr_425 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x377740 | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x70, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x377744 | 214 |
| expr_429 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_430 | StmtNode | store | 0x377748 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x377748 | 216 |
| expr_433 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x205, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x377748 | 217 |
| expr_435 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x205, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x377748 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x70, 8) | — | — |
| stmt_438 | StmtNode | load | 0x37774c | 219 |
| expr_439 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000025b, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x37774c | 220 |
| expr_441 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | load | 0x377750 | 221 |
| expr_443 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x377750 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x377754 | 223 |
| expr_447 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x377754 | 224 |
| expr_449 | ExprNode | None (ram, 0x377788, 1), (unique, 0x31300, 1) | — | — |
| stmt_450 | StmtNode | load | 0x377758 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x377758 | 226 |
| expr_453 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x377758 | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026b, 8), (const, 0x10, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x37775c | 228 |
| expr_457 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x37775c | 229 |
| expr_459 | ExprNode | None (ram, 0x377768, 1), (unique, 0x31600, 1) | — | — |
| stmt_460 | StmtNode | call | 0x377760 | 230 |
| expr_461 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x377760 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377578 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c3, 8) | exact |
| 1 | 0x377578 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x377580 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x377580 | if ((unique, 0x31500, 1)) goto (ram, 0x377728, 1) |  | (ram, 0x377728, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x377584 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x377584 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 6 | 0x377588 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x377588 | if ((unique, 0x31600, 1)) goto (ram, 0x3775a8, 1) |  | (ram, 0x3775a8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x377598 | (unique, 0x100003bb, 8) = (unique, 0x100003b3, 8) + (const, 0x250, 8) | (unique, 0x100003bb, 8) | (unique, 0x100003b3, 8), (const, 0x250, 8) | exact |
| 9 | 0x377598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x377598 | (unique, 0x100003b3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003b3, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x377598 | (unique, 0xc200, 8) = cast((unique, 0x100003bb, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bb, 8) | inferred |
| 12 | 0x37759c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 13 | 0x37759c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39, 4) | inferred |
| 14 | 0x37759c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x39, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x39, 4) | inferred |
| 15 | 0x3775a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 16 | 0x3775a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c, 4) | inferred |
| 17 | 0x3775a0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x3c, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x3c, 4) | inferred |
| 18 | 0x3775a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 19 | 0x3775a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 20 | 0x3775a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3f, 4) | inferred |
| 21 | 0x3775a4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x3f, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x3f, 4) | inferred |
| 22 | 0x3775a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 23 | 0x3775a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 24 | 0x3775a8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 25 | 0x3775a8 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 26 | 0x3775a8 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3775ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x3775ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 29 | 0x3775b0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x3775b0 | if ((unique, 0x31300, 1)) goto (ram, 0x3775d4, 1) |  | (ram, 0x3775d4, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x3775b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x3775b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 33 | 0x3775b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x3775b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3775d4, 1) |  | (ram, 0x3775d4, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x3775c8 | (unique, 0x100003cb, 8) = (unique, 0x100003c3, 8) + (const, 0x250, 8) | (unique, 0x100003cb, 8) | (unique, 0x100003c3, 8), (const, 0x250, 8) | exact |
| 36 | 0x3775c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3775c8 | (unique, 0x100003c3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003c3, 8) | (ram, 0x99a358, 8) | inferred |
| 38 | 0x3775c8 | (unique, 0xc200, 8) = cast((unique, 0x100003cb, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cb, 8) | inferred |
| 39 | 0x3775cc | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 40 | 0x3775cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x55, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x55, 4) | inferred |
| 41 | 0x3775cc | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x55, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x55, 4) | inferred |
| 42 | 0x3775d0 | *((unique, 0x100000eb, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000eb, 8), (const, 0x0, 8) | exact |
| 43 | 0x3775d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x58, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x58, 4) | inferred |
| 44 | 0x3775d0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x58, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x58, 4) | inferred |
| 45 | 0x3775d0 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3775d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 47 | 0x3775d4 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 48 | 0x3775d8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 49 | 0x3775d8 | (register, 0x40b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 50 | 0x3775e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 51 | 0x3775e4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 52 | 0x3775e8 | (register, 0x4050, 8) = (unique, 0x100003d3, 8) - (unique, 0x100003db, 8) | (register, 0x4050, 8) | (unique, 0x100003d3, 8), (unique, 0x100003db, 8) | exact |
| 53 | 0x3775e8 | (unique, 0x100003d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8) | inferred |
| 54 | 0x3775e8 | (unique, 0x100003db, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003db, 8) | (register, 0x4040, 8) | inferred |
| 55 | 0x3775ec | (register, 0x4050, 8) = int_right((unique, 0x100003e3, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (unique, 0x100003e3, 8), (const, 0x4, 8) | inferred |
| 56 | 0x3775ec | (unique, 0x100003e3, 8) = cast((register, 0x4050, 8)) | (unique, 0x100003e3, 8) | (register, 0x4050, 8) | inferred |
| 57 | 0x3775f0 | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (const, 0xcccccccd, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (const, 0xcccccccd, 4) | inferred |
| 58 | 0x3775f0 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 59 | 0x3775f4 | (unique, 0x78c00, 4) = (unique, 0x49300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49300, 4), (const, 0x1, 4) | exact |
| 60 | 0x3775fc | (unique, 0x2000, 1) = int_less((unique, 0x55e00, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (unique, 0x55e00, 4), (unique, 0x78c00, 4) | inferred |
| 61 | 0x3775fc | if ((unique, 0x2000, 1)) goto (ram, 0x377840, 1) |  | (ram, 0x377840, 1), (unique, 0x2000, 1) | inferred |
| 62 | 0x377618 | (register, 0x4050, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4050, 8) | (ram, 0x99a778, 4) | inferred |
| 63 | 0x377620 | (unique, 0x100003f3, 8) = (unique, 0x100003eb, 8) + (unique, 0x10000103, 8) | (unique, 0x100003f3, 8) | (unique, 0x100003eb, 8), (unique, 0x10000103, 8) | exact |
| 64 | 0x377620 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x377620 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 66 | 0x377620 | (unique, 0x10000103, 8) = (register, 0x4050, 8) + (const, 0x48, 8) | (unique, 0x10000103, 8) | (register, 0x4050, 8), (const, 0x48, 8) | exact |
| 67 | 0x377620 | (unique, 0x100003eb, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003eb, 8) | (ram, 0x99a358, 8) | inferred |
| 68 | 0x377620 | (unique, 0xc000, 8) = cast((unique, 0x100003f3, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f3, 8) | inferred |
| 69 | 0x37762c | (unique, 0x4fd00, 4) = int_mult((register, 0x4050, 4), (const, 0x999999a0, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x999999a0, 4) | inferred |
| 70 | 0x377630 | (unique, 0xb700, 8) = int_sext((unique, 0x4fd00, 4)) | (unique, 0xb700, 8) | (unique, 0x4fd00, 4) | inferred |
| 71 | 0x377630 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 72 | 0x377630 | (unique, 0x10000113, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0x10000113, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 73 | 0x377630 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 74 | 0x377630 | (unique, 0x10000403, 8) = (unique, 0x100003fb, 8) + (unique, 0xb900, 8) | (unique, 0x10000403, 8) | (unique, 0x100003fb, 8), (unique, 0xb900, 8) | exact |
| 75 | 0x377630 | (unique, 0x10000363, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000363, 8) | (unique, 0x22800, 8) | inferred |
| 76 | 0x377630 | (unique, 0x1000038b, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x1000038b, 4) | (unique, 0x55e00, 4) | inferred |
| 77 | 0x377630 | (unique, 0x100003fb, 8) = cast((unique, 0x1000011b, 8)) | (unique, 0x100003fb, 8) | (unique, 0x1000011b, 8) | inferred |
| 78 | 0x377630 | (unique, 0x22800, 8) = cast((unique, 0x10000403, 8)) | (unique, 0x22800, 8) | (unique, 0x10000403, 8) | inferred |
| 79 | 0x377634 | (unique, 0x10000413, 8) = (unique, 0x1000040b, 8) + (const, 0x80, 8) | (unique, 0x10000413, 8) | (unique, 0x1000040b, 8), (const, 0x80, 8) | exact |
| 80 | 0x377634 | (register, 0x4000, 8) = phi((unique, 0x10000363, 8), (unique, 0x1000036b, 8)) | (register, 0x4000, 8) | (unique, 0x10000363, 8), (unique, 0x1000036b, 8) | inferred |
| 81 | 0x377634 | (register, 0x40d0, 4) = phi((unique, 0x1000038b, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (unique, 0x1000038b, 4), (unique, 0x22f00, 4) | inferred |
| 82 | 0x377634 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 83 | 0x377634 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 84 | 0x377634 | (unique, 0x1000040b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000040b, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x377634 | (unique, 0x23700, 8) = cast((unique, 0x10000413, 8)) | (unique, 0x23700, 8) | (unique, 0x10000413, 8) | inferred |
| 86 | 0x377640 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x80, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 87 | 0x377640 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa4, 4) | inferred |
| 88 | 0x377640 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xa4, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xa4, 4) | inferred |
| 89 | 0x377644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 90 | 0x377648 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 91 | 0x377650 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 92 | 0x377654 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 93 | 0x377658 | if ((register, 0x105, 1)) goto (ram, 0x377634, 1) |  | (ram, 0x377634, 1), (register, 0x105, 1) | inferred |
| 94 | 0x377658 | (unique, 0x1000036b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000036b, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x377660 | (unique, 0x2000, 1) = int_less((unique, 0x55e00, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (unique, 0x55e00, 4), (unique, 0x78c00, 4) | inferred |
| 96 | 0x377660 | if ((unique, 0x2000, 1)) goto (ram, 0x3776a8, 1) |  | (ram, 0x3776a8, 1), (unique, 0x2000, 1) | inferred |
| 97 | 0x377668 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 98 | 0x377674 | (unique, 0x10000423, 8) = (unique, 0x1000041b, 8) + (unique, 0x1000012b, 8) | (unique, 0x10000423, 8) | (unique, 0x1000041b, 8), (unique, 0x1000012b, 8) | exact |
| 99 | 0x377674 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x377674 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 101 | 0x377674 | (unique, 0x1000012b, 8) = (register, 0x4048, 8) + (const, 0x48, 8) | (unique, 0x1000012b, 8) | (register, 0x4048, 8), (const, 0x48, 8) | exact |
| 102 | 0x377674 | (unique, 0x1000041b, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000041b, 8) | (ram, 0x99a358, 8) | inferred |
| 103 | 0x377674 | (unique, 0xc000, 8) = cast((unique, 0x10000423, 8)) | (unique, 0xc000, 8) | (unique, 0x10000423, 8) | inferred |
| 104 | 0x377678 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x377678 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 106 | 0x37767c | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 107 | 0x37767c | (register, 0x4058, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4058, 8) | (unique, 0x4fd00, 4) | inferred |
| 108 | 0x377684 | (unique, 0x8800, 8) = int_mult((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 109 | 0x377684 | (unique, 0x10000143, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x10000143, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 110 | 0x377684 | (unique, 0x1000014b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 111 | 0x377684 | (unique, 0x10000433, 8) = (unique, 0x1000042b, 8) + (unique, 0x8800, 8) | (unique, 0x10000433, 8) | (unique, 0x1000042b, 8), (unique, 0x8800, 8) | exact |
| 112 | 0x377684 | (unique, 0x1000042b, 8) = cast((unique, 0x1000014b, 8)) | (unique, 0x1000042b, 8) | (unique, 0x1000014b, 8) | inferred |
| 113 | 0x377684 | (unique, 0x24100, 8) = cast((unique, 0x10000433, 8)) | (unique, 0x24100, 8) | (unique, 0x10000433, 8) | inferred |
| 114 | 0x377688 | (unique, 0x10000373, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000373, 8) | (unique, 0x24100, 8) | inferred |
| 115 | 0x377688 | (unique, 0x1000038f, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x1000038f, 4) | (unique, 0x55e00, 4) | inferred |
| 116 | 0x37768c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000051, 8) | exact |
| 117 | 0x37768c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 118 | 0x37768c | (register, 0x4050, 8) = phi((unique, 0x10000373, 8), (unique, 0x1000037b, 8)) | (register, 0x4050, 8) | (unique, 0x10000373, 8), (unique, 0x1000037b, 8) | inferred |
| 119 | 0x37768c | (register, 0x4048, 4) = phi((unique, 0x1000038f, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (unique, 0x1000038f, 4), (unique, 0x22f00, 4) | inferred |
| 120 | 0x37768c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 121 | 0x37768c | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 122 | 0x37768c | (unique, 0xc400, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 123 | 0x37768c | (unique, 0x10000051, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000051, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 124 | 0x377690 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 125 | 0x377694 | *((unique, 0x10000059, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000059, 8), (register, 0x5008, 8) | exact |
| 126 | 0x377694 | *((register, 0x4050, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 8) | exact |
| 127 | 0x377694 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25c, 4) | inferred |
| 128 | 0x377694 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25d, 4) | inferred |
| 129 | 0x377694 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x25c, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x25c, 4) | inferred |
| 130 | 0x377694 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x25d, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x25d, 4) | inferred |
| 131 | 0x377694 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 132 | 0x377694 | (unique, 0x10000059, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000059, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 133 | 0x377698 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 134 | 0x37769c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 135 | 0x3776a0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 136 | 0x3776a4 | if ((register, 0x105, 1)) goto (ram, 0x37768c, 1) |  | (ram, 0x37768c, 1), (register, 0x105, 1) | inferred |
| 137 | 0x3776a4 | (unique, 0x1000037b, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000037b, 8) | (register, 0x4050, 8) | inferred |
| 138 | 0x3776a8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 139 | 0x3776a8 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 140 | 0x3776a8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 141 | 0x3776a8 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 142 | 0x3776b0 | (unique, 0x2000, 1) = int_less((unique, 0x55e00, 4), (unique, 0x78c00, 4)) | (unique, 0x2000, 1) | (unique, 0x55e00, 4), (unique, 0x78c00, 4) | inferred |
| 143 | 0x3776b0 | if ((unique, 0x2000, 1)) goto (ram, 0x377718, 1) |  | (ram, 0x377718, 1), (unique, 0x2000, 1) | inferred |
| 144 | 0x3776b0 | (unique, 0x10000387, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x10000387, 4) | (unique, 0x55e00, 4) | inferred |
| 145 | 0x3776b8 | (register, 0x40c0, 8) = int_zext((unique, 0x10000085, 4)) | (register, 0x40c0, 8) | (unique, 0x10000085, 4) | inferred |
| 146 | 0x3776b8 | (register, 0x40c0, 8) = int_zext((unique, 0x10000085, 4)) | (register, 0x40c0, 8) | (unique, 0x10000085, 4) | inferred |
| 147 | 0x3776bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x3776bc | (unique, 0x10000085, 4) = phi((unique, 0x10000383, 4), (unique, 0x10000387, 4)) | (unique, 0x10000085, 4) | (unique, 0x10000383, 4), (unique, 0x10000387, 4) | inferred |
| 149 | 0x3776bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 150 | 0x3776bc | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 151 | 0x3776bc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 152 | 0x3776c0 | (unique, 0x22f00, 4) = (unique, 0x10000085, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000085, 4), (const, 0x1, 4) | exact |
| 153 | 0x3776c8 | (unique, 0x83300, 8) = int_zext((unique, 0x10000085, 4)) | (unique, 0x83300, 8) | (unique, 0x10000085, 4) | inferred |
| 154 | 0x3776c8 | (register, 0x4000, 8) = ptradd((register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 155 | 0x3776cc | (unique, 0x83300, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x83300, 8) | (unique, 0x22f00, 4) | inferred |
| 156 | 0x3776cc | (register, 0x4008, 8) = ptradd((register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 157 | 0x3776d0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x50, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 158 | 0x3776d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x129, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x129, 4) | inferred |
| 159 | 0x3776d0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x129, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x129, 4) | inferred |
| 160 | 0x3776d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x3776d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 162 | 0x3776e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x3776e0 | (unique, 0x100001bb, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x50, 8)) | (unique, 0x100001bb, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x50, 8) | inferred |
| 164 | 0x3776e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bb, 8), (const, 0x10, 8) | inferred |
| 165 | 0x3776e4 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffe0, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffe0, 8), (const, 0x4, 8) | inferred |
| 166 | 0x3776e8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 167 | 0x3776e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x134, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x134, 4) | inferred |
| 168 | 0x3776e8 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x134, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x134, 4) | inferred |
| 169 | 0x3776e8 | (unique, 0x100001d3, 8) = ptradd((register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x50, 8)) | (unique, 0x100001d3, 8) | (register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x50, 8) | inferred |
| 170 | 0x3776e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d3, 8), (const, 0x10, 8) | inferred |
| 171 | 0x3776ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x3776ec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 173 | 0x3776f4 | (unique, 0x1000020b, 8) = int_zext((unique, 0x10000085, 4)) | (unique, 0x1000020b, 8) | (unique, 0x10000085, 4) | inferred |
| 174 | 0x3776f4 | (unique, 0x10000213, 8) = int_zext((unique, 0x10000085, 4)) | (unique, 0x10000213, 8) | (unique, 0x10000085, 4) | inferred |
| 175 | 0x3776f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x3776f8 | (unique, 0x1000021b, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000020b, 8), (const, 0x50, 8)) | (unique, 0x1000021b, 8) | (register, 0x4040, 8), (unique, 0x1000020b, 8), (const, 0x50, 8) | inferred |
| 177 | 0x3776f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021b, 8), (const, 0x38, 8) | inferred |
| 178 | 0x377700 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 179 | 0x377704 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 180 | 0x377704 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x140, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x140, 4) | inferred |
| 181 | 0x377704 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x140, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x140, 4) | inferred |
| 182 | 0x377704 | (unique, 0x10000233, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000213, 8), (const, 0x50, 8)) | (unique, 0x10000233, 8) | (register, 0x4040, 8), (unique, 0x10000213, 8), (const, 0x50, 8) | inferred |
| 183 | 0x377704 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000233, 8), (const, 0x38, 8) | inferred |
| 184 | 0x377708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x377708 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 186 | 0x37770c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 187 | 0x377710 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 188 | 0x377714 | if ((register, 0x105, 1)) goto (ram, 0x3776bc, 1) |  | (ram, 0x3776bc, 1), (register, 0x105, 1) | inferred |
| 189 | 0x377714 | (unique, 0x10000383, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000383, 4) | (unique, 0x22f00, 4) | inferred |
| 190 | 0x377718 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 191 | 0x377718 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 192 | 0x377718 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 193 | 0x377718 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 194 | 0x37771c | if ((register, 0x108, 1)) goto (ram, 0x3777c8, 1) |  | (ram, 0x3777c8, 1), (register, 0x108, 1) | inferred |
| 195 | 0x377720 | (register, 0x4058, 4) = copy((const, 0x1, 4)) | (register, 0x4058, 4) | (const, 0x1, 4) | inferred |
| 196 | 0x377724 | branch((ram, 0x377840, 1)) |  | (ram, 0x377840, 1) | inferred |
| 197 | 0x377728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024b, 8) | exact |
| 198 | 0x377728 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x37772c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x37772c | (unique, 0x10000333, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000333, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 201 | 0x37772c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000333, 8), (const, 0x20, 8) | inferred |
| 202 | 0x377730 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 203 | 0x377730 | if ((unique, 0x31600, 1)) goto (ram, 0x377740, 1) |  | (ram, 0x377740, 1), (unique, 0x31600, 1) | inferred |
| 204 | 0x377738 | (register, 0x4048, 8)((register, 0x4000, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x377738 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1fc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1fc, 4) | inferred |
| 206 | 0x377738 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1fc, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1fc, 4) | inferred |
| 207 | 0x37773c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 208 | 0x37773c | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x377740 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x377740 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 211 | 0x377740 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 212 | 0x377740 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 213 | 0x377740 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 214 | 0x377744 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 215 | 0x377748 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 216 | 0x377748 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x205, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x205, 4) | inferred |
| 217 | 0x377748 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x205, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x205, 4) | inferred |
| 218 | 0x377748 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 219 | 0x37774c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000025b, 8) | exact |
| 220 | 0x37774c | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x377750 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x377750 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 223 | 0x377754 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 224 | 0x377754 | if ((unique, 0x31300, 1)) goto (ram, 0x377788, 1) |  | (ram, 0x377788, 1), (unique, 0x31300, 1) | inferred |
| 225 | 0x377758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x377758 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 227 | 0x377758 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026b, 8), (const, 0x10, 8) | inferred |
| 228 | 0x37775c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 229 | 0x37775c | if ((unique, 0x31600, 1)) goto (ram, 0x377768, 1) |  | (ram, 0x377768, 1), (unique, 0x31600, 1) | inferred |
| 230 | 0x377760 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 231 | 0x377760 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x213, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x213, 4) | inferred |
| 232 | 0x377760 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x213, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x213, 4) | inferred |
| 233 | 0x377764 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 234 | 0x377764 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x377768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x377768 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 237 | 0x377768 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 238 | 0x377768 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 239 | 0x377768 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 240 | 0x37776c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 241 | 0x37776c | if ((unique, 0x31500, 1)) goto (ram, 0x377788, 1) |  | (ram, 0x377788, 1), (unique, 0x31500, 1) | inferred |
| 242 | 0x37777c | (unique, 0x1000039b, 8) = (unique, 0x10000393, 8) + (const, 0x250, 8) | (unique, 0x1000039b, 8) | (unique, 0x10000393, 8), (const, 0x250, 8) | exact |
| 243 | 0x37777c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x37777c | (unique, 0x10000393, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000393, 8) | (ram, 0x99a358, 8) | inferred |
| 245 | 0x37777c | (unique, 0xc200, 8) = cast((unique, 0x1000039b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039b, 8) | inferred |
| 246 | 0x377780 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 247 | 0x377780 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x224, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x224, 4) | inferred |
| 248 | 0x377780 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x224, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x224, 4) | inferred |
| 249 | 0x377784 | *((unique, 0x1000028b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000028b, 8), (const, 0x0, 8) | exact |
| 250 | 0x377784 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x227, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x227, 4) | inferred |
| 251 | 0x377784 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x227, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x227, 4) | inferred |
| 252 | 0x377784 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x377788 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x377788 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 255 | 0x377788 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 256 | 0x377788 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 257 | 0x37778c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x37778c | if ((unique, 0x31600, 1)) goto (ram, 0x3777ac, 1) |  | (ram, 0x3777ac, 1), (unique, 0x31600, 1) | inferred |
| 259 | 0x37779c | (unique, 0x100003ab, 8) = (unique, 0x100003a3, 8) + (const, 0x250, 8) | (unique, 0x100003ab, 8) | (unique, 0x100003a3, 8), (const, 0x250, 8) | exact |
| 260 | 0x37779c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x37779c | (unique, 0x100003a3, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003a3, 8) | (ram, 0x99a358, 8) | inferred |
| 262 | 0x37779c | (unique, 0xc200, 8) = cast((unique, 0x100003ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ab, 8) | inferred |
| 263 | 0x3777a0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 264 | 0x3777a0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x235, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x235, 4) | inferred |
| 265 | 0x3777a0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x235, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x235, 4) | inferred |
| 266 | 0x3777a4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 267 | 0x3777a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x238, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x238, 4) | inferred |
| 268 | 0x3777a4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x238, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x238, 4) | inferred |
| 269 | 0x3777a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 270 | 0x3777a8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 271 | 0x3777a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23b, 4) | inferred |
| 272 | 0x3777a8 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x23b, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x23b, 4) | inferred |
| 273 | 0x3777a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 274 | 0x3777ac | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 275 | 0x3777ac | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 276 | 0x3777b8 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x50, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 277 | 0x3777b8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x241, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x241, 4) | inferred |
| 278 | 0x3777b8 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x241, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x241, 4) | inferred |
| 279 | 0x3777bc | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 280 | 0x3777bc | (register, 0x40a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 281 | 0x3777c4 | branch((ram, 0x377840, 1)) |  | (ram, 0x377840, 1) | inferred |
| 282 | 0x3777c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x3777c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 284 | 0x3777cc | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 285 | 0x3777d4 | (unique, 0x83300, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x83300, 8) | (register, 0x4050, 4) | inferred |
| 286 | 0x3777d4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 287 | 0x3777d4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 288 | 0x3777d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 289 | 0x3777d4 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 290 | 0x3777d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x3777d8 | (unique, 0x100002c3, 8) = ptradd((register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (unique, 0x100002c3, 8) | (register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 292 | 0x3777d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c3, 8), (const, 0x8, 8) | inferred |
| 293 | 0x3777dc | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 294 | 0x3777dc | (register, 0x4050, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 295 | 0x3777e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 296 | 0x3777e0 | if ((unique, 0x31500, 1)) goto (ram, 0x37782c, 1) |  | (ram, 0x37782c, 1), (unique, 0x31500, 1) | inferred |
| 297 | 0x3777e4 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 298 | 0x3777e8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 299 | 0x3777e8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 300 | 0x3777e8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 301 | 0x3777e8 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 302 | 0x3777ec | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x3777ec | (unique, 0x100002db, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)) | (unique, 0x100002db, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8) | inferred |
| 304 | 0x3777ec | (unique, 0xc200, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002db, 8), (const, 0x10, 8) | inferred |
| 305 | 0x3777f0 | (unique, 0xab00, 8) = int_zext((register, 0x4058, 4)) | (unique, 0xab00, 8) | (register, 0x4058, 4) | inferred |
| 306 | 0x3777f0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 307 | 0x3777f0 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 308 | 0x3777f4 | (register, 0x4058, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 309 | 0x3777f8 | (register, 0x105, 1) = int_lessequal((unique, 0x55e00, 4), (unique, 0x49a00, 4)) | (register, 0x105, 1) | (unique, 0x55e00, 4), (unique, 0x49a00, 4) | inferred |
| 310 | 0x3777fc | if ((register, 0x105, 1)) goto (ram, 0x377818, 1) |  | (ram, 0x377818, 1), (register, 0x105, 1) | inferred |
| 311 | 0x377800 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 312 | 0x377804 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x55e00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x55e00, 4) | inferred |
| 313 | 0x377808 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 314 | 0x377808 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 315 | 0x377808 | (unique, 0x3cc00, 4) = phi((unique, 0x78c00, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x78c00, 4), (unique, 0x3cc00, 4) | inferred |
| 316 | 0x37780c | *((unique, 0xe300, 8)) = (unique, 0x3cc00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3cc00, 4) | exact |
| 317 | 0x37780c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c2, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c2, 4) | inferred |
| 318 | 0x37780c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1c2, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1c2, 4) | inferred |
| 319 | 0x37780c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 320 | 0x377810 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x377810 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 322 | 0x377818 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 323 | 0x377818 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 324 | 0x377818 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 325 | 0x37781c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x37781c | (unique, 0x1000030b, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)) | (unique, 0x1000030b, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8) | inferred |
| 327 | 0x37781c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030b, 8), (const, 0x8, 8) | inferred |
| 328 | 0x377820 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 329 | 0x377824 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 330 | 0x377828 | if ((register, 0x105, 1)) goto (ram, 0x3777e8, 1) |  | (ram, 0x3777e8, 1), (register, 0x105, 1) | inferred |
| 331 | 0x37782c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 332 | 0x37782c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 333 | 0x37782c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 334 | 0x37782c | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 335 | 0x377830 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 336 | 0x377834 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 337 | 0x377838 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x78c00, 4) | inferred |
| 338 | 0x37783c | if ((register, 0x105, 1)) goto (ram, 0x3777d4, 1) |  | (ram, 0x3777d4, 1), (register, 0x105, 1) | inferred |
| 339 | 0x377840 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 340 | 0x377840 | (register, 0x4058, 4) = phi((unique, 0x49300, 4), (register, 0x4058, 4), (unique, 0x48f00, 4), (unique, 0x49300, 4)) | (register, 0x4058, 4) | (unique, 0x49300, 4), (register, 0x4058, 4), (unique, 0x48f00, 4), ... | inferred |
| 341 | 0x377840 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 342 | 0x377840 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0... | inferred |
| 343 | 0x377840 | (register, 0x40b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 344 | 0x377844 | *((register, 0x40b0, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x78c00, 4) | exact |
| 345 | 0x377844 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x162, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x162, 4) | inferred |
| 346 | 0x377844 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x162, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x162, 4) | inferred |
| 347 | 0x377848 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 348 | 0x377860 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 349 | 0x377860 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 350 | 0x377860 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x37755c\n0x377580"]
    BB1["Block 1\n0x377728\n0x377730"]
    BB2["Block 2\n0x377734\n0x37773c"]
    BB3["Block 3\n0x377740\n0x377754"]
    BB4["Block 4\n0x377758\n0x37775c"]
    BB5["Block 5\n0x377760\n0x377764"]
    BB6["Block 6\n0x377768\n0x37776c"]
    BB7["Block 7\n0x377770\n0x377784"]
    BB8["Block 8\n0x377788\n0x37778c"]
    BB9["Block 9\n0x377790\n0x3777a8"]
    BB10["Block 10\n0x3777ac\n0x3777c4"]
    BB11["Block 11\n0x377584\n0x377588"]
    BB12["Block 12\n0x37758c\n0x3775a4"]
    BB13["Block 13\n0x3775a8\n0x3775b0"]
    BB14["Block 14\n0x3775b4\n0x3775b8"]
    BB15["Block 15\n0x3775bc\n0x3775d0"]
    BB16["Block 16\n0x3775d4\n0x3775fc"]
    BB17["Block 17\n0x377600\n0x377630"]
    BB18["Block 18\n0x377634\n0x377658"]
    BB19["Block 19\n0x37765c\n0x377660"]
    BB20["Block 20\n0x377664\n0x377688"]
    BB21["Block 21\n0x37768c\n0x3776a4"]
    BB22["Block 22\n0x3776a8\n0x3776b0"]
    BB23["Block 23\n0x3776bc\n0x377714"]
    BB24["Block 24\n0x377718\n0x37771c"]
    BB25["Block 25\n0x3777c8\n0x3777d0"]
    BB26["Block 26\n0x3777d4\n0x3777e0"]
    BB27["Block 27\n0x3777e4\n0x3777e4"]
    BB28["Block 28\n0x3777e8\n0x3777fc"]
    BB29["Block 29\n0x377800\n0x377808"]
    BB30["Block 30\n0x377808\n0x377808"]
    BB31["Block 31\n0x377808\n0x377810"]
    BB32["Block 32\n0x377818\n0x377828"]
    BB33["Block 33\n0x37782c\n0x37783c"]
    BB34["Block 34\n0x377720\n0x377724"]
    BB35["Block 35\n0x377840\n0x377860"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB35
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB35
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB34
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB28
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB26
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37755c | 0x377580 | 0 | 2 |
| 1 | 0x377728 | 0x377730 | 1 | 2 |
| 2 | 0x377734 | 0x37773c | 1 | 1 |
| 3 | 0x377740 | 0x377754 | 2 | 2 |
| 4 | 0x377758 | 0x37775c | 1 | 2 |
| 5 | 0x377760 | 0x377764 | 1 | 1 |
| 6 | 0x377768 | 0x37776c | 2 | 2 |
| 7 | 0x377770 | 0x377784 | 1 | 1 |
| 8 | 0x377788 | 0x37778c | 3 | 2 |
| 9 | 0x377790 | 0x3777a8 | 1 | 1 |
| 10 | 0x3777ac | 0x3777c4 | 2 | 1 |
| 11 | 0x377584 | 0x377588 | 1 | 2 |
| 12 | 0x37758c | 0x3775a4 | 1 | 1 |
| 13 | 0x3775a8 | 0x3775b0 | 2 | 2 |
| 14 | 0x3775b4 | 0x3775b8 | 1 | 2 |
| 15 | 0x3775bc | 0x3775d0 | 1 | 1 |
| 16 | 0x3775d4 | 0x3775fc | 3 | 2 |
| 17 | 0x377600 | 0x377630 | 1 | 1 |
| 18 | 0x377634 | 0x377658 | 2 | 2 |
| 19 | 0x37765c | 0x377660 | 1 | 2 |
| 20 | 0x377664 | 0x377688 | 1 | 1 |
| 21 | 0x37768c | 0x3776a4 | 2 | 2 |
| 22 | 0x3776a8 | 0x3776b0 | 2 | 2 |
| 23 | 0x3776bc | 0x377714 | 2 | 2 |
| 24 | 0x377718 | 0x37771c | 2 | 2 |
| 25 | 0x3777c8 | 0x3777d0 | 1 | 1 |
| 26 | 0x3777d4 | 0x3777e0 | 2 | 2 |
| 27 | 0x3777e4 | 0x3777e4 | 1 | 1 |
| 28 | 0x3777e8 | 0x3777fc | 2 | 2 |
| 29 | 0x377800 | 0x377808 | 1 | 2 |
| 30 | 0x377808 | 0x377808 | 1 | 1 |
| 31 | 0x377808 | 0x377810 | 2 | 1 |
| 32 | 0x377818 | 0x377828 | 2 | 2 |
| 33 | 0x37782c | 0x37783c | 2 | 2 |
| 34 | 0x377720 | 0x377724 | 1 | 1 |
| 35 | 0x377840 | 0x377860 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x37755c\n0x377583"]
    BB1["Block 1\n0x377584\n0x37758b"]
    BB2["Block 2\n0x37758c\n0x3775a7"]
    BB3["Block 3\n0x3775a8\n0x3775b3"]
    BB4["Block 4\n0x3775b4\n0x3775bb"]
    BB5["Block 5\n0x3775bc\n0x3775d3"]
    BB6["Block 6\n0x3775d4\n0x3775ff"]
    BB7["Block 7\n0x377600\n0x377633"]
    BB8["Block 8\n0x377634\n0x37765b"]
    BB9["Block 9\n0x37765c\n0x377663"]
    BB10["Block 10\n0x377664\n0x37768b"]
    BB11["Block 11\n0x37768c\n0x3776a7"]
    BB12["Block 12\n0x3776a8\n0x3776b3"]
    BB13["Block 13\n0x3776b4\n0x3776bb"]
    BB14["Block 14\n0x3776bc\n0x377717"]
    BB15["Block 15\n0x377718\n0x37771f"]
    BB16["Block 16\n0x377720\n0x377727"]
    BB17["Block 17\n0x377728\n0x377733"]
    BB18["Block 18\n0x377734\n0x37773f"]
    BB19["Block 19\n0x377740\n0x377757"]
    BB20["Block 20\n0x377758\n0x37775f"]
    BB21["Block 21\n0x377760\n0x377767"]
    BB22["Block 22\n0x377768\n0x37776f"]
    BB23["Block 23\n0x377770\n0x377787"]
    BB24["Block 24\n0x377788\n0x37778f"]
    BB25["Block 25\n0x377790\n0x3777ab"]
    BB26["Block 26\n0x3777ac\n0x3777c7"]
    BB27["Block 27\n0x3777c8\n0x3777d3"]
    BB28["Block 28\n0x3777d4\n0x3777e3"]
    BB29["Block 29\n0x3777e4\n0x3777e7"]
    BB30["Block 30\n0x3777e8\n0x3777ff"]
    BB31["Block 31\n0x377800\n0x377817"]
    BB32["Block 32\n0x377818\n0x37782b"]
    BB33["Block 33\n0x37782c\n0x37783f"]
    BB34["Block 34\n0x377840\n0x377863"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB34
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB34
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB30
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB28
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37755c | 0x377583 | 10 |
| 1 | 0x377584 | 0x37758b | 2 |
| 2 | 0x37758c | 0x3775a7 | 7 |
| 3 | 0x3775a8 | 0x3775b3 | 3 |
| 4 | 0x3775b4 | 0x3775bb | 2 |
| 5 | 0x3775bc | 0x3775d3 | 6 |
| 6 | 0x3775d4 | 0x3775ff | 11 |
| 7 | 0x377600 | 0x377633 | 13 |
| 8 | 0x377634 | 0x37765b | 10 |
| 9 | 0x37765c | 0x377663 | 2 |
| 10 | 0x377664 | 0x37768b | 10 |
| 11 | 0x37768c | 0x3776a7 | 7 |
| 12 | 0x3776a8 | 0x3776b3 | 3 |
| 13 | 0x3776b4 | 0x3776bb | 2 |
| 14 | 0x3776bc | 0x377717 | 23 |
| 15 | 0x377718 | 0x37771f | 2 |
| 16 | 0x377720 | 0x377727 | 2 |
| 17 | 0x377728 | 0x377733 | 3 |
| 18 | 0x377734 | 0x37773f | 3 |
| 19 | 0x377740 | 0x377757 | 6 |
| 20 | 0x377758 | 0x37775f | 2 |
| 21 | 0x377760 | 0x377767 | 2 |
| 22 | 0x377768 | 0x37776f | 2 |
| 23 | 0x377770 | 0x377787 | 6 |
| 24 | 0x377788 | 0x37778f | 2 |
| 25 | 0x377790 | 0x3777ab | 7 |
| 26 | 0x3777ac | 0x3777c7 | 7 |
| 27 | 0x3777c8 | 0x3777d3 | 3 |
| 28 | 0x3777d4 | 0x3777e3 | 4 |
| 29 | 0x3777e4 | 0x3777e7 | 1 |
| 30 | 0x3777e8 | 0x3777ff | 6 |
| 31 | 0x377800 | 0x377817 | 6 |
| 32 | 0x377818 | 0x37782b | 5 |
| 33 | 0x37782c | 0x37783f | 5 |
| 34 | 0x377840 | 0x377863 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 26 | 27 |
| 28 | 29 |
| 24 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |
| parameter | pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000eb, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x10000059, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000028b, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    PipelineNodeDestroy["PipelineNodeDestroy"]
    PipelineNodeDestroy_caller["PipelineNodeDestroy"]
    PipelineNodeDestroy_caller --> PipelineNodeDestroy
    _rxPipelineDestroy_caller["_rxPipelineDestroy"]
    _rxPipelineDestroy_caller --> PipelineNodeDestroy
    None_callee[""]
    PipelineNodeDestroy --->|"indirect"| None_callee
    None_callee[""]
    PipelineNodeDestroy --->|"indirect"| None_callee
    memcpy_callee["memcpy"]
    PipelineNodeDestroy -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    PipelineNodeDestroy -->|"call"| memcpy_callee
    None_callee[""]
    PipelineNodeDestroy --->|"indirect"| None_callee
    None_callee[""]
    PipelineNodeDestroy --->|"indirect"| None_callee
    None_callee[""]
    PipelineNodeDestroy --->|"indirect"| None_callee
    None_callee[""]
    PipelineNodeDestroy --->|"indirect"| None_callee
    memset_callee["memset"]
    PipelineNodeDestroy -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PipelineNodeDestroy` | `—` | `0x31d650` |
| `_rxPipelineDestroy` | `—` | `0x377eac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37759c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3775cc` | Yes | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x377640` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3776d0` | No | Yes | memcpy |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x377738` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x377760` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x377780` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3777a0` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3777b8` | No | Yes | memset |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fbd8` | — | — | DATA | No | Yes |
| `0x31d65c` | PipelineNodeDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x868fd0` | — | — | INDIRECTION | No | Yes |
| `0x890940` | — | — | DATA | No | Yes |
| `0x377ed0` | _rxPipelineDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | PipelineNodeDestroy | — | WRITE | Yes | Yes |
