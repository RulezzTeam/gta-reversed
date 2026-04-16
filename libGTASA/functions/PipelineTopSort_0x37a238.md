# Function: `PipelineTopSort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37a238` |
| **Signature** | `void PipelineTopSort(TopSortData * data, RwUInt32 nodeIndex)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 194 |
| **Body Range** | `0x37a238` .. `0x37a53f` |

## Function Metadata

**Comment:**

p2define.cpp:834
DWARF DIE: 109511
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37a238
 * Signature: void PipelineTopSort(TopSortData * data, RwUInt32 nodeIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: PipelineTopSort @ 0x37a238 | (global)
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RxPipelineNodeTopSortData * | RxPipelineNodeTopSortData
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: TopSortData * | TopSortData
 * TYPE: rxReq * | rxReq
 */

/* p2define.cpp:834
   DWARF DIE: 109511
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void PipelineTopSort(TopSortData *data,RwUInt32 nodeIndex)

{
  undefined4 uVar1;
  uint uVar2;
  RxPipeline *pRVar3;
  RwUInt32 *pRVar4;
  RxPipelineNode *pRVar5;
  RxPipelineNode *pRVar6;
  uint uVar7;
  RwUInt32 *pRVar8;
  RxPipelineNodeTopSortData *pRVar9;
  RxPipelineNodeTopSortData *pRVar10;
  RwUInt32 RVar11;
  long lVar12;
  uint uVar13;
  RwUInt32 RVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1[80] auStack_b0 [80];
  undefined1[16] local_60;
  rxReq *prStack_58;
  
                    /* Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RxPipelineNode * curNode@[???] */
  uVar15 = data->nodesArraySlot;
  if (uVar15 == nodeIndex) {
    pRVar3 = data->pipeline;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 k@[???]
                       Unresolved local var: RwUInt32 * outputsJ@[???]
                       Unresolved local var: RwUInt32 * outputsI@[???]
                       Unresolved local var: RwUInt32 tmpOutput@[???]
                       Unresolved local var: RxPipelineNodeTopSortData * topSortDataI@[???]
                       Unresolved local var: RxPipelineNodeTopSortData * topSortDataJ@[???]
                       Unresolved local var: RwUInt32 l@[???]
                       Unresolved local var: RxPipelineNodeTopSortData tempTopSortData@[???]
                       Unresolved local var: RxPipelineNode tmpNode@[???] */
    pRVar5 = data->pipeline->nodes;
    pRVar8 = pRVar5[nodeIndex].outputs;
    pRVar4 = pRVar5[uVar15].outputs;
    if ((pRVar4 < pRVar8 + 0x20) && (pRVar8 < pRVar4 + 0x20)) {
      lVar12 = 0;
      do {
        uVar1 = *(undefined4 *)((long)pRVar4 + lVar12);
        *(undefined4 *)((long)pRVar4 + lVar12) = *(undefined4 *)((long)pRVar8 + lVar12);
        *(undefined4 *)((long)pRVar8 + lVar12) = uVar1;
        lVar12 = lVar12 + 4;
      } while (lVar12 != 0x80);
    }
    else {
      uVar16 = *(undefined8 *)pRVar8;
      uVar18 = *(undefined8 *)(pRVar4 + 2);
      uVar17 = *(undefined8 *)pRVar4;
      *(undefined8 *)(pRVar4 + 2) = *(undefined8 *)(pRVar8 + 2);
      *(undefined8 *)pRVar4 = uVar16;
      *(undefined8 *)(pRVar8 + 2) = uVar18;
      *(undefined8 *)pRVar8 = uVar17;
      uVar16 = *(undefined8 *)(pRVar8 + 4);
      uVar18 = *(undefined8 *)(pRVar4 + 6);
      uVar17 = *(undefined8 *)(pRVar4 + 4);
      *(undefined8 *)(pRVar4 + 6) = *(undefined8 *)(pRVar8 + 6);
      *(undefined8 *)(pRVar4 + 4) = uVar16;
      *(undefined8 *)(pRVar8 + 6) = uVar18;
      *(undefined8 *)(pRVar8 + 4) = uVar17;
      uVar16 = *(undefined8 *)(pRVar8 + 8);
      uVar18 = *(undefined8 *)(pRVar4 + 10);
      uVar17 = *(undefined8 *)(pRVar4 + 8);
      *(undefined8 *)(pRVar4 + 10) = *(undefined8 *)(pRVar8 + 10);
      *(undefined8 *)(pRVar4 + 8) = uVar16;
      *(undefined8 *)(pRVar8 + 10) = uVar18;
      *(undefined8 *)(pRVar8 + 8) = uVar17;
      uVar16 = *(undefined8 *)(pRVar8 + 0xc);
      uVar18 = *(undefined8 *)(pRVar4 + 0xe);
      uVar17 = *(undefined8 *)(pRVar4 + 0xc);
      *(undefined8 *)(pRVar4 + 0xe) = *(undefined8 *)(pRVar8 + 0xe);
      *(undefined8 *)(pRVar4 + 0xc) = uVar16;
      *(undefined8 *)(pRVar8 + 0xe) = uVar18;
      *(undefined8 *)(pRVar8 + 0xc) = uVar17;
      uVar16 = *(undefined8 *)(pRVar8 + 0x10);
      uVar18 = *(undefined8 *)(pRVar4 + 0x12);
      uVar17 = *(undefined8 *)(pRVar4 + 0x10);
      *(undefined8 *)(pRVar4 + 0x12) = *(undefined8 *)(pRVar8 + 0x12);
      *(undefined8 *)(pRVar4 + 0x10) = uVar16;
      *(undefined8 *)(pRVar8 + 0x12) = uVar18;
      *(undefined8 *)(pRVar8 + 0x10) = uVar17;
      uVar16 = *(undefined8 *)(pRVar8 + 0x14);
      uVar18 = *(undefined8 *)(pRVar4 + 0x16);
      uVar17 = *(undefined8 *)(pRVar4 + 0x14);
      *(undefined8 *)(pRVar4 + 0x16) = *(undefined8 *)(pRVar8 + 0x16);
      *(undefined8 *)(pRVar4 + 0x14) = uVar16;
      *(undefined8 *)(pRVar8 + 0x16) = uVar18;
      *(undefined8 *)(pRVar8 + 0x14) = uVar17;
      uVar16 = *(undefined8 *)(pRVar8 + 0x18);
      uVar18 = *(undefined8 *)(pRVar4 + 0x1a);
      uVar17 = *(undefined8 *)(pRVar4 + 0x18);
      *(undefined8 *)(pRVar4 + 0x1a) = *(undefined8 *)(pRVar8 + 0x1a);
      *(undefined8 *)(pRVar4 + 0x18) = uVar16;
      *(undefined8 *)(pRVar8 + 0x1a) = uVar18;
      *(undefined8 *)(pRVar8 + 0x18) = uVar17;
      uVar16 = *(undefined8 *)(pRVar8 + 0x1c);
      uVar18 = *(undefined8 *)(pRVar4 + 0x1e);
      uVar17 = *(undefined8 *)(pRVar4 + 0x1c);
      *(undefined8 *)(pRVar4 + 0x1e) = *(undefined8 *)(pRVar8 + 0x1e);
      *(undefined8 *)(pRVar4 + 0x1c) = uVar16;
      *(undefined8 *)(pRVar8 + 0x1e) = uVar18;
      *(undefined8 *)(pRVar8 + 0x1c) = uVar17;
    }
    data->pipeline->nodes[uVar15].outputs = pRVar8;
    data->pipeline->nodes[nodeIndex].outputs = pRVar4;
    pRVar5 = data->pipeline->nodes;
    pRVar9 = pRVar5[uVar15].topSortData;
    pRVar10 = pRVar5[nodeIndex].topSortData;
    prStack_58 = pRVar9->req;
    local_60._0_4_ = pRVar9->numIns;
    local_60._4_4_ = pRVar9->numInsVisited;
    RVar11 = pRVar10->numIns;
    RVar14 = pRVar10->numInsVisited;
    pRVar9->req = pRVar10->req;
    pRVar9->numIns = RVar11;
    pRVar9->numInsVisited = RVar14;
    pRVar10->req = prStack_58;
    pRVar10->numIns = (undefined4)local_60;
    pRVar10->numInsVisited = local_60._4_4_;
    data->pipeline->nodes[uVar15].topSortData = pRVar10;
    data->pipeline->nodes[nodeIndex].topSortData = pRVar9;
    pRVar6 = data->pipeline->nodes;
    pRVar5 = pRVar6 + uVar15;
    memcpy(auStack_b0,pRVar5,0x50);
    memcpy(pRVar5,pRVar6 + nodeIndex,0x50);
    memcpy(data->pipeline->nodes + nodeIndex,auStack_b0,0x50);
    pRVar3 = data->pipeline;
    if (pRVar3->numNodes != 0) {
      uVar7 = 0;
      do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RxPipelineNode * node@[???] */
        pRVar5 = pRVar3->nodes;
        pRVar4 = &pRVar5[uVar7].numOutputs;
        RVar11 = *pRVar4;
        if (RVar11 != 0) {
          uVar13 = 0;
          do {
            pRVar8 = pRVar5[uVar7].outputs;
            uVar2 = pRVar8[uVar13];
            RVar14 = nodeIndex;
            if ((uVar2 == uVar15) || (RVar14 = uVar15, uVar2 == nodeIndex)) {
              pRVar8[uVar13] = RVar14;
              RVar11 = *pRVar4;
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < RVar11);
          pRVar3 = data->pipeline;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < pRVar3->numNodes);
    }
    nodeIndex = data->nodesArraySlot;
  }
  pRVar5 = pRVar3->nodes;
  data->nodesArraySlot = nodeIndex + 1;
  pRVar4 = &pRVar5[nodeIndex].numOutputs;
  if (*pRVar4 != 0) {
    uVar15 = 0;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwUInt32 outIndex@[???] */
      RVar11 = pRVar5[nodeIndex].outputs[uVar15];
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RxPipelineNode * outNode@[???] */
      if ((RVar11 != 0xffffffff) &&
         (pRVar6 = data->pipeline->nodes, pRVar10 = pRVar6[RVar11].topSortData,
         pRVar10->numInsVisited = pRVar10->numInsVisited + 1, pRVar10 = pRVar6[RVar11].topSortData,
         pRVar10->numIns == pRVar10->numInsVisited)) {
        PipelineTopSort(data,RVar11);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *pRVar4);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37a238` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x37a238` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37a258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x37a258` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37a258` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x37a258` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x37a258` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x37a258` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x37a258` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x37a25c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x37a25c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x37a25c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x37a25c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x37a25c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x37a260` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 15 | `0x37a264` | **CBRANCH** | `` | `(ram, 0x37a270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x37a268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 17 | `0x37a268` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x37a26c` | **BRANCH** | `` | `(ram, 0x37a49c, 1)` | Unconditional jump to target address |
| 19 | `0x37a270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 20 | `0x37a270` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37a278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x37a278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x37a284` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x37a288` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x37a288` | **PTRADD** | `(unique, 0x10000442, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x37a288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000442, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x37a28c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x37a28c` | **PTRADD** | `(unique, 0x10000452, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x37a28c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000452, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37a290` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x37a294` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 32 | `0x37a29c` | **CBRANCH** | `` | `(ram, 0x37a2d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x37a2a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x37a2a4` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 35 | `0x37a2a8` | **CBRANCH** | `` | `(ram, 0x37a2d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 36 | `0x37a2ac` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x37a2b0` | **INT_ADD** | `(unique, 0x10000aaa, 8)` | `(unique, 0x10000aa2, 8), (register, 0x4058, 8)` | Integer addition |
| 38 | `0x37a2b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x37a2b0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x37a2b0` | **CAST** | `(unique, 0x10000aa2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 41 | `0x37a2b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000aaa, 8)` | Type cast without changing bit representation |
| 42 | `0x37a2b4` | **INT_ADD** | `(unique, 0x10000aba, 8)` | `(unique, 0x10000ab2, 8), (register, 0x4058, 8)` | Integer addition |
| 43 | `0x37a2b4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x37a2b4` | **CAST** | `(unique, 0x10000ab2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 45 | `0x37a2b4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000aba, 8)` | Type cast without changing bit representation |
| 46 | `0x37a2b8` | **INT_ADD** | `(unique, 0x10000aca, 8)` | `(unique, 0x10000ac2, 8), (register, 0x4058, 8)` | Integer addition |
| 47 | `0x37a2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 48 | `0x37a2b8` | **CAST** | `(unique, 0x10000ac2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 49 | `0x37a2b8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000aca, 8)` | Type cast without changing bit representation |
| 50 | `0x37a2bc` | **INT_ADD** | `(unique, 0x10000ada, 8)` | `(unique, 0x10000ad2, 8), (register, 0x4058, 8)` | Integer addition |
| 51 | `0x37a2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 52 | `0x37a2bc` | **CAST** | `(unique, 0x10000ad2, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 53 | `0x37a2bc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ada, 8)` | Type cast without changing bit representation |
| 54 | `0x37a2c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer addition |
| 55 | `0x37a2c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 56 | `0x37a2c8` | **CBRANCH** | `` | `(ram, 0x37a2b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x37a2d0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008a2, 8)` | Load value from memory address |
| 58 | `0x37a2d0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100008aa, 8)` | Load value from memory address |
| 59 | `0x37a2d0` | **PTRADD** | `(unique, 0x10000024, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x37a2d0` | **CAST** | `(unique, 0x100008a2, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 61 | `0x37a2d0` | **CAST** | `(unique, 0x100008aa, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 62 | `0x37a2d4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b2, 8)` | Load value from memory address |
| 63 | `0x37a2d4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ba, 8)` | Load value from memory address |
| 64 | `0x37a2d4` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x37a2d4` | **CAST** | `(unique, 0x100008b2, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 66 | `0x37a2d4` | **CAST** | `(unique, 0x100008ba, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 67 | `0x37a2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008c2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 68 | `0x37a2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ca, 8), (register, 0x5000, 8)` | Store value to memory address |
| 69 | `0x37a2d8` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x37a2d8` | **CAST** | `(unique, 0x100008c2, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 71 | `0x37a2d8` | **CAST** | `(unique, 0x100008ca, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 72 | `0x37a2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d2, 8), (register, 0x5028, 8)` | Store value to memory address |
| 73 | `0x37a2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008da, 8), (register, 0x5020, 8)` | Store value to memory address |
| 74 | `0x37a2dc` | **PTRADD** | `(unique, 0x10000114, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x37a2dc` | **CAST** | `(unique, 0x100008d2, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 76 | `0x37a2dc` | **CAST** | `(unique, 0x100008da, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 77 | `0x37a2e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e2, 8)` | Load value from memory address |
| 78 | `0x37a2e0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ea, 8)` | Load value from memory address |
| 79 | `0x37a2e0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x37a2e0` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x37a2e0` | **CAST** | `(unique, 0x100008e2, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 82 | `0x37a2e0` | **CAST** | `(unique, 0x100008ea, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 83 | `0x37a2e4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100008f2, 8)` | Load value from memory address |
| 84 | `0x37a2e4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100008fa, 8)` | Load value from memory address |
| 85 | `0x37a2e4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x37a2e4` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x37a2e4` | **CAST** | `(unique, 0x100008f2, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 88 | `0x37a2e4` | **CAST** | `(unique, 0x100008fa, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 89 | `0x37a2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000902, 8), (register, 0x5008, 8)` | Store value to memory address |
| 90 | `0x37a2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090a, 8), (register, 0x5000, 8)` | Store value to memory address |
| 91 | `0x37a2e8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x37a2e8` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x37a2e8` | **CAST** | `(unique, 0x10000902, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 94 | `0x37a2e8` | **CAST** | `(unique, 0x1000090a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 95 | `0x37a2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000912, 8), (register, 0x5028, 8)` | Store value to memory address |
| 96 | `0x37a2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091a, 8), (register, 0x5020, 8)` | Store value to memory address |
| 97 | `0x37a2ec` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x37a2ec` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x37a2ec` | **CAST** | `(unique, 0x10000912, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 100 | `0x37a2ec` | **CAST** | `(unique, 0x1000091a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 101 | `0x37a2f0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000922, 8)` | Load value from memory address |
| 102 | `0x37a2f0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000092a, 8)` | Load value from memory address |
| 103 | `0x37a2f0` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x37a2f0` | **PTRADD** | `(unique, 0x10000034, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x37a2f0` | **CAST** | `(unique, 0x10000922, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 106 | `0x37a2f0` | **CAST** | `(unique, 0x1000092a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 107 | `0x37a2f4` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000932, 8)` | Load value from memory address |
| 108 | `0x37a2f4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000093a, 8)` | Load value from memory address |
| 109 | `0x37a2f4` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x37a2f4` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x37a2f4` | **CAST** | `(unique, 0x10000932, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 112 | `0x37a2f4` | **CAST** | `(unique, 0x1000093a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 113 | `0x37a2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000942, 8), (register, 0x5008, 8)` | Store value to memory address |
| 114 | `0x37a2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094a, 8), (register, 0x5000, 8)` | Store value to memory address |
| 115 | `0x37a2f8` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x37a2f8` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x37a2f8` | **CAST** | `(unique, 0x10000942, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 118 | `0x37a2f8` | **CAST** | `(unique, 0x1000094a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 119 | `0x37a2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000952, 8), (register, 0x5028, 8)` | Store value to memory address |
| 120 | `0x37a2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095a, 8), (register, 0x5020, 8)` | Store value to memory address |
| 121 | `0x37a2fc` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x37a2fc` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x37a2fc` | **CAST** | `(unique, 0x10000952, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 124 | `0x37a2fc` | **CAST** | `(unique, 0x1000095a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 125 | `0x37a300` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000962, 8)` | Load value from memory address |
| 126 | `0x37a300` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000096a, 8)` | Load value from memory address |
| 127 | `0x37a300` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x37a300` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x37a300` | **CAST** | `(unique, 0x10000962, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 130 | `0x37a300` | **CAST** | `(unique, 0x1000096a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 131 | `0x37a304` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000972, 8)` | Load value from memory address |
| 132 | `0x37a304` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000097a, 8)` | Load value from memory address |
| 133 | `0x37a304` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x37a304` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x37a304` | **CAST** | `(unique, 0x10000972, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 136 | `0x37a304` | **CAST** | `(unique, 0x1000097a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 137 | `0x37a308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000982, 8), (register, 0x5008, 8)` | Store value to memory address |
| 138 | `0x37a308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098a, 8), (register, 0x5000, 8)` | Store value to memory address |
| 139 | `0x37a308` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x37a308` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x37a308` | **CAST** | `(unique, 0x10000982, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 142 | `0x37a308` | **CAST** | `(unique, 0x1000098a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 143 | `0x37a30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000992, 8), (register, 0x5028, 8)` | Store value to memory address |
| 144 | `0x37a30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000099a, 8), (register, 0x5020, 8)` | Store value to memory address |
| 145 | `0x37a30c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x37a30c` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(register, 0x4048, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x37a30c` | **CAST** | `(unique, 0x10000992, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 148 | `0x37a30c` | **CAST** | `(unique, 0x1000099a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 149 | `0x37a310` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009a2, 8)` | Load value from memory address |
| 150 | `0x37a310` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100009aa, 8)` | Load value from memory address |
| 151 | `0x37a310` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x37a310` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4048, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x37a310` | **CAST** | `(unique, 0x100009a2, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 154 | `0x37a310` | **CAST** | `(unique, 0x100009aa, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 155 | `0x37a314` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100009b2, 8)` | Load value from memory address |
| 156 | `0x37a314` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ba, 8)` | Load value from memory address |
| 157 | `0x37a314` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x37a314` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x37a314` | **CAST** | `(unique, 0x100009b2, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 160 | `0x37a314` | **CAST** | `(unique, 0x100009ba, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 161 | `0x37a318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c2, 8), (register, 0x5008, 8)` | Store value to memory address |
| 162 | `0x37a318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ca, 8), (register, 0x5000, 8)` | Store value to memory address |
| 163 | `0x37a318` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x37a318` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x37a318` | **CAST** | `(unique, 0x100009c2, 8)` | `(unique, 0x100000b4, 8)` | Type cast without changing bit representation |
| 166 | `0x37a318` | **CAST** | `(unique, 0x100009ca, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 167 | `0x37a31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d2, 8), (register, 0x5028, 8)` | Store value to memory address |
| 168 | `0x37a31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009da, 8), (register, 0x5020, 8)` | Store value to memory address |
| 169 | `0x37a31c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x37a31c` | **PTRADD** | `(unique, 0x10000134, 8)` | `(register, 0x4048, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x37a31c` | **CAST** | `(unique, 0x100009d2, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 172 | `0x37a31c` | **CAST** | `(unique, 0x100009da, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 173 | `0x37a320` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009e2, 8)` | Load value from memory address |
| 174 | `0x37a320` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ea, 8)` | Load value from memory address |
| 175 | `0x37a320` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x37a320` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4048, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x37a320` | **CAST** | `(unique, 0x100009e2, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 178 | `0x37a320` | **CAST** | `(unique, 0x100009ea, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 179 | `0x37a324` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x100009f2, 8)` | Load value from memory address |
| 180 | `0x37a324` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100009fa, 8)` | Load value from memory address |
| 181 | `0x37a324` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x37a324` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x37a324` | **CAST** | `(unique, 0x100009f2, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 184 | `0x37a324` | **CAST** | `(unique, 0x100009fa, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 185 | `0x37a328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a02, 8), (register, 0x5008, 8)` | Store value to memory address |
| 186 | `0x37a328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a0a, 8), (register, 0x5000, 8)` | Store value to memory address |
| 187 | `0x37a328` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x37a328` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x37a328` | **CAST** | `(unique, 0x10000a02, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 190 | `0x37a328` | **CAST** | `(unique, 0x10000a0a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 191 | `0x37a32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a12, 8), (register, 0x5028, 8)` | Store value to memory address |
| 192 | `0x37a32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a1a, 8), (register, 0x5020, 8)` | Store value to memory address |
| 193 | `0x37a32c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x37a32c` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4048, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x37a32c` | **CAST** | `(unique, 0x10000a12, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 196 | `0x37a32c` | **CAST** | `(unique, 0x10000a1a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 197 | `0x37a330` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a22, 8)` | Load value from memory address |
| 198 | `0x37a330` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a2a, 8)` | Load value from memory address |
| 199 | `0x37a330` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x37a330` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4048, 8), (const, 0x1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x37a330` | **CAST** | `(unique, 0x10000a22, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 202 | `0x37a330` | **CAST** | `(unique, 0x10000a2a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 203 | `0x37a334` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a32, 8)` | Load value from memory address |
| 204 | `0x37a334` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a3a, 8)` | Load value from memory address |
| 205 | `0x37a334` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x37a334` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x37a334` | **CAST** | `(unique, 0x10000a32, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 208 | `0x37a334` | **CAST** | `(unique, 0x10000a3a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 209 | `0x37a338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a42, 8), (register, 0x5008, 8)` | Store value to memory address |
| 210 | `0x37a338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a4a, 8), (register, 0x5000, 8)` | Store value to memory address |
| 211 | `0x37a338` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x37a338` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4040, 8), (const, 0x1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x37a338` | **CAST** | `(unique, 0x10000a42, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 214 | `0x37a338` | **CAST** | `(unique, 0x10000a4a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 215 | `0x37a33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a52, 8), (register, 0x5028, 8)` | Store value to memory address |
| 216 | `0x37a33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5a, 8), (register, 0x5020, 8)` | Store value to memory address |
| 217 | `0x37a33c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x37a33c` | **PTRADD** | `(unique, 0x10000144, 8)` | `(register, 0x4048, 8), (const, 0x1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x37a33c` | **CAST** | `(unique, 0x10000a52, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 220 | `0x37a33c` | **CAST** | `(unique, 0x10000a5a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 221 | `0x37a340` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a62, 8)` | Load value from memory address |
| 222 | `0x37a340` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a6a, 8)` | Load value from memory address |
| 223 | `0x37a340` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x37a340` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x37a340` | **CAST** | `(unique, 0x10000a62, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 226 | `0x37a340` | **CAST** | `(unique, 0x10000a6a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 227 | `0x37a344` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a72, 8)` | Load value from memory address |
| 228 | `0x37a344` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a7a, 8)` | Load value from memory address |
| 229 | `0x37a344` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x37a344` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x37a344` | **CAST** | `(unique, 0x10000a72, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 232 | `0x37a344` | **CAST** | `(unique, 0x10000a7a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 233 | `0x37a348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a82, 8), (register, 0x5008, 8)` | Store value to memory address |
| 234 | `0x37a348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a8a, 8), (register, 0x5000, 8)` | Store value to memory address |
| 235 | `0x37a348` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x37a348` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4040, 8), (const, 0x1e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x37a348` | **CAST** | `(unique, 0x10000a82, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 238 | `0x37a348` | **CAST** | `(unique, 0x10000a8a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 239 | `0x37a34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a92, 8), (register, 0x5028, 8)` | Store value to memory address |
| 240 | `0x37a34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a9a, 8), (register, 0x5020, 8)` | Store value to memory address |
| 241 | `0x37a34c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4048, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x37a34c` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(register, 0x4048, 8), (const, 0x1e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x37a34c` | **CAST** | `(unique, 0x10000a92, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 244 | `0x37a34c` | **CAST** | `(unique, 0x10000a9a, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 245 | `0x37a350` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 246 | `0x37a350` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x37a360` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x37a360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x37a374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 250 | `0x37a374` | **PTRADD** | `(unique, 0x10000662, 8)` | `(register, 0x4058, 8), (register, 0x40b0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x37a374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000662, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x37a378` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8)` | Load value from memory address |
| 253 | `0x37a378` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x37a380` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x37a380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x37a388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 257 | `0x37a388` | **PTRADD** | `(unique, 0x10000682, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x37a388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000682, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x37a38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8)` | Load value from memory address |
| 260 | `0x37a38c` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x37a390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x37a390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x37a398` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x37a398` | **PTRADD** | `(unique, 0x100006a2, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x37a398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a2, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x37a3a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x37a3a0` | **PTRADD** | `(unique, 0x100006ba, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x37a3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ba, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x37a3a4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 270 | `0x37a3a4` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x37a3a4` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x37a3a4` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x37a3a4` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 274 | `0x37a3a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000852, 8)` | Load value from memory address |
| 275 | `0x37a3a4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x1000085a, 8)` | Load value from memory address |
| 276 | `0x37a3ac` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 277 | `0x37a3ac` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x37a3ac` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x37a3ac` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x37a3ac` | **LOAD** | `(unique, 0x10000872, 4)` | `(const, 0x1b1, 4), (unique, 0x10000862, 8)` | Load value from memory address |
| 281 | `0x37a3ac` | **LOAD** | `(unique, 0x10000876, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086a, 8)` | Load value from memory address |
| 282 | `0x37a3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (register, 0x5008, 8)` | Store value to memory address |
| 283 | `0x37a3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087a, 8), (unique, 0x10000872, 4)` | Store value to memory address |
| 284 | `0x37a3b0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x37a3b0` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x37a3b0` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x37a3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000882, 8), (unique, 0x10000876, 4)` | Store value to memory address |
| 288 | `0x37a3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 289 | `0x37a3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 290 | `0x37a3b8` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x37a3b8` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x37a3b8` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x37a3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000892, 8), (register, 0x5004, 4)` | Store value to memory address |
| 294 | `0x37a3bc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100003da, 8)` | Load value from memory address |
| 295 | `0x37a3bc` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x37a3c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 297 | `0x37a3c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x37a3c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 299 | `0x37a3c8` | **PTRADD** | `(unique, 0x100006fa, 8)` | `(register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x37a3c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006fa, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x37a3cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e2, 8)` | Load value from memory address |
| 302 | `0x37a3cc` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x37a3d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x37a3d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x37a3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 306 | `0x37a3d8` | **PTRADD** | `(unique, 0x1000071a, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x37a3d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000071a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x37a3dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ea, 8)` | Load value from memory address |
| 309 | `0x37a3dc` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x37a3e0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x37a3e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x37a3e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x40b0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x37a3ec` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x8, 8), (unique, 0x24100, 8), (const,...` | Direct function call |
| 314 | `0x37a3ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5000, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x37a3ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x5008, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x37a3f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x40a0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x37a3fc` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (cons...` | Direct function call |
| 318 | `0x37a3fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x37a3fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x37a400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f2, 8)` | Load value from memory address |
| 321 | `0x37a400` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x37a40c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 323 | `0x37a40c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x37a410` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x37a414` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 326 | `0x37a414` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x37a414` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x37a418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003fa, 8)` | Load value from memory address |
| 329 | `0x37a418` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x37a41c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 331 | `0x37a41c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x37a420` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 333 | `0x37a420` | **CBRANCH** | `` | `(ram, 0x37a498, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 334 | `0x37a424` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 335 | `0x37a428` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x37a428` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x37a428` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x37a428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x37a430` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 340 | `0x37a434` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 341 | `0x37a434` | **PTRADD** | `(unique, 0x1000076a, 8)` | `(register, 0x4068, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x37a434` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x1000076a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x37a438` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 344 | `0x37a43c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 345 | `0x37a43c` | **CBRANCH** | `` | `(ram, 0x37a488, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 346 | `0x37a444` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 347 | `0x37a448` | **PTRADD** | `(unique, 0x10000782, 8)` | `(register, 0x4068, 8), (register, 0x4048, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x37a448` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000782, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x37a44c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 350 | `0x37a44c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x49300, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x37a44c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x37a454` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 353 | `0x37a454` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 354 | `0x37a454` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x37a458` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 356 | `0x37a45c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 357 | `0x37a460` | **CBRANCH** | `` | `(ram, 0x37a470, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 358 | `0x37a460` | **COPY** | `(unique, 0x1000089a, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 359 | `0x37a464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 360 | `0x37a46c` | **CBRANCH** | `` | `(ram, 0x37a478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 361 | `0x37a46c` | **COPY** | `(unique, 0x1000089e, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 362 | `0x37a470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 4)` | Store value to memory address |
| 363 | `0x37a470` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x1000089a, 4), (unique, 0x1000089e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x37a470` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x37a474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 366 | `0x37a478` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 367 | `0x37a478` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x37a47c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4058, 4)` | Unsigned integer less-than (<) |
| 369 | `0x37a480` | **CBRANCH** | `` | `(ram, 0x37a44c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 370 | `0x37a484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000402, 8)` | Load value from memory address |
| 371 | `0x37a484` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x37a488` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 373 | `0x37a488` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x37a488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x37a48c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 376 | `0x37a490` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 377 | `0x37a494` | **CBRANCH** | `` | `(ram, 0x37a428, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 378 | `0x37a498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x37a498` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x37a498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x37a49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x37a49c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x37a49c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x4008, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x37a49c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x37a49c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x37a49c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x37a4a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 388 | `0x37a4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 389 | `0x37a4a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x37a4ac` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 391 | `0x37a4b0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 392 | `0x37a4b0` | **PTRADD** | `(unique, 0x100007ba, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x37a4b0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100007ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x37a4b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 395 | `0x37a4b4` | **CBRANCH** | `` | `(ram, 0x37a524, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 396 | `0x37a4b8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 397 | `0x37a4c4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 398 | `0x37a4c8` | **PTRADD** | `(unique, 0x100007d2, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x37a4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007d2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x37a4cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 401 | `0x37a4cc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x37a4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x37a4cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x37a4d0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 405 | `0x37a4d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 406 | `0x37a4d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x37a4d0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 408 | `0x37a4d0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 409 | `0x37a4d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 410 | `0x37a4d8` | **CBRANCH** | `` | `(ram, 0x37a514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 411 | `0x37a4dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8)` | Load value from memory address |
| 412 | `0x37a4dc` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x37a4e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 414 | `0x37a4e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x37a4ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x37a4ec` | **PTRADD** | `(unique, 0x10000812, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x37a4ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000812, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x37a4f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x37a4f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x37a4f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 421 | `0x37a4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 422 | `0x37a4f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x37a4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x37a4fc` | **PTRADD** | `(unique, 0x10000832, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x37a4fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000832, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x37a500` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000842, 8)` | Load value from memory address |
| 427 | `0x37a500` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 428 | `0x37a500` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x37a500` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x37a504` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer equality comparison (==) |
| 431 | `0x37a508` | **CBRANCH** | `` | `(ram, 0x37a514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 432 | `0x37a510` | **CALL** | `` | `(ram, 0x37a238, 8), (register, 0x4000, 8), (unique, 0x49a00, 4)` | Direct function call |
| 433 | `0x37a510` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x37a510` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x37a514` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 436 | `0x37a514` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x37a514` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x37a518` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 439 | `0x37a51c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 440 | `0x37a520` | **CBRANCH** | `` | `(ram, 0x37a4cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 441 | `0x37a53c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 427 | 1765 | 1338 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 210 | 1673 | 1463 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 351 | 1750 | 1399 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 54 | 1785 | 1731 |
| pRVar5 | (register, 0x4068, 8) | ? | — | 464 | 1775 | 1311 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 109 | 1799 | 1690 |
| pRVar6 | (register, 0x40c8, 8) | ? | — | 417 | 1766 | 1349 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 1197 | 1780 | 583 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 51 | 1197 | 1146 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 1192 | 1197 | 5 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 455 | 1769 | 1314 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 1191 | 1779 | 588 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 1191 | 1770 | 579 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 546 | 1191 | 645 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 220 | 1900 | 1680 |
| pRVar4 | (register, 0x4050, 8) | ? | — | 470 | 1773 | 1303 |
| pRVar4 | (register, 0x40a8, 8) | ? | — | 70 | 1783 | 1713 |
| pRVar9 | (register, 0x4048, 8) | ? | — | 360 | 1823 | 1463 |
| pRVar10 | (register, 0x4040, 8) | ? | — | 369 | 1828 | 1459 |
| pRVar10 | (register, 0x4040, 8) | ? | — | 127 | 1802 | 1675 |
| pRVar10 | (register, 0x4048, 8) | ? | — | 113 | 1798 | 1685 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 553 | 1454 | 901 |
| uVar7 | (register, 0x4048, 4) | ? | — | 465 | 1454 | 989 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1453 | 1454 | 1 |
| pRVar8 | (register, 0x4048, 8) | ? | — | 218 | 1902 | 1684 |
| pRVar8 | (register, 0x4068, 8) | ? | — | 487 | 1778 | 1291 |
| uVar13 | (unique, 0x22f00, 4) | ? | — | 530 | 1461 | 931 |
| uVar13 | (register, 0x4060, 4) | ? | — | 489 | 1461 | 972 |
| uVar13 | (register, 0x4060, 4) | ? | — | 1460 | 1461 | 1 |
| RVar14 | (unique, 0x10000876, 4) | ? | — | 1821 | 1824 | 3 |
| RVar14 | (unique, 0x1000089a, 4) | ? | — | 1464 | 1830 | 366 |
| RVar14 | (unique, 0x1000089e, 4) | ? | — | 1464 | 1831 | 367 |
| RVar14 | (register, 0x4070, 4) | ? | — | 523 | 1464 | 941 |
| RVar11 | (unique, 0x48f00, 4) | ? | — | 525 | 1458 | 933 |
| RVar11 | (unique, 0x49300, 4) | ? | — | 470 | 1457 | 987 |
| RVar11 | (unique, 0x49a00, 4) | ? | — | 93 | 1794 | 1701 |
| RVar11 | (unique, 0x10000872, 4) | ? | — | 713 | 1820 | 1107 |
| RVar11 | (register, 0x4058, 4) | ? | — | 1457 | 1458 | 1 |
| RVar11 | (register, 0x4058, 4) | ? | — | 534 | 1458 | 924 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 284 | 1257 | 973 |
| lVar12 | (register, 0x4058, 8) | ? | — | 260 | 1257 | 997 |
| lVar12 | (register, 0x4058, 8) | ? | — | 256 | 1257 | 1001 |
| uVar17 | (register, 0x5020, 8) | ? | — | 743 | 767 | 24 |
| uVar17 | (register, 0x5020, 8) | ? | — | 746 | 770 | 24 |
| uVar17 | (register, 0x5020, 8) | ? | — | 749 | 773 | 24 |
| uVar17 | (register, 0x5020, 8) | ? | — | 752 | 776 | 24 |
| uVar17 | (register, 0x5020, 8) | ? | — | 755 | 779 | 24 |
| uVar17 | (register, 0x5020, 8) | ? | — | 758 | 782 | 24 |
| uVar17 | (register, 0x5020, 8) | ? | — | 761 | 785 | 24 |
| uVar17 | (register, 0x5020, 8) | ? | — | 764 | 788 | 24 |
| uVar18 | (register, 0x5028, 8) | ? | — | 742 | 766 | 24 |
| uVar18 | (register, 0x5028, 8) | ? | — | 745 | 769 | 24 |
| uVar18 | (register, 0x5028, 8) | ? | — | 748 | 772 | 24 |
| uVar18 | (register, 0x5028, 8) | ? | — | 751 | 775 | 24 |
| uVar18 | (register, 0x5028, 8) | ? | — | 754 | 778 | 24 |
| uVar18 | (register, 0x5028, 8) | ? | — | 757 | 781 | 24 |
| uVar18 | (register, 0x5028, 8) | ? | — | 760 | 784 | 24 |
| uVar18 | (register, 0x5028, 8) | ? | — | 763 | 787 | 24 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 156 | 1476 | 1320 |
| uVar15 | (unique, 0x48f00, 4) | ? | — | 36 | 1831 | 1795 |
| uVar15 | (register, 0x40b0, 4) | ? | — | 89 | 1476 | 1387 |
| uVar15 | (register, 0x40b0, 4) | ? | — | 1475 | 1476 | 1 |
| uVar16 | (register, 0x5000, 8) | ? | — | 677 | 719 | 42 |
| uVar16 | (register, 0x5000, 8) | ? | — | 680 | 722 | 42 |
| uVar16 | (register, 0x5000, 8) | ? | — | 683 | 725 | 42 |
| uVar16 | (register, 0x5000, 8) | ? | — | 686 | 728 | 42 |
| uVar16 | (register, 0x5000, 8) | ? | — | 689 | 731 | 42 |
| uVar16 | (register, 0x5000, 8) | ? | — | 692 | 734 | 42 |
| uVar16 | (register, 0x5000, 8) | ? | — | 695 | 737 | 42 |
| uVar16 | (register, 0x5000, 8) | ? | — | 698 | 740 | 42 |
| local_60 | (register, 0x5000, 8) | ? | — | 1488 | 1815 | 327 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1495 | 1495 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1488 | 1489 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1489 | 1490 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1490 | 1495 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1494 | 1495 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1491 | 1494 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1491 | 1492 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1492 | 1494 | 2 |
| uVar1 | (unique, 0x49a00, 4) | ? | — | 267 | 280 | 13 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 493 | 510 | 17 |
| data | (register, 0x4000, 8) | ? | — | 149 | 1666 | 1517 |
| nodeIndex | (unique, 0x48f00, 4) | ? | — | 569 | 1473 | 904 |
| nodeIndex | (register, 0x4008, 4) | ? | — | 43 | 1830 | 1787 |
| nodeIndex | (register, 0x40a0, 4) | ? | — | 58 | 1473 | 1415 |
| prStack_58 | (register, 0x5008, 8) | ? | — | 700 | 1496 | 796 |
| prStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1503 | 1503 | 0 |
| prStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1496 | 1497 | 1 |
| prStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1497 | 1498 | 1 |
| prStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1498 | 1503 | 5 |
| prStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1502 | 1503 | 1 |
| prStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1499 | 1502 | 3 |
| prStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1499 | 1500 | 1 |
| prStack_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1500 | 1502 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | TopSortData * | 1 |
| nodeIndex | typedef RwUInt32 dword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4040, 8) | 0x37a49c | PTRSUB@0x37a49c |
| pRVar3 | (register, 0x4040, 8) | 0x37a498 | MULTIEQUAL@0x37a49c |
| pRVar3 | (register, 0x4040, 8) | 0x37a488 | MULTIEQUAL@0x37a428, PTRSUB@0x37a488, MULTIEQUAL@0x37a498 |
| pRVar3 | (register, 0x4040, 8) | 0x37a428 | PTRSUB@0x37a428, MULTIEQUAL@0x37a488 |
| uVar7 | (register, 0x4048, 4) | 0x37a428 | INT_ZEXT@0x37a430, INT_ZEXT@0x37a438, INT_ADD@0x37a48c |
| uVar13 | (register, 0x4060, 4) | 0x37a44c | INT_ZEXT@0x37a454, INT_ZEXT@0x37a458, INT_ADD@0x37a478 |
| RVar14 | (register, 0x4070, 4) | 0x37a470 | STORE@0x37a470 |
| RVar11 | (register, 0x4058, 4) | 0x37a44c | MULTIEQUAL@0x37a478 |
| RVar11 | (register, 0x4058, 4) | 0x37a478 | MULTIEQUAL@0x37a44c, INT_LESS@0x37a47c |
| lVar12 | (register, 0x4058, 8) | 0x37a2b0 | INT_ADD@0x37a2b0, INT_ADD@0x37a2b4, INT_ADD@0x37a2b8, INT_ADD@0x37a2bc, INT_ADD@0x37a2c0 |
| uVar15 | (register, 0x40b0, 4) | 0x37a4cc | INT_ZEXT@0x37a4d0, INT_ADD@0x37a518 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x37a49c | MULTIEQUAL@0x37a4cc |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x37a4cc | INDIRECT@0x37a510, MULTIEQUAL@0x37a514, MULTIEQUAL@0x37a514 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x37a514 | MULTIEQUAL@0x37a4cc |
| nodeIndex | (register, 0x40a0, 4) | 0x37a49c | INT_ADD@0x37a4a0, INT_ZEXT@0x37a4ac, INT_ZEXT@0x37a4b8 |
| prStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x37a49c | MULTIEQUAL@0x37a4cc |
| prStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x37a4cc | INDIRECT@0x37a510, MULTIEQUAL@0x37a514, MULTIEQUAL@0x37a514 |
| prStack_58 | (stack, 0xffffffffffffffa8, 8) | 0x37a514 | MULTIEQUAL@0x37a4cc |

### SSA Def-Use Graph

Nodes: 94 | Edges: 342

## Decompiler AST

Nodes: 910 | Edges: 909

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37a238 | — |
| block_1 | BlockNode | B1 | 0x37a270 | — |
| block_2 | BlockNode | B2 | 0x37a2a0 | — |
| block_3 | BlockNode | B3 | 0x37a2d0 | — |
| block_4 | BlockNode | B4 | 0x37a2ac | — |
| block_5 | BlockNode | B5 | 0x37a2b0 | — |
| block_6 | BlockNode | B6 | 0x37a350 | — |
| block_7 | BlockNode | B7 | 0x37a424 | — |
| block_8 | BlockNode | B8 | 0x37a428 | — |
| block_9 | BlockNode | B9 | 0x37a440 | — |
| block_10 | BlockNode | B10 | 0x37a44c | — |
| block_11 | BlockNode | B11 | 0x37a464 | — |
| block_12 | BlockNode | B12 | 0x37a470 | — |
| block_13 | BlockNode | B13 | 0x37a478 | — |
| block_14 | BlockNode | B14 | 0x37a484 | — |
| block_15 | BlockNode | B15 | 0x37a488 | — |
| block_16 | BlockNode | B16 | 0x37a498 | — |
| block_17 | BlockNode | B17 | 0x37a268 | — |
| block_18 | BlockNode | B18 | 0x37a49c | — |
| block_19 | BlockNode | B19 | 0x37a4b8 | — |
| block_20 | BlockNode | B20 | 0x37a4cc | — |
| block_21 | BlockNode | B21 | 0x37a4dc | — |
| block_22 | BlockNode | B22 | 0x37a50c | — |
| block_23 | BlockNode | B23 | 0x37a514 | — |
| block_24 | BlockNode | B24 | 0x37a524 | — |
| stmt_0 | StmtNode | assignment | 0x37a238 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37a238 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37a258 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37a258 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37a258 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x37a258 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37a258 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37a258 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x37a258 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37a25c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x37a25c | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37a25c | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x37a25c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x37a25c | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37a260 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x37a264 | 15 |
| expr_31 | ExprNode | None (ram, 0x37a270, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x37a268 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37a268 | 17 |
| expr_35 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x37a26c | 18 |
| expr_37 | ExprNode | None (ram, 0x37a49c, 1) | — | — |
| stmt_38 | StmtNode | load | 0x37a270 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37a270 | 20 |
| expr_41 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x37a278 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37a278 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x37a284 | 23 |
| expr_47 | ExprNode | (unique, 0x83300, 8) (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | load | 0x37a288 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x37a288 | 25 |
| expr_51 | ExprNode | (unique, 0x10000442, 8) (register, 0x4040, 8), (unique, 0x83300, 8), (const, ... | — | — |
| stmt_52 | StmtNode | assignment | 0x37a288 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000442, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | load | 0x37a28c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37a28c | 28 |
| expr_57 | ExprNode | (unique, 0x10000452, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x37a28c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000452, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37a290 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x20, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x37a294 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x37a29c | 32 |
| expr_65 | ExprNode | None (ram, 0x37a2d0, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x37a2a0 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x37a2a4 | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x37a2a8 | 35 |
| expr_71 | ExprNode | None (ram, 0x37a2d0, 1), (register, 0x105, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x37a2ac | 36 |
| expr_73 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37a2b0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000aaa, 8) (unique, 0x10000aa2, 8), (register, 0x4058, 8) | — | — |
| stmt_76 | StmtNode | load | 0x37a2b0 | 38 |
| expr_77 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37a2b0 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37a2b0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000aa2, 8) (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37a2b0 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000aaa, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37a2b4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000aba, 8) (unique, 0x10000ab2, 8), (register, 0x4058, 8) | — | — |
| stmt_86 | StmtNode | load | 0x37a2b4 | 43 |
| expr_87 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x37a2b4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000ab2, 8) (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x37a2b4 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000aba, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37a2b8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000aca, 8) (unique, 0x10000ac2, 8), (register, 0x4058, 8) | — | — |
| stmt_94 | StmtNode | store | 0x37a2b8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x37a2b8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000ac2, 8) (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37a2b8 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000aca, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37a2bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000ada, 8) (unique, 0x10000ad2, 8), (register, 0x4058, 8) | — | — |
| stmt_102 | StmtNode | store | 0x37a2bc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x37a2bc | 52 |
| expr_105 | ExprNode | (unique, 0x10000ad2, 8) (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37a2bc | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000ada, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x37a2c0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x37a2c4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x37a2c8 | 56 |
| expr_113 | ExprNode | None (ram, 0x37a2b0, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | load | 0x37a2d0 | 57 |
| expr_115 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100008a2, 8) | — | — |
| stmt_116 | StmtNode | load | 0x37a2d0 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100008aa, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37a2d0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000024, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x37a2d0 | 60 |
| expr_121 | ExprNode | (unique, 0x100008a2, 8) (unique, 0x10000024, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37a2d0 | 61 |
| expr_123 | ExprNode | (unique, 0x100008aa, 8) (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | load | 0x37a2d4 | 62 |
| expr_125 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100008b2, 8) | — | — |
| stmt_126 | StmtNode | load | 0x37a2d4 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100008ba, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37a2d4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37a2d4 | 65 |
| expr_131 | ExprNode | (unique, 0x100008b2, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x37a2d4 | 66 |
| expr_133 | ExprNode | (unique, 0x100008ba, 8) (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | store | 0x37a2d8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008c2, 8), (register, 0x5008, 8) | — | — |
| stmt_136 | StmtNode | store | 0x37a2d8 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008ca, 8), (register, 0x5000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37a2d8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000094, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37a2d8 | 70 |
| expr_141 | ExprNode | (unique, 0x100008c2, 8) (unique, 0x10000094, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37a2d8 | 71 |
| expr_143 | ExprNode | (unique, 0x100008ca, 8) (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | store | 0x37a2dc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008d2, 8), (register, 0x5028, 8) | — | — |
| stmt_146 | StmtNode | store | 0x37a2dc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008da, 8), (register, 0x5020, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37a2dc | 74 |
| expr_149 | ExprNode | (unique, 0x10000114, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x37a2dc | 75 |
| expr_151 | ExprNode | (unique, 0x100008d2, 8) (unique, 0x10000114, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x37a2dc | 76 |
| expr_153 | ExprNode | (unique, 0x100008da, 8) (register, 0x4048, 8) | — | — |
| stmt_154 | StmtNode | load | 0x37a2e0 | 77 |
| expr_155 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100008e2, 8) | — | — |
| stmt_156 | StmtNode | load | 0x37a2e0 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100008ea, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37a2e0 | 79 |
| expr_159 | ExprNode | (unique, 0xc400, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x37a2e0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x37a2e0 | 81 |
| expr_163 | ExprNode | (unique, 0x100008e2, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37a2e0 | 82 |
| expr_165 | ExprNode | (unique, 0x100008ea, 8) (unique, 0xc400, 8) | — | — |
| stmt_166 | StmtNode | load | 0x37a2e4 | 83 |
| expr_167 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100008f2, 8) | — | — |
| stmt_168 | StmtNode | load | 0x37a2e4 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100008fa, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37a2e4 | 85 |
| expr_171 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37a2e4 | 86 |
| expr_173 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x37a2e4 | 87 |
| expr_175 | ExprNode | (unique, 0x100008f2, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x37a2e4 | 88 |
| expr_177 | ExprNode | (unique, 0x100008fa, 8) (unique, 0xc400, 8) | — | — |
| stmt_178 | StmtNode | store | 0x37a2e8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000902, 8), (register, 0x5008, 8) | — | — |
| stmt_180 | StmtNode | store | 0x37a2e8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000090a, 8), (register, 0x5000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x37a2e8 | 91 |
| expr_183 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x37a2e8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37a2e8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000902, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37a2e8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000090a, 8) (unique, 0xc400, 8) | — | — |
| stmt_190 | StmtNode | store | 0x37a2ec | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000912, 8), (register, 0x5028, 8) | — | — |
| stmt_192 | StmtNode | store | 0x37a2ec | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000091a, 8), (register, 0x5020, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x37a2ec | 97 |
| expr_195 | ExprNode | (unique, 0xc400, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37a2ec | 98 |
| expr_197 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x37a2ec | 99 |
| expr_199 | ExprNode | (unique, 0x10000912, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37a2ec | 100 |
| expr_201 | ExprNode | (unique, 0x1000091a, 8) (unique, 0xc400, 8) | — | — |
| stmt_202 | StmtNode | load | 0x37a2f0 | 101 |
| expr_203 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000922, 8) | — | — |
| stmt_204 | StmtNode | load | 0x37a2f0 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000092a, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37a2f0 | 103 |
| expr_207 | ExprNode | (unique, 0xc400, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x37a2f0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000034, 8) (register, 0x4048, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37a2f0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000922, 8) (unique, 0x10000034, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37a2f0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000092a, 8) (unique, 0xc400, 8) | — | — |
| stmt_214 | StmtNode | load | 0x37a2f4 | 107 |
| expr_215 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000932, 8) | — | — |
| stmt_216 | StmtNode | load | 0x37a2f4 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1000093a, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37a2f4 | 109 |
| expr_219 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x37a2f4 | 110 |
| expr_221 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37a2f4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000932, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37a2f4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000093a, 8) (unique, 0xc400, 8) | — | — |
| stmt_226 | StmtNode | store | 0x37a2f8 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000942, 8), (register, 0x5008, 8) | — | — |
| stmt_228 | StmtNode | store | 0x37a2f8 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000094a, 8), (register, 0x5000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x37a2f8 | 115 |
| expr_231 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37a2f8 | 116 |
| expr_233 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x37a2f8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000942, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37a2f8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000094a, 8) (unique, 0xc400, 8) | — | — |
| stmt_238 | StmtNode | store | 0x37a2fc | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000952, 8), (register, 0x5028, 8) | — | — |
| stmt_240 | StmtNode | store | 0x37a2fc | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000095a, 8), (register, 0x5020, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37a2fc | 121 |
| expr_243 | ExprNode | (unique, 0xc400, 8) (register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37a2fc | 122 |
| expr_245 | ExprNode | (unique, 0x10000124, 8) (register, 0x4048, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37a2fc | 123 |
| expr_247 | ExprNode | (unique, 0x10000952, 8) (unique, 0x10000124, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37a2fc | 124 |
| expr_249 | ExprNode | (unique, 0x1000095a, 8) (unique, 0xc400, 8) | — | — |
| stmt_250 | StmtNode | load | 0x37a300 | 125 |
| expr_251 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000962, 8) | — | — |
| stmt_252 | StmtNode | load | 0x37a300 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000096a, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x37a300 | 127 |
| expr_255 | ExprNode | (unique, 0xc400, 8) (register, 0x4048, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x37a300 | 128 |
| expr_257 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4048, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x37a300 | 129 |
| expr_259 | ExprNode | (unique, 0x10000962, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x37a300 | 130 |
| expr_261 | ExprNode | (unique, 0x1000096a, 8) (unique, 0xc400, 8) | — | — |
| stmt_262 | StmtNode | load | 0x37a304 | 131 |
| expr_263 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000972, 8) | — | — |
| stmt_264 | StmtNode | load | 0x37a304 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1000097a, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x37a304 | 133 |
| expr_267 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x37a304 | 134 |
| expr_269 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x37a304 | 135 |
| expr_271 | ExprNode | (unique, 0x10000972, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37a304 | 136 |
| expr_273 | ExprNode | (unique, 0x1000097a, 8) (unique, 0xc400, 8) | — | — |
| stmt_274 | StmtNode | store | 0x37a308 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000982, 8), (register, 0x5008, 8) | — | — |
| stmt_276 | StmtNode | store | 0x37a308 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000098a, 8), (register, 0x5000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x37a308 | 139 |
| expr_279 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x37a308 | 140 |
| expr_281 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x37a308 | 141 |
| expr_283 | ExprNode | (unique, 0x10000982, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x37a308 | 142 |
| expr_285 | ExprNode | (unique, 0x1000098a, 8) (unique, 0xc400, 8) | — | — |
| stmt_286 | StmtNode | store | 0x37a30c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000992, 8), (register, 0x5028, 8) | — | — |
| stmt_288 | StmtNode | store | 0x37a30c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000099a, 8), (register, 0x5020, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x37a30c | 145 |
| expr_291 | ExprNode | (unique, 0xc400, 8) (register, 0x4048, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37a30c | 146 |
| expr_293 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4048, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x37a30c | 147 |
| expr_295 | ExprNode | (unique, 0x10000992, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x37a30c | 148 |
| expr_297 | ExprNode | (unique, 0x1000099a, 8) (unique, 0xc400, 8) | — | — |
| stmt_298 | StmtNode | load | 0x37a310 | 149 |
| expr_299 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100009a2, 8) | — | — |
| stmt_300 | StmtNode | load | 0x37a310 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100009aa, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x37a310 | 151 |
| expr_303 | ExprNode | (unique, 0xc400, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x37a310 | 152 |
| expr_305 | ExprNode | (unique, 0x10000044, 8) (register, 0x4048, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x37a310 | 153 |
| expr_307 | ExprNode | (unique, 0x100009a2, 8) (unique, 0x10000044, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x37a310 | 154 |
| expr_309 | ExprNode | (unique, 0x100009aa, 8) (unique, 0xc400, 8) | — | — |
| stmt_310 | StmtNode | load | 0x37a314 | 155 |
| expr_311 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100009b2, 8) | — | — |
| stmt_312 | StmtNode | load | 0x37a314 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100009ba, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x37a314 | 157 |
| expr_315 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x37a314 | 158 |
| expr_317 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x37a314 | 159 |
| expr_319 | ExprNode | (unique, 0x100009b2, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x37a314 | 160 |
| expr_321 | ExprNode | (unique, 0x100009ba, 8) (unique, 0xc400, 8) | — | — |
| stmt_322 | StmtNode | store | 0x37a318 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009c2, 8), (register, 0x5008, 8) | — | — |
| stmt_324 | StmtNode | store | 0x37a318 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009ca, 8), (register, 0x5000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x37a318 | 163 |
| expr_327 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x37a318 | 164 |
| expr_329 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x37a318 | 165 |
| expr_331 | ExprNode | (unique, 0x100009c2, 8) (unique, 0x100000b4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x37a318 | 166 |
| expr_333 | ExprNode | (unique, 0x100009ca, 8) (unique, 0xc400, 8) | — | — |
| stmt_334 | StmtNode | store | 0x37a31c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009d2, 8), (register, 0x5028, 8) | — | — |
| stmt_336 | StmtNode | store | 0x37a31c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009da, 8), (register, 0x5020, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x37a31c | 169 |
| expr_339 | ExprNode | (unique, 0xc400, 8) (register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x37a31c | 170 |
| expr_341 | ExprNode | (unique, 0x10000134, 8) (register, 0x4048, 8), (const, 0x12, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x37a31c | 171 |
| expr_343 | ExprNode | (unique, 0x100009d2, 8) (unique, 0x10000134, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x37a31c | 172 |
| expr_345 | ExprNode | (unique, 0x100009da, 8) (unique, 0xc400, 8) | — | — |
| stmt_346 | StmtNode | load | 0x37a320 | 173 |
| expr_347 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x100009e2, 8) | — | — |
| stmt_348 | StmtNode | load | 0x37a320 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100009ea, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x37a320 | 175 |
| expr_351 | ExprNode | (unique, 0xc400, 8) (register, 0x4048, 8), (const, 0x14, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x37a320 | 176 |
| expr_353 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4048, 8), (const, 0x16, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x37a320 | 177 |
| expr_355 | ExprNode | (unique, 0x100009e2, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x37a320 | 178 |
| expr_357 | ExprNode | (unique, 0x100009ea, 8) (unique, 0xc400, 8) | — | — |
| stmt_358 | StmtNode | load | 0x37a324 | 179 |
| expr_359 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x100009f2, 8) | — | — |
| stmt_360 | StmtNode | load | 0x37a324 | 180 |
| expr_361 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100009fa, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x37a324 | 181 |
| expr_363 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x37a324 | 182 |
| expr_365 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x37a324 | 183 |
| expr_367 | ExprNode | (unique, 0x100009f2, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x37a324 | 184 |
| expr_369 | ExprNode | (unique, 0x100009fa, 8) (unique, 0xc400, 8) | — | — |
| stmt_370 | StmtNode | store | 0x37a328 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a02, 8), (register, 0x5008, 8) | — | — |
| stmt_372 | StmtNode | store | 0x37a328 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a0a, 8), (register, 0x5000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x37a328 | 187 |
| expr_375 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x14, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x37a328 | 188 |
| expr_377 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4040, 8), (const, 0x16, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x37a328 | 189 |
| expr_379 | ExprNode | (unique, 0x10000a02, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x37a328 | 190 |
| expr_381 | ExprNode | (unique, 0x10000a0a, 8) (unique, 0xc400, 8) | — | — |
| stmt_382 | StmtNode | store | 0x37a32c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a12, 8), (register, 0x5028, 8) | — | — |
| stmt_384 | StmtNode | store | 0x37a32c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a1a, 8), (register, 0x5020, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x37a32c | 193 |
| expr_387 | ExprNode | (unique, 0xc400, 8) (register, 0x4048, 8), (const, 0x14, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x37a32c | 194 |
| expr_389 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4048, 8), (const, 0x16, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x37a32c | 195 |
| expr_391 | ExprNode | (unique, 0x10000a12, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x37a32c | 196 |
| expr_393 | ExprNode | (unique, 0x10000a1a, 8) (unique, 0xc400, 8) | — | — |
| stmt_394 | StmtNode | load | 0x37a330 | 197 |
| expr_395 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000a22, 8) | — | — |
| stmt_396 | StmtNode | load | 0x37a330 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000a2a, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x37a330 | 199 |
| expr_399 | ExprNode | (unique, 0xc400, 8) (register, 0x4048, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x37a330 | 200 |
| expr_401 | ExprNode | (unique, 0x10000054, 8) (register, 0x4048, 8), (const, 0x1a, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x37a330 | 201 |
| expr_403 | ExprNode | (unique, 0x10000a22, 8) (unique, 0x10000054, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x37a330 | 202 |
| expr_405 | ExprNode | (unique, 0x10000a2a, 8) (unique, 0xc400, 8) | — | — |
| stmt_406 | StmtNode | load | 0x37a334 | 203 |
| expr_407 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000a32, 8) | — | — |
| stmt_408 | StmtNode | load | 0x37a334 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000a3a, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x37a334 | 205 |
| expr_411 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x37a334 | 206 |
| expr_413 | ExprNode | (unique, 0x10000104, 8) (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x37a334 | 207 |
| expr_415 | ExprNode | (unique, 0x10000a32, 8) (unique, 0x10000104, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x37a334 | 208 |
| expr_417 | ExprNode | (unique, 0x10000a3a, 8) (unique, 0xc400, 8) | — | — |
| stmt_418 | StmtNode | store | 0x37a338 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a42, 8), (register, 0x5008, 8) | — | — |
| stmt_420 | StmtNode | store | 0x37a338 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a4a, 8), (register, 0x5000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x37a338 | 211 |
| expr_423 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x37a338 | 212 |
| expr_425 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x37a338 | 213 |
| expr_427 | ExprNode | (unique, 0x10000a42, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x37a338 | 214 |
| expr_429 | ExprNode | (unique, 0x10000a4a, 8) (unique, 0xc400, 8) | — | — |
| stmt_430 | StmtNode | store | 0x37a33c | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a52, 8), (register, 0x5028, 8) | — | — |
| stmt_432 | StmtNode | store | 0x37a33c | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a5a, 8), (register, 0x5020, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x37a33c | 217 |
| expr_435 | ExprNode | (unique, 0xc400, 8) (register, 0x4048, 8), (const, 0x18, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x37a33c | 218 |
| expr_437 | ExprNode | (unique, 0x10000144, 8) (register, 0x4048, 8), (const, 0x1a, 8), (const, 0x4, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x37a33c | 219 |
| expr_439 | ExprNode | (unique, 0x10000a52, 8) (unique, 0x10000144, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x37a33c | 220 |
| expr_441 | ExprNode | (unique, 0x10000a5a, 8) (unique, 0xc400, 8) | — | — |
| stmt_442 | StmtNode | load | 0x37a340 | 221 |
| expr_443 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000a62, 8) | — | — |
| stmt_444 | StmtNode | load | 0x37a340 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000a6a, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x37a340 | 223 |
| expr_447 | ExprNode | (unique, 0xc400, 8) (register, 0x4048, 8), (const, 0x1c, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x37a340 | 224 |
| expr_449 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4048, 8), (const, 0x1e, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x37a340 | 225 |
| expr_451 | ExprNode | (unique, 0x10000a62, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x37a340 | 226 |
| expr_453 | ExprNode | (unique, 0x10000a6a, 8) (unique, 0xc400, 8) | — | — |
| stmt_454 | StmtNode | load | 0x37a344 | 227 |
| expr_455 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000a72, 8) | — | — |
| stmt_456 | StmtNode | load | 0x37a344 | 228 |
| expr_457 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000a7a, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x37a344 | 229 |
| expr_459 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x4, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x37a344 | 230 |
| expr_461 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x4, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x37a344 | 231 |
| expr_463 | ExprNode | (unique, 0x10000a72, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x37a344 | 232 |
| expr_465 | ExprNode | (unique, 0x10000a7a, 8) (unique, 0xc400, 8) | — | — |
| stmt_466 | StmtNode | store | 0x37a348 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a82, 8), (register, 0x5008, 8) | — | — |
| stmt_468 | StmtNode | store | 0x37a348 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a8a, 8), (register, 0x5000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x37a348 | 235 |
| expr_471 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x4, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x37a348 | 236 |
| expr_473 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37a238 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x37a238 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x37a258 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x37a258 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 4 | 0x37a258 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x37a258 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x37a258 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x37a258 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x37a258 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x37a25c | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 10 | 0x37a25c | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 11 | 0x37a25c | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 12 | 0x37a25c | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 13 | 0x37a25c | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 14 | 0x37a260 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x37a264 | if ((register, 0x108, 1)) goto (ram, 0x37a270, 1) |  | (ram, 0x37a270, 1), (register, 0x108, 1) | inferred |
| 16 | 0x37a268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 17 | 0x37a268 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x37a26c | branch((ram, 0x37a49c, 1)) |  | (ram, 0x37a49c, 1) | inferred |
| 19 | 0x37a270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 20 | 0x37a270 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x37a278 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x37a278 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 23 | 0x37a284 | (unique, 0x83300, 8) = int_zext((register, 0x4008, 4)) | (unique, 0x83300, 8) | (register, 0x4008, 4) | inferred |
| 24 | 0x37a288 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x37a288 | (unique, 0x10000442, 8) = ptradd((register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (unique, 0x10000442, 8) | (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 26 | 0x37a288 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000442, 8), (const, 0x10, 8) | inferred |
| 27 | 0x37a28c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x37a28c | (unique, 0x10000452, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x50, 8)) | (unique, 0x10000452, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x50, 8) | inferred |
| 29 | 0x37a28c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000452, 8), (const, 0x10, 8) | inferred |
| 30 | 0x37a290 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 31 | 0x37a294 | (register, 0x105, 1) = int_less((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x37a29c | if ((register, 0x105, 1)) goto (ram, 0x37a2d0, 1) |  | (ram, 0x37a2d0, 1), (register, 0x105, 1) | inferred |
| 33 | 0x37a2a0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 34 | 0x37a2a4 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x37a2a8 | if ((register, 0x105, 1)) goto (ram, 0x37a2d0, 1) |  | (ram, 0x37a2d0, 1), (register, 0x105, 1) | inferred |
| 36 | 0x37a2ac | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x37a2b0 | (unique, 0x10000aaa, 8) = (unique, 0x10000aa2, 8) + (register, 0x4058, 8) | (unique, 0x10000aaa, 8) | (unique, 0x10000aa2, 8), (register, 0x4058, 8) | exact |
| 38 | 0x37a2b0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x37a2b0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x37a2b0 | (unique, 0x10000aa2, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000aa2, 8) | (register, 0x4048, 8) | inferred |
| 41 | 0x37a2b0 | (unique, 0xe300, 8) = cast((unique, 0x10000aaa, 8)) | (unique, 0xe300, 8) | (unique, 0x10000aaa, 8) | inferred |
| 42 | 0x37a2b4 | (unique, 0x10000aba, 8) = (unique, 0x10000ab2, 8) + (register, 0x4058, 8) | (unique, 0x10000aba, 8) | (unique, 0x10000ab2, 8), (register, 0x4058, 8) | exact |
| 43 | 0x37a2b4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x37a2b4 | (unique, 0x10000ab2, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000ab2, 8) | (register, 0x4040, 8) | inferred |
| 45 | 0x37a2b4 | (unique, 0xe300, 8) = cast((unique, 0x10000aba, 8)) | (unique, 0xe300, 8) | (unique, 0x10000aba, 8) | inferred |
| 46 | 0x37a2b8 | (unique, 0x10000aca, 8) = (unique, 0x10000ac2, 8) + (register, 0x4058, 8) | (unique, 0x10000aca, 8) | (unique, 0x10000ac2, 8), (register, 0x4058, 8) | exact |
| 47 | 0x37a2b8 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 48 | 0x37a2b8 | (unique, 0x10000ac2, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000ac2, 8) | (register, 0x4040, 8) | inferred |
| 49 | 0x37a2b8 | (unique, 0xe300, 8) = cast((unique, 0x10000aca, 8)) | (unique, 0xe300, 8) | (unique, 0x10000aca, 8) | inferred |
| 50 | 0x37a2bc | (unique, 0x10000ada, 8) = (unique, 0x10000ad2, 8) + (register, 0x4058, 8) | (unique, 0x10000ada, 8) | (unique, 0x10000ad2, 8), (register, 0x4058, 8) | exact |
| 51 | 0x37a2bc | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 52 | 0x37a2bc | (unique, 0x10000ad2, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000ad2, 8) | (register, 0x4048, 8) | inferred |
| 53 | 0x37a2bc | (unique, 0xe300, 8) = cast((unique, 0x10000ada, 8)) | (unique, 0xe300, 8) | (unique, 0x10000ada, 8) | inferred |
| 54 | 0x37a2c0 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8) | exact |
| 55 | 0x37a2c4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 56 | 0x37a2c8 | if ((register, 0x108, 1)) goto (ram, 0x37a2b0, 1) |  | (ram, 0x37a2b0, 1), (register, 0x108, 1) | inferred |
| 57 | 0x37a2d0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100008a2, 8) | exact |
| 58 | 0x37a2d0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100008aa, 8) | exact |
| 59 | 0x37a2d0 | (unique, 0x10000024, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000024, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 60 | 0x37a2d0 | (unique, 0x100008a2, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x100008a2, 8) | (unique, 0x10000024, 8) | inferred |
| 61 | 0x37a2d0 | (unique, 0x100008aa, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008aa, 8) | (register, 0x4048, 8) | inferred |
| 62 | 0x37a2d4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100008b2, 8) | exact |
| 63 | 0x37a2d4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100008ba, 8) | exact |
| 64 | 0x37a2d4 | (unique, 0x100000d4, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100000d4, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 65 | 0x37a2d4 | (unique, 0x100008b2, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x100008b2, 8) | (unique, 0x100000d4, 8) | inferred |
| 66 | 0x37a2d4 | (unique, 0x100008ba, 8) = cast((register, 0x4040, 8)) | (unique, 0x100008ba, 8) | (register, 0x4040, 8) | inferred |
| 67 | 0x37a2d8 | *((unique, 0x100008c2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100008c2, 8), (register, 0x5008, 8) | exact |
| 68 | 0x37a2d8 | *((unique, 0x100008ca, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100008ca, 8), (register, 0x5000, 8) | exact |
| 69 | 0x37a2d8 | (unique, 0x10000094, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000094, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 70 | 0x37a2d8 | (unique, 0x100008c2, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x100008c2, 8) | (unique, 0x10000094, 8) | inferred |
| 71 | 0x37a2d8 | (unique, 0x100008ca, 8) = cast((register, 0x4040, 8)) | (unique, 0x100008ca, 8) | (register, 0x4040, 8) | inferred |
| 72 | 0x37a2dc | *((unique, 0x100008d2, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100008d2, 8), (register, 0x5028, 8) | exact |
| 73 | 0x37a2dc | *((unique, 0x100008da, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100008da, 8), (register, 0x5020, 8) | exact |
| 74 | 0x37a2dc | (unique, 0x10000114, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000114, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 75 | 0x37a2dc | (unique, 0x100008d2, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x100008d2, 8) | (unique, 0x10000114, 8) | inferred |
| 76 | 0x37a2dc | (unique, 0x100008da, 8) = cast((register, 0x4048, 8)) | (unique, 0x100008da, 8) | (register, 0x4048, 8) | inferred |
| 77 | 0x37a2e0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100008e2, 8) | exact |
| 78 | 0x37a2e0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100008ea, 8) | exact |
| 79 | 0x37a2e0 | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 80 | 0x37a2e0 | (unique, 0x1000002c, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x1000002c, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 81 | 0x37a2e0 | (unique, 0x100008e2, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x100008e2, 8) | (unique, 0x1000002c, 8) | inferred |
| 82 | 0x37a2e0 | (unique, 0x100008ea, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100008ea, 8) | (unique, 0xc400, 8) | inferred |
| 83 | 0x37a2e4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100008f2, 8) | exact |
| 84 | 0x37a2e4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100008fa, 8) | exact |
| 85 | 0x37a2e4 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 86 | 0x37a2e4 | (unique, 0x100000dc, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x100000dc, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 87 | 0x37a2e4 | (unique, 0x100008f2, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x100008f2, 8) | (unique, 0x100000dc, 8) | inferred |
| 88 | 0x37a2e4 | (unique, 0x100008fa, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100008fa, 8) | (unique, 0xc400, 8) | inferred |
| 89 | 0x37a2e8 | *((unique, 0x10000902, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000902, 8), (register, 0x5008, 8) | exact |
| 90 | 0x37a2e8 | *((unique, 0x1000090a, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000090a, 8), (register, 0x5000, 8) | exact |
| 91 | 0x37a2e8 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 92 | 0x37a2e8 | (unique, 0x1000009c, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x1000009c, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 93 | 0x37a2e8 | (unique, 0x10000902, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x10000902, 8) | (unique, 0x1000009c, 8) | inferred |
| 94 | 0x37a2e8 | (unique, 0x1000090a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000090a, 8) | (unique, 0xc400, 8) | inferred |
| 95 | 0x37a2ec | *((unique, 0x10000912, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000912, 8), (register, 0x5028, 8) | exact |
| 96 | 0x37a2ec | *((unique, 0x1000091a, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x1000091a, 8), (register, 0x5020, 8) | exact |
| 97 | 0x37a2ec | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 98 | 0x37a2ec | (unique, 0x1000011c, 8) = ptradd((register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x1000011c, 8) | (register, 0x4048, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 99 | 0x37a2ec | (unique, 0x10000912, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x10000912, 8) | (unique, 0x1000011c, 8) | inferred |
| 100 | 0x37a2ec | (unique, 0x1000091a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000091a, 8) | (unique, 0xc400, 8) | inferred |
| 101 | 0x37a2f0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000922, 8) | exact |
| 102 | 0x37a2f0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000092a, 8) | exact |
| 103 | 0x37a2f0 | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 104 | 0x37a2f0 | (unique, 0x10000034, 8) = ptradd((register, 0x4048, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x10000034, 8) | (register, 0x4048, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 105 | 0x37a2f0 | (unique, 0x10000922, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x10000922, 8) | (unique, 0x10000034, 8) | inferred |
| 106 | 0x37a2f0 | (unique, 0x1000092a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000092a, 8) | (unique, 0xc400, 8) | inferred |
| 107 | 0x37a2f4 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000932, 8) | exact |
| 108 | 0x37a2f4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000093a, 8) | exact |
| 109 | 0x37a2f4 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 110 | 0x37a2f4 | (unique, 0x100000e4, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x100000e4, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 111 | 0x37a2f4 | (unique, 0x10000932, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x10000932, 8) | (unique, 0x100000e4, 8) | inferred |
| 112 | 0x37a2f4 | (unique, 0x1000093a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000093a, 8) | (unique, 0xc400, 8) | inferred |
| 113 | 0x37a2f8 | *((unique, 0x10000942, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000942, 8), (register, 0x5008, 8) | exact |
| 114 | 0x37a2f8 | *((unique, 0x1000094a, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000094a, 8), (register, 0x5000, 8) | exact |
| 115 | 0x37a2f8 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 116 | 0x37a2f8 | (unique, 0x100000a4, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x100000a4, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 117 | 0x37a2f8 | (unique, 0x10000942, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x10000942, 8) | (unique, 0x100000a4, 8) | inferred |
| 118 | 0x37a2f8 | (unique, 0x1000094a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000094a, 8) | (unique, 0xc400, 8) | inferred |
| 119 | 0x37a2fc | *((unique, 0x10000952, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000952, 8), (register, 0x5028, 8) | exact |
| 120 | 0x37a2fc | *((unique, 0x1000095a, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x1000095a, 8), (register, 0x5020, 8) | exact |
| 121 | 0x37a2fc | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 122 | 0x37a2fc | (unique, 0x10000124, 8) = ptradd((register, 0x4048, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x10000124, 8) | (register, 0x4048, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 123 | 0x37a2fc | (unique, 0x10000952, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x10000952, 8) | (unique, 0x10000124, 8) | inferred |
| 124 | 0x37a2fc | (unique, 0x1000095a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000095a, 8) | (unique, 0xc400, 8) | inferred |
| 125 | 0x37a300 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000962, 8) | exact |
| 126 | 0x37a300 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000096a, 8) | exact |
| 127 | 0x37a300 | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 128 | 0x37a300 | (unique, 0x1000003c, 8) = ptradd((register, 0x4048, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x1000003c, 8) | (register, 0x4048, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 129 | 0x37a300 | (unique, 0x10000962, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x10000962, 8) | (unique, 0x1000003c, 8) | inferred |
| 130 | 0x37a300 | (unique, 0x1000096a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000096a, 8) | (unique, 0xc400, 8) | inferred |
| 131 | 0x37a304 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000972, 8) | exact |
| 132 | 0x37a304 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000097a, 8) | exact |
| 133 | 0x37a304 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 134 | 0x37a304 | (unique, 0x100000ec, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x100000ec, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 135 | 0x37a304 | (unique, 0x10000972, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x10000972, 8) | (unique, 0x100000ec, 8) | inferred |
| 136 | 0x37a304 | (unique, 0x1000097a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000097a, 8) | (unique, 0xc400, 8) | inferred |
| 137 | 0x37a308 | *((unique, 0x10000982, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000982, 8), (register, 0x5008, 8) | exact |
| 138 | 0x37a308 | *((unique, 0x1000098a, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000098a, 8), (register, 0x5000, 8) | exact |
| 139 | 0x37a308 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 140 | 0x37a308 | (unique, 0x100000ac, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x100000ac, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 141 | 0x37a308 | (unique, 0x10000982, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x10000982, 8) | (unique, 0x100000ac, 8) | inferred |
| 142 | 0x37a308 | (unique, 0x1000098a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000098a, 8) | (unique, 0xc400, 8) | inferred |
| 143 | 0x37a30c | *((unique, 0x10000992, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000992, 8), (register, 0x5028, 8) | exact |
| 144 | 0x37a30c | *((unique, 0x1000099a, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x1000099a, 8), (register, 0x5020, 8) | exact |
| 145 | 0x37a30c | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 146 | 0x37a30c | (unique, 0x1000012c, 8) = ptradd((register, 0x4048, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x1000012c, 8) | (register, 0x4048, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 147 | 0x37a30c | (unique, 0x10000992, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x10000992, 8) | (unique, 0x1000012c, 8) | inferred |
| 148 | 0x37a30c | (unique, 0x1000099a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000099a, 8) | (unique, 0xc400, 8) | inferred |
| 149 | 0x37a310 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100009a2, 8) | exact |
| 150 | 0x37a310 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100009aa, 8) | exact |
| 151 | 0x37a310 | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 152 | 0x37a310 | (unique, 0x10000044, 8) = ptradd((register, 0x4048, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x10000044, 8) | (register, 0x4048, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 153 | 0x37a310 | (unique, 0x100009a2, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x100009a2, 8) | (unique, 0x10000044, 8) | inferred |
| 154 | 0x37a310 | (unique, 0x100009aa, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100009aa, 8) | (unique, 0xc400, 8) | inferred |
| 155 | 0x37a314 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100009b2, 8) | exact |
| 156 | 0x37a314 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100009ba, 8) | exact |
| 157 | 0x37a314 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 158 | 0x37a314 | (unique, 0x100000f4, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x100000f4, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 159 | 0x37a314 | (unique, 0x100009b2, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x100009b2, 8) | (unique, 0x100000f4, 8) | inferred |
| 160 | 0x37a314 | (unique, 0x100009ba, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100009ba, 8) | (unique, 0xc400, 8) | inferred |
| 161 | 0x37a318 | *((unique, 0x100009c2, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100009c2, 8), (register, 0x5008, 8) | exact |
| 162 | 0x37a318 | *((unique, 0x100009ca, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100009ca, 8), (register, 0x5000, 8) | exact |
| 163 | 0x37a318 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 164 | 0x37a318 | (unique, 0x100000b4, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x100000b4, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 165 | 0x37a318 | (unique, 0x100009c2, 8) = cast((unique, 0x100000b4, 8)) | (unique, 0x100009c2, 8) | (unique, 0x100000b4, 8) | inferred |
| 166 | 0x37a318 | (unique, 0x100009ca, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100009ca, 8) | (unique, 0xc400, 8) | inferred |
| 167 | 0x37a31c | *((unique, 0x100009d2, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x100009d2, 8), (register, 0x5028, 8) | exact |
| 168 | 0x37a31c | *((unique, 0x100009da, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x100009da, 8), (register, 0x5020, 8) | exact |
| 169 | 0x37a31c | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 170 | 0x37a31c | (unique, 0x10000134, 8) = ptradd((register, 0x4048, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x10000134, 8) | (register, 0x4048, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 171 | 0x37a31c | (unique, 0x100009d2, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x100009d2, 8) | (unique, 0x10000134, 8) | inferred |
| 172 | 0x37a31c | (unique, 0x100009da, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100009da, 8) | (unique, 0xc400, 8) | inferred |
| 173 | 0x37a320 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x100009e2, 8) | exact |
| 174 | 0x37a320 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100009ea, 8) | exact |
| 175 | 0x37a320 | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 176 | 0x37a320 | (unique, 0x1000004c, 8) = ptradd((register, 0x4048, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0x1000004c, 8) | (register, 0x4048, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 177 | 0x37a320 | (unique, 0x100009e2, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x100009e2, 8) | (unique, 0x1000004c, 8) | inferred |
| 178 | 0x37a320 | (unique, 0x100009ea, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100009ea, 8) | (unique, 0xc400, 8) | inferred |
| 179 | 0x37a324 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x100009f2, 8) | exact |
| 180 | 0x37a324 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100009fa, 8) | exact |
| 181 | 0x37a324 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 182 | 0x37a324 | (unique, 0x100000fc, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0x100000fc, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 183 | 0x37a324 | (unique, 0x100009f2, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x100009f2, 8) | (unique, 0x100000fc, 8) | inferred |
| 184 | 0x37a324 | (unique, 0x100009fa, 8) = cast((unique, 0xc400, 8)) | (unique, 0x100009fa, 8) | (unique, 0xc400, 8) | inferred |
| 185 | 0x37a328 | *((unique, 0x10000a02, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a02, 8), (register, 0x5008, 8) | exact |
| 186 | 0x37a328 | *((unique, 0x10000a0a, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a0a, 8), (register, 0x5000, 8) | exact |
| 187 | 0x37a328 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 188 | 0x37a328 | (unique, 0x100000bc, 8) = ptradd((register, 0x4040, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0x100000bc, 8) | (register, 0x4040, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 189 | 0x37a328 | (unique, 0x10000a02, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x10000a02, 8) | (unique, 0x100000bc, 8) | inferred |
| 190 | 0x37a328 | (unique, 0x10000a0a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000a0a, 8) | (unique, 0xc400, 8) | inferred |
| 191 | 0x37a32c | *((unique, 0x10000a12, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a12, 8), (register, 0x5028, 8) | exact |
| 192 | 0x37a32c | *((unique, 0x10000a1a, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a1a, 8), (register, 0x5020, 8) | exact |
| 193 | 0x37a32c | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 194 | 0x37a32c | (unique, 0x1000013c, 8) = ptradd((register, 0x4048, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0x1000013c, 8) | (register, 0x4048, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 195 | 0x37a32c | (unique, 0x10000a12, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x10000a12, 8) | (unique, 0x1000013c, 8) | inferred |
| 196 | 0x37a32c | (unique, 0x10000a1a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000a1a, 8) | (unique, 0xc400, 8) | inferred |
| 197 | 0x37a330 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000a22, 8) | exact |
| 198 | 0x37a330 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000a2a, 8) | exact |
| 199 | 0x37a330 | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 200 | 0x37a330 | (unique, 0x10000054, 8) = ptradd((register, 0x4048, 8), (const, 0x1a, 8), (const, 0x4, 8)) | (unique, 0x10000054, 8) | (register, 0x4048, 8), (const, 0x1a, 8), (const, 0x4, 8) | inferred |
| 201 | 0x37a330 | (unique, 0x10000a22, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x10000a22, 8) | (unique, 0x10000054, 8) | inferred |
| 202 | 0x37a330 | (unique, 0x10000a2a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000a2a, 8) | (unique, 0xc400, 8) | inferred |
| 203 | 0x37a334 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000a32, 8) | exact |
| 204 | 0x37a334 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000a3a, 8) | exact |
| 205 | 0x37a334 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 206 | 0x37a334 | (unique, 0x10000104, 8) = ptradd((register, 0x4040, 8), (const, 0x1a, 8), (const, 0x4, 8)) | (unique, 0x10000104, 8) | (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x4, 8) | inferred |
| 207 | 0x37a334 | (unique, 0x10000a32, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x10000a32, 8) | (unique, 0x10000104, 8) | inferred |
| 208 | 0x37a334 | (unique, 0x10000a3a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000a3a, 8) | (unique, 0xc400, 8) | inferred |
| 209 | 0x37a338 | *((unique, 0x10000a42, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a42, 8), (register, 0x5008, 8) | exact |
| 210 | 0x37a338 | *((unique, 0x10000a4a, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a4a, 8), (register, 0x5000, 8) | exact |
| 211 | 0x37a338 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 212 | 0x37a338 | (unique, 0x100000c4, 8) = ptradd((register, 0x4040, 8), (const, 0x1a, 8), (const, 0x4, 8)) | (unique, 0x100000c4, 8) | (register, 0x4040, 8), (const, 0x1a, 8), (const, 0x4, 8) | inferred |
| 213 | 0x37a338 | (unique, 0x10000a42, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x10000a42, 8) | (unique, 0x100000c4, 8) | inferred |
| 214 | 0x37a338 | (unique, 0x10000a4a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000a4a, 8) | (unique, 0xc400, 8) | inferred |
| 215 | 0x37a33c | *((unique, 0x10000a52, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a52, 8), (register, 0x5028, 8) | exact |
| 216 | 0x37a33c | *((unique, 0x10000a5a, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a5a, 8), (register, 0x5020, 8) | exact |
| 217 | 0x37a33c | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 218 | 0x37a33c | (unique, 0x10000144, 8) = ptradd((register, 0x4048, 8), (const, 0x1a, 8), (const, 0x4, 8)) | (unique, 0x10000144, 8) | (register, 0x4048, 8), (const, 0x1a, 8), (const, 0x4, 8) | inferred |
| 219 | 0x37a33c | (unique, 0x10000a52, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x10000a52, 8) | (unique, 0x10000144, 8) | inferred |
| 220 | 0x37a33c | (unique, 0x10000a5a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000a5a, 8) | (unique, 0xc400, 8) | inferred |
| 221 | 0x37a340 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000a62, 8) | exact |
| 222 | 0x37a340 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000a6a, 8) | exact |
| 223 | 0x37a340 | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x1c, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x1c, 8), (const, 0x4, 8) | inferred |
| 224 | 0x37a340 | (unique, 0x1000005c, 8) = ptradd((register, 0x4048, 8), (const, 0x1e, 8), (const, 0x4, 8)) | (unique, 0x1000005c, 8) | (register, 0x4048, 8), (const, 0x1e, 8), (const, 0x4, 8) | inferred |
| 225 | 0x37a340 | (unique, 0x10000a62, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x10000a62, 8) | (unique, 0x1000005c, 8) | inferred |
| 226 | 0x37a340 | (unique, 0x10000a6a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000a6a, 8) | (unique, 0xc400, 8) | inferred |
| 227 | 0x37a344 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000a72, 8) | exact |
| 228 | 0x37a344 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000a7a, 8) | exact |
| 229 | 0x37a344 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x4, 8) | inferred |
| 230 | 0x37a344 | (unique, 0x1000010c, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x4, 8)) | (unique, 0x1000010c, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x4, 8) | inferred |
| 231 | 0x37a344 | (unique, 0x10000a72, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x10000a72, 8) | (unique, 0x1000010c, 8) | inferred |
| 232 | 0x37a344 | (unique, 0x10000a7a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000a7a, 8) | (unique, 0xc400, 8) | inferred |
| 233 | 0x37a348 | *((unique, 0x10000a82, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a82, 8), (register, 0x5008, 8) | exact |
| 234 | 0x37a348 | *((unique, 0x10000a8a, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a8a, 8), (register, 0x5000, 8) | exact |
| 235 | 0x37a348 | (unique, 0xc400, 8) = ptradd((register, 0x4040, 8), (const, 0x1c, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x1c, 8), (const, 0x4, 8) | inferred |
| 236 | 0x37a348 | (unique, 0x100000cc, 8) = ptradd((register, 0x4040, 8), (const, 0x1e, 8), (const, 0x4, 8)) | (unique, 0x100000cc, 8) | (register, 0x4040, 8), (const, 0x1e, 8), (const, 0x4, 8) | inferred |
| 237 | 0x37a348 | (unique, 0x10000a82, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x10000a82, 8) | (unique, 0x100000cc, 8) | inferred |
| 238 | 0x37a348 | (unique, 0x10000a8a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000a8a, 8) | (unique, 0xc400, 8) | inferred |
| 239 | 0x37a34c | *((unique, 0x10000a92, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a92, 8), (register, 0x5028, 8) | exact |
| 240 | 0x37a34c | *((unique, 0x10000a9a, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a9a, 8), (register, 0x5020, 8) | exact |
| 241 | 0x37a34c | (unique, 0xc400, 8) = ptradd((register, 0x4048, 8), (const, 0x1c, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (register, 0x4048, 8), (const, 0x1c, 8), (const, 0x4, 8) | inferred |
| 242 | 0x37a34c | (unique, 0x1000014c, 8) = ptradd((register, 0x4048, 8), (const, 0x1e, 8), (const, 0x4, 8)) | (unique, 0x1000014c, 8) | (register, 0x4048, 8), (const, 0x1e, 8), (const, 0x4, 8) | inferred |
| 243 | 0x37a34c | (unique, 0x10000a92, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x10000a92, 8) | (unique, 0x1000014c, 8) | inferred |
| 244 | 0x37a34c | (unique, 0x10000a9a, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000a9a, 8) | (unique, 0xc400, 8) | inferred |
| 245 | 0x37a350 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100003a2, 8) | exact |
| 246 | 0x37a350 | (unique, 0x100003a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x37a360 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x37a360 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 249 | 0x37a374 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 250 | 0x37a374 | (unique, 0x10000662, 8) = ptradd((register, 0x4058, 8), (register, 0x40b0, 8), (const, 0x50, 8)) | (unique, 0x10000662, 8) | (register, 0x4058, 8), (register, 0x40b0, 8), (const, 0x50, 8) | inferred |
| 251 | 0x37a374 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000662, 8), (const, 0x10, 8) | inferred |
| 252 | 0x37a378 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003aa, 8) | exact |
| 253 | 0x37a378 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 254 | 0x37a380 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x37a380 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 256 | 0x37a388 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 257 | 0x37a388 | (unique, 0x10000682, 8) = ptradd((register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0x10000682, 8) | (register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 258 | 0x37a388 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000682, 8), (const, 0x10, 8) | inferred |
| 259 | 0x37a38c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003b2, 8) | exact |
| 260 | 0x37a38c | (unique, 0x100003b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x37a390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x37a390 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 263 | 0x37a398 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x37a398 | (unique, 0x100006a2, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x50, 8)) | (unique, 0x100006a2, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x50, 8) | inferred |
| 265 | 0x37a398 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a2, 8), (const, 0x38, 8) | inferred |
| 266 | 0x37a3a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x37a3a0 | (unique, 0x100006ba, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0x100006ba, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 268 | 0x37a3a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ba, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ba, 8), (const, 0x38, 8) | inferred |
| 269 | 0x37a3a4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 270 | 0x37a3a4 | (unique, 0x10000064, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000064, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 271 | 0x37a3a4 | (unique, 0x10000852, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000852, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 272 | 0x37a3a4 | (unique, 0x1000085a, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1000085a, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 273 | 0x37a3a4 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 274 | 0x37a3a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000852, 8) | exact |
| 275 | 0x37a3a4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x1000085a, 8) | exact |
| 276 | 0x37a3ac | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 277 | 0x37a3ac | (unique, 0x1000006c, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 278 | 0x37a3ac | (unique, 0x10000862, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000862, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 279 | 0x37a3ac | (unique, 0x1000086a, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1000086a, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 280 | 0x37a3ac | (unique, 0x10000872, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000872, 4) | (const, 0x1b1, 4), (unique, 0x10000862, 8) | exact |
| 281 | 0x37a3ac | (unique, 0x10000876, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000876, 4) | (const, 0x1b1, 4), (unique, 0x1000086a, 8) | exact |
| 282 | 0x37a3b0 | *((unique, 0x10000084, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (register, 0x5008, 8) | exact |
| 283 | 0x37a3b0 | *((unique, 0x1000087a, 8)) = (unique, 0x10000872, 4) |  | (const, 0x1b1, 4), (unique, 0x1000087a, 8), (unique, 0x10000872, 4) | exact |
| 284 | 0x37a3b0 | (unique, 0x10000084, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x10000084, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 285 | 0x37a3b0 | (unique, 0x1000087a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000087a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 286 | 0x37a3b0 | (unique, 0x10000882, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000882, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 287 | 0x37a3b0 | *((unique, 0x10000882, 8)) = (unique, 0x10000876, 4) |  | (const, 0x1b1, 4), (unique, 0x10000882, 8), (unique, 0x10000876, 4) | exact |
| 288 | 0x37a3b8 | *((unique, 0x1000008c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (register, 0x5008, 8) | exact |
| 289 | 0x37a3b8 | *((unique, 0x1000088a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000088a, 8), (register, 0x5000, 4) | exact |
| 290 | 0x37a3b8 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000008c, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 291 | 0x37a3b8 | (unique, 0x1000088a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000088a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 292 | 0x37a3b8 | (unique, 0x10000892, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000892, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 293 | 0x37a3b8 | *((unique, 0x10000892, 8)) = (register, 0x5004, 4) |  | (const, 0x1b1, 4), (unique, 0x10000892, 8), (register, 0x5004, 4) | exact |
| 294 | 0x37a3bc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100003da, 8) | exact |
| 295 | 0x37a3bc | (unique, 0x100003da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x37a3c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 297 | 0x37a3c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 298 | 0x37a3c8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 299 | 0x37a3c8 | (unique, 0x100006fa, 8) = ptradd((register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x50, 8)) | (unique, 0x100006fa, 8) | (register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x50, 8) | inferred |
| 300 | 0x37a3c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100006fa, 8), (const, 0x38, 8) | inferred |
| 301 | 0x37a3cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e2, 8) | exact |
| 302 | 0x37a3cc | (unique, 0x100003e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x37a3d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x37a3d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 305 | 0x37a3d8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 306 | 0x37a3d8 | (unique, 0x1000071a, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0x1000071a, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 307 | 0x37a3d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x1000071a, 8), (const, 0x38, 8) | inferred |
| 308 | 0x37a3dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ea, 8) | exact |
| 309 | 0x37a3dc | (unique, 0x100003ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x37a3e0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x37a3e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 312 | 0x37a3e4 | (unique, 0x24100, 8) = ptradd((register, 0x40c8, 8), (register, 0x40b0, 8), (const, 0x50, 8)) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x40b0, 8), (const, 0x50, 8) | inferred |
| 313 | 0x37a3ec | (ram, 0x31bd80, 8)((register, 0x8, 8), (unique, 0x24100, 8), (const, 0x50, 8)) |  | (ram, 0x31bd80, 8), (register, 0x8, 8), (unique, 0x24100, 8), (cons... | inferred |
| 314 | 0x37a3ec | (stack, 0xffffffffffffffa0, 8) = indirect((register, 0x5000, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x5000, 8), (const, 0x1ab, 4) | inferred |
| 315 | 0x37a3ec | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x5008, 8), (const, 0x1ab, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x5008, 8), (const, 0x1ab, 4) | inferred |
| 316 | 0x37a3f0 | (unique, 0x24100, 8) = ptradd((register, 0x40c8, 8), (register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0x24100, 8) | (register, 0x40c8, 8), (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 317 | 0x37a3fc | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (const, 0x50, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (co... | inferred |
| 318 | 0x37a3fc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1b6, 4) | inferred |
| 319 | 0x37a3fc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1b6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1b6, 4) | inferred |
| 320 | 0x37a400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f2, 8) | exact |
| 321 | 0x37a400 | (unique, 0x100003f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x37a40c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 323 | 0x37a40c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 324 | 0x37a410 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x50, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40a0, 8), (const, 0x50, 8) | inferred |
| 325 | 0x37a414 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x8, 8), (const, 0x50, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x8, 8), (cons... | inferred |
| 326 | 0x37a414 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1c5, 4) | inferred |
| 327 | 0x37a414 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1c5, 4) | inferred |
| 328 | 0x37a418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003fa, 8) | exact |
| 329 | 0x37a418 | (unique, 0x100003fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x37a41c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 331 | 0x37a41c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 332 | 0x37a420 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 333 | 0x37a420 | if ((unique, 0x31500, 1)) goto (ram, 0x37a498, 1) |  | (ram, 0x37a498, 1), (unique, 0x31500, 1) | inferred |
| 334 | 0x37a424 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 335 | 0x37a428 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x37a428 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 337 | 0x37a428 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 338 | 0x37a428 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 339 | 0x37a430 | (unique, 0x83300, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x83300, 8) | (register, 0x4048, 4) | inferred |
| 340 | 0x37a434 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 341 | 0x37a434 | (unique, 0x1000076a, 8) = ptradd((register, 0x4068, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (unique, 0x1000076a, 8) | (register, 0x4068, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 342 | 0x37a434 | (register, 0x4050, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x1000076a, 8), (const, 0x8, 8) | inferred |
| 343 | 0x37a438 | (register, 0x4048, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 344 | 0x37a43c | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 345 | 0x37a43c | if ((unique, 0x31500, 1)) goto (ram, 0x37a488, 1) |  | (ram, 0x37a488, 1), (unique, 0x31500, 1) | inferred |
| 346 | 0x37a444 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 347 | 0x37a448 | (unique, 0x10000782, 8) = ptradd((register, 0x4068, 8), (register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0x10000782, 8) | (register, 0x4068, 8), (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 348 | 0x37a448 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000782, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000782, 8), (const, 0x10, 8) | inferred |
| 349 | 0x37a44c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 350 | 0x37a44c | (register, 0x4058, 4) = phi((unique, 0x49300, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x49300, 4), (register, 0x4058, 4) | inferred |
| 351 | 0x37a44c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 352 | 0x37a454 | (unique, 0xab00, 8) = int_zext((register, 0x4060, 4)) | (unique, 0xab00, 8) | (register, 0x4060, 4) | inferred |
| 353 | 0x37a454 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 354 | 0x37a454 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 355 | 0x37a458 | (register, 0x4060, 8) = int_zext((register, 0x4060, 4)) | (register, 0x4060, 8) | (register, 0x4060, 4) | inferred |
| 356 | 0x37a45c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x48f00, 4) | inferred |
| 357 | 0x37a460 | if ((register, 0x108, 1)) goto (ram, 0x37a470, 1) |  | (ram, 0x37a470, 1), (register, 0x108, 1) | inferred |
| 358 | 0x37a460 | (unique, 0x1000089a, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000089a, 4) | (register, 0x4008, 4) | inferred |
| 359 | 0x37a464 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4008, 4) | inferred |
| 360 | 0x37a46c | if ((register, 0x108, 1)) goto (ram, 0x37a478, 1) |  | (ram, 0x37a478, 1), (register, 0x108, 1) | inferred |
| 361 | 0x37a46c | (unique, 0x1000089e, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000089e, 4) | (unique, 0x48f00, 4) | inferred |
| 362 | 0x37a470 | *((unique, 0xe300, 8)) = (register, 0x4070, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4070, 4) | exact |
| 363 | 0x37a470 | (register, 0x4070, 4) = phi((unique, 0x1000089a, 4), (unique, 0x1000089e, 4)) | (register, 0x4070, 4) | (unique, 0x1000089a, 4), (unique, 0x1000089e, 4) | inferred |
| 364 | 0x37a470 | (unique, 0xe300, 8) = ptradd((register, 0x4068, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4068, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 365 | 0x37a474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 366 | 0x37a478 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 367 | 0x37a478 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x48f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x48f00, 4) | inferred |
| 368 | 0x37a47c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4058, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4058, 4) | inferred |
| 369 | 0x37a480 | if ((register, 0x105, 1)) goto (ram, 0x37a44c, 1) |  | (ram, 0x37a44c, 1), (register, 0x105, 1) | inferred |
| 370 | 0x37a484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000402, 8) | exact |
| 371 | 0x37a484 | (unique, 0x10000402, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x37a488 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 373 | 0x37a488 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 374 | 0x37a488 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 375 | 0x37a48c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 376 | 0x37a490 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 377 | 0x37a494 | if ((register, 0x105, 1)) goto (ram, 0x37a428, 1) |  | (ram, 0x37a428, 1), (register, 0x105, 1) | inferred |
| 378 | 0x37a498 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x37a498 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 380 | 0x37a498 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 381 | 0x37a49c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x37a49c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 383 | 0x37a49c | (register, 0x40a0, 4) = phi((register, 0x4008, 4), (unique, 0x48f00, 4)) | (register, 0x40a0, 4) | (register, 0x4008, 4), (unique, 0x48f00, 4) | inferred |
| 384 | 0x37a49c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 385 | 0x37a49c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 386 | 0x37a49c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 387 | 0x37a4a0 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 388 | 0x37a4a4 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 389 | 0x37a4a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 390 | 0x37a4ac | (unique, 0x83300, 8) = int_zext((register, 0x40a0, 4)) | (unique, 0x83300, 8) | (register, 0x40a0, 4) | inferred |
| 391 | 0x37a4b0 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 392 | 0x37a4b0 | (unique, 0x100007ba, 8) = ptradd((register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (unique, 0x100007ba, 8) | (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 393 | 0x37a4b0 | (register, 0x40a8, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x100007ba, 8), (const, 0x8, 8) | inferred |
| 394 | 0x37a4b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 395 | 0x37a4b4 | if ((unique, 0x31500, 1)) goto (ram, 0x37a524, 1) |  | (ram, 0x37a524, 1), (unique, 0x31500, 1) | inferred |
| 396 | 0x37a4b8 | (register, 0x4048, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x4048, 8) | (register, 0x40a0, 4) | inferred |
| 397 | 0x37a4c4 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 398 | 0x37a4c8 | (unique, 0x100007d2, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8)) | (unique, 0x100007d2, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 399 | 0x37a4c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100007d2, 8), (const, 0x10, 8) | inferred |
| 400 | 0x37a4cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 401 | 0x37a4cc | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 402 | 0x37a4cc | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 403 | 0x37a4cc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 404 | 0x37a4d0 | (unique, 0xab00, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0xab00, 8) | (register, 0x40b0, 4) | inferred |
| 405 | 0x37a4d0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 406 | 0x37a4d0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 407 | 0x37a4d0 | (register, 0x4008, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4008, 8) | (unique, 0x49a00, 4) | inferred |
| 408 | 0x37a4d0 | (register, 0x4008, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4008, 8) | (unique, 0x49a00, 4) | inferred |
| 409 | 0x37a4d4 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 410 | 0x37a4d8 | if ((register, 0x108, 1)) goto (ram, 0x37a514, 1) |  | (ram, 0x37a514, 1), (register, 0x108, 1) | inferred |
| 411 | 0x37a4dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000041a, 8) | exact |
| 412 | 0x37a4dc | (unique, 0x1000041a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x37a4e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 414 | 0x37a4e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 415 | 0x37a4ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x37a4ec | (unique, 0x10000812, 8) = ptradd((register, 0x4040, 8), (register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x10000812, 8) | (register, 0x4040, 8), (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 417 | 0x37a4ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000812, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000812, 8), (const, 0x38, 8) | inferred |
| 418 | 0x37a4f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x37a4f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 420 | 0x37a4f4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 421 | 0x37a4f8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 422 | 0x37a4f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 423 | 0x37a4fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x37a4fc | (unique, 0x10000832, 8) = ptradd((register, 0x4040, 8), (register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x10000832, 8) | (register, 0x4040, 8), (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 425 | 0x37a4fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000832, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000832, 8), (const, 0x38, 8) | inferred |
| 426 | 0x37a500 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000842, 8) | exact |
| 427 | 0x37a500 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 428 | 0x37a500 | (unique, 0x10000842, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000842, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 429 | 0x37a500 | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 430 | 0x37a504 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 431 | 0x37a508 | if ((register, 0x108, 1)) goto (ram, 0x37a514, 1) |  | (ram, 0x37a514, 1), (register, 0x108, 1) | inferred |
| 432 | 0x37a510 | (ram, 0x37a238, 8)((register, 0x4000, 8), (unique, 0x49a00, 4)) |  | (ram, 0x37a238, 8), (register, 0x4000, 8), (unique, 0x49a00, 4) | inferred |
| 433 | 0x37a510 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x95, 4) | inferred |
| 434 | 0x37a510 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x95, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x95, 4) | inferred |
| 435 | 0x37a514 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 436 | 0x37a514 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 437 | 0x37a514 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 438 | 0x37a518 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 439 | 0x37a51c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 440 | 0x37a520 | if ((register, 0x105, 1)) goto (ram, 0x37a4cc, 1) |  | (ram, 0x37a4cc, 1), (register, 0x105, 1) | inferred |
| 441 | 0x37a53c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x37a238\n0x37a264"]
    BB1["Block 1\n0x37a270\n0x37a29c"]
    BB2["Block 2\n0x37a2a0\n0x37a2a8"]
    BB3["Block 3\n0x37a2d0\n0x37a34c"]
    BB4["Block 4\n0x37a2ac\n0x37a2ac"]
    BB5["Block 5\n0x37a2b0\n0x37a2c8"]
    BB6["Block 6\n0x37a350\n0x37a420"]
    BB7["Block 7\n0x37a424\n0x37a424"]
    BB8["Block 8\n0x37a428\n0x37a43c"]
    BB9["Block 9\n0x37a440\n0x37a448"]
    BB10["Block 10\n0x37a44c\n0x37a460"]
    BB11["Block 11\n0x37a464\n0x37a46c"]
    BB12["Block 12\n0x37a470\n0x37a474"]
    BB13["Block 13\n0x37a478\n0x37a480"]
    BB14["Block 14\n0x37a484\n0x37a484"]
    BB15["Block 15\n0x37a488\n0x37a494"]
    BB16["Block 16\n0x37a498\n0x37a498"]
    BB17["Block 17\n0x37a268\n0x37a26c"]
    BB18["Block 18\n0x37a49c\n0x37a4b4"]
    BB19["Block 19\n0x37a4b8\n0x37a4c8"]
    BB20["Block 20\n0x37a4cc\n0x37a4d8"]
    BB21["Block 21\n0x37a4dc\n0x37a508"]
    BB22["Block 22\n0x37a50c\n0x37a510"]
    BB23["Block 23\n0x37a514\n0x37a520"]
    BB24["Block 24\n0x37a524\n0x37a53c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB10
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB8
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37a238 | 0x37a264 | 0 | 2 |
| 1 | 0x37a270 | 0x37a29c | 1 | 2 |
| 2 | 0x37a2a0 | 0x37a2a8 | 1 | 2 |
| 3 | 0x37a2d0 | 0x37a34c | 2 | 1 |
| 4 | 0x37a2ac | 0x37a2ac | 1 | 1 |
| 5 | 0x37a2b0 | 0x37a2c8 | 2 | 2 |
| 6 | 0x37a350 | 0x37a420 | 2 | 2 |
| 7 | 0x37a424 | 0x37a424 | 1 | 1 |
| 8 | 0x37a428 | 0x37a43c | 2 | 2 |
| 9 | 0x37a440 | 0x37a448 | 1 | 1 |
| 10 | 0x37a44c | 0x37a460 | 2 | 2 |
| 11 | 0x37a464 | 0x37a46c | 1 | 2 |
| 12 | 0x37a470 | 0x37a474 | 2 | 1 |
| 13 | 0x37a478 | 0x37a480 | 2 | 2 |
| 14 | 0x37a484 | 0x37a484 | 1 | 1 |
| 15 | 0x37a488 | 0x37a494 | 2 | 2 |
| 16 | 0x37a498 | 0x37a498 | 2 | 1 |
| 17 | 0x37a268 | 0x37a26c | 1 | 1 |
| 18 | 0x37a49c | 0x37a4b4 | 2 | 2 |
| 19 | 0x37a4b8 | 0x37a4c8 | 1 | 1 |
| 20 | 0x37a4cc | 0x37a4d8 | 2 | 2 |
| 21 | 0x37a4dc | 0x37a508 | 1 | 2 |
| 22 | 0x37a50c | 0x37a510 | 1 | 1 |
| 23 | 0x37a514 | 0x37a520 | 3 | 2 |
| 24 | 0x37a524 | 0x37a53c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x37a238\n0x37a267"]
    BB1["Block 1\n0x37a268\n0x37a26f"]
    BB2["Block 2\n0x37a270\n0x37a29f"]
    BB3["Block 3\n0x37a2a0\n0x37a2ab"]
    BB4["Block 4\n0x37a2ac\n0x37a2af"]
    BB5["Block 5\n0x37a2b0\n0x37a2cb"]
    BB6["Block 6\n0x37a2cc\n0x37a2cf"]
    BB7["Block 7\n0x37a2d0\n0x37a34f"]
    BB8["Block 8\n0x37a350\n0x37a423"]
    BB9["Block 9\n0x37a424\n0x37a427"]
    BB10["Block 10\n0x37a428\n0x37a43f"]
    BB11["Block 11\n0x37a440\n0x37a44b"]
    BB12["Block 12\n0x37a44c\n0x37a463"]
    BB13["Block 13\n0x37a464\n0x37a46f"]
    BB14["Block 14\n0x37a470\n0x37a477"]
    BB15["Block 15\n0x37a478\n0x37a483"]
    BB16["Block 16\n0x37a484\n0x37a487"]
    BB17["Block 17\n0x37a488\n0x37a497"]
    BB18["Block 18\n0x37a498\n0x37a49b"]
    BB19["Block 19\n0x37a49c\n0x37a4b7"]
    BB20["Block 20\n0x37a4b8\n0x37a4cb"]
    BB21["Block 21\n0x37a4cc\n0x37a4db"]
    BB22["Block 22\n0x37a4dc\n0x37a50b"]
    BB23["Block 23\n0x37a50c\n0x37a513"]
    BB24["Block 24\n0x37a514\n0x37a523"]
    BB25["Block 25\n0x37a524\n0x37a53f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB19
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB10
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL CALL"| BB0
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB21
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37a238 | 0x37a267 | 12 |
| 1 | 0x37a268 | 0x37a26f | 2 |
| 2 | 0x37a270 | 0x37a29f | 12 |
| 3 | 0x37a2a0 | 0x37a2ab | 3 |
| 4 | 0x37a2ac | 0x37a2af | 1 |
| 5 | 0x37a2b0 | 0x37a2cb | 7 |
| 6 | 0x37a2cc | 0x37a2cf | 1 |
| 7 | 0x37a2d0 | 0x37a34f | 32 |
| 8 | 0x37a350 | 0x37a423 | 53 |
| 9 | 0x37a424 | 0x37a427 | 1 |
| 10 | 0x37a428 | 0x37a43f | 6 |
| 11 | 0x37a440 | 0x37a44b | 3 |
| 12 | 0x37a44c | 0x37a463 | 6 |
| 13 | 0x37a464 | 0x37a46f | 3 |
| 14 | 0x37a470 | 0x37a477 | 2 |
| 15 | 0x37a478 | 0x37a483 | 3 |
| 16 | 0x37a484 | 0x37a487 | 1 |
| 17 | 0x37a488 | 0x37a497 | 4 |
| 18 | 0x37a498 | 0x37a49b | 1 |
| 19 | 0x37a49c | 0x37a4b7 | 7 |
| 20 | 0x37a4b8 | 0x37a4cb | 5 |
| 21 | 0x37a4cc | 0x37a4db | 4 |
| 22 | 0x37a4dc | 0x37a50b | 12 |
| 23 | 0x37a50c | 0x37a513 | 2 |
| 24 | 0x37a514 | 0x37a523 | 4 |
| 25 | 0x37a524 | 0x37a53f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 4 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 8 | 15 |
| 6 | 16 |
| 0 | 17 |
| 0 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 18 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | TopSortData * |
| parameter | nodeIndex | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100008c2, 8) |
| global_write | addr: (unique, 0x100008ca, 8) |
| global_write | addr: (unique, 0x100008d2, 8) |
| global_write | addr: (unique, 0x100008da, 8) |
| global_write | addr: (unique, 0x10000902, 8) |
| global_write | addr: (unique, 0x1000090a, 8) |
| global_write | addr: (unique, 0x10000912, 8) |
| global_write | addr: (unique, 0x1000091a, 8) |
| global_write | addr: (unique, 0x10000942, 8) |
| global_write | addr: (unique, 0x1000094a, 8) |
| global_write | addr: (unique, 0x10000952, 8) |
| global_write | addr: (unique, 0x1000095a, 8) |
| global_write | addr: (unique, 0x10000982, 8) |
| global_write | addr: (unique, 0x1000098a, 8) |
| global_write | addr: (unique, 0x10000992, 8) |
| global_write | addr: (unique, 0x1000099a, 8) |
| global_write | addr: (unique, 0x100009c2, 8) |
| global_write | addr: (unique, 0x100009ca, 8) |
| global_write | addr: (unique, 0x100009d2, 8) |
| global_write | addr: (unique, 0x100009da, 8) |
| global_write | addr: (unique, 0x10000a02, 8) |
| global_write | addr: (unique, 0x10000a0a, 8) |
| global_write | addr: (unique, 0x10000a12, 8) |
| global_write | addr: (unique, 0x10000a1a, 8) |
| global_write | addr: (unique, 0x10000a42, 8) |
| global_write | addr: (unique, 0x10000a4a, 8) |
| global_write | addr: (unique, 0x10000a52, 8) |
| global_write | addr: (unique, 0x10000a5a, 8) |

## Call Graph

```mermaid
flowchart LR
    PipelineTopSort["PipelineTopSort"]
    RxLockedPipeUnlock_caller["RxLockedPipeUnlock"]
    RxLockedPipeUnlock_caller --> PipelineTopSort
    PipelineTopSort_caller["PipelineTopSort"]
    PipelineTopSort_caller --> PipelineTopSort
    memcpy_callee["memcpy"]
    PipelineTopSort -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    PipelineTopSort -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    PipelineTopSort -->|"call"| memcpy_callee
    PipelineTopSort_callee["PipelineTopSort"]
    PipelineTopSort -->|"call"| PipelineTopSort_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxLockedPipeUnlock` | `—` | `0x37871c` |
| `PipelineTopSort` | `—` | `0x37a238` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x37a3ec` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x37a3fc` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x37a414` | No | Yes | memcpy |
| `PipelineTopSort` | `—` | `0x37a238` | `0x37a510` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869158` | — | — | INDIRECTION | No | Yes |
| `0x890f68` | — | — | DATA | No | Yes |
| `0x378a30` | RxLockedPipeUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37a510` | PipelineTopSort | — | UNCONDITIONAL_CALL | Yes | Yes |
