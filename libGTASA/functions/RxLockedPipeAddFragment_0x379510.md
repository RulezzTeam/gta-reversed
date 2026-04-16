# Function: `RxLockedPipeAddFragment`

| Property | Value |
| -------- | ----- |
| **Address** | `0x379510` |
| **Signature** | `RxPipeline * RxLockedPipeAddFragment(RxPipeline * pipeline, RwUInt32 * firstIndex, RxNodeDefinition * nodeDef0, ...)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 193 |
| **Body Range** | `0x379510` .. `0x379813` |

## Function Metadata

**Comment:**

p2define.cpp:2425
DWARF DIE: 108c0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x379510
 * Signature: RxPipeline * RxLockedPipeAddFragment(RxPipeline * pipeline, RwUInt32 * firstIndex, RxNodeDefinition * nodeDef0, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: _NodeCreate @ 0x379814 | (global)
 * CALLEE: PipelineNodeDestroy @ 0x31d650 | (global)
 * TYPE: int | int
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint * | uint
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
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: ulong | ulong
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 */

/* p2define.cpp:2425
   DWARF DIE: 108c0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline *
RxLockedPipeAddFragment(RxPipeline *pipeline,RwUInt32 *firstIndex,RxNodeDefinition *nodeDef0,...)

{
  int iVar1;
  RwUInt32 RVar2;
  RwBool RVar3;
  uint *puVar4;
  long lVar5;
  RwError RVar6;
  int iVar7;
  RxPipelineNode *pRVar8;
  uint uVar9;
  ulong uVar10;
  RxPipelineNode *node;
  int iVar11;
  uint local_88;
  RwInt32 local_84;
  RwError RVar12;
  int local_68;
  
  if (pipeline == (RxPipeline *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    _rwerror(-0x7fffffea);
    RwErrorSet((RwError *)&stack0xffffffffffffff80);
    return (RxPipeline *)0x0;
  }
  if (pipeline->locked == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    _rwerror(0x34);
    lVar5 = -0x70;
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RxNodeDefinition * nodeDef@[???]
                       Unresolved local var: RwUInt32 fragLength@[???]
                       Unresolved local var: va_list va@[???] */
    if (nodeDef0 == (RxNodeDefinition *)0x0) {
      return (RxPipeline *)0x0;
    }
    iVar7 = -0x28;
    iVar11 = 0;
    RVar12 = (RwError)register0x00000008;
    do {
      iVar1 = iVar7;
      if ((iVar7 < 0) && (iVar1 = iVar7 + 8, iVar1 < 1)) {
        RVar6 = (RwError)((long)&local_88 + (long)iVar7);
        iVar7 = iVar1;
      }
      else {
        RVar6 = RVar12;
        iVar7 = iVar1;
        RVar12 = (RwError)((long)RVar12 + 8);
      }
      iVar11 = iVar11 + -1;
    } while (*(long *)RVar6 != 0);
    if (iVar11 == 0) {
      return (RxPipeline *)0x0;
    }
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RwUInt32 oldnumnodes@[???]
                       Unresolved local var: RwUInt32 n@[???]
                       Unresolved local var: RxPipelineNode * prevnode@[???] */
    RVar2 = pipeline->numNodes;
    if (RVar2 - iVar11 <= *(uint *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x48))
    {
      local_68 = -0x28;
      if (nodeDef0 == (RxNodeDefinition *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        pRVar8 = (RxPipelineNode *)0x0;
        RVar12 = (RwError)register0x00000008;
        do {
          node = pipeline->nodes + (RVar2 + iVar7);
          RVar3 = _NodeCreate(pipeline,node,nodeDef0);
          if (RVar3 == 0) break;
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: RxPipelineNode * node@[???] */
          if (pRVar8 != (RxPipelineNode *)0x0) {
                    /* Begin: inline RwUInt32 * RxPipelineNodeFindOutputByIndex(RxPipelineNode *
                       node, RwUInt32 outputindex) */
            puVar4 = (uint *)0x0;
            if (pRVar8->nodeDef == (RxNodeDefinition *)0x0) {
LAB_003796e4:
                    /* Begin: inline RxPipelineNode * RxPipelineNodeFindInput(RxPipelineNode * node)
                        */
              if (node == (RxPipelineNode *)0x0) goto LAB_00379700;
LAB_003796e8:
              pRVar8 = node;
              if (node->nodeDef == (RxNodeDefinition *)0x0) goto LAB_00379700;
            }
            else {
              if (pRVar8->numOutputs != 0) {
                puVar4 = pRVar8->outputs;
                goto LAB_003796e4;
              }
              puVar4 = (uint *)0x0;
              if (node != (RxPipelineNode *)0x0) goto LAB_003796e8;
LAB_00379700:
              pRVar8 = (RxPipelineNode *)0x0;
            }
                    /* Begin: inline RxPipeline * RxLockedPipeAddPath(RxPipeline * pipeline,
                       RwUInt32 * out, RxPipelineNode * in) */
                    /* Begin: lexical_block_0_0_1_2_0
                       Unresolved local var: RwUInt32 nodeIndex@[???]
                       Begin: inline RwUInt32 PipelineNode2Index(RxPipeline * pipeline,
                       RxPipelineNode * node) */
            if (((((puVar4 == (uint *)0x0) || (pipeline->locked == 0)) ||
                 (pRVar8 == (RxPipelineNode *)0x0)) ||
                ((*puVar4 != 0xffffffff || (pRVar8->nodeDef == (RxNodeDefinition *)0x0)))) ||
               ((uVar10 = ((long)pRVar8 - (long)pipeline->nodes >> 4) * -0x3333333333333333,
                pipeline->nodes + (uVar10 & 0xffffffff) != pRVar8 ||
                (uVar9 = (uint)uVar10, pipeline->numNodes <= uVar9)))) {
              PipelineNodeDestroy(node,pipeline);
              break;
            }
            *puVar4 = uVar9;
          }
          lVar5 = (long)local_68;
          iVar7 = iVar7 + 1;
          if ((local_68 < 0) && (local_68 = local_68 + 8, local_68 < 1)) {
            RVar6 = (RwError)((long)&local_88 + lVar5);
          }
          else {
            RVar6 = RVar12;
            RVar12 = (RwError)((long)RVar12 + 8);
          }
          nodeDef0 = *(RxNodeDefinition **)RVar6;
          pRVar8 = node;
        } while (nodeDef0 != (RxNodeDefinition *)0x0);
      }
      if (iVar7 + iVar11 == 0) {
        if (firstIndex != (RwUInt32 *)0x0) {
          *firstIndex = RVar2;
          return pipeline;
        }
        return pipeline;
      }
      if (iVar7 == 0) {
        return (RxPipeline *)0x0;
      }
      do {
        PipelineNodeDestroy(pipeline->nodes + ((RVar2 - 1) + iVar7),pipeline);
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      return (RxPipeline *)0x0;
    }
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_88 = 0;
    local_84 = _rwerror(0x2a);
    lVar5 = -0x78;
  }
  RwErrorSet((RwError *)(&stack0xfffffffffffffff0 + lVar5));
  return (RxPipeline *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x379554` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x379554` | **CBRANCH** | `` | `(ram, 0x379628, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x379558` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 3 | `0x379558` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37955c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x37955c` | **CBRANCH** | `` | `(ram, 0x379648, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x379588` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x379588` | **CBRANCH** | `` | `(ram, 0x379660, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x37958c` | **COPY** | `(unique, 0x49100, 4)` | `(const, 0xffffffd8, 4)` | Direct copy/assignment of a value |
| 9 | `0x379590` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x379594` | **BRANCH** | `` | `(ram, 0x3795a4, 1)` | Unconditional jump to target address |
| 11 | `0x379594` | **COPY** | `(unique, 0x10000284, 8)` | `(unique, 0x10000294, 8)` | Direct copy/assignment of a value |
| 12 | `0x379594` | **CAST** | `(unique, 0x10000294, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 13 | `0x37959c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x37959c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37959c` | **INT_ADD** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002ac, 8), (unique, 0xb700, 8)` | Integer addition |
| 16 | `0x37959c` | **CAST** | `(unique, 0x100002ac, 8)` | `(unique, 0x10000165, 8)` | Type cast without changing bit representation |
| 17 | `0x37959c` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 18 | `0x3795a0` | **BRANCH** | `` | `(ram, 0x3795cc, 1)` | Unconditional jump to target address |
| 19 | `0x3795a0` | **COPY** | `(unique, 0x10000260, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 20 | `0x3795a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0x3795a4` | **CBRANCH** | `` | `(ram, 0x3795b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3795a4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49100, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3795a4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3795a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000284, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3795a4` | **COPY** | `(unique, 0x10000268, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 26 | `0x3795b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Integer addition |
| 27 | `0x3795bc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 28 | `0x3795bc` | **CBRANCH** | `` | `(ram, 0x379598, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3795bc` | **COPY** | `(unique, 0x10000264, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 30 | `0x3795c0` | **MULTIEQUAL** | `(unique, 0x100000e8, 4)` | `(unique, 0x10000264, 4), (unique, 0x10000268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3795c4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000029c, 8), (const, 0x8, 8)` | Integer addition |
| 32 | `0x3795c4` | **CAST** | `(unique, 0x1000029c, 8)` | `(stack, 0xffffffffffffff80, 8)` | Type cast without changing bit representation |
| 33 | `0x3795c8` | **COPY** | `(unique, 0x10000244, 8)` | `(stack, 0xffffffffffffff80, 8)` | Direct copy/assignment of a value |
| 34 | `0x3795c8` | **COPY** | `(unique, 0x1000025c, 4)` | `(unique, 0x100000e8, 4)` | Direct copy/assignment of a value |
| 35 | `0x3795c8` | **COPY** | `(unique, 0x1000027c, 8)` | `(unique, 0x100002a4, 8)` | Direct copy/assignment of a value |
| 36 | `0x3795c8` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x3795cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8)` | Load value from memory address |
| 38 | `0x3795cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000244, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3795cc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3795cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000027c, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3795cc` | **CAST** | `(unique, 0x100002bc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 42 | `0x3795d0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 43 | `0x3795d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x3795d8` | **CBRANCH** | `` | `(ram, 0x3795a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3795dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x3795dc` | **CBRANCH** | `` | `(ram, 0x379660, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3795f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x3795f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3795f8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x379600` | **INT_ADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (unique, 0x1000017d, 8)` | Integer addition |
| 51 | `0x379600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x379600` | **INT_ADD** | `(unique, 0x1000017d, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Integer addition |
| 53 | `0x379600` | **CAST** | `(unique, 0x100002c4, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 54 | `0x379600` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 55 | `0x379604` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Integer subtraction |
| 56 | `0x37960c` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 57 | `0x37960c` | **CBRANCH** | `` | `(ram, 0x379688, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x379614` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 59 | `0x379618` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x2a, 4)` | Direct function call |
| 60 | `0x379618` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x379618` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x379618` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x379620` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0xffffffffffffff88, 8)` | Direct copy/assignment of a value |
| 64 | `0x379620` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x379620` | **PTRADD** | `(unique, 0x10000314, 8)` | `(unique, 0x1000018d, 8), (unique, 0x100000b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x379620` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000314, 8)` | Type cast without changing bit representation |
| 67 | `0x379624` | **BRANCH** | `` | `(ram, 0x37965c, 1)` | Unconditional jump to target address |
| 68 | `0x379634` | **CALL** | `` | `(ram, 0x32c620, 8), (const, 0x80000016, 4)` | Direct function call |
| 69 | `0x379634` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x379634` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x37963c` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x37963c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 73 | `0x379640` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x4000, 8)` | Direct function call |
| 74 | `0x379640` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x379640` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x379650` | **CALL** | `` | `(ram, 0x32c620, 8), (const, 0x34, 4)` | Direct function call |
| 77 | `0x379650` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x379650` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x379650` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x379650` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x379658` | **COPY** | `(unique, 0x100000b0, 8)` | `(const, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 82 | `0x37965c` | **CALL** | `` | `(ram, 0x31c910, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x37965c` | **MULTIEQUAL** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000a0, 8), (unique, 0x100000b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x37965c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x37965c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x37965c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x37965c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x37965c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x37965c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x37965c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x37965c` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x379664` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x379664` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 94 | `0x379664` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 95 | `0x379664` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x379664` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x379664` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x379664` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 99 | `0x379664` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x379664` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x379664` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x379684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 103 | `0x379684` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 104 | `0x379684` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 105 | `0x379684` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 106 | `0x379684` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 107 | `0x379684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 108 | `0x379684` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 109 | `0x379684` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 110 | `0x379684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 111 | `0x379684` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 112 | `0x379684` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 113 | `0x379684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 114 | `0x379684` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 115 | `0x379684` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 116 | `0x379684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 117 | `0x379684` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 118 | `0x379684` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 119 | `0x379684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 120 | `0x379684` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 121 | `0x379684` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 122 | `0x379684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 123 | `0x379684` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 124 | `0x379684` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 125 | `0x379684` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 126 | `0x37969c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0xffffffd8, 4)` | Direct copy/assignment of a value |
| 127 | `0x3796b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 128 | `0x3796b0` | **CBRANCH** | `` | `(ram, 0x3797bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3796b8` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 130 | `0x3796bc` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x3796c8` | **BRANCH** | `` | `(ram, 0x37979c, 1)` | Unconditional jump to target address |
| 132 | `0x3796c8` | **COPY** | `(unique, 0x1000024c, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 133 | `0x3796c8` | **COPY** | `(unique, 0x10000274, 8)` | `(unique, 0x100002d4, 8)` | Direct copy/assignment of a value |
| 134 | `0x3796c8` | **CAST** | `(unique, 0x100002d4, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 135 | `0x3796cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 136 | `0x3796cc` | **CBRANCH** | `` | `(ram, 0x379758, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3796d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8)` | Load value from memory address |
| 138 | `0x3796d0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3796d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 140 | `0x3796d4` | **CBRANCH** | `` | `(ram, 0x3796e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3796d4` | **COPY** | `(unique, 0x1000013d, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 142 | `0x3796d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x3796d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3796dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x3796dc` | **CBRANCH** | `` | `(ram, 0x3796f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3796e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x3796e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3796e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x3796e4` | **CBRANCH** | `` | `(ram, 0x379700, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x3796e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000013d, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3796e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 152 | `0x3796e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3796e8` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3796f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 155 | `0x3796f0` | **CBRANCH** | `` | `(ram, 0x379704, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3796f0` | **COPY** | `(unique, 0x1000023c, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 157 | `0x3796f8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 158 | `0x3796fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 159 | `0x3796fc` | **CBRANCH** | `` | `(ram, 0x3796e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 160 | `0x379700` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 161 | `0x379700` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x379704` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 163 | `0x379704` | **CBRANCH** | `` | `(ram, 0x3797f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 164 | `0x379704` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x379704` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000023c, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x379708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8)` | Load value from memory address |
| 167 | `0x379708` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x37970c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 169 | `0x37970c` | **CBRANCH** | `` | `(ram, 0x3797f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 170 | `0x379710` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 171 | `0x379710` | **CBRANCH** | `` | `(ram, 0x3797f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x379714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 173 | `0x379718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 174 | `0x37971c` | **CBRANCH** | `` | `(ram, 0x3797f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x379720` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8)` | Load value from memory address |
| 176 | `0x379720` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x379724` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 178 | `0x379724` | **CBRANCH** | `` | `(ram, 0x3797f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 179 | `0x379728` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x379728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x37972c` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x100002dc, 8), (unique, 0x100002e4, 8)` | Integer subtraction |
| 182 | `0x37972c` | **CAST** | `(unique, 0x100002dc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 183 | `0x37972c` | **CAST** | `(unique, 0x100002e4, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 184 | `0x379730` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 185 | `0x379734` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xcccccccccccccccd, 8)` | Integer multiplication |
| 186 | `0x379738` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 187 | `0x37973c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x379740` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 189 | `0x379744` | **CBRANCH** | `` | `(ram, 0x3797f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x379748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x379748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x37974c` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x379750` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Unsigned integer less-than-or-equal (<=) |
| 194 | `0x379750` | **CBRANCH** | `` | `(ram, 0x3797f4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 195 | `0x379754` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 4)` | Store value to memory address |
| 196 | `0x379754` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x379754` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x379758` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff98, 4)` | Sign-extend integer to a larger bit-width |
| 199 | `0x379758` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x379758` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x37975c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 202 | `0x379760` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 203 | `0x379760` | **CBRANCH** | `` | `(ram, 0x379774, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x379764` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8, 4)` | Integer addition |
| 205 | `0x379770` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 206 | `0x379770` | **CBRANCH** | `` | `(ram, 0x379790, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 207 | `0x379774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x379778` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002ec, 8), (const, 0x8, 8)` | Integer addition |
| 209 | `0x379778` | **CAST** | `(unique, 0x100002ec, 8)` | `(stack, 0xffffffffffffff80, 8)` | Type cast without changing bit representation |
| 210 | `0x37977c` | **COPY** | `(unique, 0x10000234, 8)` | `(stack, 0xffffffffffffff80, 8)` | Direct copy/assignment of a value |
| 211 | `0x37977c` | **COPY** | `(unique, 0x1000026c, 8)` | `(unique, 0x100002f4, 8)` | Direct copy/assignment of a value |
| 212 | `0x37977c` | **CAST** | `(unique, 0x100002f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 213 | `0x379780` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 214 | `0x379780` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000234, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x379780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000026c, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x379780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x379780` | **CAST** | `(unique, 0x1000030c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 218 | `0x379788` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x379788` | **CBRANCH** | `` | `(ram, 0x37979c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 220 | `0x379788` | **COPY** | `(unique, 0x10000254, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 221 | `0x379794` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x379794` | **INT_ADD** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (register, 0x4040, 8)` | Integer addition |
| 223 | `0x379794` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 224 | `0x379794` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 225 | `0x379798` | **BRANCH** | `` | `(ram, 0x379780, 1)` | Unconditional jump to target address |
| 226 | `0x37979c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x37979c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x37979c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x1000024c, 8), (unique, 0x10000254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x37979c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x37979c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000274, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x37979c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x37979c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x37979c` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x37979c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x3797a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | Integer addition |
| 236 | `0x3797a8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x3797a8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x3797b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x379814, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 239 | `0x3797b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3797b0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3797b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 242 | `0x3797b4` | **CBRANCH** | `` | `(ram, 0x3796cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 243 | `0x3797bc` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x3797c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000111, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 245 | `0x3797c8` | **CBRANCH** | `` | `(ram, 0x379660, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3797cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 247 | `0x3797d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 248 | `0x3797d4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000111, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3797d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3797d4` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3797d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3797d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x78c00, 4), (register, 0x40c0, 4)` | Integer addition |
| 253 | `0x3797e0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x3797e0` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x3797e4` | **CALL** | `` | `(ram, 0x31d650, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 256 | `0x3797e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3797e4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3797e8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 259 | `0x3797ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 260 | `0x3797ec` | **CBRANCH** | `` | `(ram, 0x3797d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 261 | `0x3797fc` | **CALL** | `` | `(ram, 0x31d650, 8), (register, 0x40a8, 8), (register, 0x4000, 8)` | Direct function call |
| 262 | `0x3797fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3797fc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x379800` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x10000111, 4), (unique, 0x78c00, 4)` | Integer addition |
| 265 | `0x379804` | **INT_EQUAL** | `(unique, 0x10000110, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 266 | `0x379804` | **CBRANCH** | `` | `(ram, 0x3797c8, 1), (unique, 0x10000110, 1)` | Conditional branch based on boolean condition |
| 267 | `0x379804` | **MULTIEQUAL** | `(unique, 0x10000111, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x379804` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x379804` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x379808` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 271 | `0x379808` | **CBRANCH** | `` | `(ram, 0x379664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 272 | `0x37980c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 273 | `0x37980c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x37980c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 558 | 2830 | 2272 |
| iVar1 | (unique, 0x100000e8, 4) | ? | — | 2013 | 2828 | 815 |
| iVar1 | (unique, 0x10000264, 4) | ? | — | 2013 | 2830 | 817 |
| iVar1 | (unique, 0x10000268, 4) | ? | — | 2013 | 2831 | 818 |
| RVar3 | (register, 0x4000, 4) | ? | — | 341 | 342 | 1 |
| RVar2 | (unique, 0x48f00, 4) | ? | — | 174 | 383 | 209 |
| lVar5 | (unique, 0x100000a0, 8) | ? | — | 1975 | 1983 | 8 |
| lVar5 | (unique, 0x100000b0, 8) | ? | — | 1982 | 1983 | 1 |
| lVar5 | (unique, 0x100000b8, 8) | ? | — | 1983 | 2744 | 761 |
| lVar5 | (register, 0x4040, 8) | ? | — | 473 | 2758 | 2285 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2352 | 2352 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 209 | 2356 | 2147 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2356 | 2365 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2352 | 2365 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2357 | 2357 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 2357 | 2365 | 8 |
| local_84 | (register, 0x4000, 4) | ? | — | 211 | 2381 | 2170 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2368 | 2368 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2368 | 2381 | 13 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2373 | 2373 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2373 | 2381 | 8 |
| puVar4 | (unique, 0x1000013d, 8) | ? | — | 1501 | 2694 | 1193 |
| puVar4 | (register, 0x4040, 8) | ? | — | 407 | 1502 | 1095 |
| puVar4 | (register, 0x4040, 8) | ? | — | 1500 | 1502 | 2 |
| puVar4 | (register, 0x4040, 8) | ? | — | 1499 | 1502 | 3 |
| puVar4 | (register, 0x4040, 8) | ? | — | 1499 | 1501 | 2 |
| puVar4 | (register, 0x4040, 8) | ? | — | 550 | 1500 | 950 |
| puVar4 | (register, 0x4040, 8) | ? | — | 397 | 1501 | 1104 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 477 | 2688 | 2211 |
| iVar7 | (unique, 0x49100, 4) | ? | — | 134 | 1959 | 1825 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 375 | 1990 | 1615 |
| iVar7 | (unique, 0x10000111, 4) | ? | — | 354 | 2688 | 2334 |
| iVar7 | (unique, 0x1000025c, 4) | ? | — | 1968 | 2828 | 860 |
| iVar7 | (unique, 0x10000260, 4) | ? | — | 1968 | 2829 | 861 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1959 | 1968 | 9 |
| iVar7 | (register, 0x4048, 4) | ? | — | 141 | 2831 | 2690 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 364 | 1990 | 1626 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 330 | 2688 | 2358 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 1985 | 1986 | 1 |
| iVar7 | (register, 0x40c0, 4) | ? | — | 1989 | 2688 | 699 |
| RVar6 | (unique, 0x22800, 8) | ? | — | 1555 | 2841 | 1286 |
| RVar6 | (unique, 0x24100, 8) | ? | — | 1498 | 2851 | 1353 |
| RVar6 | (unique, 0x10000234, 8) | ? | — | 1498 | 2823 | 1325 |
| RVar6 | (unique, 0x10000244, 8) | ? | — | 1555 | 2825 | 1270 |
| RVar6 | (register, 0x4040, 8) | ? | — | 1498 | 2852 | 1354 |
| RVar6 | (register, 0x4048, 8) | ? | — | 1555 | 2842 | 1287 |
| uVar9 | (register, 0x4050, 4) | ? | — | 467 | 1561 | 1094 |
| local_68 | (unique, 0x22f00, 4) | ? | — | 489 | 2452 | 1963 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 288 | 2453 | 2165 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2451 | 2452 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 2452 | 2453 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 473 | 2453 | 1980 |
| pRVar8 | (unique, 0x1000023c, 8) | ? | — | 1549 | 2824 | 1275 |
| pRVar8 | (unique, 0x1000024c, 8) | ? | — | 1686 | 2826 | 1140 |
| pRVar8 | (unique, 0x10000254, 8) | ? | — | 1686 | 2827 | 1141 |
| pRVar8 | (register, 0x4048, 8) | ? | — | 414 | 2846 | 2432 |
| pRVar8 | (register, 0x4048, 8) | ? | — | 406 | 1549 | 1143 |
| pRVar8 | (register, 0x40d8, 8) | ? | — | 385 | 2749 | 2364 |
| node | (register, 0x40a8, 8) | ? | — | 341 | 2827 | 2486 |
| uVar10 | (register, 0x4050, 8) | ? | — | 439 | 1561 | 1122 |
| RVar12 | (unique, 0x1000026c, 8) | ? | — | 2400 | 2832 | 432 |
| RVar12 | (unique, 0x10000274, 8) | ? | — | 2401 | 2833 | 432 |
| RVar12 | (unique, 0x1000027c, 8) | ? | — | 2407 | 2834 | 427 |
| RVar12 | (unique, 0x10000284, 8) | ? | — | 2408 | 2835 | 427 |
| RVar12 | (stack, 0xffffffffffffff80, 8) | ? | — | 2407 | 2408 | 1 |
| RVar12 | (stack, 0xffffffffffffff80, 8) | ? | — | 2407 | 2838 | 431 |
| RVar12 | (stack, 0xffffffffffffff80, 8) | ? | — | 2400 | 2401 | 1 |
| RVar12 | (stack, 0xffffffffffffff80, 8) | ? | — | 2400 | 2848 | 448 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 160 | 1962 | 1802 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 160 | 1962 | 1802 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 1961 | 1962 | 1 |
| pipeline | (register, 0x4000, 8) | ? | — | 76 | 2781 | 2705 |
| firstIndex | (register, 0x4008, 8) | ? | — | 380 | 383 | 3 |
| nodeDef0 | (register, 0x4010, 8) | ? | — | 341 | 1384 | 1043 |
| nodeDef0 | (register, 0x4010, 8) | ? | — | 131 | 1384 | 1253 |
| nodeDef0 | (register, 0x4010, 8) | ? | — | 522 | 1384 | 862 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| firstIndex | RwUInt32 * | 1 |
| nodeDef0 | RxNodeDefinition * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x100000e8, 4) | 0x3795c0 | COPY@0x3795c8 |
| lVar5 | (unique, 0x100000b8, 8) | 0x37965c | PTRADD@0x379620 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x37965c | INDIRECT@0x37965c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x37965c | INDIRECT@0x37965c |
| puVar4 | (register, 0x4040, 8) | 0x379704 | INT_EQUAL@0x379704, LOAD@0x379714, STORE@0x379754 |
| puVar4 | (register, 0x4040, 8) | 0x379700 | MULTIEQUAL@0x379704 |
| puVar4 | (register, 0x4040, 8) | 0x3796e8 | MULTIEQUAL@0x379700, MULTIEQUAL@0x379704 |
| puVar4 | (register, 0x4040, 8) | 0x3796e4 | MULTIEQUAL@0x3796e8, MULTIEQUAL@0x379700 |
| iVar7 | (unique, 0x10000111, 4) | 0x379804 | INT_ADD@0x379800, INT_EQUAL@0x3797c8, MULTIEQUAL@0x3797d4 |
| iVar7 | (register, 0x4040, 4) | 0x3795cc | MULTIEQUAL@0x3795a4 |
| iVar7 | (register, 0x4048, 4) | 0x3795a4 | INT_SLESS@0x3795a4, COPY@0x3795a4, INT_ADD@0x3795b0, INT_SEXT@0x37959c |
| iVar7 | (register, 0x40c0, 4) | 0x3797d4 | INT_ADD@0x3797d8, INT_ADD@0x3797e8 |
| iVar7 | (register, 0x40c0, 4) | 0x37979c | INT_ADD@0x3797a0, INT_ADD@0x37975c, MULTIEQUAL@0x379804, MULTIEQUAL@0x379804 |
| RVar6 | (register, 0x4040, 8) | 0x379780 | CAST@0x379780 |
| RVar6 | (register, 0x4048, 8) | 0x3795cc | CAST@0x3795cc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x379774 | MULTIEQUAL@0x379780 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x379780 | MULTIEQUAL@0x37979c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x37979c | INT_SEXT@0x379758, INT_SLESS@0x379760, INT_ADD@0x379764, MULTIEQUAL@0x379774 |
| pRVar8 | (register, 0x4048, 8) | 0x379704 | INT_EQUAL@0x379710, PTRSUB@0x379720, CAST@0x37972c, INT_NOTEQUAL@0x379740 |
| pRVar8 | (register, 0x40d8, 8) | 0x37979c | INT_NOTEQUAL@0x3796cc, PTRSUB@0x3796d0, PTRSUB@0x3796d8, PTRSUB@0x3796e0 |
| RVar12 | (stack, 0xffffffffffffff80, 8) | 0x3795cc | MULTIEQUAL@0x3795a4 |
| RVar12 | (stack, 0xffffffffffffff80, 8) | 0x3795a4 | CAST@0x3795c4, COPY@0x3795c8, MULTIEQUAL@0x3795cc |
| RVar12 | (stack, 0xffffffffffffff80, 8) | 0x379780 | MULTIEQUAL@0x37979c |
| RVar12 | (stack, 0xffffffffffffff80, 8) | 0x37979c | CAST@0x379778, COPY@0x37977c, MULTIEQUAL@0x379780 |
| iVar11 | (register, 0x40b0, 4) | 0x3795a4 | INT_ADD@0x3795d0 |
| nodeDef0 | (register, 0x4010, 8) | 0x37979c | CALL@0x3797b0 |

### SSA Def-Use Graph

Nodes: 76 | Edges: 208

## Decompiler AST

Nodes: 603 | Edges: 602

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x379510 | — |
| block_1 | BlockNode | B1 | 0x379628 | — |
| block_2 | BlockNode | B2 | 0x379558 | — |
| block_3 | BlockNode | B3 | 0x379648 | — |
| block_4 | BlockNode | B4 | 0x379560 | — |
| block_5 | BlockNode | B5 | 0x379660 | — |
| block_6 | BlockNode | B6 | 0x37958c | — |
| block_7 | BlockNode | B7 | 0x3795a4 | — |
| block_8 | BlockNode | B8 | 0x3795b0 | — |
| block_9 | BlockNode | B9 | 0x3795c0 | — |
| block_10 | BlockNode | B10 | 0x379598 | — |
| block_11 | BlockNode | B11 | 0x3795cc | — |
| block_12 | BlockNode | B12 | 0x3795dc | — |
| block_13 | BlockNode | B13 | 0x379660 | — |
| block_14 | BlockNode | B14 | 0x3795e0 | — |
| block_15 | BlockNode | B15 | 0x379688 | — |
| block_16 | BlockNode | B16 | 0x3797bc | — |
| block_17 | BlockNode | B17 | 0x3796b4 | — |
| block_18 | BlockNode | B18 | 0x37979c | — |
| block_19 | BlockNode | B19 | 0x3796cc | — |
| block_20 | BlockNode | B20 | 0x3796d0 | — |
| block_21 | BlockNode | B21 | 0x3796d8 | — |
| block_22 | BlockNode | B22 | 0x3796e0 | — |
| block_23 | BlockNode | B23 | 0x3796e4 | — |
| block_24 | BlockNode | B24 | 0x3796f8 | — |
| block_25 | BlockNode | B25 | 0x3796e8 | — |
| block_26 | BlockNode | B26 | 0x379700 | — |
| block_27 | BlockNode | B27 | 0x379704 | — |
| block_28 | BlockNode | B28 | 0x379708 | — |
| block_29 | BlockNode | B29 | 0x379710 | — |
| block_30 | BlockNode | B30 | 0x379714 | — |
| block_31 | BlockNode | B31 | 0x379720 | — |
| block_32 | BlockNode | B32 | 0x379728 | — |
| block_33 | BlockNode | B33 | 0x379748 | — |
| block_34 | BlockNode | B34 | 0x3797f4 | — |
| block_35 | BlockNode | B35 | 0x379754 | — |
| block_36 | BlockNode | B36 | 0x379758 | — |
| block_37 | BlockNode | B37 | 0x379764 | — |
| block_38 | BlockNode | B38 | 0x379774 | — |
| block_39 | BlockNode | B39 | 0x379790 | — |
| block_40 | BlockNode | B40 | 0x379780 | — |
| block_41 | BlockNode | B41 | 0x379804 | — |
| block_42 | BlockNode | B42 | 0x379808 | — |
| block_43 | BlockNode | B43 | 0x379664 | — |
| block_44 | BlockNode | B44 | 0x379664 | — |
| block_45 | BlockNode | B45 | 0x3797c8 | — |
| block_46 | BlockNode | B46 | 0x3797cc | — |
| block_47 | BlockNode | B47 | 0x3797d4 | — |
| block_48 | BlockNode | B48 | 0x379660 | — |
| block_49 | BlockNode | B49 | 0x379660 | — |
| block_50 | BlockNode | B50 | 0x379610 | — |
| block_51 | BlockNode | B51 | 0x37965c | — |
| stmt_0 | StmtNode | assignment | 0x379554 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x379554 | 1 |
| expr_3 | ExprNode | None (ram, 0x379628, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x379558 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x379558 | 3 |
| expr_7 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37955c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x37955c | 5 |
| expr_11 | ExprNode | None (ram, 0x379648, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x379588 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x379588 | 7 |
| expr_15 | ExprNode | None (ram, 0x379660, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x37958c | 8 |
| expr_17 | ExprNode | (unique, 0x49100, 4) (const, 0xffffffd8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x379590 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x379594 | 10 |
| expr_21 | ExprNode | None (ram, 0x3795a4, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x379594 | 11 |
| expr_23 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000294, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x379594 | 12 |
| expr_25 | ExprNode | (unique, 0x10000294, 8) (register, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37959c | 13 |
| expr_27 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x37959c | 14 |
| expr_29 | ExprNode | (unique, 0x10000165, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37959c | 15 |
| expr_31 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002ac, 8), (unique, 0xb700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37959c | 16 |
| expr_33 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x10000165, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37959c | 17 |
| expr_35 | ExprNode | (unique, 0x22800, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3795a0 | 18 |
| expr_37 | ExprNode | None (ram, 0x3795cc, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3795a0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000260, 4) (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3795a4 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3795a4 | 21 |
| expr_43 | ExprNode | None (ram, 0x3795b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3795a4 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (unique, 0x49100, 4), (register, 0x4040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3795a4 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x78c00, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3795a4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x10000284, 8), (stack, 0xfffffffffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x3795a4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000268, 4) (register, 0x4048, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3795b0 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3795bc | 27 |
| expr_55 | ExprNode | (unique, 0x2b00, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3795bc | 28 |
| expr_57 | ExprNode | None (ram, 0x379598, 1), (unique, 0x2b00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3795bc | 29 |
| expr_59 | ExprNode | (unique, 0x10000264, 4) (unique, 0x22f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3795c0 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e8, 4) (unique, 0x10000264, 4), (unique, 0x10000268, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3795c4 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029c, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3795c4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000029c, 8) (stack, 0xffffffffffffff80, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3795c8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000244, 8) (stack, 0xffffffffffffff80, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3795c8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000025c, 4) (unique, 0x100000e8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3795c8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3795c8 | 36 |
| expr_73 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3795cc | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002bc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3795cc | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (unique, 0x10000244, 8), (unique, 0x22800, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3795cc | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (unique, 0x1000025c, 4), (unique, 0x10000260, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3795cc | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000027c, 8), (stack, 0xfffffffffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x3795cc | 41 |
| expr_83 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3795d0 | 42 |
| expr_85 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3795d8 | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3795d8 | 44 |
| expr_89 | ExprNode | None (ram, 0x3795a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3795dc | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x3795dc | 46 |
| expr_93 | ExprNode | None (ram, 0x379660, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | load | 0x3795f0 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3795f0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3795f8 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (ram, 0x99a778, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x379600 | 50 |
| expr_101 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (unique, 0x1000017d, 8) | — | — |
| stmt_102 | StmtNode | load | 0x379600 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x379600 | 52 |
| expr_105 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4048, 8), (const, 0x48, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x379600 | 53 |
| expr_107 | ExprNode | (unique, 0x100002c4, 8) (ram, 0x99a358, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x379600 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x379604 | 55 |
| expr_111 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x37960c | 56 |
| expr_113 | ExprNode | (unique, 0x2000, 1) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x37960c | 57 |
| expr_115 | ExprNode | None (ram, 0x379688, 1), (unique, 0x2000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x379614 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff78, 4) (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | call | 0x379618 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x2a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x379618 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x379618 | 61 |
| expr_123 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x379618 | 62 |
| expr_125 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xd3, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x379620 | 63 |
| expr_127 | ExprNode | (unique, 0x100000a0, 8) (const, 0xffffffffffffff88, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x379620 | 64 |
| expr_129 | ExprNode | (unique, 0x1000018d, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x379620 | 65 |
| expr_131 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000018d, 8), (unique, 0x100000b8, 8), (co... | — | — |
| stmt_132 | StmtNode | assignment | 0x379620 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (unique, 0x10000314, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x379624 | 67 |
| expr_135 | ExprNode | None (ram, 0x37965c, 1) | — | — |
| stmt_136 | StmtNode | call | 0x379634 | 68 |
| expr_137 | ExprNode | None (ram, 0x32c620, 8), (const, 0x80000016, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x379634 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x263, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x379634 | 70 |
| expr_141 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x263, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x37963c | 71 |
| expr_143 | ExprNode | (unique, 0x1000028c, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37963c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_146 | StmtNode | call | 0x379640 | 73 |
| expr_147 | ExprNode | None (ram, 0x31c910, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x379640 | 74 |
| expr_149 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x269, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x379640 | 75 |
| expr_151 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x269, 4) | — | — |
| stmt_152 | StmtNode | call | 0x379650 | 76 |
| expr_153 | ExprNode | None (ram, 0x32c620, 8), (const, 0x34, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x379650 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x255, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x379650 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x255, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x379650 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x255, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x379650 | 80 |
| expr_161 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x255, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x379658 | 81 |
| expr_163 | ExprNode | (unique, 0x100000b0, 8) (const, 0xffffffffffffff90, 8) | — | — |
| stmt_164 | StmtNode | call | 0x37965c | 82 |
| expr_165 | ExprNode | None (ram, 0x31c910, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37965c | 83 |
| expr_167 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000a0, 8), (unique, 0x100000b0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x37965c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xda, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x37965c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x37965c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xda, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x37965c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x4000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x37965c | 88 |
| expr_177 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xda, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x37965c | 89 |
| expr_179 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x37965c | 90 |
| expr_181 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0xda, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x37965c | 91 |
| expr_183 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x379664 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x379664 | 93 |
| expr_187 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x379664 | 94 |
| expr_189 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x379664 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x379664 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x379664 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x379664 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x379664 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x379664 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x379664 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | return | 0x379684 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x379684 | 103 |
| expr_207 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x379684 | 104 |
| expr_209 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x379684 | 105 |
| expr_211 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x379684 | 106 |
| expr_213 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_214 | StmtNode | return | 0x379684 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x379684 | 108 |
| expr_217 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x379684 | 109 |
| expr_219 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_220 | StmtNode | return | 0x379684 | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x379684 | 111 |
| expr_223 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x379684 | 112 |
| expr_225 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_226 | StmtNode | return | 0x379684 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x379684 | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x379684 | 115 |
| expr_231 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_232 | StmtNode | return | 0x379684 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x379684 | 117 |
| expr_235 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x379684 | 118 |
| expr_237 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_238 | StmtNode | return | 0x379684 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x379684 | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x379684 | 121 |
| expr_243 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_244 | StmtNode | return | 0x379684 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x379684 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x379684 | 124 |
| expr_249 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4) | — | — |
| stmt_250 | StmtNode | return | 0x379684 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37969c | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0xffffffd8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3796b0 | 127 |
| expr_255 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x3796b0 | 128 |
| expr_257 | ExprNode | None (ram, 0x3797bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3796b8 | 129 |
| expr_259 | ExprNode | (register, 0x40d8, 8) (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3796bc | 130 |
| expr_261 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x3796c8 | 131 |
| expr_263 | ExprNode | None (ram, 0x37979c, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3796c8 | 132 |
| expr_265 | ExprNode | (unique, 0x1000024c, 8) (register, 0x40d8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3796c8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100002d4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3796c8 | 134 |
| expr_269 | ExprNode | (unique, 0x100002d4, 8) (register, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3796cc | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x3796cc | 136 |
| expr_273 | ExprNode | None (ram, 0x379758, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | load | 0x3796d0 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ad, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3796d0 | 138 |
| expr_277 | ExprNode | (unique, 0x100001ad, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3796d4 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x3796d4 | 140 |
| expr_281 | ExprNode | None (ram, 0x3796e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3796d4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000013d, 8) (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x3796d8 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3796d8 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x40d8, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3796dc | 144 |
| expr_289 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x3796dc | 145 |
| expr_291 | ExprNode | None (ram, 0x3796f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_292 | StmtNode | load | 0x3796e0 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3796e0 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x40d8, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3796e4 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x3796e4 | 149 |
| expr_299 | ExprNode | None (ram, 0x379700, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3796e4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (unique, 0x1000013d, 8), (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3796e8 | 151 |
| expr_303 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001c5, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3796e8 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3796e8 | 153 |
| expr_307 | ExprNode | (unique, 0x100001c5, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3796f0 | 154 |
| expr_309 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x3796f0 | 155 |
| expr_311 | ExprNode | None (ram, 0x379704, 1), (unique, 0x31400, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3796f0 | 156 |
| expr_313 | ExprNode | (unique, 0x1000023c, 8) (register, 0x40a8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3796f8 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3796fc | 158 |
| expr_317 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x3796fc | 159 |
| expr_319 | ExprNode | None (ram, 0x3796e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x379700 | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x379700 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_324 | StmtNode | assignment | 0x379704 | 162 |
| expr_325 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x379704 | 163 |
| expr_327 | ExprNode | None (ram, 0x3797f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x379704 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x379704 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (unique, 0x1000023c, 8), (register, 0x4048, 8) | — | — |
| stmt_332 | StmtNode | load | 0x379708 | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001cd, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x379708 | 167 |
| expr_335 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x37970c | 168 |
| expr_337 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x37970c | 169 |
| expr_339 | ExprNode | None (ram, 0x3797f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x379710 | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x379710 | 171 |
| expr_343 | ExprNode | None (ram, 0x3797f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | load | 0x379714 | 172 |
| expr_345 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x379718 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x37971c | 174 |
| expr_349 | ExprNode | None (ram, 0x3797f4, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | load | 0x379720 | 175 |
| expr_351 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001d5, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x379720 | 176 |
| expr_353 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x379724 | 177 |
| expr_355 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x379724 | 178 |
| expr_357 | ExprNode | None (ram, 0x3797f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_358 | StmtNode | load | 0x379728 | 179 |
| expr_359 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x379728 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x37972c | 181 |
| expr_363 | ExprNode | (register, 0x4050, 8) (unique, 0x100002dc, 8), (unique, 0x100002e4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x37972c | 182 |
| expr_365 | ExprNode | (unique, 0x100002dc, 8) (register, 0x4048, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x37972c | 183 |
| expr_367 | ExprNode | (unique, 0x100002e4, 8) (register, 0x4058, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x379730 | 184 |
| expr_369 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x379734 | 185 |
| expr_371 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xcccccccccccccccd, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x379738 | 186 |
| expr_373 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 8), (const, 0xffffffff, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x37973c | 187 |
| expr_375 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_376 | StmtNode | assignment | 0x379740 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4048, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x379744 | 189 |
| expr_379 | ExprNode | None (ram, 0x3797f4, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | load | 0x379748 | 190 |
| expr_381 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x379748 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x37974c | 192 |
| expr_385 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x379750 | 193 |
| expr_387 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x379750 | 194 |
| expr_389 | ExprNode | None (ram, 0x3797f4, 1), (unique, 0x2000, 1) | — | — |
| stmt_390 | StmtNode | store | 0x379754 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x379754 | 196 |
| expr_393 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1d6, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x379754 | 197 |
| expr_395 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x1d6, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x379758 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x379758 | 199 |
| expr_399 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x379758 | 200 |
| expr_401 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x37975c | 201 |
| expr_403 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x379760 | 202 |
| expr_405 | ExprNode | (unique, 0x30c00, 1) (stack, 0xffffffffffffff98, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x379760 | 203 |
| expr_407 | ExprNode | None (ram, 0x379774, 1), (unique, 0x30c00, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x379764 | 204 |
| expr_409 | ExprNode | (unique, 0x22f00, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x379770 | 205 |
| expr_411 | ExprNode | (unique, 0x2b00, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x379770 | 206 |
| expr_413 | ExprNode | None (ram, 0x379790, 1), (unique, 0x2b00, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x379774 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (unique, 0x22f... | — | — |
| stmt_416 | StmtNode | assignment | 0x379778 | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ec, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x379778 | 209 |
| expr_419 | ExprNode | (unique, 0x100002ec, 8) (stack, 0xffffffffffffff80, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x37977c | 210 |
| expr_421 | ExprNode | (unique, 0x10000234, 8) (stack, 0xffffffffffffff80, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x37977c | 211 |
| expr_423 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100002f4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x37977c | 212 |
| expr_425 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | load | 0x379780 | 213 |
| expr_427 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x1000030c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x379780 | 214 |
| expr_429 | ExprNode | (register, 0x4040, 8) (unique, 0x10000234, 8), (unique, 0x24100, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x379780 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x1000026c, 8), (stack, 0xfffffffffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x379780 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (unique, 0x22f... | — | — |
| stmt_434 | StmtNode | assignment | 0x379780 | 217 |
| expr_435 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4040, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x379788 | 218 |
| expr_437 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x379788 | 219 |
| expr_439 | ExprNode | None (ram, 0x37979c, 1), (unique, 0x31400, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x379788 | 220 |
| expr_441 | ExprNode | (unique, 0x10000254, 8) (register, 0x40a8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x379794 | 221 |
| expr_443 | ExprNode | (unique, 0x100001fd, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x379794 | 222 |
| expr_445 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (register, 0x4040, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x379794 | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x379554 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x379554 | if ((unique, 0x31600, 1)) goto (ram, 0x379628, 1) |  | (ram, 0x379628, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x379558 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 3 | 0x379558 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x37955c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x37955c | if ((unique, 0x31500, 1)) goto (ram, 0x379648, 1) |  | (ram, 0x379648, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x379588 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x379588 | if ((unique, 0x31600, 1)) goto (ram, 0x379660, 1) |  | (ram, 0x379660, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x37958c | (unique, 0x49100, 4) = copy((const, 0xffffffd8, 4)) | (unique, 0x49100, 4) | (const, 0xffffffd8, 4) | inferred |
| 9 | 0x379590 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x379594 | branch((ram, 0x3795a4, 1)) |  | (ram, 0x3795a4, 1) | inferred |
| 11 | 0x379594 | (unique, 0x10000284, 8) = copy((unique, 0x10000294, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000294, 8) | inferred |
| 12 | 0x379594 | (unique, 0x10000294, 8) = cast((register, 0x8, 8)) | (unique, 0x10000294, 8) | (register, 0x8, 8) | inferred |
| 13 | 0x37959c | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 14 | 0x37959c | (unique, 0x10000165, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x10000165, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 15 | 0x37959c | (unique, 0x100002b4, 8) = (unique, 0x100002ac, 8) + (unique, 0xb700, 8) | (unique, 0x100002b4, 8) | (unique, 0x100002ac, 8), (unique, 0xb700, 8) | exact |
| 16 | 0x37959c | (unique, 0x100002ac, 8) = cast((unique, 0x10000165, 8)) | (unique, 0x100002ac, 8) | (unique, 0x10000165, 8) | inferred |
| 17 | 0x37959c | (unique, 0x22800, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0x22800, 8) | (unique, 0x100002b4, 8) | inferred |
| 18 | 0x3795a0 | branch((ram, 0x3795cc, 1)) |  | (ram, 0x3795cc, 1) | inferred |
| 19 | 0x3795a0 | (unique, 0x10000260, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000260, 4) | (unique, 0x22f00, 4) | inferred |
| 20 | 0x3795a4 | (unique, 0x30c00, 1) = int_sless((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3795a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3795b0, 1) |  | (ram, 0x3795b0, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x3795a4 | (register, 0x4048, 4) = phi((unique, 0x49100, 4), (register, 0x4040, 4)) | (register, 0x4048, 4) | (unique, 0x49100, 4), (register, 0x4040, 4) | inferred |
| 23 | 0x3795a4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x78c00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x78c00, 4) | inferred |
| 24 | 0x3795a4 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x10000284, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000284, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 25 | 0x3795a4 | (unique, 0x10000268, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000268, 4) | (register, 0x4048, 4) | inferred |
| 26 | 0x3795b0 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x8, 4) | exact |
| 27 | 0x3795bc | (unique, 0x2b00, 1) = int_sless((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 28 | 0x3795bc | if ((unique, 0x2b00, 1)) goto (ram, 0x379598, 1) |  | (ram, 0x379598, 1), (unique, 0x2b00, 1) | inferred |
| 29 | 0x3795bc | (unique, 0x10000264, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000264, 4) | (unique, 0x22f00, 4) | inferred |
| 30 | 0x3795c0 | (unique, 0x100000e8, 4) = phi((unique, 0x10000264, 4), (unique, 0x10000268, 4)) | (unique, 0x100000e8, 4) | (unique, 0x10000264, 4), (unique, 0x10000268, 4) | inferred |
| 31 | 0x3795c4 | (unique, 0x23700, 8) = (unique, 0x1000029c, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (unique, 0x1000029c, 8), (const, 0x8, 8) | exact |
| 32 | 0x3795c4 | (unique, 0x1000029c, 8) = cast((stack, 0xffffffffffffff80, 8)) | (unique, 0x1000029c, 8) | (stack, 0xffffffffffffff80, 8) | inferred |
| 33 | 0x3795c8 | (unique, 0x10000244, 8) = copy((stack, 0xffffffffffffff80, 8)) | (unique, 0x10000244, 8) | (stack, 0xffffffffffffff80, 8) | inferred |
| 34 | 0x3795c8 | (unique, 0x1000025c, 4) = copy((unique, 0x100000e8, 4)) | (unique, 0x1000025c, 4) | (unique, 0x100000e8, 4) | inferred |
| 35 | 0x3795c8 | (unique, 0x1000027c, 8) = copy((unique, 0x100002a4, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100002a4, 8) | inferred |
| 36 | 0x3795c8 | (unique, 0x100002a4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a4, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x3795cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002bc, 8) | exact |
| 38 | 0x3795cc | (register, 0x4048, 8) = phi((unique, 0x10000244, 8), (unique, 0x22800, 8)) | (register, 0x4048, 8) | (unique, 0x10000244, 8), (unique, 0x22800, 8) | inferred |
| 39 | 0x3795cc | (register, 0x4040, 4) = phi((unique, 0x1000025c, 4), (unique, 0x10000260, 4)) | (register, 0x4040, 4) | (unique, 0x1000025c, 4), (unique, 0x10000260, 4) | inferred |
| 40 | 0x3795cc | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x1000027c, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000027c, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 41 | 0x3795cc | (unique, 0x100002bc, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002bc, 8) | (register, 0x4048, 8) | inferred |
| 42 | 0x3795d0 | (unique, 0x78c00, 4) = (register, 0x40b0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b0, 4), (const, 0xffffffff, 4) | exact |
| 43 | 0x3795d8 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3795d8 | if ((unique, 0x31400, 1)) goto (ram, 0x3795a4, 1) |  | (ram, 0x3795a4, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x3795dc | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x3795dc | if ((unique, 0x31500, 1)) goto (ram, 0x379660, 1) |  | (ram, 0x379660, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x3795f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x3795f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 49 | 0x3795f8 | (register, 0x4048, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4048, 8) | (ram, 0x99a778, 4) | inferred |
| 50 | 0x379600 | (unique, 0x100002cc, 8) = (unique, 0x100002c4, 8) + (unique, 0x1000017d, 8) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (unique, 0x1000017d, 8) | exact |
| 51 | 0x379600 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x379600 | (unique, 0x1000017d, 8) = (register, 0x4048, 8) + (const, 0x48, 8) | (unique, 0x1000017d, 8) | (register, 0x4048, 8), (const, 0x48, 8) | exact |
| 53 | 0x379600 | (unique, 0x100002c4, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100002c4, 8) | (ram, 0x99a358, 8) | inferred |
| 54 | 0x379600 | (unique, 0xc000, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cc, 8) | inferred |
| 55 | 0x379604 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x78c00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | exact |
| 56 | 0x37960c | (unique, 0x2000, 1) = int_lessequal((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 57 | 0x37960c | if ((unique, 0x2000, 1)) goto (ram, 0x379688, 1) |  | (ram, 0x379688, 1), (unique, 0x2000, 1) | inferred |
| 58 | 0x379614 | (stack, 0xffffffffffffff78, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff78, 4) | (const, 0x0, 4) | inferred |
| 59 | 0x379618 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x2a, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x2a, 4) | inferred |
| 60 | 0x379618 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd3, 4) | inferred |
| 61 | 0x379618 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd3, 4) | inferred |
| 62 | 0x379618 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xd3, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xd3, 4) | inferred |
| 63 | 0x379620 | (unique, 0x100000a0, 8) = copy((const, 0xffffffffffffff88, 8)) | (unique, 0x100000a0, 8) | (const, 0xffffffffffffff88, 8) | inferred |
| 64 | 0x379620 | (unique, 0x1000018d, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x1000018d, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 65 | 0x379620 | (unique, 0x10000314, 8) = ptradd((unique, 0x1000018d, 8), (unique, 0x100000b8, 8), (const, 0x1, 8)) | (unique, 0x10000314, 8) | (unique, 0x1000018d, 8), (unique, 0x100000b8, 8), (const, 0x1, 8) | inferred |
| 66 | 0x379620 | (register, 0x4000, 8) = cast((unique, 0x10000314, 8)) | (register, 0x4000, 8) | (unique, 0x10000314, 8) | inferred |
| 67 | 0x379624 | branch((ram, 0x37965c, 1)) |  | (ram, 0x37965c, 1) | inferred |
| 68 | 0x379634 | (ram, 0x32c620, 8)((const, 0x80000016, 4)) |  | (ram, 0x32c620, 8), (const, 0x80000016, 4) | inferred |
| 69 | 0x379634 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x263, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x263, 4) | inferred |
| 70 | 0x379634 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x263, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x263, 4) | inferred |
| 71 | 0x37963c | (unique, 0x1000028c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x1000028c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 72 | 0x37963c | (register, 0x4000, 8) = cast((unique, 0x1000028c, 8)) | (register, 0x4000, 8) | (unique, 0x1000028c, 8) | inferred |
| 73 | 0x379640 | (ram, 0x31c910, 8)((register, 0x4000, 8)) |  | (ram, 0x31c910, 8), (register, 0x4000, 8) | inferred |
| 74 | 0x379640 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x269, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x269, 4) | inferred |
| 75 | 0x379640 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x269, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x269, 4) | inferred |
| 76 | 0x379650 | (ram, 0x32c620, 8)((const, 0x34, 4)) |  | (ram, 0x32c620, 8), (const, 0x34, 4) | inferred |
| 77 | 0x379650 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x255, 4) | inferred |
| 78 | 0x379650 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x255, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x255, 4) | inferred |
| 79 | 0x379650 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x255, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x255, 4) | inferred |
| 80 | 0x379650 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x255, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x255, 4) | inferred |
| 81 | 0x379658 | (unique, 0x100000b0, 8) = copy((const, 0xffffffffffffff90, 8)) | (unique, 0x100000b0, 8) | (const, 0xffffffffffffff90, 8) | inferred |
| 82 | 0x37965c | (ram, 0x31c910, 8)((register, 0x4000, 8)) |  | (ram, 0x31c910, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x37965c | (unique, 0x100000b8, 8) = phi((unique, 0x100000a0, 8), (unique, 0x100000b0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000a0, 8), (unique, 0x100000b0, 8) | inferred |
| 84 | 0x37965c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xda, 4) | inferred |
| 85 | 0x37965c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 86 | 0x37965c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xda, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xda, 4) | inferred |
| 87 | 0x37965c | (stack, 0xffffffffffffff7c, 4) = phi((register, 0x4000, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 88 | 0x37965c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xda, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xda, 4) | inferred |
| 89 | 0x37965c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 90 | 0x37965c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0xda, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0xda, 4) | inferred |
| 91 | 0x37965c | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 92 | 0x379664 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x379664 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 94 | 0x379664 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 95 | 0x379664 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x379664 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x379664 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x379664 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 99 | 0x379664 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x379664 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x379664 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x379684 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x379684 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 104 | 0x379684 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 105 | 0x379684 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 106 | 0x379684 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 107 | 0x379684 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x379684 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 109 | 0x379684 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 110 | 0x379684 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x379684 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 112 | 0x379684 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 113 | 0x379684 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x379684 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 115 | 0x379684 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 116 | 0x379684 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x379684 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 118 | 0x379684 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 119 | 0x379684 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x379684 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 121 | 0x379684 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 122 | 0x379684 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x379684 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 124 | 0x379684 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 125 | 0x379684 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x37969c | (stack, 0xffffffffffffff98, 4) = copy((const, 0xffffffd8, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0xffffffd8, 4) | inferred |
| 127 | 0x3796b0 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 128 | 0x3796b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3797bc, 1) |  | (ram, 0x3797bc, 1), (unique, 0x31600, 1) | inferred |
| 129 | 0x3796b8 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 130 | 0x3796bc | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 131 | 0x3796c8 | branch((ram, 0x37979c, 1)) |  | (ram, 0x37979c, 1) | inferred |
| 132 | 0x3796c8 | (unique, 0x1000024c, 8) = copy((register, 0x40d8, 8)) | (unique, 0x1000024c, 8) | (register, 0x40d8, 8) | inferred |
| 133 | 0x3796c8 | (unique, 0x10000274, 8) = copy((unique, 0x100002d4, 8)) | (unique, 0x10000274, 8) | (unique, 0x100002d4, 8) | inferred |
| 134 | 0x3796c8 | (unique, 0x100002d4, 8) = cast((register, 0x8, 8)) | (unique, 0x100002d4, 8) | (register, 0x8, 8) | inferred |
| 135 | 0x3796cc | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 136 | 0x3796cc | if ((unique, 0x31600, 1)) goto (ram, 0x379758, 1) |  | (ram, 0x379758, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x3796d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ad, 8) | exact |
| 138 | 0x3796d0 | (unique, 0x100001ad, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3796d4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 140 | 0x3796d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3796e4, 1) |  | (ram, 0x3796e4, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x3796d4 | (unique, 0x1000013d, 8) = copy((const, 0x0, 8)) | (unique, 0x1000013d, 8) | (const, 0x0, 8) | inferred |
| 142 | 0x3796d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x3796d8 | (unique, 0xc000, 8) = ptrsub((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 144 | 0x3796dc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 145 | 0x3796dc | if ((unique, 0x31500, 1)) goto (ram, 0x3796f8, 1) |  | (ram, 0x3796f8, 1), (unique, 0x31500, 1) | inferred |
| 146 | 0x3796e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x3796e0 | (unique, 0xc200, 8) = ptrsub((register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 148 | 0x3796e4 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 149 | 0x3796e4 | if ((unique, 0x31600, 1)) goto (ram, 0x379700, 1) |  | (ram, 0x379700, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x3796e4 | (register, 0x4040, 8) = phi((unique, 0x1000013d, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x1000013d, 8), (register, 0x4040, 8) | inferred |
| 151 | 0x3796e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 152 | 0x3796e8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 153 | 0x3796e8 | (unique, 0x100001c5, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 154 | 0x3796f0 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 155 | 0x3796f0 | if ((unique, 0x31400, 1)) goto (ram, 0x379704, 1) |  | (ram, 0x379704, 1), (unique, 0x31400, 1) | inferred |
| 156 | 0x3796f0 | (unique, 0x1000023c, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000023c, 8) | (register, 0x40a8, 8) | inferred |
| 157 | 0x3796f8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 158 | 0x3796fc | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 159 | 0x3796fc | if ((unique, 0x31400, 1)) goto (ram, 0x3796e8, 1) |  | (ram, 0x3796e8, 1), (unique, 0x31400, 1) | inferred |
| 160 | 0x379700 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 161 | 0x379700 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 162 | 0x379704 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 163 | 0x379704 | if ((unique, 0x31600, 1)) goto (ram, 0x3797f4, 1) |  | (ram, 0x3797f4, 1), (unique, 0x31600, 1) | inferred |
| 164 | 0x379704 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 165 | 0x379704 | (register, 0x4048, 8) = phi((unique, 0x1000023c, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x1000023c, 8), (register, 0x4048, 8) | inferred |
| 166 | 0x379708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001cd, 8) | exact |
| 167 | 0x379708 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x37970c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 169 | 0x37970c | if ((unique, 0x31500, 1)) goto (ram, 0x3797f4, 1) |  | (ram, 0x3797f4, 1), (unique, 0x31500, 1) | inferred |
| 170 | 0x379710 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 171 | 0x379710 | if ((unique, 0x31600, 1)) goto (ram, 0x3797f4, 1) |  | (ram, 0x3797f4, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x379714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 173 | 0x379718 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 174 | 0x37971c | if ((register, 0x108, 1)) goto (ram, 0x3797f4, 1) |  | (ram, 0x3797f4, 1), (register, 0x108, 1) | inferred |
| 175 | 0x379720 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001d5, 8) | exact |
| 176 | 0x379720 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 177 | 0x379724 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 178 | 0x379724 | if ((unique, 0x31600, 1)) goto (ram, 0x3797f4, 1) |  | (ram, 0x3797f4, 1), (unique, 0x31600, 1) | inferred |
| 179 | 0x379728 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x379728 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 181 | 0x37972c | (register, 0x4050, 8) = (unique, 0x100002dc, 8) - (unique, 0x100002e4, 8) | (register, 0x4050, 8) | (unique, 0x100002dc, 8), (unique, 0x100002e4, 8) | exact |
| 182 | 0x37972c | (unique, 0x100002dc, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002dc, 8) | (register, 0x4048, 8) | inferred |
| 183 | 0x37972c | (unique, 0x100002e4, 8) = cast((register, 0x4058, 8)) | (unique, 0x100002e4, 8) | (register, 0x4058, 8) | inferred |
| 184 | 0x379730 | (register, 0x4050, 8) = int_sright((register, 0x4050, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 185 | 0x379734 | (register, 0x4050, 8) = int_mult((register, 0x4050, 8), (const, 0xcccccccccccccccd, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xcccccccccccccccd, 8) | inferred |
| 186 | 0x379738 | (register, 0x4060, 8) = int_and((register, 0x4050, 8), (const, 0xffffffff, 8)) | (register, 0x4060, 8) | (register, 0x4050, 8), (const, 0xffffffff, 8) | inferred |
| 187 | 0x37973c | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 188 | 0x379740 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4048, 8) | inferred |
| 189 | 0x379744 | if ((register, 0x108, 1)) goto (ram, 0x3797f4, 1) |  | (ram, 0x3797f4, 1), (register, 0x108, 1) | inferred |
| 190 | 0x379748 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x379748 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 192 | 0x37974c | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 193 | 0x379750 | (unique, 0x2000, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4050, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 194 | 0x379750 | if ((unique, 0x2000, 1)) goto (ram, 0x3797f4, 1) |  | (ram, 0x3797f4, 1), (unique, 0x2000, 1) | inferred |
| 195 | 0x379754 | *((register, 0x4040, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4050, 4) | exact |
| 196 | 0x379754 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1d6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1d6, 4) | inferred |
| 197 | 0x379754 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1d6, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1d6, 4) | inferred |
| 198 | 0x379758 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff98, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff98, 4) | inferred |
| 199 | 0x379758 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 200 | 0x379758 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 201 | 0x37975c | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 202 | 0x379760 | (unique, 0x30c00, 1) = int_sless((stack, 0xffffffffffffff98, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (stack, 0xffffffffffffff98, 4), (const, 0x0, 4) | inferred |
| 203 | 0x379760 | if ((unique, 0x30c00, 1)) goto (ram, 0x379774, 1) |  | (ram, 0x379774, 1), (unique, 0x30c00, 1) | inferred |
| 204 | 0x379764 | (unique, 0x22f00, 4) = (stack, 0xffffffffffffff98, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8, 4) | exact |
| 205 | 0x379770 | (unique, 0x2b00, 1) = int_sless((unique, 0x22f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 206 | 0x379770 | if ((unique, 0x2b00, 1)) goto (ram, 0x379790, 1) |  | (ram, 0x379790, 1), (unique, 0x2b00, 1) | inferred |
| 207 | 0x379774 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (unique, 0x22f00, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x22f00, 4) | inferred |
| 208 | 0x379778 | (unique, 0x23700, 8) = (unique, 0x100002ec, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (unique, 0x100002ec, 8), (const, 0x8, 8) | exact |
| 209 | 0x379778 | (unique, 0x100002ec, 8) = cast((stack, 0xffffffffffffff80, 8)) | (unique, 0x100002ec, 8) | (stack, 0xffffffffffffff80, 8) | inferred |
| 210 | 0x37977c | (unique, 0x10000234, 8) = copy((stack, 0xffffffffffffff80, 8)) | (unique, 0x10000234, 8) | (stack, 0xffffffffffffff80, 8) | inferred |
| 211 | 0x37977c | (unique, 0x1000026c, 8) = copy((unique, 0x100002f4, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100002f4, 8) | inferred |
| 212 | 0x37977c | (unique, 0x100002f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002f4, 8) | (unique, 0x23700, 8) | inferred |
| 213 | 0x379780 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 214 | 0x379780 | (register, 0x4040, 8) = phi((unique, 0x10000234, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x10000234, 8), (unique, 0x24100, 8) | inferred |
| 215 | 0x379780 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x1000026c, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x1000026c, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 216 | 0x379780 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (unique, 0x22f00, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (unique, 0x22f00, 4) | inferred |
| 217 | 0x379780 | (unique, 0x1000030c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000030c, 8) | (register, 0x4040, 8) | inferred |
| 218 | 0x379788 | (unique, 0x31400, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 219 | 0x379788 | if ((unique, 0x31400, 1)) goto (ram, 0x37979c, 1) |  | (ram, 0x37979c, 1), (unique, 0x31400, 1) | inferred |
| 220 | 0x379788 | (unique, 0x10000254, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000254, 8) | (register, 0x40a8, 8) | inferred |
| 221 | 0x379794 | (unique, 0x100001fd, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x100001fd, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 222 | 0x379794 | (unique, 0x10000304, 8) = (unique, 0x100002fc, 8) + (register, 0x4040, 8) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (register, 0x4040, 8) | exact |
| 223 | 0x379794 | (unique, 0x100002fc, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100001fd, 8) | inferred |
| 224 | 0x379794 | (unique, 0x24100, 8) = cast((unique, 0x10000304, 8)) | (unique, 0x24100, 8) | (unique, 0x10000304, 8) | inferred |
| 225 | 0x379798 | branch((ram, 0x379780, 1)) |  | (ram, 0x379780, 1) | inferred |
| 226 | 0x37979c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x37979c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 228 | 0x37979c | (register, 0x40d8, 8) = phi((unique, 0x1000024c, 8), (unique, 0x10000254, 8)) | (register, 0x40d8, 8) | (unique, 0x1000024c, 8), (unique, 0x10000254, 8) | inferred |
| 229 | 0x37979c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 230 | 0x37979c | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x10000274, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000274, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 231 | 0x37979c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 232 | 0x37979c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 233 | 0x37979c | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 234 | 0x37979c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 235 | 0x3797a0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40c0, 4) | exact |
| 236 | 0x3797a8 | (unique, 0x83300, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x83300, 8) | (unique, 0x23d00, 4) | inferred |
| 237 | 0x3797a8 | (register, 0x40a8, 8) = ptradd((register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (register, 0x40a8, 8) | (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 238 | 0x3797b0 | (register, 0x4000, 4) = (ram, 0x379814, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x379814, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 239 | 0x3797b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x155, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x155, 4) | inferred |
| 240 | 0x3797b0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x155, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x155, 4) | inferred |
| 241 | 0x3797b4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 242 | 0x3797b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3796cc, 1) |  | (ram, 0x3796cc, 1), (unique, 0x31300, 1) | inferred |
| 243 | 0x3797bc | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 244 | 0x3797c8 | (unique, 0x31500, 1) = int_equal((unique, 0x10000111, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000111, 4), (const, 0x0, 4) | inferred |
| 245 | 0x3797c8 | if ((unique, 0x31500, 1)) goto (ram, 0x379660, 1) |  | (ram, 0x379660, 1), (unique, 0x31500, 1) | inferred |
| 246 | 0x3797cc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 247 | 0x3797d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 248 | 0x3797d4 | (register, 0x40c0, 4) = phi((unique, 0x10000111, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (unique, 0x10000111, 4), (unique, 0x78c00, 4) | inferred |
| 249 | 0x3797d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 250 | 0x3797d4 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 251 | 0x3797d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 252 | 0x3797d8 | (unique, 0x23d00, 4) = (unique, 0x78c00, 4) + (register, 0x40c0, 4) | (unique, 0x23d00, 4) | (unique, 0x78c00, 4), (register, 0x40c0, 4) | exact |
| 253 | 0x3797e0 | (unique, 0x83300, 8) = int_zext((unique, 0x23d00, 4)) | (unique, 0x83300, 8) | (unique, 0x23d00, 4) | inferred |
| 254 | 0x3797e0 | (register, 0x4000, 8) = ptradd((register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 255 | 0x3797e4 | (ram, 0x31d650, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31d650, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 256 | 0x3797e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x176, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x176, 4) | inferred |
| 257 | 0x3797e4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x176, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x176, 4) | inferred |
| 258 | 0x3797e8 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | exact |
| 259 | 0x3797ec | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 260 | 0x3797ec | if ((unique, 0x31300, 1)) goto (ram, 0x3797d4, 1) |  | (ram, 0x3797d4, 1), (unique, 0x31300, 1) | inferred |
| 261 | 0x3797fc | (ram, 0x31d650, 8)((register, 0x40a8, 8), (register, 0x4000, 8)) |  | (ram, 0x31d650, 8), (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 262 | 0x3797fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x21c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x21c, 4) | inferred |
| 263 | 0x3797fc | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x21c, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x21c, 4) | inferred |
| 264 | 0x379800 | (unique, 0x23d00, 4) = (unique, 0x10000111, 4) + (unique, 0x78c00, 4) | (unique, 0x23d00, 4) | (unique, 0x10000111, 4), (unique, 0x78c00, 4) | exact |
| 265 | 0x379804 | (unique, 0x10000110, 1) = int_equal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x10000110, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 266 | 0x379804 | if ((unique, 0x10000110, 1)) goto (ram, 0x3797c8, 1) |  | (ram, 0x3797c8, 1), (unique, 0x10000110, 1) | inferred |
| 267 | 0x379804 | (unique, 0x10000111, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (unique, 0x22f00, 4)) | (unique, 0x10000111, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)... | inferred |
| 268 | 0x379804 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 269 | 0x379804 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0... | inferred |
| 270 | 0x379808 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 271 | 0x379808 | if ((unique, 0x31600, 1)) goto (ram, 0x379664, 1) |  | (ram, 0x379664, 1), (unique, 0x31600, 1) | inferred |
| 272 | 0x37980c | *((register, 0x4008, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x48f00, 4) | exact |
| 273 | 0x37980c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17f, 4) | inferred |
| 274 | 0x37980c | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x17f, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x17f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined1[16] | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1[16] | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x379510\n0x379554"]
    BB1["Block 1\n0x379628\n0x379684"]
    BB2["Block 2\n0x379558\n0x37955c"]
    BB3["Block 3\n0x379648\n0x379658"]
    BB4["Block 4\n0x379560\n0x379588"]
    BB5["Block 5\n0x379660\n0x379684"]
    BB6["Block 6\n0x37958c\n0x379594"]
    BB7["Block 7\n0x3795a4\n0x3795a4"]
    BB8["Block 8\n0x3795b0\n0x3795bc"]
    BB9["Block 9\n0x3795c0\n0x3795c8"]
    BB10["Block 10\n0x379598\n0x3795a0"]
    BB11["Block 11\n0x3795cc\n0x3795d8"]
    BB12["Block 12\n0x3795dc\n0x3795dc"]
    BB13["Block 13\n0x379660\n0x379684"]
    BB14["Block 14\n0x3795e0\n0x37960c"]
    BB15["Block 15\n0x379688\n0x3796b0"]
    BB16["Block 16\n0x3797bc\n0x3797bc"]
    BB17["Block 17\n0x3796b4\n0x3796c8"]
    BB18["Block 18\n0x37979c\n0x3797b4"]
    BB19["Block 19\n0x3796cc\n0x3796cc"]
    BB20["Block 20\n0x3796d0\n0x3796d4"]
    BB21["Block 21\n0x3796d8\n0x3796dc"]
    BB22["Block 22\n0x3796e0\n0x3796e0"]
    BB23["Block 23\n0x3796e4\n0x3796e4"]
    BB24["Block 24\n0x3796f8\n0x3796fc"]
    BB25["Block 25\n0x3796e8\n0x3796f0"]
    BB26["Block 26\n0x379700\n0x379700"]
    BB27["Block 27\n0x379704\n0x379704"]
    BB28["Block 28\n0x379708\n0x37970c"]
    BB29["Block 29\n0x379710\n0x379710"]
    BB30["Block 30\n0x379714\n0x37971c"]
    BB31["Block 31\n0x379720\n0x379724"]
    BB32["Block 32\n0x379728\n0x379744"]
    BB33["Block 33\n0x379748\n0x379750"]
    BB34["Block 34\n0x3797f4\n0x379804"]
    BB35["Block 35\n0x379754\n0x379754"]
    BB36["Block 36\n0x379758\n0x379760"]
    BB37["Block 37\n0x379764\n0x379770"]
    BB38["Block 38\n0x379774\n0x37977c"]
    BB39["Block 39\n0x379790\n0x379798"]
    BB40["Block 40\n0x379780\n0x379788"]
    BB41["Block 41\n0x379804\n0x379804"]
    BB42["Block 42\n0x379808\n0x379808"]
    BB43["Block 43\n0x379664\n0x379684"]
    BB44["Block 44\n0x379664\n0x379810"]
    BB45["Block 45\n0x3797c8\n0x3797c8"]
    BB46["Block 46\n0x3797cc\n0x3797d0"]
    BB47["Block 47\n0x3797d4\n0x3797ec"]
    BB48["Block 48\n0x379660\n0x379684"]
    BB49["Block 49\n0x379660\n0x379684"]
    BB50["Block 50\n0x379610\n0x379624"]
    BB51["Block 51\n0x37965c\n0x379684"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB51
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB49
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB49
    BB14 -->|"branch false"| BB50
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB41
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB41
    BB19 -->|"branch false"| BB36
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB34
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB34
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB41
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB18
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB47
    BB50 -->|"fallthrough"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x379510 | 0x379554 | 0 | 2 |
| 1 | 0x379628 | 0x379684 | 1 | 0 |
| 2 | 0x379558 | 0x37955c | 1 | 2 |
| 3 | 0x379648 | 0x379658 | 1 | 1 |
| 4 | 0x379560 | 0x379588 | 1 | 2 |
| 5 | 0x379660 | 0x379684 | 1 | 0 |
| 6 | 0x37958c | 0x379594 | 1 | 1 |
| 7 | 0x3795a4 | 0x3795a4 | 2 | 2 |
| 8 | 0x3795b0 | 0x3795bc | 1 | 2 |
| 9 | 0x3795c0 | 0x3795c8 | 2 | 1 |
| 10 | 0x379598 | 0x3795a0 | 1 | 1 |
| 11 | 0x3795cc | 0x3795d8 | 2 | 2 |
| 12 | 0x3795dc | 0x3795dc | 1 | 2 |
| 13 | 0x379660 | 0x379684 | 1 | 0 |
| 14 | 0x3795e0 | 0x37960c | 1 | 2 |
| 15 | 0x379688 | 0x3796b0 | 1 | 2 |
| 16 | 0x3797bc | 0x3797bc | 1 | 1 |
| 17 | 0x3796b4 | 0x3796c8 | 1 | 1 |
| 18 | 0x37979c | 0x3797b4 | 2 | 2 |
| 19 | 0x3796cc | 0x3796cc | 1 | 2 |
| 20 | 0x3796d0 | 0x3796d4 | 1 | 2 |
| 21 | 0x3796d8 | 0x3796dc | 1 | 2 |
| 22 | 0x3796e0 | 0x3796e0 | 1 | 1 |
| 23 | 0x3796e4 | 0x3796e4 | 2 | 2 |
| 24 | 0x3796f8 | 0x3796fc | 1 | 2 |
| 25 | 0x3796e8 | 0x3796f0 | 2 | 2 |
| 26 | 0x379700 | 0x379700 | 3 | 1 |
| 27 | 0x379704 | 0x379704 | 2 | 2 |
| 28 | 0x379708 | 0x37970c | 1 | 2 |
| 29 | 0x379710 | 0x379710 | 1 | 2 |
| 30 | 0x379714 | 0x37971c | 1 | 2 |
| 31 | 0x379720 | 0x379724 | 1 | 2 |
| 32 | 0x379728 | 0x379744 | 1 | 2 |
| 33 | 0x379748 | 0x379750 | 1 | 2 |
| 34 | 0x3797f4 | 0x379804 | 7 | 1 |
| 35 | 0x379754 | 0x379754 | 1 | 1 |
| 36 | 0x379758 | 0x379760 | 2 | 2 |
| 37 | 0x379764 | 0x379770 | 1 | 2 |
| 38 | 0x379774 | 0x37977c | 2 | 1 |
| 39 | 0x379790 | 0x379798 | 1 | 1 |
| 40 | 0x379780 | 0x379788 | 2 | 2 |
| 41 | 0x379804 | 0x379804 | 4 | 2 |
| 42 | 0x379808 | 0x379808 | 1 | 2 |
| 43 | 0x379664 | 0x379684 | 1 | 0 |
| 44 | 0x379664 | 0x379810 | 1 | 0 |
| 45 | 0x3797c8 | 0x3797c8 | 1 | 2 |
| 46 | 0x3797cc | 0x3797d0 | 1 | 1 |
| 47 | 0x3797d4 | 0x3797ec | 2 | 2 |
| 48 | 0x379660 | 0x379684 | 1 | 0 |
| 49 | 0x379660 | 0x379684 | 1 | 0 |
| 50 | 0x379610 | 0x379624 | 1 | 1 |
| 51 | 0x37965c | 0x379684 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x379510\n0x379557"]
    BB1["Block 1\n0x379558\n0x37955f"]
    BB2["Block 2\n0x379560\n0x37958b"]
    BB3["Block 3\n0x37958c\n0x379597"]
    BB4["Block 4\n0x379598\n0x3795a3"]
    BB5["Block 5\n0x3795a4\n0x3795a7"]
    BB6["Block 6\n0x3795a8\n0x3795af"]
    BB7["Block 7\n0x3795b0\n0x3795bf"]
    BB8["Block 8\n0x3795c0\n0x3795cb"]
    BB9["Block 9\n0x3795cc\n0x3795db"]
    BB10["Block 10\n0x3795dc\n0x3795df"]
    BB11["Block 11\n0x3795e0\n0x37960f"]
    BB12["Block 12\n0x379610\n0x379627"]
    BB13["Block 13\n0x379628\n0x379647"]
    BB14["Block 14\n0x379648\n0x37965b"]
    BB15["Block 15\n0x37965c\n0x37965f"]
    BB16["Block 16\n0x379660\n0x379663"]
    BB17["Block 17\n0x379664\n0x379687"]
    BB18["Block 18\n0x379688\n0x3796b3"]
    BB19["Block 19\n0x3796b4\n0x3796cb"]
    BB20["Block 20\n0x3796cc\n0x3796cf"]
    BB21["Block 21\n0x3796d0\n0x3796d7"]
    BB22["Block 22\n0x3796d8\n0x3796df"]
    BB23["Block 23\n0x3796e0\n0x3796e3"]
    BB24["Block 24\n0x3796e4\n0x3796e7"]
    BB25["Block 25\n0x3796e8\n0x3796f3"]
    BB26["Block 26\n0x3796f4\n0x3796f7"]
    BB27["Block 27\n0x3796f8\n0x3796ff"]
    BB28["Block 28\n0x379700\n0x379703"]
    BB29["Block 29\n0x379704\n0x379707"]
    BB30["Block 30\n0x379708\n0x37970f"]
    BB31["Block 31\n0x379710\n0x379713"]
    BB32["Block 32\n0x379714\n0x37971f"]
    BB33["Block 33\n0x379720\n0x379727"]
    BB34["Block 34\n0x379728\n0x379747"]
    BB35["Block 35\n0x379748\n0x379753"]
    BB36["Block 36\n0x379754\n0x379757"]
    BB37["Block 37\n0x379758\n0x379763"]
    BB38["Block 38\n0x379764\n0x379773"]
    BB39["Block 39\n0x379774\n0x37977f"]
    BB40["Block 40\n0x379780\n0x37978b"]
    BB41["Block 41\n0x37978c\n0x37978f"]
    BB42["Block 42\n0x379790\n0x37979b"]
    BB43["Block 43\n0x37979c\n0x3797b7"]
    BB44["Block 44\n0x3797b8\n0x3797bb"]
    BB45["Block 45\n0x3797bc\n0x3797bf"]
    BB46["Block 46\n0x3797c0\n0x3797c7"]
    BB47["Block 47\n0x3797c8\n0x3797cb"]
    BB48["Block 48\n0x3797cc\n0x3797d3"]
    BB49["Block 49\n0x3797d4\n0x3797ef"]
    BB50["Block 50\n0x3797f0\n0x3797f3"]
    BB51["Block 51\n0x3797f4\n0x379807"]
    BB52["Block 52\n0x379808\n0x37980b"]
    BB53["Block 53\n0x37980c\n0x379813"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB45
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB43
    BB20 -->|"CONDITIONAL JUMP"| BB37
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"CONDITIONAL JUMP"| BB25
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB51
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB51
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB51
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB51
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB51
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB51
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB51
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB46
    BB42 -->|"UNCONDITIONAL JUMP"| BB40
    BB43 -->|"CONDITIONAL JUMP"| BB20
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB16
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB16
    BB51 -->|"CONDITIONAL JUMP"| BB47
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB17
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x379510 | 0x379557 | 18 |
| 1 | 0x379558 | 0x37955f | 2 |
| 2 | 0x379560 | 0x37958b | 11 |
| 3 | 0x37958c | 0x379597 | 3 |
| 4 | 0x379598 | 0x3795a3 | 3 |
| 5 | 0x3795a4 | 0x3795a7 | 1 |
| 6 | 0x3795a8 | 0x3795af | 2 |
| 7 | 0x3795b0 | 0x3795bf | 4 |
| 8 | 0x3795c0 | 0x3795cb | 3 |
| 9 | 0x3795cc | 0x3795db | 4 |
| 10 | 0x3795dc | 0x3795df | 1 |
| 11 | 0x3795e0 | 0x37960f | 12 |
| 12 | 0x379610 | 0x379627 | 6 |
| 13 | 0x379628 | 0x379647 | 8 |
| 14 | 0x379648 | 0x37965b | 5 |
| 15 | 0x37965c | 0x37965f | 1 |
| 16 | 0x379660 | 0x379663 | 1 |
| 17 | 0x379664 | 0x379687 | 9 |
| 18 | 0x379688 | 0x3796b3 | 11 |
| 19 | 0x3796b4 | 0x3796cb | 6 |
| 20 | 0x3796cc | 0x3796cf | 1 |
| 21 | 0x3796d0 | 0x3796d7 | 2 |
| 22 | 0x3796d8 | 0x3796df | 2 |
| 23 | 0x3796e0 | 0x3796e3 | 1 |
| 24 | 0x3796e4 | 0x3796e7 | 1 |
| 25 | 0x3796e8 | 0x3796f3 | 3 |
| 26 | 0x3796f4 | 0x3796f7 | 1 |
| 27 | 0x3796f8 | 0x3796ff | 2 |
| 28 | 0x379700 | 0x379703 | 1 |
| 29 | 0x379704 | 0x379707 | 1 |
| 30 | 0x379708 | 0x37970f | 2 |
| 31 | 0x379710 | 0x379713 | 1 |
| 32 | 0x379714 | 0x37971f | 3 |
| 33 | 0x379720 | 0x379727 | 2 |
| 34 | 0x379728 | 0x379747 | 8 |
| 35 | 0x379748 | 0x379753 | 3 |
| 36 | 0x379754 | 0x379757 | 1 |
| 37 | 0x379758 | 0x379763 | 3 |
| 38 | 0x379764 | 0x379773 | 4 |
| 39 | 0x379774 | 0x37977f | 3 |
| 40 | 0x379780 | 0x37978b | 3 |
| 41 | 0x37978c | 0x37978f | 1 |
| 42 | 0x379790 | 0x37979b | 3 |
| 43 | 0x37979c | 0x3797b7 | 7 |
| 44 | 0x3797b8 | 0x3797bb | 1 |
| 45 | 0x3797bc | 0x3797bf | 1 |
| 46 | 0x3797c0 | 0x3797c7 | 2 |
| 47 | 0x3797c8 | 0x3797cb | 1 |
| 48 | 0x3797cc | 0x3797d3 | 2 |
| 49 | 0x3797d4 | 0x3797ef | 7 |
| 50 | 0x3797f0 | 0x3797f3 | 1 |
| 51 | 0x3797f4 | 0x379807 | 5 |
| 52 | 0x379808 | 0x37980b | 1 |
| 53 | 0x37980c | 0x379813 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 21 | 24 |
| 20 | 25 |
| 20 | 26 |
| 20 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 27 | 34 |
| 33 | 35 |
| 19 | 36 |
| 36 | 37 |
| 36 | 38 |
| 37 | 39 |
| 36 | 40 |
| 15 | 41 |
| 41 | 42 |
| 42 | 44 |
| 41 | 45 |
| 45 | 46 |
| 46 | 47 |
| 4 | 49 |
| 14 | 50 |
| 2 | 51 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | firstIndex | RwUInt32 * |
| parameter | nodeDef0 | RxNodeDefinition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x379814, 8) |
| call_arg | callee: (ram, 0x31d650, 8) |
| call_arg | callee: (ram, 0x31d650, 8) |
| global_write | addr: (register, 0x4008, 8) |

## Call Graph

```mermaid
flowchart LR
    RxLockedPipeAddFragment["RxLockedPipeAddFragment"]
    RxLockedPipeAddFragment_caller["RxLockedPipeAddFragment"]
    RxLockedPipeAddFragment_caller --> RxLockedPipeAddFragment
    RxPipelineInsertDebugNode_caller["RxPipelineInsertDebugNode"]
    RxPipelineInsertDebugNode_caller --> RxLockedPipeAddFragment
    _rwerror_callee["_rwerror"]
    RxLockedPipeAddFragment -->|"call"| _rwerror_callee
    _rwerror_callee["_rwerror"]
    RxLockedPipeAddFragment -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxLockedPipeAddFragment -->|"call"| RwErrorSet_callee
    _rwerror_callee["_rwerror"]
    RxLockedPipeAddFragment -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxLockedPipeAddFragment -->|"call"| RwErrorSet_callee
    _NodeCreate_callee["_NodeCreate"]
    RxLockedPipeAddFragment -->|"call"| _NodeCreate_callee
    PipelineNodeDestroy_callee["PipelineNodeDestroy"]
    RxLockedPipeAddFragment -->|"call"| PipelineNodeDestroy_callee
    PipelineNodeDestroy_callee["PipelineNodeDestroy"]
    RxLockedPipeAddFragment -->|"call"| PipelineNodeDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxLockedPipeAddFragment` | `—` | `0x323440` |
| `RxPipelineInsertDebugNode` | `—` | `0x379d24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwerror` | `—` | `0x32c620` | `0x379618` | No | Yes | _rwerror |
| `_rwerror` | `—` | `0x32c620` | `0x379634` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x379640` | No | Yes | RwErrorSet |
| `_rwerror` | `—` | `0x32c620` | `0x379650` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37965c` | No | Yes | RwErrorSet |
| `_NodeCreate` | `—` | `0x379814` | `0x3797b0` | No | No |  |
| `PipelineNodeDestroy` | `—` | `0x31d650` | `0x3797e4` | No | Yes | PipelineNodeDestroy |
| `PipelineNodeDestroy` | `—` | `0x31d650` | `0x3797fc` | No | Yes | PipelineNodeDestroy |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ad0` | — | — | DATA | No | Yes |
| `0x32344c` | RxLockedPipeAddFragment | — | COMPUTED_CALL | Yes | Yes |
| `0x869110` | — | — | INDIRECTION | No | Yes |
| `0x890e38` | — | — | DATA | No | Yes |
| `0x379fa4` | RxPipelineInsertDebugNode | — | UNCONDITIONAL_CALL | Yes | Yes |
