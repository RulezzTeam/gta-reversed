# Function: `RxPipelineInsertDebugNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x379d24` |
| **Signature** | `RxPipeline * RxPipelineInsertDebugNode(RxPipeline * pipeline, RxPipelineNode * before, RxPipelineNode * after, RxNodeDefinition * debugNodeDef)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 325 |
| **Body Range** | `0x379d24` .. `0x37a237` |

## Function Metadata

**Comment:**

p2define.cpp:3004
DWARF DIE: 1091e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x379d24
 * Signature: RxPipeline * RxPipelineInsertDebugNode(RxPipeline * pipeline, RxPipelineNode * before, RxPipelineNode * after, RxNodeDefinition * debugNodeDef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RxPipelineLock @ 0x378f50 | (global)
 * CALLEE: RxLockedPipeAddFragment @ 0x379510 | (global)
 * CALLEE: _NodeClone @ 0x3780d8 | (global)
 * CALLEE: RxLockedPipeUnlock @ 0x37871c | (global)
 * CALLEE: _rxPipelineDestroy @ 0x3251a0 | (global)
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: ulong | ulong
 * TYPE: RxClusterDefinition * | RxClusterDefinition
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 * TYPE: RxPipeline * | RxPipeline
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
 * TYPE: bool | bool
 * TYPE: long | long
 */

/* p2define.cpp:3004
   DWARF DIE: 1091e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline *
RxPipelineInsertDebugNode
          (RxPipeline *pipeline,RxPipelineNode *before,RxPipelineNode *after,
          RxNodeDefinition *debugNodeDef)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  RxPipeline *pRVar4;
  RxPipeline *pRVar5;
  RwUInt32 RVar6;
  ulong uVar7;
  RwUInt32 *pRVar8;
  uint uVar9;
  RxPipelineNode *pRVar10;
  RxNodeDefinition *pRVar11;
  uint *puVar12;
  RxClusterDefinition *pRVar13;
  uint uVar14;
  uint uVar15;
  RxPipelineNode *node;
  uint uVar16;
  ulong uVar17;
  RwError local_70;
  RwUInt32 local_64;
  
  if (pipeline == (RxPipeline *)0x0) {
    return (RxPipeline *)0x0;
  }
  if (before == (RxPipelineNode *)0x0 && after == (RxPipelineNode *)0x0) {
    return (RxPipeline *)0x0;
  }
  if (debugNodeDef == (RxNodeDefinition *)0x0) {
    return (RxPipeline *)0x0;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 outputNum@[???]
                       Unresolved local var: RwUInt32 afterNum@[???]
                       Unresolved local var: RwUInt32 debugNum@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 numClustersToRequest@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RxLockedPipe * lpipe@[???]
                       Unresolved local var: RxPipelineNode * debugNode@[???]
                       Unresolved local var: RxClusterDefinition * * clusterRefs@[???] */
  local_64 = 0xffffffff;
  pRVar10 = pipeline->nodes;
  if (before == (RxPipelineNode *)0x0) {
    if (pRVar10 != after) {
      return (RxPipeline *)0x0;
    }
  }
  else {
                    /* Begin: inline RwUInt32 PipelineNode2Index(RxPipeline * pipeline,
                       RxPipelineNode * node)
                       Unresolved local var: RwUInt32 nodeIndex@[???] */
    uVar7 = ((long)before - (long)pRVar10 >> 4) * -0x3333333333333333;
    if (pRVar10 + (uVar7 & 0xffffffff) != before) {
      return (RxPipeline *)0x0;
    }
    if (pipeline->numNodes <= (uint)uVar7) {
      return (RxPipeline *)0x0;
    }
  }
  if (after == (RxPipelineNode *)0x0) {
    if (before->numOutputs != 0) {
      return (RxPipeline *)0x0;
    }
    RVar6 = 0xffffffff;
  }
  else {
                    /* Begin: inline RwUInt32 PipelineNode2Index(RxPipeline * pipeline,
                       RxPipelineNode * node)
                       Unresolved local var: RwUInt32 nodeIndex@[???] */
    uVar7 = ((long)after - (long)pRVar10 >> 4) * -0x3333333333333333;
    RVar6 = (RwUInt32)uVar7;
    if (pRVar10 + (uVar7 & 0xffffffff) != after) {
      return (RxPipeline *)0x0;
    }
    if (pipeline->numNodes <= RVar6) {
      return (RxPipeline *)0x0;
    }
  }
  uVar9 = 0xffffffff;
  if ((before != (RxPipelineNode *)0x0) && (after != (RxPipelineNode *)0x0)) {
    uVar16 = before->numOutputs;
    if (uVar16 == 0) {
      return (RxPipeline *)0x0;
    }
    bVar2 = *before->outputs != RVar6;
    uVar9 = -(uint)bVar2;
    uVar15 = 1;
    if (!bVar2) {
      uVar15 = uVar16 + 1;
    }
    while (uVar15 < uVar16) {
      uVar14 = uVar15;
      uVar1 = uVar16;
      if (before->outputs[uVar15] != RVar6) {
        uVar14 = uVar9;
        uVar1 = uVar15;
      }
      uVar9 = uVar14;
      uVar15 = uVar1 + 1;
    }
    if (uVar9 == 0xffffffff) {
      return (RxPipeline *)0x0;
    }
  }
  lVar3 = (**(code **)((long)RwEngineInstance + 0x248))
                    ((ulong)(pipeline->packetNumClusterSlots << 1) << 3);
  if (lVar3 == 0) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_70.pluginID = 0;
    local_70.errorCode = _rwerror(-0x7fffffed,(ulong)(pipeline->packetNumClusterSlots << 1) << 3);
    RwErrorSet(&local_70);
  }
  else {
    if (before == (RxPipelineNode *)0x0) {
      uVar16 = 0;
    }
    else {
      RVar6 = pipeline->packetNumClusterSlots;
      if (RVar6 == 0) {
        uVar16 = 0;
      }
      else {
        uVar16 = 0;
        uVar15 = 0;
        do {
          if (before->slotClusterRefs[uVar15] != (RxPipelineCluster *)0x0) {
                    /* Begin: lexical_block_0_3
                       Unresolved local var: RxClusterDefinition * newClusterRef@[???] */
            pRVar13 = before->slotClusterRefs[uVar15]->clusterRef;
            uVar14 = 0;
            if (uVar16 != 0) {
              do {
                uVar1 = uVar16 + 1;
                if (*(RxClusterDefinition **)(lVar3 + (ulong)uVar14 * 8) != pRVar13) {
                  uVar1 = uVar14;
                }
                uVar14 = uVar1 + 1;
              } while (uVar14 < uVar16);
            }
            if (uVar14 == uVar16) {
              *(RxClusterDefinition **)(lVar3 + (ulong)uVar16 * 8) = pRVar13;
              RVar6 = pipeline->packetNumClusterSlots;
              uVar16 = uVar16 + 1;
            }
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < RVar6);
      }
    }
    if ((after != (RxPipelineNode *)0x0) && (RVar6 = pipeline->packetNumClusterSlots, RVar6 != 0)) {
      uVar15 = 0;
      do {
        if (after->slotClusterRefs[uVar15] != (RxPipelineCluster *)0x0) {
                    /* Begin: lexical_block_0_4
                       Unresolved local var: RxClusterDefinition * newClusterRef@[???] */
          pRVar13 = after->slotClusterRefs[uVar15]->clusterRef;
          uVar14 = 0;
          if (uVar16 != 0) {
            do {
              uVar1 = uVar16 + 1;
              if (*(RxClusterDefinition **)(lVar3 + (ulong)uVar14 * 8) != pRVar13) {
                uVar1 = uVar14;
              }
              uVar14 = uVar1 + 1;
            } while (uVar14 < uVar16);
          }
          if (uVar14 == uVar16) {
            *(RxClusterDefinition **)(lVar3 + (ulong)uVar16 * 8) = pRVar13;
            RVar6 = pipeline->packetNumClusterSlots;
            uVar16 = uVar16 + 1;
          }
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < RVar6);
    }
    pRVar4 = RxPipelineLock(pipeline);
    if (pRVar4 != (RxPipeline *)0x0) {
      pRVar4 = RxLockedPipeAddFragment(pRVar4,&local_64,debugNodeDef,0);
      pRVar10 = pRVar4->nodes;
      uVar7 = (ulong)local_64;
      node = pRVar10 + uVar7;
      if (uVar16 != 0) {
        uVar17 = 0;
        do {
                    /* Begin: inline RxPipeline * RxPipelineNodeRequestCluster(RxPipeline *
                       pipeline, RxPipelineNode * node, RxClusterDefinition * clusterDef) */
          if ((((node != (RxPipelineNode *)0x0) && (pipeline->locked != 0)) &&
              (pRVar13 = *(RxClusterDefinition **)(lVar3 + uVar17 * 8),
              pRVar13 != (RxClusterDefinition *)0x0)) &&
             (pRVar11 = node->nodeDef, pRVar11 != (RxNodeDefinition *)0x0)) {
                    /* Begin: lexical_block_0_5_0
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RxNodeDefinition * nodespec@[???] */
            uVar15 = (pRVar11->io).numClustersOfInterest;
            if (uVar15 != 0) {
              uVar14 = 0;
              do {
                if ((pRVar11->io).clustersOfInterest[uVar14].clusterDef == pRVar13)
                goto LAB_0037a038;
                uVar14 = uVar14 + 1;
              } while (uVar14 < uVar15);
            }
            pRVar11 = _NodeClone(node,pRVar13);
            if (pRVar11 != (RxNodeDefinition *)0x0) {
              (pRVar11->io).inputRequirements[(pRVar11->io).numClustersOfInterest - 1] =
                   rxCLREQ_OPTIONAL;
            }
          }
LAB_0037a038:
          uVar17 = uVar17 + 1;
        } while (uVar17 != uVar16);
      }
      if (before != (RxPipelineNode *)0x0) {
                    /* Begin: inline RwUInt32 * RxPipelineNodeFindOutputByIndex(RxPipelineNode *
                       node, RwUInt32 outputindex) */
        pRVar11 = before->nodeDef;
        if ((pRVar11 == (RxNodeDefinition *)0x0) || (before->numOutputs <= uVar9)) {
          puVar12 = (uint *)0x0;
        }
        else {
          puVar12 = before->outputs + uVar9;
                    /* Begin: inline RxPipeline * RxLockedPipeDeletePath(RxPipeline * pipeline,
                       RwUInt32 * out, RxPipelineNode * in) */
        }
        if (((pRVar4 != (RxPipeline *)0x0) && (after != (RxPipelineNode *)0x0)) &&
           ((puVar12 != (uint *)0x0 &&
            ((pRVar4->locked != 0 && (pRVar4->nodes + *puVar12 == after)))))) {
          *puVar12 = 0xffffffff;
          pRVar11 = before->nodeDef;
        }
                    /* Begin: inline RwUInt32 * RxPipelineNodeFindOutputByIndex(RxPipelineNode *
                       node, RwUInt32 outputindex) */
        if ((pRVar11 == (RxNodeDefinition *)0x0) || (before->numOutputs <= uVar9)) {
          pRVar8 = (RwUInt32 *)0x0;
        }
        else {
          pRVar8 = before->outputs + uVar9;
                    /* Begin: inline RxPipeline * RxLockedPipeAddPath(RxPipeline * pipeline,
                       RwUInt32 * out, RxPipelineNode * in) */
        }
                    /* Begin: lexical_block_0_9_0
                       Unresolved local var: RwUInt32 nodeIndex@[???]
                       Begin: inline RwUInt32 PipelineNode2Index(RxPipeline * pipeline,
                       RxPipelineNode * node) */
        if (((((pRVar4 != (RxPipeline *)0x0) && (pRVar8 != (RwUInt32 *)0x0)) &&
             (pRVar4->locked != 0)) && ((node != (RxPipelineNode *)0x0 && (*pRVar8 == 0xffffffff))))
           && ((node->nodeDef != (RxNodeDefinition *)0x0 &&
               ((uVar17 = ((long)node - (long)pRVar4->nodes >> 4) * -0x3333333333333333,
                pRVar4->nodes + (uVar17 & 0xffffffff) == node &&
                (uVar9 = (uint)uVar17, uVar9 < pRVar4->numNodes)))))) {
          *pRVar8 = uVar9;
        }
      }
      if (after != (RxPipelineNode *)0x0) {
                    /* Begin: inline RwUInt32 * RxPipelineNodeFindOutputByIndex(RxPipelineNode *
                       node, RwUInt32 outputindex) */
        if (node == (RxPipelineNode *)0x0) {
          pRVar8 = (RwUInt32 *)0x0;
        }
        else if ((node->nodeDef == (RxNodeDefinition *)0x0) || (pRVar10[uVar7].numOutputs == 0)) {
          pRVar8 = (RwUInt32 *)0x0;
        }
        else {
          pRVar8 = pRVar10[uVar7].outputs;
                    /* Begin: inline RxPipeline * RxLockedPipeAddPath(RxPipeline * pipeline,
                       RwUInt32 * out, RxPipelineNode * in) */
        }
                    /* Begin: lexical_block_0_11_0
                       Unresolved local var: RwUInt32 nodeIndex@[???]
                       Begin: inline RwUInt32 PipelineNode2Index(RxPipeline * pipeline,
                       RxPipelineNode * node) */
        if ((((pRVar4 != (RxPipeline *)0x0) && (pRVar8 != (RwUInt32 *)0x0)) && (pRVar4->locked != 0)
            ) && (((*pRVar8 == 0xffffffff && (after->nodeDef != (RxNodeDefinition *)0x0)) &&
                  ((uVar7 = ((long)after - (long)pRVar4->nodes >> 4) * -0x3333333333333333,
                   pRVar4->nodes + (uVar7 & 0xffffffff) == after &&
                   (uVar9 = (uint)uVar7, uVar9 < pRVar4->numNodes)))))) {
          *pRVar8 = uVar9;
        }
      }
      pRVar5 = RxLockedPipeUnlock(pRVar4);
      if (pRVar5 == (RxPipeline *)0x0) {
        _rxPipelineDestroy(pRVar4);
      }
      (**(code **)((long)RwEngineInstance + 0x250))(lVar3);
      return pRVar5;
    }
  }
  return (RxPipeline *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x379d54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x379d54` | **CBRANCH** | `` | `(ram, 0x37a06c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x379d60` | **BOOL_AND** | `(unique, 0x31600, 1)` | `(unique, 0x10000059, 1), (unique, 0x1000005a, 1)` | Boolean AND |
| 3 | `0x379d60` | **CBRANCH** | `` | `(ram, 0x37a070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x379d60` | **INT_EQUAL** | `(unique, 0x10000059, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x379d60` | **INT_EQUAL** | `(unique, 0x1000005a, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x379d64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x379d64` | **CBRANCH** | `` | `(ram, 0x37a070, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x379d6c` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 9 | `0x379d70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x379d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x379d74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x379d74` | **CBRANCH** | `` | `(ram, 0x379de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x379d78` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100003d6, 8), (unique, 0x100003de, 8)` | Integer subtraction |
| 14 | `0x379d78` | **CAST** | `(unique, 0x100003d6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x379d78` | **CAST** | `(unique, 0x100003de, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 16 | `0x379d84` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 17 | `0x379d88` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xcccccccccccccccd, 8)` | Integer multiplication |
| 18 | `0x379d8c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 19 | `0x379d94` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x379d98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 21 | `0x379d9c` | **CBRANCH** | `` | `(ram, 0x37a06c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x379da0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x379da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x379da4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x379da8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 26 | `0x379da8` | **CBRANCH** | `` | `(ram, 0x37a06c, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x379dac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x379dac` | **CBRANCH** | `` | `(ram, 0x379df4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x379db0` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100003e6, 8), (unique, 0x100003ee, 8)` | Integer subtraction |
| 30 | `0x379db0` | **CAST** | `(unique, 0x100003e6, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 31 | `0x379db0` | **CAST** | `(unique, 0x100003ee, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 32 | `0x379dbc` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 33 | `0x379dc0` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xcccccccccccccccd, 8)` | Integer multiplication |
| 34 | `0x379dc0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x379dc4` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 36 | `0x379dcc` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x379dd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 38 | `0x379dd4` | **CBRANCH** | `` | `(ram, 0x37a06c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x379dd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x379dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x379de0` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 42 | `0x379de0` | **CBRANCH** | `` | `(ram, 0x379e00, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x379de8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 44 | `0x379dec` | **CBRANCH** | `` | `(ram, 0x37a06c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x379df4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x379df4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x379df8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x379df8` | **CBRANCH** | `` | `(ram, 0x37a06c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x379dfc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 50 | `0x379e00` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x379e00` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 52 | `0x379e04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x379e04` | **CBRANCH** | `` | `(ram, 0x379e58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x379e08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x379e08` | **CBRANCH** | `` | `(ram, 0x379e58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x379e0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x379e0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x379e10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x379e10` | **CBRANCH** | `` | `(ram, 0x37a06c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x379e14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x379e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x379e1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 63 | `0x379e20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 64 | `0x379e24` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x379e24` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 66 | `0x379e28` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000105, 1)` | Conditional branch based on boolean condition |
| 67 | `0x379e28` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 68 | `0x379e28` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 69 | `0x379e28` | **BOOL_NEGATE** | `(unique, 0x10000105, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 70 | `0x379e2c` | **INT_LESS** | `(unique, 0x10000137, 1)` | `(unique, 0x10000138, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 71 | `0x379e30` | **CBRANCH** | `` | `(ram, 0x379e50, 1), (unique, 0x10000137, 1)` | Conditional branch based on boolean condition |
| 72 | `0x379e30` | **MULTIEQUAL** | `(unique, 0x10000133, 4)` | `(unique, 0x100003d2, 4), (unique, 0x3be00, 4), (unique, 0x3be00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x379e30` | **MULTIEQUAL** | `(unique, 0x10000138, 4)` | `(unique, 0x22f00, 4), (register, 0x4060, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x379e34` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x10000138, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x379e34` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x379e34` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x379e38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 78 | `0x379e3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x379e3c` | **COPY** | `(unique, 0x100003c2, 4)` | `(unique, 0x10000138, 4)` | Direct copy/assignment of a value |
| 80 | `0x379e3c` | **COPY** | `(unique, 0x100003ca, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 81 | `0x379e40` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003c2, 4), (unique, 0x100003c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x379e40` | **MULTIEQUAL** | `(unique, 0x100000fb, 4)` | `(unique, 0x100003ca, 4), (unique, 0x100003ce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x379e40` | **COPY** | `(unique, 0x100003c6, 4)` | `(unique, 0x10000133, 4)` | Direct copy/assignment of a value |
| 84 | `0x379e40` | **COPY** | `(unique, 0x100003ce, 4)` | `(unique, 0x10000138, 4)` | Direct copy/assignment of a value |
| 85 | `0x379e44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000fb, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x379e4c` | **COPY** | `(unique, 0x100003d2, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 87 | `0x379e50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000133, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 88 | `0x379e54` | **CBRANCH** | `` | `(ram, 0x37a06c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x379e58` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (unique, 0x10000133, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x379e60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x379e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x379e68` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 93 | `0x379e68` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x379e6c` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 95 | `0x379e70` | **INT_ADD** | `(unique, 0x100003fe, 8)` | `(unique, 0x100003f6, 8), (const, 0x248, 8)` | Integer addition |
| 96 | `0x379e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x379e70` | **CAST** | `(unique, 0x100003f6, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 98 | `0x379e70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003fe, 8)` | Type cast without changing bit representation |
| 99 | `0x379e74` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 100 | `0x379e74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x379e74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x379e7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x379e7c` | **CBRANCH** | `` | `(ram, 0x379eec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x379e80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x379e80` | **CBRANCH** | `` | `(ram, 0x379f18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x379e84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x379e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x379e88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 109 | `0x379e88` | **CBRANCH** | `` | `(ram, 0x379f24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x379e8c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x379e90` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x379e94` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x379e94` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x379e94` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x379e94` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x379e94` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x379e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x379e98` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x379e98` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 120 | `0x379e98` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x379e9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x379e9c` | **CBRANCH** | `` | `(ram, 0x379edc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x379ea0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 124 | `0x379ea0` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x379ea4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x379ea8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0x379ea8` | **CBRANCH** | `` | `(ram, 0x379ec8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x379eac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 129 | `0x379eb0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 130 | `0x379eb0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 131 | `0x379eb0` | **INT_ADD** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (unique, 0xd800, 8)` | Integer addition |
| 132 | `0x379eb0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 133 | `0x379eb0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x379eb0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000406, 8)` | Type cast without changing bit representation |
| 135 | `0x379eb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 136 | `0x379eb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x379eb8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003ba, 4), (unique, 0x100003be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x379eb8` | **COPY** | `(unique, 0x100003ba, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 139 | `0x379eb8` | **COPY** | `(unique, 0x100003be, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 140 | `0x379ebc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 141 | `0x379ec0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x40c8, 4)` | Unsigned integer less-than (<) |
| 142 | `0x379ec4` | **CBRANCH** | `` | `(ram, 0x379eb0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 143 | `0x379ec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x40c8, 4)` | Integer equality comparison (==) |
| 144 | `0x379ec8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x379ecc` | **CBRANCH** | `` | `(ram, 0x379edc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x379ed0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 147 | `0x379ed0` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 148 | `0x379ed0` | **INT_ADD** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (unique, 0xd800, 8)` | Integer addition |
| 149 | `0x379ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8)` | Store value to memory address |
| 150 | `0x379ed0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x379ed0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000040e, 8)` | Type cast without changing bit representation |
| 152 | `0x379ed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x379ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x379ed8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 155 | `0x379edc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 156 | `0x379edc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x379edc` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x379edc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x379ee0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 160 | `0x379ee4` | **CBRANCH** | `` | `(ram, 0x379e94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 161 | `0x379eec` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x379ef0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x379ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x379efc` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Left bit shift |
| 165 | `0x379efc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 166 | `0x379f00` | **INT_LEFT** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 167 | `0x379f04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 168 | `0x379f04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x379f04` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x379f04` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x379f0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x379f10` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 173 | `0x379f10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x379f10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x4000, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x379f10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x379f10` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x379f14` | **BRANCH** | `` | `(ram, 0x37a06c, 1)` | Unconditional jump to target address |
| 178 | `0x379f18` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 179 | `0x379f1c` | **INT_NOTEQUAL** | `(unique, 0x1000032c, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x379f1c` | **CBRANCH** | `` | `(ram, 0x379f2c, 1), (unique, 0x1000032c, 1)` | Conditional branch based on boolean condition |
| 181 | `0x379f1c` | **MULTIEQUAL** | `(unique, 0x1000032d, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x379f1c` | **MULTIEQUAL** | `(unique, 0x10000331, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x379f24` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 184 | `0x379f2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x379f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x379f30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x379f30` | **CBRANCH** | `` | `(ram, 0x379f8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 188 | `0x379f34` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x379f38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x379f38` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000032d, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x379f38` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x379f38` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x379f38` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000331, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x379f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x379f3c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x379f3c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 197 | `0x379f3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x379f40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 199 | `0x379f40` | **CBRANCH** | `` | `(ram, 0x379f80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 200 | `0x379f44` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8)` | Load value from memory address |
| 201 | `0x379f44` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x379f48` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 203 | `0x379f4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x379f4c` | **CBRANCH** | `` | `(ram, 0x379f6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 205 | `0x379f50` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x379f54` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 207 | `0x379f54` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 208 | `0x379f54` | **INT_ADD** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (unique, 0xd800, 8)` | Integer addition |
| 209 | `0x379f54` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 210 | `0x379f54` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x379f54` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000416, 8)` | Type cast without changing bit representation |
| 212 | `0x379f58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 213 | `0x379f5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x379f5c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100003b2, 4), (unique, 0x100003b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x379f5c` | **COPY** | `(unique, 0x100003b2, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 216 | `0x379f5c` | **COPY** | `(unique, 0x100003b6, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 217 | `0x379f60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 218 | `0x379f64` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x40c8, 4)` | Unsigned integer less-than (<) |
| 219 | `0x379f68` | **CBRANCH** | `` | `(ram, 0x379f54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 220 | `0x379f6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (register, 0x40c8, 4)` | Integer equality comparison (==) |
| 221 | `0x379f6c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x379f70` | **CBRANCH** | `` | `(ram, 0x379f80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x379f74` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 224 | `0x379f74` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x8, 8)` | Integer multiplication |
| 225 | `0x379f74` | **INT_ADD** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (unique, 0xd800, 8)` | Integer addition |
| 226 | `0x379f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8)` | Store value to memory address |
| 227 | `0x379f74` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x379f74` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 229 | `0x379f78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 230 | `0x379f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x379f7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 232 | `0x379f80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 233 | `0x379f80` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x379f80` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x379f80` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x379f84` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 237 | `0x379f88` | **CBRANCH** | `` | `(ram, 0x379f38, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 238 | `0x379f8c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000032d, 4), (unique, 0x1000032d, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x379f8c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x10000331, 8), (unique, 0x10000331, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x379f90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x378f50, 8), (register, 0x4000, 8)` | Direct function call |
| 241 | `0x379f90` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x379f90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x379f94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 244 | `0x379f94` | **CBRANCH** | `` | `(ram, 0x37a06c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x379f98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x379fa4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x379510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 247 | `0x379fa4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x379fa4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x379fac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x379fac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x379fb0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(stack, 0xffffffffffffff9c, 4)` | Zero-extend integer to a larger bit-width |
| 252 | `0x379fb8` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x379fc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 254 | `0x379fc0` | **CBRANCH** | `` | `(ram, 0x37a044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 255 | `0x379fc4` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 256 | `0x379fc8` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 257 | `0x379fd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 258 | `0x379fd0` | **CBRANCH** | `` | `(ram, 0x37a038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 259 | `0x379fd0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x379fd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x379fd0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x379fd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 263 | `0x379fd4` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x379fd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 265 | `0x379fd8` | **CBRANCH** | `` | `(ram, 0x37a038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 266 | `0x379fdc` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Integer multiplication |
| 267 | `0x379fdc` | **INT_ADD** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 8), (unique, 0xda00, 8)` | Integer addition |
| 268 | `0x379fdc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 269 | `0x379fdc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000426, 8)` | Type cast without changing bit representation |
| 270 | `0x379fe0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 271 | `0x379fe0` | **CBRANCH** | `` | `(ram, 0x37a038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 272 | `0x379fe4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8)` | Load value from memory address |
| 273 | `0x379fe4` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x379fe8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 275 | `0x379fe8` | **CBRANCH** | `` | `(ram, 0x37a038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 276 | `0x379fec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000357, 8)` | Load value from memory address |
| 277 | `0x379fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x379fec` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x379ff0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 280 | `0x379ff0` | **CBRANCH** | `` | `(ram, 0x37a01c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 281 | `0x379ff4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x379ff4` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x379ff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x379ff8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x379ffc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 286 | `0x379ffc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x37a004` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000377, 8)` | Load value from memory address |
| 288 | `0x37a004` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x37a004` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x37a008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 291 | `0x37a00c` | **CBRANCH** | `` | `(ram, 0x37a038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 292 | `0x37a010` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 293 | `0x37a014` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 294 | `0x37a018` | **CBRANCH** | `` | `(ram, 0x379ffc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 295 | `0x37a020` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3780d8, 8), (register, 0x40c0, 8), (register, 0x4008, 8)` | Direct function call |
| 296 | `0x37a020` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x37a020` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x37a024` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x37a024` | **CBRANCH** | `` | `(ram, 0x37a038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 300 | `0x37a028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8)` | Load value from memory address |
| 301 | `0x37a028` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x37a028` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x37a02c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x37a02c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x37a02c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000234, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x37a030` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 307 | `0x37a034` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 308 | `0x37a034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 4)` | Store value to memory address |
| 309 | `0x37a034` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x37a034` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x37a038` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8)` | Integer addition |
| 312 | `0x37a038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x37a038` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x37a03c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | Integer inequality comparison (!=) |
| 315 | `0x37a040` | **CBRANCH** | `` | `(ram, 0x379fd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x37a044` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 317 | `0x37a044` | **CBRANCH** | `` | `(ram, 0x37a158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 318 | `0x37a044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x37a044` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x37a048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 321 | `0x37a048` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x37a04c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 323 | `0x37a04c` | **CBRANCH** | `` | `(ram, 0x37a094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 324 | `0x37a050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x37a050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x37a058` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (register, 0x40d0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 327 | `0x37a058` | **CBRANCH** | `` | `(ram, 0x37a094, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 328 | `0x37a05c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x37a05c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x37a060` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 331 | `0x37a060` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x37a06c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x37a070` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 334 | `0x37a070` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 335 | `0x37a070` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 336 | `0x37a070` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 337 | `0x37a070` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 338 | `0x37a070` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 339 | `0x37a070` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 340 | `0x37a070` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 341 | `0x37a070` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 342 | `0x37a070` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 343 | `0x37a070` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 344 | `0x37a070` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 345 | `0x37a070` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 346 | `0x37a070` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 347 | `0x37a090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 348 | `0x37a090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 349 | `0x37a090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 350 | `0x37a090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 351 | `0x37a090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 352 | `0x37a090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 353 | `0x37a090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 354 | `0x37a090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 355 | `0x37a090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 356 | `0x37a090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 357 | `0x37a090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 358 | `0x37a090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 359 | `0x37a090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 360 | `0x37a090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 361 | `0x37a090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 362 | `0x37a090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 363 | `0x37a090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 364 | `0x37a090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 365 | `0x37a090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 366 | `0x37a090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 367 | `0x37a090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 368 | `0x37a090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 369 | `0x37a090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 370 | `0x37a090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 371 | `0x37a090` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 372 | `0x37a090` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 373 | `0x37a094` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 374 | `0x37a098` | **INT_NOTEQUAL** | `(unique, 0x10000341, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 375 | `0x37a098` | **CBRANCH** | `` | `(ram, 0x37a0d0, 1), (unique, 0x10000341, 1)` | Conditional branch based on boolean condition |
| 376 | `0x37a098` | **MULTIEQUAL** | `(unique, 0x10000339, 8)` | `(register, 0x4048, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x37a09c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 378 | `0x37a09c` | **CBRANCH** | `` | `(ram, 0x37a0d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 379 | `0x37a0a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000339, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 380 | `0x37a0a0` | **CBRANCH** | `` | `(ram, 0x37a0d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 381 | `0x37a0a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8)` | Load value from memory address |
| 382 | `0x37a0a4` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x37a0a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 384 | `0x37a0a8` | **CBRANCH** | `` | `(ram, 0x37a0d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 385 | `0x37a0ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x37a0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x37a0b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 388 | `0x37a0b0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 389 | `0x37a0b8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x37a0bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 391 | `0x37a0c0` | **CBRANCH** | `` | `(ram, 0x37a0d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 392 | `0x37a0c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 393 | `0x37a0c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x37a0cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000284, 8)` | Load value from memory address |
| 395 | `0x37a0cc` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x37a0d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 397 | `0x37a0d0` | **CBRANCH** | `` | `(ram, 0x37a0f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 398 | `0x37a0d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x37a0d0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x37a0d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x37a0d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x37a0dc` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (register, 0x40d0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 403 | `0x37a0dc` | **CBRANCH** | `` | `(ram, 0x37a0f0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 404 | `0x37a0e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 405 | `0x37a0e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x37a0e4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 407 | `0x37a0e4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x37a0f4` | **INT_NOTEQUAL** | `(unique, 0x10000387, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 409 | `0x37a0f4` | **CBRANCH** | `` | `(ram, 0x37a158, 1), (unique, 0x10000387, 1)` | Conditional branch based on boolean condition |
| 410 | `0x37a0f4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 411 | `0x37a0f4` | **MULTIEQUAL** | `(unique, 0x10000388, 8)` | `(register, 0x4040, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x37a0f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 413 | `0x37a0f8` | **CBRANCH** | `` | `(ram, 0x37a158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 414 | `0x37a0fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8)` | Load value from memory address |
| 415 | `0x37a0fc` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x37a100` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 417 | `0x37a100` | **CBRANCH** | `` | `(ram, 0x37a158, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 418 | `0x37a104` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 419 | `0x37a104` | **CBRANCH** | `` | `(ram, 0x37a158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 420 | `0x37a108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000388, 8)` | Load value from memory address |
| 421 | `0x37a10c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 422 | `0x37a110` | **CBRANCH** | `` | `(ram, 0x37a158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 423 | `0x37a114` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8)` | Load value from memory address |
| 424 | `0x37a114` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x37a118` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 426 | `0x37a118` | **CBRANCH** | `` | `(ram, 0x37a158, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 427 | `0x37a11c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 428 | `0x37a11c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x37a12c` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x1000042e, 8), (unique, 0x10000436, 8)` | Integer subtraction |
| 430 | `0x37a12c` | **CAST** | `(unique, 0x1000042e, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 431 | `0x37a12c` | **CAST** | `(unique, 0x10000436, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 432 | `0x37a130` | **INT_SRIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 433 | `0x37a134` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (const, 0xcccccccccccccccd, 8)` | Integer multiplication |
| 434 | `0x37a138` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 435 | `0x37a13c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x37a140` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x40c0, 8)` | Integer equality comparison (==) |
| 437 | `0x37a144` | **CBRANCH** | `` | `(ram, 0x37a158, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 438 | `0x37a148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 439 | `0x37a148` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x37a14c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 441 | `0x37a150` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 442 | `0x37a150` | **CBRANCH** | `` | `(ram, 0x37a158, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 443 | `0x37a154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000388, 8), (register, 0x4048, 4)` | Store value to memory address |
| 444 | `0x37a154` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x37a158` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 446 | `0x37a158` | **CBRANCH** | `` | `(ram, 0x37a1bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 447 | `0x37a158` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x37a15c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 449 | `0x37a15c` | **CBRANCH** | `` | `(ram, 0x37a190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 450 | `0x37a160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8)` | Load value from memory address |
| 451 | `0x37a160` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x37a164` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 453 | `0x37a164` | **CBRANCH** | `` | `(ram, 0x37a1a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 454 | `0x37a174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 455 | `0x37a174` | **PTRADD** | `(unique, 0x100002dc, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x37a174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x37a178` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 458 | `0x37a178` | **CBRANCH** | `` | `(ram, 0x37a19c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 459 | `0x37a184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x37a184` | **PTRADD** | `(unique, 0x100002f4, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x37a184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x37a190` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 463 | `0x37a194` | **INT_NOTEQUAL** | `(unique, 0x100003a4, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 464 | `0x37a194` | **CBRANCH** | `` | `(ram, 0x37a1a4, 1), (unique, 0x100003a4, 1)` | Conditional branch based on boolean condition |
| 465 | `0x37a194` | **MULTIEQUAL** | `(unique, 0x1000039c, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x37a1a0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 467 | `0x37a1a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 468 | `0x37a1a4` | **CBRANCH** | `` | `(ram, 0x37a1bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 469 | `0x37a1a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000304, 8)` | Load value from memory address |
| 470 | `0x37a1a8` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x37a1ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 472 | `0x37a1ac` | **CBRANCH** | `` | `(ram, 0x37a1bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 473 | `0x37a1b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8)` | Load value from memory address |
| 474 | `0x37a1b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 475 | `0x37a1b8` | **CBRANCH** | `` | `(ram, 0x37a1f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 476 | `0x37a1bc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x37a1c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x37871c, 8), (register, 0x4000, 8)` | Direct function call |
| 478 | `0x37a1c0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x37a1c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x37a1c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 481 | `0x37a1c8` | **CBRANCH** | `` | `(ram, 0x37a1d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 482 | `0x37a1d0` | **CALL** | `` | `(ram, 0x3251a0, 8), (register, 0x4000, 8)` | Direct function call |
| 483 | `0x37a1d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x37a1d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x37a1d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x37a1d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x37a1e4` | **INT_ADD** | `(unique, 0x10000456, 8)` | `(unique, 0x1000044e, 8), (const, 0x250, 8)` | Integer addition |
| 488 | `0x37a1e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 489 | `0x37a1e4` | **CAST** | `(unique, 0x1000044e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 490 | `0x37a1e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000456, 8)` | Type cast without changing bit representation |
| 491 | `0x37a1e8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 492 | `0x37a1e8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x37a1e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x37a1f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 495 | `0x37a1f0` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x37a1f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 497 | `0x37a1f4` | **CBRANCH** | `` | `(ram, 0x37a1bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 498 | `0x37a1f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 499 | `0x37a1f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x37a208` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x1000043e, 8), (unique, 0x10000446, 8)` | Integer subtraction |
| 501 | `0x37a208` | **CAST** | `(unique, 0x1000043e, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 502 | `0x37a208` | **CAST** | `(unique, 0x10000446, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 503 | `0x37a20c` | **INT_SRIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 504 | `0x37a210` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (const, 0xcccccccccccccccd, 8)` | Integer multiplication |
| 505 | `0x37a214` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 506 | `0x37a218` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x37a21c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 508 | `0x37a220` | **CBRANCH** | `` | `(ram, 0x37a1bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 509 | `0x37a224` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 510 | `0x37a224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x37a228` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 512 | `0x37a22c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 513 | `0x37a22c` | **CBRANCH** | `` | `(ram, 0x37a1bc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 514 | `0x37a230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8), (register, 0x4048, 4)` | Store value to memory address |
| 515 | `0x37a230` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x37a234` | **BRANCH** | `` | `(ram, 0x37a1bc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_ADD | Integer addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar8 | (unique, 0x22800, 8) | ? | — | 2849 | 2886 | 37 |
| pRVar8 | (unique, 0x10000388, 8) | ? | — | 859 | 2886 | 2027 |
| pRVar8 | (unique, 0x1000039c, 8) | ? | — | 785 | 2892 | 2107 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 2003 | 2886 | 883 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 2000 | 2892 | 892 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 855 | 2892 | 2037 |
| pRVar8 | (register, 0x4040, 8) | ? | — | 760 | 2892 | 2132 |
| uVar9 | (unique, 0x3be00, 4) | ? | — | 217 | 2770 | 2553 |
| uVar9 | (unique, 0x10000133, 4) | ? | — | 280 | 2972 | 2692 |
| uVar9 | (unique, 0x100003d2, 4) | ? | — | 2770 | 2975 | 205 |
| uVar9 | (register, 0x4048, 4) | ? | — | 924 | 2062 | 1138 |
| uVar9 | (register, 0x4048, 4) | ? | — | 847 | 2054 | 1207 |
| uVar9 | (register, 0x40d0, 4) | ? | — | 685 | 2376 | 1691 |
| uVar9 | (register, 0x40d0, 4) | ? | — | 2376 | 2377 | 1 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 308 | 2388 | 2080 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 392 | 2389 | 1997 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 423 | 2419 | 1996 |
| RVar6 | (unique, 0x48f00, 4) | ? | — | 505 | 2420 | 1915 |
| RVar6 | (register, 0x4040, 4) | ? | — | 207 | 2372 | 2165 |
| RVar6 | (register, 0x4040, 4) | ? | — | 137 | 2372 | 2235 |
| RVar6 | (register, 0x4040, 4) | ? | — | 2371 | 2372 | 1 |
| RVar6 | (register, 0x4040, 4) | ? | — | 2388 | 2389 | 1 |
| RVar6 | (register, 0x4040, 4) | ? | — | 408 | 2389 | 1981 |
| RVar6 | (register, 0x4040, 4) | ? | — | 2419 | 2420 | 1 |
| RVar6 | (register, 0x4040, 4) | ? | — | 521 | 2420 | 1899 |
| uVar7 | (register, 0x4040, 8) | ? | — | 69 | 1955 | 1886 |
| uVar7 | (register, 0x4040, 8) | ? | — | 108 | 2370 | 2262 |
| uVar7 | (register, 0x4048, 8) | ? | — | 819 | 2054 | 1235 |
| uVar7 | (register, 0x4050, 8) | ? | — | 553 | 2860 | 2307 |
| puVar12 | (unique, 0x22800, 8) | ? | — | 2842 | 2870 | 28 |
| puVar12 | (unique, 0x10000339, 8) | ? | — | 933 | 2870 | 1937 |
| puVar12 | (register, 0x4048, 8) | ? | — | 964 | 2870 | 1906 |
| pRVar13 | (register, 0x4008, 8) | ? | — | 579 | 632 | 53 |
| pRVar13 | (register, 0x4050, 8) | ? | — | 326 | 390 | 64 |
| pRVar13 | (register, 0x4050, 8) | ? | — | 439 | 503 | 64 |
| pRVar10 | (register, 0x4048, 8) | ? | — | 60 | 2979 | 2919 |
| pRVar10 | (register, 0x4048, 8) | ? | — | 550 | 2860 | 2310 |
| pRVar11 | (register, 0x4000, 8) | ? | — | 632 | 2836 | 2204 |
| pRVar11 | (register, 0x4040, 8) | ? | — | 702 | 1999 | 1297 |
| pRVar11 | (register, 0x4040, 8) | ? | — | 669 | 1999 | 1330 |
| pRVar11 | (register, 0x4040, 8) | ? | — | 963 | 1999 | 1036 |
| pRVar11 | (register, 0x4048, 8) | ? | — | 583 | 2880 | 2297 |
| node | (register, 0x40c0, 8) | ? | — | 568 | 2987 | 2419 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 510 | 2398 | 1888 |
| uVar16 | (unique, 0x22f00, 4) | ? | — | 397 | 2393 | 1996 |
| uVar16 | (unique, 0x48f00, 4) | ? | — | 193 | 2973 | 2780 |
| uVar16 | (unique, 0x1000032d, 4) | ? | — | 2396 | 2868 | 472 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 563 | 2396 | 1833 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 2396 | 2400 | 4 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 442 | 2400 | 1958 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 2397 | 2868 | 471 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 2401 | 2868 | 467 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 329 | 2393 | 2064 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 2391 | 2392 | 1 |
| uVar16 | (register, 0x40c8, 4) | ? | — | 2392 | 2868 | 476 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 359 | 2408 | 2049 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 472 | 2427 | 1955 |
| uVar14 | (unique, 0x22f00, 4) | ? | — | 615 | 2436 | 1821 |
| uVar14 | (unique, 0x3b200, 4) | ? | — | 1459 | 2975 | 1516 |
| uVar14 | (unique, 0x100003c2, 4) | ? | — | 1459 | 2971 | 1512 |
| uVar14 | (unique, 0x100003c6, 4) | ? | — | 1459 | 2972 | 1513 |
| uVar14 | (register, 0x4050, 4) | ? | — | 595 | 2436 | 1841 |
| uVar14 | (register, 0x4050, 4) | ? | — | 2435 | 2436 | 1 |
| uVar14 | (register, 0x4058, 4) | ? | — | 338 | 2970 | 2632 |
| uVar14 | (register, 0x4058, 4) | ? | — | 378 | 2407 | 2029 |
| uVar14 | (register, 0x4058, 4) | ? | — | 2406 | 2408 | 2 |
| uVar14 | (register, 0x4058, 4) | ? | — | 451 | 2968 | 2517 |
| uVar14 | (register, 0x4058, 4) | ? | — | 491 | 2426 | 1935 |
| uVar14 | (register, 0x4058, 4) | ? | — | 2425 | 2427 | 2 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 260 | 2772 | 2512 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 404 | 2404 | 2000 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 517 | 2423 | 1906 |
| uVar15 | (unique, 0x3c500, 4) | ? | — | 222 | 2772 | 2550 |
| uVar15 | (unique, 0x48f00, 4) | ? | — | 587 | 619 | 32 |
| uVar15 | (unique, 0x10000138, 4) | ? | — | 224 | 2974 | 2750 |
| uVar15 | (register, 0x4048, 4) | ? | — | 318 | 2404 | 2086 |
| uVar15 | (register, 0x4048, 4) | ? | — | 2403 | 2404 | 1 |
| uVar15 | (register, 0x4048, 4) | ? | — | 431 | 2423 | 1992 |
| uVar15 | (register, 0x4048, 4) | ? | — | 2422 | 2423 | 1 |
| uVar15 | (register, 0x4060, 4) | ? | — | 2215 | 2772 | 557 |
| uVar17 | (unique, 0x23700, 8) | ? | — | 651 | 2343 | 1692 |
| uVar17 | (register, 0x4048, 8) | ? | — | 896 | 2062 | 1166 |
| uVar17 | (register, 0x40d8, 8) | ? | — | 577 | 2343 | 1766 |
| uVar17 | (register, 0x40d8, 8) | ? | — | 565 | 2343 | 1778 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 58 | 2523 | 2465 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2523 | 2526 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2524 | 2525 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2525 | 2525 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2526 | 2527 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 553 | 2536 | 1983 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2528 | 2536 | 8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2528 | 2532 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2532 | 2536 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2529 | 2535 | 6 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2529 | 2534 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2530 | 2534 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2531 | 2534 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 2531 | 2531 | 0 |
| pipeline | (register, 0x4000, 8) | ? | — | 48 | 2832 | 2784 |
| before | (register, 0x4008, 8) | ? | — | 61 | 2976 | 2915 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 359 | 1454 | 1095 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 472 | 1451 | 979 |
| uVar1 | (unique, 0x100000fb, 4) | ? | — | 260 | 2462 | 2202 |
| uVar1 | (unique, 0x100003b2, 4) | ? | — | 1451 | 2967 | 1516 |
| uVar1 | (unique, 0x100003b6, 4) | ? | — | 1451 | 2968 | 1517 |
| uVar1 | (unique, 0x100003ba, 4) | ? | — | 1454 | 2969 | 1515 |
| uVar1 | (unique, 0x100003be, 4) | ? | — | 1454 | 2970 | 1516 |
| uVar1 | (unique, 0x100003ca, 4) | ? | — | 2462 | 2973 | 511 |
| uVar1 | (unique, 0x100003ce, 4) | ? | — | 2462 | 2974 | 512 |
| after | (register, 0x4010, 8) | ? | — | 100 | 2989 | 2889 |
| local_70 | (register, 0x4000, 4) | ? | — | 988 | 2510 | 1522 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 2510 | 2510 | 0 |
| debugNodeDef | (register, 0x4018, 8) | ? | — | 54 | 547 | 493 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 534 | 547 | 13 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 547 | 2866 | 2319 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 766 | 2899 | 2133 |
| bVar2 | (register, 0x108, 1) | ? | — | 207 | 2724 | 2517 |
| lVar3 | (register, 0x4000, 8) | ? | — | 301 | 783 | 482 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| before | RxPipelineNode * | 1 |
| after | RxPipelineNode * | 1 |
| debugNodeDef | RxNodeDefinition * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar11 | RxNodeDefinition * | (register, 0x4000, 8) |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pRVar4 | RxPipeline * | (register, 0x4000, 8) |
| pRVar4 | RxPipeline * | (register, 0x4000, 8) |
| pRVar5 | RxPipeline * | (register, 0x4000, 8) |
| lVar3 | long | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar8 | (unique, 0x10000388, 8) | 0x37a0f4 | INT_NOTEQUAL@0x37a0f8, LOAD@0x37a108, STORE@0x37a154 |
| pRVar8 | (unique, 0x1000039c, 8) | 0x37a194 | INT_NOTEQUAL@0x37a1a4, LOAD@0x37a1b0, STORE@0x37a230 |
| uVar9 | (unique, 0x10000133, 4) | 0x379e30 | COPY@0x379e40, INT_EQUAL@0x379e50, MULTIEQUAL@0x379e58 |
| uVar9 | (register, 0x40d0, 4) | 0x379e58 | INT_LESSEQUAL@0x37a058, INT_ZEXT@0x37a060, INT_LESSEQUAL@0x37a0dc, INT_ZEXT@0x37a0e4 |
| RVar6 | (register, 0x4040, 4) | 0x379e00 | INT_NOTEQUAL@0x379e20, INT_NOTEQUAL@0x379e38 |
| RVar6 | (register, 0x4040, 4) | 0x379e94 | MULTIEQUAL@0x379edc, MULTIEQUAL@0x379edc |
| RVar6 | (register, 0x4040, 4) | 0x379edc | MULTIEQUAL@0x379e94, INT_LESS@0x379ee0 |
| RVar6 | (register, 0x4040, 4) | 0x379f38 | MULTIEQUAL@0x379f80, MULTIEQUAL@0x379f80 |
| RVar6 | (register, 0x4040, 4) | 0x379f80 | MULTIEQUAL@0x379f38, INT_LESS@0x379f84 |
| puVar12 | (unique, 0x10000339, 8) | 0x37a098 | INT_NOTEQUAL@0x37a0a0, LOAD@0x37a0b0, STORE@0x37a0c8 |
| pRVar11 | (register, 0x4040, 8) | 0x37a0d0 | INT_EQUAL@0x37a0d0 |
| uVar16 | (unique, 0x1000032d, 4) | 0x379f1c | MULTIEQUAL@0x379f38, MULTIEQUAL@0x379f8c, MULTIEQUAL@0x379f8c |
| uVar16 | (register, 0x40c8, 4) | 0x379f8c | INT_NOTEQUAL@0x379fc0, INT_ZEXT@0x379fc8 |
| uVar16 | (register, 0x40c8, 4) | 0x379f80 | MULTIEQUAL@0x379f38, MULTIEQUAL@0x379f8c |
| uVar16 | (register, 0x40c8, 4) | 0x379f38 | INT_NOTEQUAL@0x379f4c, INT_ADD@0x379f50, INT_LESS@0x379f64, INT_EQUAL@0x379f6c, INT_ZEX... |
| uVar16 | (register, 0x40c8, 4) | 0x379e94 | INT_NOTEQUAL@0x379ea8, INT_ADD@0x379eac, INT_LESS@0x379ec0, INT_EQUAL@0x379ec8, INT_ZEX... |
| uVar16 | (register, 0x40c8, 4) | 0x379edc | MULTIEQUAL@0x379e94, MULTIEQUAL@0x379f1c |
| uVar14 | (unique, 0x3b200, 4) | 0x379e40 | COPY@0x379e4c |
| uVar14 | (register, 0x4050, 4) | 0x379ffc | INT_ZEXT@0x379ffc, INT_ADD@0x37a010 |
| uVar14 | (register, 0x4058, 4) | 0x379eb0 | INT_ZEXT@0x379eb0, COPY@0x379eb8 |
| uVar14 | (register, 0x4058, 4) | 0x379ec8 | INT_EQUAL@0x379ec8 |
| uVar14 | (register, 0x4058, 4) | 0x379f54 | INT_ZEXT@0x379f54, COPY@0x379f5c |
| uVar14 | (register, 0x4058, 4) | 0x379f6c | INT_EQUAL@0x379f6c |
| uVar15 | (unique, 0x10000138, 4) | 0x379e30 | INT_LESS@0x379e2c, INT_ZEXT@0x379e34, COPY@0x379e3c, COPY@0x379e40 |
| uVar15 | (register, 0x4048, 4) | 0x379e94 | INT_ZEXT@0x379e98, INT_ADD@0x379edc |
| uVar15 | (register, 0x4048, 4) | 0x379f38 | INT_ZEXT@0x379f3c, INT_ADD@0x379f80 |
| uVar17 | (register, 0x40d8, 8) | 0x379fd0 | INT_MULT@0x379fdc, INT_ADD@0x37a038 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x379fd0 | INDIRECT@0x37a020, MULTIEQUAL@0x37a038, MULTIEQUAL@0x37a038, MULTIEQUAL@0x37a038, MULTI... |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x37a038 | MULTIEQUAL@0x379fd0, MULTIEQUAL@0x37a044 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x37a044 | INDIRECT@0x37a1c0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x37a1d4 | INDIRECT@0x37a1e8 |
| uVar1 | (unique, 0x3b200, 4) | 0x379eb8 | INT_ADD@0x379ebc |
| uVar1 | (unique, 0x3b200, 4) | 0x379f5c | INT_ADD@0x379f60 |
| uVar1 | (unique, 0x100000fb, 4) | 0x379e40 | INT_ADD@0x379e44 |

### SSA Def-Use Graph

Nodes: 118 | Edges: 401

## Decompiler AST

Nodes: 1153 | Edges: 1152

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x379d24 | — |
| block_1 | BlockNode | B1 | 0x37a06c | — |
| block_2 | BlockNode | B2 | 0x379d58 | — |
| block_3 | BlockNode | B3 | 0x37a070 | — |
| block_4 | BlockNode | B4 | 0x379d64 | — |
| block_5 | BlockNode | B5 | 0x37a070 | — |
| block_6 | BlockNode | B6 | 0x379d68 | — |
| block_7 | BlockNode | B7 | 0x379de8 | — |
| block_8 | BlockNode | B8 | 0x37a06c | — |
| block_9 | BlockNode | B9 | 0x379d78 | — |
| block_10 | BlockNode | B10 | 0x37a06c | — |
| block_11 | BlockNode | B11 | 0x379da0 | — |
| block_12 | BlockNode | B12 | 0x37a06c | — |
| block_13 | BlockNode | B13 | 0x379dac | — |
| block_14 | BlockNode | B14 | 0x379df4 | — |
| block_15 | BlockNode | B15 | 0x37a06c | — |
| block_16 | BlockNode | B16 | 0x379dfc | — |
| block_17 | BlockNode | B17 | 0x379db0 | — |
| block_18 | BlockNode | B18 | 0x37a06c | — |
| block_19 | BlockNode | B19 | 0x379dd8 | — |
| block_20 | BlockNode | B20 | 0x37a06c | — |
| block_21 | BlockNode | B21 | 0x379e00 | — |
| block_22 | BlockNode | B22 | 0x379e08 | — |
| block_23 | BlockNode | B23 | 0x379e0c | — |
| block_24 | BlockNode | B24 | 0x37a06c | — |
| block_25 | BlockNode | B25 | 0x379e14 | — |
| block_26 | BlockNode | B26 | 0x379e28 | — |
| block_27 | BlockNode | B27 | 0x379e30 | — |
| block_28 | BlockNode | B28 | 0x379e34 | — |
| block_29 | BlockNode | B29 | 0x379e3c | — |
| block_30 | BlockNode | B30 | 0x379e40 | — |
| block_31 | BlockNode | B31 | 0x379e50 | — |
| block_32 | BlockNode | B32 | 0x37a06c | — |
| block_33 | BlockNode | B33 | 0x379e58 | — |
| block_34 | BlockNode | B34 | 0x379eec | — |
| block_35 | BlockNode | B35 | 0x379e80 | — |
| block_36 | BlockNode | B36 | 0x379f18 | — |
| block_37 | BlockNode | B37 | 0x379e84 | — |
| block_38 | BlockNode | B38 | 0x379f24 | — |
| block_39 | BlockNode | B39 | 0x379e8c | — |
| block_40 | BlockNode | B40 | 0x379e94 | — |
| block_41 | BlockNode | B41 | 0x379ea0 | — |
| block_42 | BlockNode | B42 | 0x379eac | — |
| block_43 | BlockNode | B43 | 0x379eb0 | — |
| block_44 | BlockNode | B44 | 0x379eb8 | — |
| block_45 | BlockNode | B45 | 0x379eb8 | — |
| block_46 | BlockNode | B46 | 0x379ec8 | — |
| block_47 | BlockNode | B47 | 0x379ed0 | — |
| block_48 | BlockNode | B48 | 0x379edc | — |
| block_49 | BlockNode | B49 | 0x379f1c | — |
| block_50 | BlockNode | B50 | 0x379f2c | — |
| block_51 | BlockNode | B51 | 0x379f34 | — |
| block_52 | BlockNode | B52 | 0x379f38 | — |
| block_53 | BlockNode | B53 | 0x379f44 | — |
| block_54 | BlockNode | B54 | 0x379f50 | — |
| block_55 | BlockNode | B55 | 0x379f54 | — |
| block_56 | BlockNode | B56 | 0x379f5c | — |
| block_57 | BlockNode | B57 | 0x379f5c | — |
| block_58 | BlockNode | B58 | 0x379f6c | — |
| block_59 | BlockNode | B59 | 0x379f74 | — |
| block_60 | BlockNode | B60 | 0x379f80 | — |
| block_61 | BlockNode | B61 | 0x379f8c | — |
| block_62 | BlockNode | B62 | 0x379f98 | — |
| block_63 | BlockNode | B63 | 0x379fc4 | — |
| block_64 | BlockNode | B64 | 0x379fd0 | — |
| block_65 | BlockNode | B65 | 0x379fd4 | — |
| block_66 | BlockNode | B66 | 0x379fdc | — |
| block_67 | BlockNode | B67 | 0x379fe4 | — |
| block_68 | BlockNode | B68 | 0x379fec | — |
| block_69 | BlockNode | B69 | 0x379ff4 | — |
| block_70 | BlockNode | B70 | 0x379ffc | — |
| block_71 | BlockNode | B71 | 0x37a010 | — |
| block_72 | BlockNode | B72 | 0x37a01c | — |
| block_73 | BlockNode | B73 | 0x37a028 | — |
| block_74 | BlockNode | B74 | 0x37a038 | — |
| block_75 | BlockNode | B75 | 0x37a044 | — |
| block_76 | BlockNode | B76 | 0x37a048 | — |
| block_77 | BlockNode | B77 | 0x37a050 | — |
| block_78 | BlockNode | B78 | 0x37a094 | — |
| block_79 | BlockNode | B79 | 0x37a05c | — |
| block_80 | BlockNode | B80 | 0x37a098 | — |
| block_81 | BlockNode | B81 | 0x37a09c | — |
| block_82 | BlockNode | B82 | 0x37a0a0 | — |
| block_83 | BlockNode | B83 | 0x37a0a4 | — |
| block_84 | BlockNode | B84 | 0x37a0ac | — |
| block_85 | BlockNode | B85 | 0x37a0c4 | — |
| block_86 | BlockNode | B86 | 0x37a0d0 | — |
| block_87 | BlockNode | B87 | 0x37a0d4 | — |
| block_88 | BlockNode | B88 | 0x37a0f4 | — |
| block_89 | BlockNode | B89 | 0x37a0e0 | — |
| block_90 | BlockNode | B90 | 0x37a0f4 | — |
| block_91 | BlockNode | B91 | 0x37a0f8 | — |
| block_92 | BlockNode | B92 | 0x37a0fc | — |
| block_93 | BlockNode | B93 | 0x37a104 | — |
| block_94 | BlockNode | B94 | 0x37a108 | — |
| block_95 | BlockNode | B95 | 0x37a114 | — |
| block_96 | BlockNode | B96 | 0x37a11c | — |
| block_97 | BlockNode | B97 | 0x37a148 | — |
| block_98 | BlockNode | B98 | 0x37a154 | — |
| block_99 | BlockNode | B99 | 0x37a158 | — |
| block_100 | BlockNode | B100 | 0x37a15c | — |
| block_101 | BlockNode | B101 | 0x37a190 | — |
| block_102 | BlockNode | B102 | 0x37a160 | — |
| block_103 | BlockNode | B103 | 0x37a168 | — |
| block_104 | BlockNode | B104 | 0x37a1a0 | — |
| block_105 | BlockNode | B105 | 0x37a17c | — |
| block_106 | BlockNode | B106 | 0x37a194 | — |
| block_107 | BlockNode | B107 | 0x37a1a4 | — |
| block_108 | BlockNode | B108 | 0x37a1a8 | — |
| block_109 | BlockNode | B109 | 0x37a1b0 | — |
| block_110 | BlockNode | B110 | 0x37a1f0 | — |
| block_111 | BlockNode | B111 | 0x37a1f8 | — |
| block_112 | BlockNode | B112 | 0x37a224 | — |
| block_113 | BlockNode | B113 | 0x37a230 | — |
| block_114 | BlockNode | B114 | 0x37a1bc | — |
| block_115 | BlockNode | B115 | 0x37a1cc | — |
| block_116 | BlockNode | B116 | 0x37a070 | — |
| block_117 | BlockNode | B117 | 0x37a06c | — |
| stmt_0 | StmtNode | assignment | 0x379d54 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x379d54 | 1 |
| expr_3 | ExprNode | None (ram, 0x37a06c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x379d60 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (unique, 0x10000059, 1), (unique, 0x1000005a, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x379d60 | 3 |
| expr_7 | ExprNode | None (ram, 0x37a070, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x379d60 | 4 |
| expr_9 | ExprNode | (unique, 0x10000059, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x379d60 | 5 |
| expr_11 | ExprNode | (unique, 0x1000005a, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x379d64 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x379d64 | 7 |
| expr_15 | ExprNode | None (ram, 0x37a070, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x379d6c | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff9c, 4) (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | load | 0x379d70 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x379d70 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x379d74 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x379d74 | 12 |
| expr_25 | ExprNode | None (ram, 0x379de8, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x379d78 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x100003d6, 8), (unique, 0x100003de, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x379d78 | 14 |
| expr_29 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x379d78 | 15 |
| expr_31 | ExprNode | (unique, 0x100003de, 8) (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x379d84 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x379d88 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xcccccccccccccccd, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x379d8c | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x379d94 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x379d98 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x379d9c | 21 |
| expr_43 | ExprNode | None (ram, 0x37a06c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x379da0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x379da0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x379da4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x379da8 | 25 |
| expr_51 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x379da8 | 26 |
| expr_53 | ExprNode | None (ram, 0x37a06c, 1), (unique, 0x2000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x379dac | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x379dac | 28 |
| expr_57 | ExprNode | None (ram, 0x379df4, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x379db0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x100003e6, 8), (unique, 0x100003ee, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x379db0 | 30 |
| expr_61 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x379db0 | 31 |
| expr_63 | ExprNode | (unique, 0x100003ee, 8) (register, 0x4048, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x379dbc | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x379dc0 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xcccccccccccccccd, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x379dc0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x379dc4 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0xffffffff, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x379dcc | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x379dd0 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4010, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x379dd4 | 38 |
| expr_77 | ExprNode | None (ram, 0x37a06c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x379dd8 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x379dd8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x379de0 | 41 |
| expr_83 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x379de0 | 42 |
| expr_85 | ExprNode | None (ram, 0x379e00, 1), (unique, 0x1d00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x379de8 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4010, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x379dec | 44 |
| expr_89 | ExprNode | None (ram, 0x37a06c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x379df4 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x379df4 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x379df8 | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x379df8 | 48 |
| expr_97 | ExprNode | None (ram, 0x37a06c, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x379dfc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (const, 0xffffffff, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x379e00 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x379e00 | 51 |
| expr_103 | ExprNode | (register, 0x40d0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x379e04 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x379e04 | 53 |
| expr_107 | ExprNode | None (ram, 0x379e58, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x379e08 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x379e08 | 55 |
| expr_111 | ExprNode | None (ram, 0x379e58, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | load | 0x379e0c | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x379e0c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x379e10 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x379e10 | 59 |
| expr_119 | ExprNode | None (ram, 0x37a06c, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | load | 0x379e14 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x379e14 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | load | 0x379e1c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x379e20 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x379e24 | 64 |
| expr_129 | ExprNode | (unique, 0x3bb00, 4) (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x379e24 | 65 |
| expr_131 | ExprNode | (unique, 0x3be00, 4) (unique, 0x3bb00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x379e28 | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (unique, 0x10000105, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x379e28 | 67 |
| expr_135 | ExprNode | (unique, 0x3c500, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x379e28 | 68 |
| expr_137 | ExprNode | (register, 0x4060, 4) (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x379e28 | 69 |
| expr_139 | ExprNode | (unique, 0x10000105, 1) (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x379e2c | 70 |
| expr_141 | ExprNode | (unique, 0x10000137, 1) (unique, 0x10000138, 4), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x379e30 | 71 |
| expr_143 | ExprNode | None (ram, 0x379e50, 1), (unique, 0x10000137, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x379e30 | 72 |
| expr_145 | ExprNode | (unique, 0x10000133, 4) (unique, 0x100003d2, 4), (unique, 0x3be00, 4), (uniqu... | — | — |
| stmt_146 | StmtNode | assignment | 0x379e30 | 73 |
| expr_147 | ExprNode | (unique, 0x10000138, 4) (unique, 0x22f00, 4), (register, 0x4060, 4), (unique,... | — | — |
| stmt_148 | StmtNode | assignment | 0x379e34 | 74 |
| expr_149 | ExprNode | (unique, 0xab00, 8) (unique, 0x10000138, 4) | — | — |
| stmt_150 | StmtNode | load | 0x379e34 | 75 |
| expr_151 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x379e34 | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x379e38 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (register, 0x4040, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x379e3c | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x379e3c | 79 |
| expr_159 | ExprNode | (unique, 0x100003c2, 4) (unique, 0x10000138, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x379e3c | 80 |
| expr_161 | ExprNode | (unique, 0x100003ca, 4) (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x379e40 | 81 |
| expr_163 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003c2, 4), (unique, 0x100003c6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x379e40 | 82 |
| expr_165 | ExprNode | (unique, 0x100000fb, 4) (unique, 0x100003ca, 4), (unique, 0x100003ce, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x379e40 | 83 |
| expr_167 | ExprNode | (unique, 0x100003c6, 4) (unique, 0x10000133, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x379e40 | 84 |
| expr_169 | ExprNode | (unique, 0x100003ce, 4) (unique, 0x10000138, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x379e44 | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100000fb, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x379e4c | 86 |
| expr_173 | ExprNode | (unique, 0x100003d2, 4) (unique, 0x3b200, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x379e50 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x10000133, 4), (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x379e54 | 88 |
| expr_177 | ExprNode | None (ram, 0x37a06c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x379e58 | 89 |
| expr_179 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4), (unique, ... | — | — |
| stmt_180 | StmtNode | load | 0x379e60 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x379e60 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x379e68 | 92 |
| expr_185 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x379e68 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x379e6c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x379e70 | 95 |
| expr_191 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100003f6, 8), (const, 0x248, 8) | — | — |
| stmt_192 | StmtNode | load | 0x379e70 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x379e70 | 97 |
| expr_195 | ExprNode | (unique, 0x100003f6, 8) (ram, 0x99a358, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x379e70 | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fe, 8) | — | — |
| stmt_198 | StmtNode | call | 0x379e74 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x379e74 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x12d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x379e74 | 101 |
| expr_203 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x379e7c | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x379e7c | 103 |
| expr_207 | ExprNode | None (ram, 0x379eec, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x379e80 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x379e80 | 105 |
| expr_211 | ExprNode | None (ram, 0x379f18, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | load | 0x379e84 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x379e84 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x379e88 | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x379e88 | 109 |
| expr_219 | ExprNode | None (ram, 0x379f24, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x379e8c | 110 |
| expr_221 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x379e90 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | load | 0x379e94 | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x379e94 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x379e94 | 114 |
| expr_229 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x379e94 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x379e94 | 116 |
| expr_233 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x379e94 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x379e98 | 118 |
| expr_237 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_238 | StmtNode | load | 0x379e98 | 119 |
| expr_239 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x379e98 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x379e9c | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x379e9c | 122 |
| expr_245 | ExprNode | None (ram, 0x379edc, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | load | 0x379ea0 | 123 |
| expr_247 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x379ea0 | 124 |
| expr_249 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x379ea4 | 125 |
| expr_251 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x379ea8 | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x379ea8 | 127 |
| expr_255 | ExprNode | None (ram, 0x379ec8, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x379eac | 128 |
| expr_257 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x379eb0 | 129 |
| expr_259 | ExprNode | (unique, 0xab00, 8) (register, 0x4058, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x379eb0 | 130 |
| expr_261 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x379eb0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000406, 8) (register, 0x4000, 8), (unique, 0xd800, 8) | — | — |
| stmt_264 | StmtNode | load | 0x379eb0 | 132 |
| expr_265 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x379eb0 | 133 |
| expr_267 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x379eb0 | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000406, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x379eb4 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4050, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x379eb8 | 136 |
| expr_273 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x379eb8 | 137 |
| expr_275 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100003ba, 4), (unique, 0x100003be, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x379eb8 | 138 |
| expr_277 | ExprNode | (unique, 0x100003ba, 4) (unique, 0x22f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x379eb8 | 139 |
| expr_279 | ExprNode | (unique, 0x100003be, 4) (register, 0x4058, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x379ebc | 140 |
| expr_281 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x379ec0 | 141 |
| expr_283 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x40c8, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x379ec4 | 142 |
| expr_285 | ExprNode | None (ram, 0x379eb0, 1), (register, 0x105, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x379ec8 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (register, 0x40c8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x379ec8 | 144 |
| expr_289 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x379ecc | 145 |
| expr_291 | ExprNode | None (ram, 0x379edc, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x379ed0 | 146 |
| expr_293 | ExprNode | (unique, 0xab00, 8) (register, 0x40c8, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x379ed0 | 147 |
| expr_295 | ExprNode | (unique, 0xd800, 8) (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x379ed0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4000, 8), (unique, 0xd800, 8) | — | — |
| stmt_298 | StmtNode | store | 0x379ed0 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x379ed0 | 150 |
| expr_301 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x186, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x379ed0 | 151 |
| expr_303 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000040e, 8) | — | — |
| stmt_304 | StmtNode | load | 0x379ed4 | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x379ed4 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x379ed8 | 154 |
| expr_309 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x379edc | 155 |
| expr_311 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x379edc | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_314 | StmtNode | assignment | 0x379edc | 157 |
| expr_315 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4), (unique, ... | — | — |
| stmt_316 | StmtNode | assignment | 0x379edc | 158 |
| expr_317 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x379ee0 | 159 |
| expr_319 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x379ee4 | 160 |
| expr_321 | ExprNode | None (ram, 0x379e94, 1), (register, 0x105, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x379eec | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | load | 0x379ef0 | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x379ef0 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x379efc | 164 |
| expr_329 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x379efc | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x379f00 | 166 |
| expr_333 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_334 | StmtNode | call | 0x379f04 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_336 | StmtNode | assignment | 0x379f04 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3dc, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x379f04 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3dc, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x379f04 | 170 |
| expr_341 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3dc, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x379f0c | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_344 | StmtNode | call | 0x379f10 | 172 |
| expr_345 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x379f10 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x3e7, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x379f10 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x4000, 4), (const, 0x3e7, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x379f10 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x3e7, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x379f10 | 176 |
| expr_353 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x3e7, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x379f14 | 177 |
| expr_355 | ExprNode | None (ram, 0x37a06c, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x379f18 | 178 |
| expr_357 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x379f1c | 179 |
| expr_359 | ExprNode | (unique, 0x1000032c, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x379f1c | 180 |
| expr_361 | ExprNode | None (ram, 0x379f2c, 1), (unique, 0x1000032c, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x379f1c | 181 |
| expr_363 | ExprNode | (unique, 0x1000032d, 4) (register, 0x40c8, 4), (register, 0x40c8, 4), (regist... | — | — |
| stmt_364 | StmtNode | assignment | 0x379f1c | 182 |
| expr_365 | ExprNode | (unique, 0x10000331, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a35... | — | — |
| stmt_366 | StmtNode | assignment | 0x379f24 | 183 |
| expr_367 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | load | 0x379f2c | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x379f2c | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x379f30 | 186 |
| expr_373 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x379f30 | 187 |
| expr_375 | ExprNode | None (ram, 0x379f8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x379f34 | 188 |
| expr_377 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | load | 0x379f38 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x379f38 | 190 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x379d54 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x379d54 | if ((unique, 0x31600, 1)) goto (ram, 0x37a06c, 1) |  | (ram, 0x37a06c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x379d60 | (unique, 0x31600, 1) = bool_and((unique, 0x10000059, 1), (unique, 0x1000005a, 1)) | (unique, 0x31600, 1) | (unique, 0x10000059, 1), (unique, 0x1000005a, 1) | inferred |
| 3 | 0x379d60 | if ((unique, 0x31600, 1)) goto (ram, 0x37a070, 1) |  | (ram, 0x37a070, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x379d60 | (unique, 0x10000059, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000059, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x379d60 | (unique, 0x1000005a, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x379d64 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x379d64 | if ((unique, 0x31600, 1)) goto (ram, 0x37a070, 1) |  | (ram, 0x37a070, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x379d6c | (stack, 0xffffffffffffff9c, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffff9c, 4) | (const, 0xffffffff, 4) | inferred |
| 9 | 0x379d70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x379d70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x379d74 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x379d74 | if ((unique, 0x31600, 1)) goto (ram, 0x379de8, 1) |  | (ram, 0x379de8, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x379d78 | (register, 0x4040, 8) = (unique, 0x100003d6, 8) - (unique, 0x100003de, 8) | (register, 0x4040, 8) | (unique, 0x100003d6, 8), (unique, 0x100003de, 8) | exact |
| 14 | 0x379d78 | (unique, 0x100003d6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003d6, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x379d78 | (unique, 0x100003de, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003de, 8) | (register, 0x4048, 8) | inferred |
| 16 | 0x379d84 | (register, 0x4040, 8) = int_sright((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 17 | 0x379d88 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xcccccccccccccccd, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xcccccccccccccccd, 8) | inferred |
| 18 | 0x379d8c | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 19 | 0x379d94 | (register, 0x4050, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)) | (register, 0x4050, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8) | inferred |
| 20 | 0x379d98 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x379d9c | if ((register, 0x108, 1)) goto (ram, 0x37a06c, 1) |  | (ram, 0x37a06c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x379da0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x379da0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 24 | 0x379da4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 25 | 0x379da8 | (unique, 0x2000, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 26 | 0x379da8 | if ((unique, 0x2000, 1)) goto (ram, 0x37a06c, 1) |  | (ram, 0x37a06c, 1), (unique, 0x2000, 1) | inferred |
| 27 | 0x379dac | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x379dac | if ((unique, 0x31600, 1)) goto (ram, 0x379df4, 1) |  | (ram, 0x379df4, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x379db0 | (register, 0x4040, 8) = (unique, 0x100003e6, 8) - (unique, 0x100003ee, 8) | (register, 0x4040, 8) | (unique, 0x100003e6, 8), (unique, 0x100003ee, 8) | exact |
| 30 | 0x379db0 | (unique, 0x100003e6, 8) = cast((register, 0x4010, 8)) | (unique, 0x100003e6, 8) | (register, 0x4010, 8) | inferred |
| 31 | 0x379db0 | (unique, 0x100003ee, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003ee, 8) | (register, 0x4048, 8) | inferred |
| 32 | 0x379dbc | (register, 0x4040, 8) = int_sright((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 33 | 0x379dc0 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0xcccccccccccccccd, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xcccccccccccccccd, 8) | inferred |
| 34 | 0x379dc0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 35 | 0x379dc4 | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0xffffffff, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xffffffff, 8) | inferred |
| 36 | 0x379dcc | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8) | inferred |
| 37 | 0x379dd0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4010, 8) | inferred |
| 38 | 0x379dd4 | if ((register, 0x108, 1)) goto (ram, 0x37a06c, 1) |  | (ram, 0x37a06c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x379dd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x379dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 41 | 0x379de0 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 42 | 0x379de0 | if ((unique, 0x1d00, 1)) goto (ram, 0x379e00, 1) |  | (ram, 0x379e00, 1), (unique, 0x1d00, 1) | inferred |
| 43 | 0x379de8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4010, 8) | inferred |
| 44 | 0x379dec | if ((register, 0x108, 1)) goto (ram, 0x37a06c, 1) |  | (ram, 0x37a06c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x379df4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x379df4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 47 | 0x379df8 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x379df8 | if ((unique, 0x31300, 1)) goto (ram, 0x37a06c, 1) |  | (ram, 0x37a06c, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x379dfc | (register, 0x4040, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4040, 4) | (const, 0xffffffff, 4) | inferred |
| 50 | 0x379e00 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 51 | 0x379e00 | (register, 0x40d0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d0, 4) | (const, 0xffffffff, 4) | inferred |
| 52 | 0x379e04 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x379e04 | if ((unique, 0x31600, 1)) goto (ram, 0x379e58, 1) |  | (ram, 0x379e58, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x379e08 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 55 | 0x379e08 | if ((unique, 0x31600, 1)) goto (ram, 0x379e58, 1) |  | (ram, 0x379e58, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x379e0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x379e0c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 58 | 0x379e10 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 59 | 0x379e10 | if ((unique, 0x31500, 1)) goto (ram, 0x37a06c, 1) |  | (ram, 0x37a06c, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x379e14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x379e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 62 | 0x379e1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 63 | 0x379e20 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 64 | 0x379e24 | (unique, 0x3bb00, 4) = int_zext((register, 0x108, 1)) | (unique, 0x3bb00, 4) | (register, 0x108, 1) | inferred |
| 65 | 0x379e24 | (unique, 0x3be00, 4) = int_2comp((unique, 0x3bb00, 4)) | (unique, 0x3be00, 4) | (unique, 0x3bb00, 4) | inferred |
| 66 | 0x379e28 | if ((unique, 0x10000105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000105, 1) | inferred |
| 67 | 0x379e28 | (unique, 0x3c500, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 68 | 0x379e28 | (register, 0x4060, 4) = copy((const, 0x1, 4)) | (register, 0x4060, 4) | (const, 0x1, 4) | inferred |
| 69 | 0x379e28 | (unique, 0x10000105, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x10000105, 1) | (register, 0x108, 1) | inferred |
| 70 | 0x379e2c | (unique, 0x10000137, 1) = int_less((unique, 0x10000138, 4), (unique, 0x48f00, 4)) | (unique, 0x10000137, 1) | (unique, 0x10000138, 4), (unique, 0x48f00, 4) | inferred |
| 71 | 0x379e30 | if ((unique, 0x10000137, 1)) goto (ram, 0x379e50, 1) |  | (ram, 0x379e50, 1), (unique, 0x10000137, 1) | inferred |
| 72 | 0x379e30 | (unique, 0x10000133, 4) = phi((unique, 0x100003d2, 4), (unique, 0x3be00, 4), (unique, 0x3be00, 4)) | (unique, 0x10000133, 4) | (unique, 0x100003d2, 4), (unique, 0x3be00, 4), (unique, 0x3be00, 4) | inferred |
| 73 | 0x379e30 | (unique, 0x10000138, 4) = phi((unique, 0x22f00, 4), (register, 0x4060, 4), (unique, 0x3c500, 4)) | (unique, 0x10000138, 4) | (unique, 0x22f00, 4), (register, 0x4060, 4), (unique, 0x3c500, 4) | inferred |
| 74 | 0x379e34 | (unique, 0xab00, 8) = int_zext((unique, 0x10000138, 4)) | (unique, 0xab00, 8) | (unique, 0x10000138, 4) | inferred |
| 75 | 0x379e34 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x379e34 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 77 | 0x379e38 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 78 | 0x379e3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x379e3c | (unique, 0x100003c2, 4) = copy((unique, 0x10000138, 4)) | (unique, 0x100003c2, 4) | (unique, 0x10000138, 4) | inferred |
| 80 | 0x379e3c | (unique, 0x100003ca, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003ca, 4) | (unique, 0x48f00, 4) | inferred |
| 81 | 0x379e40 | (unique, 0x3b200, 4) = phi((unique, 0x100003c2, 4), (unique, 0x100003c6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003c2, 4), (unique, 0x100003c6, 4) | inferred |
| 82 | 0x379e40 | (unique, 0x100000fb, 4) = phi((unique, 0x100003ca, 4), (unique, 0x100003ce, 4)) | (unique, 0x100000fb, 4) | (unique, 0x100003ca, 4), (unique, 0x100003ce, 4) | inferred |
| 83 | 0x379e40 | (unique, 0x100003c6, 4) = copy((unique, 0x10000133, 4)) | (unique, 0x100003c6, 4) | (unique, 0x10000133, 4) | inferred |
| 84 | 0x379e40 | (unique, 0x100003ce, 4) = copy((unique, 0x10000138, 4)) | (unique, 0x100003ce, 4) | (unique, 0x10000138, 4) | inferred |
| 85 | 0x379e44 | (unique, 0x22f00, 4) = (unique, 0x100000fb, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100000fb, 4), (const, 0x1, 4) | exact |
| 86 | 0x379e4c | (unique, 0x100003d2, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100003d2, 4) | (unique, 0x3b200, 4) | inferred |
| 87 | 0x379e50 | (register, 0x108, 1) = int_equal((unique, 0x10000133, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x10000133, 4), (const, 0xffffffff, 4) | inferred |
| 88 | 0x379e54 | if ((register, 0x108, 1)) goto (ram, 0x37a06c, 1) |  | (ram, 0x37a06c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x379e58 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4), (unique, 0x10000133, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4), (unique, 0x10000133, 4) | inferred |
| 90 | 0x379e60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x379e60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 92 | 0x379e68 | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 93 | 0x379e68 | (register, 0x4048, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4048, 8) | (unique, 0x4fd00, 4) | inferred |
| 94 | 0x379e6c | (register, 0x4000, 8) = int_left((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 95 | 0x379e70 | (unique, 0x100003fe, 8) = (unique, 0x100003f6, 8) + (const, 0x248, 8) | (unique, 0x100003fe, 8) | (unique, 0x100003f6, 8), (const, 0x248, 8) | exact |
| 96 | 0x379e70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x379e70 | (unique, 0x100003f6, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100003f6, 8) | (ram, 0x99a358, 8) | inferred |
| 98 | 0x379e70 | (unique, 0xc200, 8) = cast((unique, 0x100003fe, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fe, 8) | inferred |
| 99 | 0x379e74 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x379e74 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x12d, 4) | inferred |
| 101 | 0x379e74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12d, 4) | inferred |
| 102 | 0x379e7c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x379e7c | if ((unique, 0x31600, 1)) goto (ram, 0x379eec, 1) |  | (ram, 0x379eec, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x379e80 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 105 | 0x379e80 | if ((unique, 0x31600, 1)) goto (ram, 0x379f18, 1) |  | (ram, 0x379f18, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x379e84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x379e84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 108 | 0x379e88 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 109 | 0x379e88 | if ((unique, 0x31500, 1)) goto (ram, 0x379f24, 1) |  | (ram, 0x379f24, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x379e8c | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 111 | 0x379e90 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x379e94 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x379e94 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 114 | 0x379e94 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 115 | 0x379e94 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 116 | 0x379e94 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 117 | 0x379e94 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 118 | 0x379e98 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 119 | 0x379e98 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 120 | 0x379e98 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 121 | 0x379e9c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 122 | 0x379e9c | if ((unique, 0x31600, 1)) goto (ram, 0x379edc, 1) |  | (ram, 0x379edc, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x379ea0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 124 | 0x379ea0 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 125 | 0x379ea4 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x379ea8 | (unique, 0x31500, 1) = int_notequal((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 127 | 0x379ea8 | if ((unique, 0x31500, 1)) goto (ram, 0x379ec8, 1) |  | (ram, 0x379ec8, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x379eac | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 129 | 0x379eb0 | (unique, 0xab00, 8) = int_zext((register, 0x4058, 4)) | (unique, 0xab00, 8) | (register, 0x4058, 4) | inferred |
| 130 | 0x379eb0 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 131 | 0x379eb0 | (unique, 0x10000406, 8) = (register, 0x4000, 8) + (unique, 0xd800, 8) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (unique, 0xd800, 8) | exact |
| 132 | 0x379eb0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 133 | 0x379eb0 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 134 | 0x379eb0 | (unique, 0xe300, 8) = cast((unique, 0x10000406, 8)) | (unique, 0xe300, 8) | (unique, 0x10000406, 8) | inferred |
| 135 | 0x379eb4 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4050, 8) | inferred |
| 136 | 0x379eb8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 137 | 0x379eb8 | (unique, 0x3b200, 4) = phi((unique, 0x100003ba, 4), (unique, 0x100003be, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003ba, 4), (unique, 0x100003be, 4) | inferred |
| 138 | 0x379eb8 | (unique, 0x100003ba, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100003ba, 4) | (unique, 0x22f00, 4) | inferred |
| 139 | 0x379eb8 | (unique, 0x100003be, 4) = copy((register, 0x4058, 4)) | (unique, 0x100003be, 4) | (register, 0x4058, 4) | inferred |
| 140 | 0x379ebc | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 141 | 0x379ec0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x40c8, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x40c8, 4) | inferred |
| 142 | 0x379ec4 | if ((register, 0x105, 1)) goto (ram, 0x379eb0, 1) |  | (ram, 0x379eb0, 1), (register, 0x105, 1) | inferred |
| 143 | 0x379ec8 | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x40c8, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x40c8, 4) | inferred |
| 144 | 0x379ec8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 145 | 0x379ecc | if ((register, 0x108, 1)) goto (ram, 0x379edc, 1) |  | (ram, 0x379edc, 1), (register, 0x108, 1) | inferred |
| 146 | 0x379ed0 | (unique, 0xab00, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0xab00, 8) | (register, 0x40c8, 4) | inferred |
| 147 | 0x379ed0 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 148 | 0x379ed0 | (unique, 0x1000040e, 8) = (register, 0x4000, 8) + (unique, 0xd800, 8) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (unique, 0xd800, 8) | exact |
| 149 | 0x379ed0 | *((unique, 0xe300, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | exact |
| 150 | 0x379ed0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x186, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x186, 4) | inferred |
| 151 | 0x379ed0 | (unique, 0xe300, 8) = cast((unique, 0x1000040e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000040e, 8) | inferred |
| 152 | 0x379ed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x379ed4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 154 | 0x379ed8 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 155 | 0x379edc | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 156 | 0x379edc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 157 | 0x379edc | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 158 | 0x379edc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 159 | 0x379ee0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 160 | 0x379ee4 | if ((register, 0x105, 1)) goto (ram, 0x379e94, 1) |  | (ram, 0x379e94, 1), (register, 0x105, 1) | inferred |
| 161 | 0x379eec | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 162 | 0x379ef0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x379ef0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 164 | 0x379efc | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 165 | 0x379efc | (register, 0x4040, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4040, 8) | (unique, 0x4fd00, 4) | inferred |
| 166 | 0x379f00 | (register, 0x4008, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 167 | 0x379f04 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 168 | 0x379f04 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3dc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3dc, 4) | inferred |
| 169 | 0x379f04 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3dc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3dc, 4) | inferred |
| 170 | 0x379f04 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3dc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3dc, 4) | inferred |
| 171 | 0x379f0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 172 | 0x379f10 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 173 | 0x379f10 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x3e7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x3e7, 4) | inferred |
| 174 | 0x379f10 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x4000, 4), (const, 0x3e7, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x4000, 4), (const, 0x3e7, 4) | inferred |
| 175 | 0x379f10 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x3e7, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x3e7, 4) | inferred |
| 176 | 0x379f10 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3e7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3e7, 4) | inferred |
| 177 | 0x379f14 | branch((ram, 0x37a06c, 1)) |  | (ram, 0x37a06c, 1) | inferred |
| 178 | 0x379f18 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 179 | 0x379f1c | (unique, 0x1000032c, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 180 | 0x379f1c | if ((unique, 0x1000032c, 1)) goto (ram, 0x379f2c, 1) |  | (ram, 0x379f2c, 1), (unique, 0x1000032c, 1) | inferred |
| 181 | 0x379f1c | (unique, 0x1000032d, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)) | (unique, 0x1000032d, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 182 | 0x379f1c | (unique, 0x10000331, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x10000331, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 183 | 0x379f24 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 184 | 0x379f2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x379f2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 186 | 0x379f30 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 187 | 0x379f30 | if ((unique, 0x31500, 1)) goto (ram, 0x379f8c, 1) |  | (ram, 0x379f8c, 1), (unique, 0x31500, 1) | inferred |
| 188 | 0x379f34 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x379f38 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x379f38 | (register, 0x40c8, 4) = phi((unique, 0x1000032d, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x1000032d, 4), (register, 0x40c8, 4) | inferred |
| 191 | 0x379f38 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 192 | 0x379f38 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 193 | 0x379f38 | (ram, 0x99a358, 8) = phi((unique, 0x10000331, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000331, 8), (ram, 0x99a358, 8) | inferred |
| 194 | 0x379f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8) | inferred |
| 195 | 0x379f3c | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 196 | 0x379f3c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 197 | 0x379f3c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 198 | 0x379f40 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 199 | 0x379f40 | if ((unique, 0x31600, 1)) goto (ram, 0x379f80, 1) |  | (ram, 0x379f80, 1), (unique, 0x31600, 1) | inferred |
| 200 | 0x379f44 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001ec, 8) | exact |
| 201 | 0x379f44 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 202 | 0x379f48 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 203 | 0x379f4c | (unique, 0x31500, 1) = int_notequal((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 204 | 0x379f4c | if ((unique, 0x31500, 1)) goto (ram, 0x379f6c, 1) |  | (ram, 0x379f6c, 1), (unique, 0x31500, 1) | inferred |
| 205 | 0x379f50 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 206 | 0x379f54 | (unique, 0xab00, 8) = int_zext((register, 0x4058, 4)) | (unique, 0xab00, 8) | (register, 0x4058, 4) | inferred |
| 207 | 0x379f54 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 208 | 0x379f54 | (unique, 0x10000416, 8) = (register, 0x4000, 8) + (unique, 0xd800, 8) | (unique, 0x10000416, 8) | (register, 0x4000, 8), (unique, 0xd800, 8) | exact |
| 209 | 0x379f54 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 210 | 0x379f54 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 211 | 0x379f54 | (unique, 0xe300, 8) = cast((unique, 0x10000416, 8)) | (unique, 0xe300, 8) | (unique, 0x10000416, 8) | inferred |
| 212 | 0x379f58 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4050, 8) | inferred |
| 213 | 0x379f5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 214 | 0x379f5c | (unique, 0x3b200, 4) = phi((unique, 0x100003b2, 4), (unique, 0x100003b6, 4)) | (unique, 0x3b200, 4) | (unique, 0x100003b2, 4), (unique, 0x100003b6, 4) | inferred |
| 215 | 0x379f5c | (unique, 0x100003b2, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100003b2, 4) | (unique, 0x22f00, 4) | inferred |
| 216 | 0x379f5c | (unique, 0x100003b6, 4) = copy((register, 0x4058, 4)) | (unique, 0x100003b6, 4) | (register, 0x4058, 4) | inferred |
| 217 | 0x379f60 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 218 | 0x379f64 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x40c8, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x40c8, 4) | inferred |
| 219 | 0x379f68 | if ((register, 0x105, 1)) goto (ram, 0x379f54, 1) |  | (ram, 0x379f54, 1), (register, 0x105, 1) | inferred |
| 220 | 0x379f6c | (register, 0x108, 1) = int_equal((register, 0x4058, 4), (register, 0x40c8, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (register, 0x40c8, 4) | inferred |
| 221 | 0x379f6c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 222 | 0x379f70 | if ((register, 0x108, 1)) goto (ram, 0x379f80, 1) |  | (ram, 0x379f80, 1), (register, 0x108, 1) | inferred |
| 223 | 0x379f74 | (unique, 0xab00, 8) = int_zext((register, 0x40c8, 4)) | (unique, 0xab00, 8) | (register, 0x40c8, 4) | inferred |
| 224 | 0x379f74 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 225 | 0x379f74 | (unique, 0x1000041e, 8) = (register, 0x4000, 8) + (unique, 0xd800, 8) | (unique, 0x1000041e, 8) | (register, 0x4000, 8), (unique, 0xd800, 8) | exact |
| 226 | 0x379f74 | *((unique, 0xe300, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4050, 8) | exact |
| 227 | 0x379f74 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1f7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1f7, 4) | inferred |
| 228 | 0x379f74 | (unique, 0xe300, 8) = cast((unique, 0x1000041e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000041e, 8) | inferred |
| 229 | 0x379f78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 230 | 0x379f78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 231 | 0x379f7c | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 232 | 0x379f80 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 233 | 0x379f80 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 234 | 0x379f80 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 235 | 0x379f80 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 236 | 0x379f84 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 237 | 0x379f88 | if ((register, 0x105, 1)) goto (ram, 0x379f38, 1) |  | (ram, 0x379f38, 1), (register, 0x105, 1) | inferred |
| 238 | 0x379f8c | (register, 0x40c8, 4) = phi((unique, 0x1000032d, 4), (unique, 0x1000032d, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x1000032d, 4), (unique, 0x1000032d, 4), (register, 0x40c8... | inferred |
| 239 | 0x379f8c | (ram, 0x99a358, 8) = phi((unique, 0x10000331, 8), (unique, 0x10000331, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x10000331, 8), (unique, 0x10000331, 8), (ram, 0x99a358, 8) | inferred |
| 240 | 0x379f90 | (register, 0x4000, 8) = (ram, 0x378f50, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x378f50, 8), (register, 0x4000, 8) | inferred |
| 241 | 0x379f90 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x216, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x216, 4) | inferred |
| 242 | 0x379f90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x216, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x216, 4) | inferred |
| 243 | 0x379f94 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x379f94 | if ((unique, 0x31600, 1)) goto (ram, 0x37a06c, 1) |  | (ram, 0x37a06c, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x379f98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 246 | 0x379fa4 | (register, 0x4000, 8) = (ram, 0x379510, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x379510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 247 | 0x379fa4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x223, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x223, 4) | inferred |
| 248 | 0x379fa4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x223, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x223, 4) | inferred |
| 249 | 0x379fac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x379fac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 251 | 0x379fb0 | (register, 0x4050, 8) = int_zext((stack, 0xffffffffffffff9c, 4)) | (register, 0x4050, 8) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 252 | 0x379fb8 | (register, 0x40c0, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)) | (register, 0x40c0, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8) | inferred |
| 253 | 0x379fc0 | (unique, 0x31500, 1) = int_notequal((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 254 | 0x379fc0 | if ((unique, 0x31500, 1)) goto (ram, 0x37a044, 1) |  | (ram, 0x37a044, 1), (unique, 0x31500, 1) | inferred |
| 255 | 0x379fc4 | (register, 0x40d8, 8) = copy((const, 0x0, 8)) | (register, 0x40d8, 8) | (const, 0x0, 8) | inferred |
| 256 | 0x379fc8 | (register, 0x40c8, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x40c8, 8) | (register, 0x40c8, 4) | inferred |
| 257 | 0x379fd0 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 258 | 0x379fd0 | if ((unique, 0x31600, 1)) goto (ram, 0x37a038, 1) |  | (ram, 0x37a038, 1), (unique, 0x31600, 1) | inferred |
| 259 | 0x379fd0 | (register, 0x40d8, 8) = phi((register, 0x40d8, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (register, 0x40d8, 8), (unique, 0x23700, 8) | inferred |
| 260 | 0x379fd0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 261 | 0x379fd0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 262 | 0x379fd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 263 | 0x379fd4 | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x379fd8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 265 | 0x379fd8 | if ((unique, 0x31500, 1)) goto (ram, 0x37a038, 1) |  | (ram, 0x37a038, 1), (unique, 0x31500, 1) | inferred |
| 266 | 0x379fdc | (unique, 0xda00, 8) = int_mult((register, 0x40d8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40d8, 8), (const, 0x8, 8) | inferred |
| 267 | 0x379fdc | (unique, 0x10000426, 8) = (register, 0x4000, 8) + (unique, 0xda00, 8) | (unique, 0x10000426, 8) | (register, 0x4000, 8), (unique, 0xda00, 8) | exact |
| 268 | 0x379fdc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 269 | 0x379fdc | (unique, 0xe300, 8) = cast((unique, 0x10000426, 8)) | (unique, 0xe300, 8) | (unique, 0x10000426, 8) | inferred |
| 270 | 0x379fe0 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 271 | 0x379fe0 | if ((unique, 0x31600, 1)) goto (ram, 0x37a038, 1) |  | (ram, 0x37a038, 1), (unique, 0x31600, 1) | inferred |
| 272 | 0x379fe4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000021c, 8) | exact |
| 273 | 0x379fe4 | (unique, 0x1000021c, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 274 | 0x379fe8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 275 | 0x379fe8 | if ((unique, 0x31600, 1)) goto (ram, 0x37a038, 1) |  | (ram, 0x37a038, 1), (unique, 0x31600, 1) | inferred |
| 276 | 0x379fec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000357, 8) | exact |
| 277 | 0x379fec | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 278 | 0x379fec | (unique, 0x10000357, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x379ff0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 280 | 0x379ff0 | if ((unique, 0x31500, 1)) goto (ram, 0x37a01c, 1) |  | (ram, 0x37a01c, 1), (unique, 0x31500, 1) | inferred |
| 281 | 0x379ff4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x379ff4 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0x1000035f, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 283 | 0x379ff4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035f, 8), (const, 0x8, 8) | inferred |
| 284 | 0x379ff8 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 285 | 0x379ffc | (register, 0x4058, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4058, 8) | (register, 0x4050, 4) | inferred |
| 286 | 0x379ffc | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 287 | 0x37a004 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000377, 8) | exact |
| 288 | 0x37a004 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 289 | 0x37a004 | (unique, 0x10000377, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 290 | 0x37a008 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 291 | 0x37a00c | if ((register, 0x108, 1)) goto (ram, 0x37a038, 1) |  | (ram, 0x37a038, 1), (register, 0x108, 1) | inferred |
| 292 | 0x37a010 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 293 | 0x37a014 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 294 | 0x37a018 | if ((register, 0x105, 1)) goto (ram, 0x379ffc, 1) |  | (ram, 0x379ffc, 1), (register, 0x105, 1) | inferred |
| 295 | 0x37a020 | (register, 0x4000, 8) = (ram, 0x3780d8, 8)((register, 0x40c0, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3780d8, 8), (register, 0x40c0, 8), (register, 0x4008, 8) | inferred |
| 296 | 0x37a020 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x278, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x278, 4) | inferred |
| 297 | 0x37a020 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x278, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x278, 4) | inferred |
| 298 | 0x37a024 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x37a024 | if ((unique, 0x31600, 1)) goto (ram, 0x37a038, 1) |  | (ram, 0x37a038, 1), (unique, 0x31600, 1) | inferred |
| 300 | 0x37a028 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000022c, 8) | exact |
| 301 | 0x37a028 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 302 | 0x37a028 | (unique, 0x1000022c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x37a02c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x37a02c | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 305 | 0x37a02c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000234, 8), (const, 0x10, 8) | inferred |
| 306 | 0x37a030 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 307 | 0x37a034 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 308 | 0x37a034 | *((unique, 0xe300, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x2, 4) | exact |
| 309 | 0x37a034 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x287, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x287, 4) | inferred |
| 310 | 0x37a034 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 311 | 0x37a038 | (unique, 0x23700, 8) = (register, 0x40d8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x1, 8) | exact |
| 312 | 0x37a038 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 313 | 0x37a038 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 314 | 0x37a03c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40c8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 315 | 0x37a040 | if ((register, 0x108, 1)) goto (ram, 0x379fd0, 1) |  | (ram, 0x379fd0, 1), (register, 0x108, 1) | inferred |
| 316 | 0x37a044 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 317 | 0x37a044 | if ((unique, 0x31600, 1)) goto (ram, 0x37a158, 1) |  | (ram, 0x37a158, 1), (unique, 0x31600, 1) | inferred |
| 318 | 0x37a044 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 319 | 0x37a044 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 320 | 0x37a048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 321 | 0x37a048 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 322 | 0x37a04c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 323 | 0x37a04c | if ((unique, 0x31600, 1)) goto (ram, 0x37a094, 1) |  | (ram, 0x37a094, 1), (unique, 0x31600, 1) | inferred |
| 324 | 0x37a050 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x37a050 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 326 | 0x37a058 | (unique, 0x2000, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x40d0, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (register, 0x40d0, 4) | inferred |
| 327 | 0x37a058 | if ((unique, 0x2000, 1)) goto (ram, 0x37a094, 1) |  | (ram, 0x37a094, 1), (unique, 0x2000, 1) | inferred |
| 328 | 0x37a05c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x37a05c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 330 | 0x37a060 | (unique, 0xab00, 8) = int_zext((register, 0x40d0, 4)) | (unique, 0xab00, 8) | (register, 0x40d0, 4) | inferred |
| 331 | 0x37a060 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 332 | 0x37a06c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 333 | 0x37a070 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 334 | 0x37a070 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 335 | 0x37a070 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 336 | 0x37a070 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 337 | 0x37a070 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 338 | 0x37a070 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 339 | 0x37a070 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 340 | 0x37a070 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 341 | 0x37a070 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 342 | 0x37a070 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 343 | 0x37a070 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 344 | 0x37a070 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 345 | 0x37a070 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 346 | 0x37a070 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 347 | 0x37a090 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 348 | 0x37a090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 349 | 0x37a090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 350 | 0x37a090 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 351 | 0x37a090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 352 | 0x37a090 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 353 | 0x37a090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 354 | 0x37a090 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 355 | 0x37a090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 356 | 0x37a090 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 357 | 0x37a090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 358 | 0x37a090 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 359 | 0x37a090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 360 | 0x37a090 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 361 | 0x37a090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 362 | 0x37a090 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 363 | 0x37a090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 364 | 0x37a090 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 365 | 0x37a090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 366 | 0x37a090 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 367 | 0x37a090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 368 | 0x37a090 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 369 | 0x37a090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 370 | 0x37a090 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 371 | 0x37a090 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 372 | 0x37a090 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 373 | 0x37a094 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 374 | 0x37a098 | (unique, 0x10000341, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000341, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 375 | 0x37a098 | if ((unique, 0x10000341, 1)) goto (ram, 0x37a0d0, 1) |  | (ram, 0x37a0d0, 1), (unique, 0x10000341, 1) | inferred |
| 376 | 0x37a098 | (unique, 0x10000339, 8) = phi((register, 0x4048, 8), (unique, 0x22800, 8)) | (unique, 0x10000339, 8) | (register, 0x4048, 8), (unique, 0x22800, 8) | inferred |
| 377 | 0x37a09c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 378 | 0x37a09c | if ((unique, 0x31600, 1)) goto (ram, 0x37a0d0, 1) |  | (ram, 0x37a0d0, 1), (unique, 0x31600, 1) | inferred |
| 379 | 0x37a0a0 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000339, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000339, 8), (const, 0x0, 8) | inferred |
| 380 | 0x37a0a0 | if ((unique, 0x31600, 1)) goto (ram, 0x37a0d0, 1) |  | (ram, 0x37a0d0, 1), (unique, 0x31600, 1) | inferred |
| 381 | 0x37a0a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000026c, 8) | exact |
| 382 | 0x37a0a4 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 383 | 0x37a0a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 384 | 0x37a0a8 | if ((unique, 0x31500, 1)) goto (ram, 0x37a0d0, 1) |  | (ram, 0x37a0d0, 1), (unique, 0x31500, 1) | inferred |
| 385 | 0x37a0ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x37a0ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 387 | 0x37a0b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 388 | 0x37a0b0 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 389 | 0x37a0b8 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 390 | 0x37a0bc | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4010, 8) | inferred |
| 391 | 0x37a0c0 | if ((register, 0x108, 1)) goto (ram, 0x37a0d0, 1) |  | (ram, 0x37a0d0, 1), (register, 0x108, 1) | inferred |
| 392 | 0x37a0c8 | *((unique, 0x10000339, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000339, 8), (const, 0xffffffff, 4) | exact |
| 393 | 0x37a0c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x3c1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x3c1, 4) | inferred |
| 394 | 0x37a0cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000284, 8) | exact |
| 395 | 0x37a0cc | (unique, 0x10000284, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 396 | 0x37a0d0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 397 | 0x37a0d0 | if ((unique, 0x31600, 1)) goto (ram, 0x37a0f4, 1) |  | (ram, 0x37a0f4, 1), (unique, 0x31600, 1) | inferred |
| 398 | 0x37a0d0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 399 | 0x37a0d0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 400 | 0x37a0d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x37a0d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 402 | 0x37a0dc | (unique, 0x2000, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x40d0, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (register, 0x40d0, 4) | inferred |
| 403 | 0x37a0dc | if ((unique, 0x2000, 1)) goto (ram, 0x37a0f0, 1) |  | (ram, 0x37a0f0, 1), (unique, 0x2000, 1) | inferred |
| 404 | 0x37a0e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 405 | 0x37a0e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 406 | 0x37a0e4 | (unique, 0xab00, 8) = int_zext((register, 0x40d0, 4)) | (unique, 0xab00, 8) | (register, 0x40d0, 4) | inferred |
| 407 | 0x37a0e4 | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 408 | 0x37a0f4 | (unique, 0x10000387, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000387, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 409 | 0x37a0f4 | if ((unique, 0x10000387, 1)) goto (ram, 0x37a158, 1) |  | (ram, 0x37a158, 1), (unique, 0x10000387, 1) | inferred |
| 410 | 0x37a0f4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 411 | 0x37a0f4 | (unique, 0x10000388, 8) = phi((register, 0x4040, 8), (unique, 0x22800, 8)) | (unique, 0x10000388, 8) | (register, 0x4040, 8), (unique, 0x22800, 8) | inferred |
| 412 | 0x37a0f8 | (unique, 0x31600, 1) = int_notequal((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 413 | 0x37a0f8 | if ((unique, 0x31600, 1)) goto (ram, 0x37a158, 1) |  | (ram, 0x37a158, 1), (unique, 0x31600, 1) | inferred |
| 414 | 0x37a0fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002a4, 8) | exact |
| 415 | 0x37a0fc | (unique, 0x100002a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x37a100 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 417 | 0x37a100 | if ((unique, 0x31500, 1)) goto (ram, 0x37a158, 1) |  | (ram, 0x37a158, 1), (unique, 0x31500, 1) | inferred |
| 418 | 0x37a104 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 419 | 0x37a104 | if ((unique, 0x31600, 1)) goto (ram, 0x37a158, 1) |  | (ram, 0x37a158, 1), (unique, 0x31600, 1) | inferred |
| 420 | 0x37a108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000388, 8) | exact |
| 421 | 0x37a10c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 422 | 0x37a110 | if ((register, 0x108, 1)) goto (ram, 0x37a158, 1) |  | (ram, 0x37a158, 1), (register, 0x108, 1) | inferred |
| 423 | 0x37a114 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002ac, 8) | exact |
| 424 | 0x37a114 | (unique, 0x100002ac, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 425 | 0x37a118 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 426 | 0x37a118 | if ((unique, 0x31600, 1)) goto (ram, 0x37a158, 1) |  | (ram, 0x37a158, 1), (unique, 0x31600, 1) | inferred |
| 427 | 0x37a11c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 428 | 0x37a11c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 429 | 0x37a12c | (register, 0x4058, 8) = (unique, 0x1000042e, 8) - (unique, 0x10000436, 8) | (register, 0x4058, 8) | (unique, 0x1000042e, 8), (unique, 0x10000436, 8) | exact |
| 430 | 0x37a12c | (unique, 0x1000042e, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000042e, 8) | (register, 0x40c0, 8) | inferred |
| 431 | 0x37a12c | (unique, 0x10000436, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000436, 8) | (register, 0x4050, 8) | inferred |
| 432 | 0x37a130 | (register, 0x4058, 8) = int_sright((register, 0x4058, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 433 | 0x37a134 | (register, 0x4048, 8) = int_mult((register, 0x4058, 8), (const, 0xcccccccccccccccd, 8)) | (register, 0x4048, 8) | (register, 0x4058, 8), (const, 0xcccccccccccccccd, 8) | inferred |
| 434 | 0x37a138 | (register, 0x4058, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (register, 0x4058, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 435 | 0x37a13c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 436 | 0x37a140 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x40c0, 8) | inferred |
| 437 | 0x37a144 | if ((register, 0x108, 1)) goto (ram, 0x37a158, 1) |  | (ram, 0x37a158, 1), (register, 0x108, 1) | inferred |
| 438 | 0x37a148 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 439 | 0x37a148 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 440 | 0x37a14c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 441 | 0x37a150 | (unique, 0x2000, 1) = int_less((register, 0x4048, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 442 | 0x37a150 | if ((unique, 0x2000, 1)) goto (ram, 0x37a158, 1) |  | (ram, 0x37a158, 1), (unique, 0x2000, 1) | inferred |
| 443 | 0x37a154 | *((unique, 0x10000388, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x10000388, 8), (register, 0x4048, 4) | exact |
| 444 | 0x37a154 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x39f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x39f, 4) | inferred |
| 445 | 0x37a158 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 446 | 0x37a158 | if ((unique, 0x31600, 1)) goto (ram, 0x37a1bc, 1) |  | (ram, 0x37a1bc, 1), (unique, 0x31600, 1) | inferred |
| 447 | 0x37a158 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 448 | 0x37a15c | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 449 | 0x37a15c | if ((unique, 0x31600, 1)) goto (ram, 0x37a190, 1) |  | (ram, 0x37a190, 1), (unique, 0x31600, 1) | inferred |
| 450 | 0x37a160 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002cc, 8) | exact |
| 451 | 0x37a160 | (unique, 0x100002cc, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 452 | 0x37a164 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 453 | 0x37a164 | if ((unique, 0x31600, 1)) goto (ram, 0x37a1a0, 1) |  | (ram, 0x37a1a0, 1), (unique, 0x31600, 1) | inferred |
| 454 | 0x37a174 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 455 | 0x37a174 | (unique, 0x100002dc, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)) | (unique, 0x100002dc, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8) | inferred |
| 456 | 0x37a174 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002dc, 8), (const, 0x8, 8) | inferred |
| 457 | 0x37a178 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 458 | 0x37a178 | if ((unique, 0x31500, 1)) goto (ram, 0x37a19c, 1) |  | (ram, 0x37a19c, 1), (unique, 0x31500, 1) | inferred |
| 459 | 0x37a184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x37a184 | (unique, 0x100002f4, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)) | (unique, 0x100002f4, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8) | inferred |
| 461 | 0x37a184 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f4, 8), (const, 0x10, 8) | inferred |
| 462 | 0x37a190 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 463 | 0x37a194 | (unique, 0x100003a4, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x37a194 | if ((unique, 0x100003a4, 1)) goto (ram, 0x37a1a4, 1) |  | (ram, 0x37a1a4, 1), (unique, 0x100003a4, 1) | inferred |
| 465 | 0x37a194 | (unique, 0x1000039c, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000039c, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 466 | 0x37a1a0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 467 | 0x37a1a4 | (unique, 0x31600, 1) = int_notequal((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 468 | 0x37a1a4 | if ((unique, 0x31600, 1)) goto (ram, 0x37a1bc, 1) |  | (ram, 0x37a1bc, 1), (unique, 0x31600, 1) | inferred |
| 469 | 0x37a1a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000304, 8) | exact |
| 470 | 0x37a1a8 | (unique, 0x10000304, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 471 | 0x37a1ac | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 472 | 0x37a1ac | if ((unique, 0x31500, 1)) goto (ram, 0x37a1bc, 1) |  | (ram, 0x37a1bc, 1), (unique, 0x31500, 1) | inferred |
| 473 | 0x37a1b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000039c, 8) | exact |
| 474 | 0x37a1b4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 475 | 0x37a1b8 | if ((register, 0x108, 1)) goto (ram, 0x37a1f0, 1) |  | (ram, 0x37a1f0, 1), (register, 0x108, 1) | inferred |
| 476 | 0x37a1bc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 477 | 0x37a1c0 | (register, 0x4000, 8) = (ram, 0x37871c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x37871c, 8), (register, 0x4000, 8) | inferred |
| 478 | 0x37a1c0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x2fe, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x2fe, 4) | inferred |
| 479 | 0x37a1c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2fe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2fe, 4) | inferred |
| 480 | 0x37a1c8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 481 | 0x37a1c8 | if ((unique, 0x31400, 1)) goto (ram, 0x37a1d4, 1) |  | (ram, 0x37a1d4, 1), (unique, 0x31400, 1) | inferred |
| 482 | 0x37a1d0 | (ram, 0x3251a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3251a0, 8), (register, 0x4000, 8) | inferred |
| 483 | 0x37a1d0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x304, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x304, 4) | inferred |
| 484 | 0x37a1d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x304, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x304, 4) | inferred |
| 485 | 0x37a1d4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 486 | 0x37a1d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 487 | 0x37a1e4 | (unique, 0x10000456, 8) = (unique, 0x1000044e, 8) + (const, 0x250, 8) | (unique, 0x10000456, 8) | (unique, 0x1000044e, 8), (const, 0x250, 8) | exact |
| 488 | 0x37a1e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 489 | 0x37a1e4 | (unique, 0x1000044e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000044e, 8) | (ram, 0x99a358, 8) | inferred |
| 490 | 0x37a1e4 | (unique, 0xc200, 8) = cast((unique, 0x10000456, 8)) | (unique, 0xc200, 8) | (unique, 0x10000456, 8) | inferred |
| 491 | 0x37a1e8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 492 | 0x37a1e8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x30f, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x30f, 4) | inferred |
| 493 | 0x37a1e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x30f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x30f, 4) | inferred |
| 494 | 0x37a1f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 495 | 0x37a1f0 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 496 | 0x37a1f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 497 | 0x37a1f4 | if ((unique, 0x31600, 1)) goto (ram, 0x37a1bc, 1) |  | (ram, 0x37a1bc, 1), (unique, 0x31600, 1) | inferred |
| 498 | 0x37a1f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 499 | 0x37a1f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 118 | **Edges:** 181

```mermaid
flowchart TD
    BB0["Block 0\n0x379d24\n0x379d54"]
    BB1["Block 1\n0x37a06c\n0x37a090"]
    BB2["Block 2\n0x379d58\n0x379d60"]
    BB3["Block 3\n0x37a070\n0x37a090"]
    BB4["Block 4\n0x379d64\n0x379d64"]
    BB5["Block 5\n0x37a070\n0x37a090"]
    BB6["Block 6\n0x379d68\n0x379d74"]
    BB7["Block 7\n0x379de8\n0x379dec"]
    BB8["Block 8\n0x37a06c\n0x37a090"]
    BB9["Block 9\n0x379d78\n0x379d9c"]
    BB10["Block 10\n0x37a06c\n0x37a090"]
    BB11["Block 11\n0x379da0\n0x379da8"]
    BB12["Block 12\n0x37a06c\n0x37a090"]
    BB13["Block 13\n0x379dac\n0x379dac"]
    BB14["Block 14\n0x379df4\n0x379df8"]
    BB15["Block 15\n0x37a06c\n0x37a090"]
    BB16["Block 16\n0x379dfc\n0x379dfc"]
    BB17["Block 17\n0x379db0\n0x379dd4"]
    BB18["Block 18\n0x37a06c\n0x37a090"]
    BB19["Block 19\n0x379dd8\n0x379de0"]
    BB20["Block 20\n0x37a06c\n0x37a090"]
    BB21["Block 21\n0x379e00\n0x379e04"]
    BB22["Block 22\n0x379e08\n0x379e08"]
    BB23["Block 23\n0x379e0c\n0x379e10"]
    BB24["Block 24\n0x37a06c\n0x37a090"]
    BB25["Block 25\n0x379e14\n0x379e28"]
    BB26["Block 26\n0x379e28\n0x379e28"]
    BB27["Block 27\n0x379e30\n0x379e30"]
    BB28["Block 28\n0x379e34\n0x379e3c"]
    BB29["Block 29\n0x379e3c\n0x379e40"]
    BB30["Block 30\n0x379e40\n0x379e4c"]
    BB31["Block 31\n0x379e50\n0x379e54"]
    BB32["Block 32\n0x37a06c\n0x37a090"]
    BB33["Block 33\n0x379e58\n0x379e7c"]
    BB34["Block 34\n0x379eec\n0x379f14"]
    BB35["Block 35\n0x379e80\n0x379e80"]
    BB36["Block 36\n0x379f18\n0x379f1c"]
    BB37["Block 37\n0x379e84\n0x379e88"]
    BB38["Block 38\n0x379f24\n0x379f24"]
    BB39["Block 39\n0x379e8c\n0x379e90"]
    BB40["Block 40\n0x379e94\n0x379e9c"]
    BB41["Block 41\n0x379ea0\n0x379ea8"]
    BB42["Block 42\n0x379eac\n0x379eac"]
    BB43["Block 43\n0x379eb0\n0x379eb8"]
    BB44["Block 44\n0x379eb8\n0x379eb8"]
    BB45["Block 45\n0x379eb8\n0x379ec4"]
    BB46["Block 46\n0x379ec8\n0x379ecc"]
    BB47["Block 47\n0x379ed0\n0x379ed8"]
    BB48["Block 48\n0x379edc\n0x379ee4"]
    BB49["Block 49\n0x379f1c\n0x379f1c"]
    BB50["Block 50\n0x379f2c\n0x379f30"]
    BB51["Block 51\n0x379f34\n0x379f34"]
    BB52["Block 52\n0x379f38\n0x379f40"]
    BB53["Block 53\n0x379f44\n0x379f4c"]
    BB54["Block 54\n0x379f50\n0x379f50"]
    BB55["Block 55\n0x379f54\n0x379f5c"]
    BB56["Block 56\n0x379f5c\n0x379f5c"]
    BB57["Block 57\n0x379f5c\n0x379f68"]
    BB58["Block 58\n0x379f6c\n0x379f70"]
    BB59["Block 59\n0x379f74\n0x379f7c"]
    BB60["Block 60\n0x379f80\n0x379f88"]
    BB61["Block 61\n0x379f8c\n0x379f94"]
    BB62["Block 62\n0x379f98\n0x379fc0"]
    BB63["Block 63\n0x379fc4\n0x379fcc"]
    BB64["Block 64\n0x379fd0\n0x379fd0"]
    BB65["Block 65\n0x379fd4\n0x379fd8"]
    BB66["Block 66\n0x379fdc\n0x379fe0"]
    BB67["Block 67\n0x379fe4\n0x379fe8"]
    BB68["Block 68\n0x379fec\n0x379ff0"]
    BB69["Block 69\n0x379ff4\n0x379ff8"]
    BB70["Block 70\n0x379ffc\n0x37a00c"]
    BB71["Block 71\n0x37a010\n0x37a018"]
    BB72["Block 72\n0x37a01c\n0x37a024"]
    BB73["Block 73\n0x37a028\n0x37a034"]
    BB74["Block 74\n0x37a038\n0x37a040"]
    BB75["Block 75\n0x37a044\n0x37a044"]
    BB76["Block 76\n0x37a048\n0x37a04c"]
    BB77["Block 77\n0x37a050\n0x37a058"]
    BB78["Block 78\n0x37a094\n0x37a098"]
    BB79["Block 79\n0x37a05c\n0x37a064"]
    BB80["Block 80\n0x37a098\n0x37a098"]
    BB81["Block 81\n0x37a09c\n0x37a09c"]
    BB82["Block 82\n0x37a0a0\n0x37a0a0"]
    BB83["Block 83\n0x37a0a4\n0x37a0a8"]
    BB84["Block 84\n0x37a0ac\n0x37a0c0"]
    BB85["Block 85\n0x37a0c4\n0x37a0cc"]
    BB86["Block 86\n0x37a0d0\n0x37a0d0"]
    BB87["Block 87\n0x37a0d4\n0x37a0dc"]
    BB88["Block 88\n0x37a0f4\n0x37a0f4"]
    BB89["Block 89\n0x37a0e0\n0x37a0e8"]
    BB90["Block 90\n0x37a0f4\n0x37a0f4"]
    BB91["Block 91\n0x37a0f8\n0x37a0f8"]
    BB92["Block 92\n0x37a0fc\n0x37a100"]
    BB93["Block 93\n0x37a104\n0x37a104"]
    BB94["Block 94\n0x37a108\n0x37a110"]
    BB95["Block 95\n0x37a114\n0x37a118"]
    BB96["Block 96\n0x37a11c\n0x37a144"]
    BB97["Block 97\n0x37a148\n0x37a150"]
    BB98["Block 98\n0x37a154\n0x37a154"]
    BB99["Block 99\n0x37a158\n0x37a158"]
    BB100["Block 100\n0x37a15c\n0x37a15c"]
    BB101["Block 101\n0x37a190\n0x37a194"]
    BB102["Block 102\n0x37a160\n0x37a164"]
    BB103["Block 103\n0x37a168\n0x37a178"]
    BB104["Block 104\n0x37a1a0\n0x37a1a0"]
    BB105["Block 105\n0x37a17c\n0x37a188"]
    BB106["Block 106\n0x37a194\n0x37a194"]
    BB107["Block 107\n0x37a1a4\n0x37a1a4"]
    BB108["Block 108\n0x37a1a8\n0x37a1ac"]
    BB109["Block 109\n0x37a1b0\n0x37a1b8"]
    BB110["Block 110\n0x37a1f0\n0x37a1f4"]
    BB111["Block 111\n0x37a1f8\n0x37a220"]
    BB112["Block 112\n0x37a224\n0x37a22c"]
    BB113["Block 113\n0x37a230\n0x37a234"]
    BB114["Block 114\n0x37a1bc\n0x37a1c8"]
    BB115["Block 115\n0x37a1cc\n0x37a1d0"]
    BB116["Block 116\n0x37a070\n0x37a1ec"]
    BB117["Block 117\n0x37a06c\n0x37a090"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB117
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB116
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB116
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB117
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB117
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB117
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB117
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB117
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB117
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB33
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB117
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB27
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB117
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB117
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB49
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB49
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB43
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB40
    BB49 -->|"branch false"| BB61
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB61
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB60
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB55
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB52
    BB61 -->|"branch false"| BB117
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB75
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB74
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB74
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB74
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB74
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB72
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB74
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB70
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB64
    BB75 -->|"branch false"| BB99
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB78
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB86
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB86
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB86
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB90
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB90
    BB88 -->|"fallthrough"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB99
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB99
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB99
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB99
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB99
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB99
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB99
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB114
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB106
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB104
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB106
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB114
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB114
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB114
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB114
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB114
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB114
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB116
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x379d24 | 0x379d54 | 0 | 2 |
| 1 | 0x37a06c | 0x37a090 | 1 | 0 |
| 2 | 0x379d58 | 0x379d60 | 1 | 2 |
| 3 | 0x37a070 | 0x37a090 | 1 | 0 |
| 4 | 0x379d64 | 0x379d64 | 1 | 2 |
| 5 | 0x37a070 | 0x37a090 | 1 | 0 |
| 6 | 0x379d68 | 0x379d74 | 1 | 2 |
| 7 | 0x379de8 | 0x379dec | 1 | 2 |
| 8 | 0x37a06c | 0x37a090 | 1 | 0 |
| 9 | 0x379d78 | 0x379d9c | 1 | 2 |
| 10 | 0x37a06c | 0x37a090 | 1 | 0 |
| 11 | 0x379da0 | 0x379da8 | 1 | 2 |
| 12 | 0x37a06c | 0x37a090 | 1 | 0 |
| 13 | 0x379dac | 0x379dac | 2 | 2 |
| 14 | 0x379df4 | 0x379df8 | 1 | 2 |
| 15 | 0x37a06c | 0x37a090 | 1 | 0 |
| 16 | 0x379dfc | 0x379dfc | 1 | 1 |
| 17 | 0x379db0 | 0x379dd4 | 1 | 2 |
| 18 | 0x37a06c | 0x37a090 | 1 | 0 |
| 19 | 0x379dd8 | 0x379de0 | 1 | 2 |
| 20 | 0x37a06c | 0x37a090 | 1 | 0 |
| 21 | 0x379e00 | 0x379e04 | 2 | 2 |
| 22 | 0x379e08 | 0x379e08 | 1 | 2 |
| 23 | 0x379e0c | 0x379e10 | 1 | 2 |
| 24 | 0x37a06c | 0x37a090 | 1 | 0 |
| 25 | 0x379e14 | 0x379e28 | 1 | 2 |
| 26 | 0x379e28 | 0x379e28 | 1 | 1 |
| 27 | 0x379e30 | 0x379e30 | 3 | 2 |
| 28 | 0x379e34 | 0x379e3c | 1 | 2 |
| 29 | 0x379e3c | 0x379e40 | 1 | 1 |
| 30 | 0x379e40 | 0x379e4c | 2 | 1 |
| 31 | 0x379e50 | 0x379e54 | 1 | 2 |
| 32 | 0x37a06c | 0x37a090 | 1 | 0 |
| 33 | 0x379e58 | 0x379e7c | 3 | 2 |
| 34 | 0x379eec | 0x379f14 | 1 | 1 |
| 35 | 0x379e80 | 0x379e80 | 1 | 2 |
| 36 | 0x379f18 | 0x379f1c | 1 | 1 |
| 37 | 0x379e84 | 0x379e88 | 1 | 2 |
| 38 | 0x379f24 | 0x379f24 | 1 | 1 |
| 39 | 0x379e8c | 0x379e90 | 1 | 1 |
| 40 | 0x379e94 | 0x379e9c | 2 | 2 |
| 41 | 0x379ea0 | 0x379ea8 | 1 | 2 |
| 42 | 0x379eac | 0x379eac | 1 | 1 |
| 43 | 0x379eb0 | 0x379eb8 | 2 | 2 |
| 44 | 0x379eb8 | 0x379eb8 | 1 | 1 |
| 45 | 0x379eb8 | 0x379ec4 | 2 | 2 |
| 46 | 0x379ec8 | 0x379ecc | 2 | 2 |
| 47 | 0x379ed0 | 0x379ed8 | 1 | 1 |
| 48 | 0x379edc | 0x379ee4 | 3 | 2 |
| 49 | 0x379f1c | 0x379f1c | 3 | 2 |
| 50 | 0x379f2c | 0x379f30 | 1 | 2 |
| 51 | 0x379f34 | 0x379f34 | 1 | 1 |
| 52 | 0x379f38 | 0x379f40 | 2 | 2 |
| 53 | 0x379f44 | 0x379f4c | 1 | 2 |
| 54 | 0x379f50 | 0x379f50 | 1 | 1 |
| 55 | 0x379f54 | 0x379f5c | 2 | 2 |
| 56 | 0x379f5c | 0x379f5c | 1 | 1 |
| 57 | 0x379f5c | 0x379f68 | 2 | 2 |
| 58 | 0x379f6c | 0x379f70 | 2 | 2 |
| 59 | 0x379f74 | 0x379f7c | 1 | 1 |
| 60 | 0x379f80 | 0x379f88 | 3 | 2 |
| 61 | 0x379f8c | 0x379f94 | 3 | 2 |
| 62 | 0x379f98 | 0x379fc0 | 1 | 2 |
| 63 | 0x379fc4 | 0x379fcc | 1 | 1 |
| 64 | 0x379fd0 | 0x379fd0 | 2 | 2 |
| 65 | 0x379fd4 | 0x379fd8 | 1 | 2 |
| 66 | 0x379fdc | 0x379fe0 | 1 | 2 |
| 67 | 0x379fe4 | 0x379fe8 | 1 | 2 |
| 68 | 0x379fec | 0x379ff0 | 1 | 2 |
| 69 | 0x379ff4 | 0x379ff8 | 1 | 1 |
| 70 | 0x379ffc | 0x37a00c | 2 | 2 |
| 71 | 0x37a010 | 0x37a018 | 1 | 2 |
| 72 | 0x37a01c | 0x37a024 | 2 | 2 |
| 73 | 0x37a028 | 0x37a034 | 1 | 1 |
| 74 | 0x37a038 | 0x37a040 | 7 | 2 |
| 75 | 0x37a044 | 0x37a044 | 2 | 2 |
| 76 | 0x37a048 | 0x37a04c | 1 | 2 |
| 77 | 0x37a050 | 0x37a058 | 1 | 2 |
| 78 | 0x37a094 | 0x37a098 | 2 | 1 |
| 79 | 0x37a05c | 0x37a064 | 1 | 1 |
| 80 | 0x37a098 | 0x37a098 | 2 | 2 |
| 81 | 0x37a09c | 0x37a09c | 1 | 2 |
| 82 | 0x37a0a0 | 0x37a0a0 | 1 | 2 |
| 83 | 0x37a0a4 | 0x37a0a8 | 1 | 2 |
| 84 | 0x37a0ac | 0x37a0c0 | 1 | 2 |
| 85 | 0x37a0c4 | 0x37a0cc | 1 | 1 |
| 86 | 0x37a0d0 | 0x37a0d0 | 6 | 2 |
| 87 | 0x37a0d4 | 0x37a0dc | 1 | 2 |
| 88 | 0x37a0f4 | 0x37a0f4 | 2 | 1 |
| 89 | 0x37a0e0 | 0x37a0e8 | 1 | 1 |
| 90 | 0x37a0f4 | 0x37a0f4 | 2 | 2 |
| 91 | 0x37a0f8 | 0x37a0f8 | 1 | 2 |
| 92 | 0x37a0fc | 0x37a100 | 1 | 2 |
| 93 | 0x37a104 | 0x37a104 | 1 | 2 |
| 94 | 0x37a108 | 0x37a110 | 1 | 2 |
| 95 | 0x37a114 | 0x37a118 | 1 | 2 |
| 96 | 0x37a11c | 0x37a144 | 1 | 2 |
| 97 | 0x37a148 | 0x37a150 | 1 | 2 |
| 98 | 0x37a154 | 0x37a154 | 1 | 1 |
| 99 | 0x37a158 | 0x37a158 | 10 | 2 |
| 100 | 0x37a15c | 0x37a15c | 1 | 2 |
| 101 | 0x37a190 | 0x37a194 | 1 | 1 |
| 102 | 0x37a160 | 0x37a164 | 1 | 2 |
| 103 | 0x37a168 | 0x37a178 | 1 | 2 |
| 104 | 0x37a1a0 | 0x37a1a0 | 2 | 1 |
| 105 | 0x37a17c | 0x37a188 | 1 | 1 |
| 106 | 0x37a194 | 0x37a194 | 3 | 2 |
| 107 | 0x37a1a4 | 0x37a1a4 | 1 | 2 |
| 108 | 0x37a1a8 | 0x37a1ac | 1 | 2 |
| 109 | 0x37a1b0 | 0x37a1b8 | 1 | 2 |
| 110 | 0x37a1f0 | 0x37a1f4 | 1 | 2 |
| 111 | 0x37a1f8 | 0x37a220 | 1 | 2 |
| 112 | 0x37a224 | 0x37a22c | 1 | 2 |
| 113 | 0x37a230 | 0x37a234 | 1 | 1 |
| 114 | 0x37a1bc | 0x37a1c8 | 9 | 2 |
| 115 | 0x37a1cc | 0x37a1d0 | 1 | 1 |
| 116 | 0x37a070 | 0x37a1ec | 2 | 0 |
| 117 | 0x37a06c | 0x37a090 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 107 | **Edges:** 184

```mermaid
flowchart TD
    BB0["Block 0\n0x379d24\n0x379d57"]
    BB1["Block 1\n0x379d58\n0x379d63"]
    BB2["Block 2\n0x379d64\n0x379d67"]
    BB3["Block 3\n0x379d68\n0x379d77"]
    BB4["Block 4\n0x379d78\n0x379d9f"]
    BB5["Block 5\n0x379da0\n0x379dab"]
    BB6["Block 6\n0x379dac\n0x379daf"]
    BB7["Block 7\n0x379db0\n0x379dd7"]
    BB8["Block 8\n0x379dd8\n0x379de3"]
    BB9["Block 9\n0x379de4\n0x379de7"]
    BB10["Block 10\n0x379de8\n0x379def"]
    BB11["Block 11\n0x379df0\n0x379df3"]
    BB12["Block 12\n0x379df4\n0x379dfb"]
    BB13["Block 13\n0x379dfc\n0x379dff"]
    BB14["Block 14\n0x379e00\n0x379e07"]
    BB15["Block 15\n0x379e08\n0x379e0b"]
    BB16["Block 16\n0x379e0c\n0x379e13"]
    BB17["Block 17\n0x379e14\n0x379e33"]
    BB18["Block 18\n0x379e34\n0x379e4f"]
    BB19["Block 19\n0x379e50\n0x379e57"]
    BB20["Block 20\n0x379e58\n0x379e7f"]
    BB21["Block 21\n0x379e80\n0x379e83"]
    BB22["Block 22\n0x379e84\n0x379e8b"]
    BB23["Block 23\n0x379e8c\n0x379e93"]
    BB24["Block 24\n0x379e94\n0x379e9f"]
    BB25["Block 25\n0x379ea0\n0x379eab"]
    BB26["Block 26\n0x379eac\n0x379eaf"]
    BB27["Block 27\n0x379eb0\n0x379ec7"]
    BB28["Block 28\n0x379ec8\n0x379ecf"]
    BB29["Block 29\n0x379ed0\n0x379edb"]
    BB30["Block 30\n0x379edc\n0x379ee7"]
    BB31["Block 31\n0x379ee8\n0x379eeb"]
    BB32["Block 32\n0x379eec\n0x379f17"]
    BB33["Block 33\n0x379f18\n0x379f1f"]
    BB34["Block 34\n0x379f20\n0x379f23"]
    BB35["Block 35\n0x379f24\n0x379f27"]
    BB36["Block 36\n0x379f28\n0x379f2b"]
    BB37["Block 37\n0x379f2c\n0x379f33"]
    BB38["Block 38\n0x379f34\n0x379f37"]
    BB39["Block 39\n0x379f38\n0x379f43"]
    BB40["Block 40\n0x379f44\n0x379f4f"]
    BB41["Block 41\n0x379f50\n0x379f53"]
    BB42["Block 42\n0x379f54\n0x379f6b"]
    BB43["Block 43\n0x379f6c\n0x379f73"]
    BB44["Block 44\n0x379f74\n0x379f7f"]
    BB45["Block 45\n0x379f80\n0x379f8b"]
    BB46["Block 46\n0x379f8c\n0x379f97"]
    BB47["Block 47\n0x379f98\n0x379fc3"]
    BB48["Block 48\n0x379fc4\n0x379fcf"]
    BB49["Block 49\n0x379fd0\n0x379fd3"]
    BB50["Block 50\n0x379fd4\n0x379fdb"]
    BB51["Block 51\n0x379fdc\n0x379fe3"]
    BB52["Block 52\n0x379fe4\n0x379feb"]
    BB53["Block 53\n0x379fec\n0x379ff3"]
    BB54["Block 54\n0x379ff4\n0x379ffb"]
    BB55["Block 55\n0x379ffc\n0x37a00f"]
    BB56["Block 56\n0x37a010\n0x37a01b"]
    BB57["Block 57\n0x37a01c\n0x37a027"]
    BB58["Block 58\n0x37a028\n0x37a037"]
    BB59["Block 59\n0x37a038\n0x37a043"]
    BB60["Block 60\n0x37a044\n0x37a047"]
    BB61["Block 61\n0x37a048\n0x37a04f"]
    BB62["Block 62\n0x37a050\n0x37a05b"]
    BB63["Block 63\n0x37a05c\n0x37a067"]
    BB64["Block 64\n0x37a068\n0x37a06b"]
    BB65["Block 65\n0x37a06c\n0x37a06f"]
    BB66["Block 66\n0x37a070\n0x37a093"]
    BB67["Block 67\n0x37a094\n0x37a09b"]
    BB68["Block 68\n0x37a09c\n0x37a09f"]
    BB69["Block 69\n0x37a0a0\n0x37a0a3"]
    BB70["Block 70\n0x37a0a4\n0x37a0ab"]
    BB71["Block 71\n0x37a0ac\n0x37a0c3"]
    BB72["Block 72\n0x37a0c4\n0x37a0cf"]
    BB73["Block 73\n0x37a0d0\n0x37a0d3"]
    BB74["Block 74\n0x37a0d4\n0x37a0df"]
    BB75["Block 75\n0x37a0e0\n0x37a0eb"]
    BB76["Block 76\n0x37a0ec\n0x37a0ef"]
    BB77["Block 77\n0x37a0f0\n0x37a0f3"]
    BB78["Block 78\n0x37a0f4\n0x37a0f7"]
    BB79["Block 79\n0x37a0f8\n0x37a0fb"]
    BB80["Block 80\n0x37a0fc\n0x37a103"]
    BB81["Block 81\n0x37a104\n0x37a107"]
    BB82["Block 82\n0x37a108\n0x37a113"]
    BB83["Block 83\n0x37a114\n0x37a11b"]
    BB84["Block 84\n0x37a11c\n0x37a147"]
    BB85["Block 85\n0x37a148\n0x37a153"]
    BB86["Block 86\n0x37a154\n0x37a157"]
    BB87["Block 87\n0x37a158\n0x37a15b"]
    BB88["Block 88\n0x37a15c\n0x37a15f"]
    BB89["Block 89\n0x37a160\n0x37a167"]
    BB90["Block 90\n0x37a168\n0x37a17b"]
    BB91["Block 91\n0x37a17c\n0x37a18b"]
    BB92["Block 92\n0x37a18c\n0x37a18f"]
    BB93["Block 93\n0x37a190\n0x37a197"]
    BB94["Block 94\n0x37a198\n0x37a19b"]
    BB95["Block 95\n0x37a19c\n0x37a19f"]
    BB96["Block 96\n0x37a1a0\n0x37a1a3"]
    BB97["Block 97\n0x37a1a4\n0x37a1a7"]
    BB98["Block 98\n0x37a1a8\n0x37a1af"]
    BB99["Block 99\n0x37a1b0\n0x37a1bb"]
    BB100["Block 100\n0x37a1bc\n0x37a1cb"]
    BB101["Block 101\n0x37a1cc\n0x37a1d3"]
    BB102["Block 102\n0x37a1d4\n0x37a1ef"]
    BB103["Block 103\n0x37a1f0\n0x37a1f7"]
    BB104["Block 104\n0x37a1f8\n0x37a223"]
    BB105["Block 105\n0x37a224\n0x37a22f"]
    BB106["Block 106\n0x37a230\n0x37a237"]
    BB0 -->|"CONDITIONAL JUMP"| BB65
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB66
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB66
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB65
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB65
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB65
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB65
    BB10 -->|"CONDITIONAL JUMP"| BB65
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB6
    BB12 -->|"CONDITIONAL JUMP"| BB65
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB65
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB65
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB32
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB33
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB35
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB24
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"UNCONDITIONAL JUMP"| BB65
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB46
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB46
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB46
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB39
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB65
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB60
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB59
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB59
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB59
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB59
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB55
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB49
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB87
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB67
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB67
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB68
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB73
    BB65 -->|"FALL THROUGH"| BB66
    BB67 -->|"CONDITIONAL JUMP"| BB73
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB73
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB73
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB78
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB79
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB87
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB87
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB87
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB87
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB87
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB87
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB87
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB87
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB100
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB93
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB96
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB95
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB97
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB100
    BB93 -->|"CONDITIONAL JUMP"| BB97
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB100
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB100
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB100
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB103
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB66
    BB103 -->|"CONDITIONAL JUMP"| BB100
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB100
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB100
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB100
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x379d24 | 0x379d57 | 13 |
| 1 | 0x379d58 | 0x379d63 | 3 |
| 2 | 0x379d64 | 0x379d67 | 1 |
| 3 | 0x379d68 | 0x379d77 | 4 |
| 4 | 0x379d78 | 0x379d9f | 10 |
| 5 | 0x379da0 | 0x379dab | 3 |
| 6 | 0x379dac | 0x379daf | 1 |
| 7 | 0x379db0 | 0x379dd7 | 10 |
| 8 | 0x379dd8 | 0x379de3 | 3 |
| 9 | 0x379de4 | 0x379de7 | 1 |
| 10 | 0x379de8 | 0x379def | 2 |
| 11 | 0x379df0 | 0x379df3 | 1 |
| 12 | 0x379df4 | 0x379dfb | 2 |
| 13 | 0x379dfc | 0x379dff | 1 |
| 14 | 0x379e00 | 0x379e07 | 2 |
| 15 | 0x379e08 | 0x379e0b | 1 |
| 16 | 0x379e0c | 0x379e13 | 2 |
| 17 | 0x379e14 | 0x379e33 | 8 |
| 18 | 0x379e34 | 0x379e4f | 7 |
| 19 | 0x379e50 | 0x379e57 | 2 |
| 20 | 0x379e58 | 0x379e7f | 10 |
| 21 | 0x379e80 | 0x379e83 | 1 |
| 22 | 0x379e84 | 0x379e8b | 2 |
| 23 | 0x379e8c | 0x379e93 | 2 |
| 24 | 0x379e94 | 0x379e9f | 3 |
| 25 | 0x379ea0 | 0x379eab | 3 |
| 26 | 0x379eac | 0x379eaf | 1 |
| 27 | 0x379eb0 | 0x379ec7 | 6 |
| 28 | 0x379ec8 | 0x379ecf | 2 |
| 29 | 0x379ed0 | 0x379edb | 3 |
| 30 | 0x379edc | 0x379ee7 | 3 |
| 31 | 0x379ee8 | 0x379eeb | 1 |
| 32 | 0x379eec | 0x379f17 | 11 |
| 33 | 0x379f18 | 0x379f1f | 2 |
| 34 | 0x379f20 | 0x379f23 | 1 |
| 35 | 0x379f24 | 0x379f27 | 1 |
| 36 | 0x379f28 | 0x379f2b | 1 |
| 37 | 0x379f2c | 0x379f33 | 2 |
| 38 | 0x379f34 | 0x379f37 | 1 |
| 39 | 0x379f38 | 0x379f43 | 3 |
| 40 | 0x379f44 | 0x379f4f | 3 |
| 41 | 0x379f50 | 0x379f53 | 1 |
| 42 | 0x379f54 | 0x379f6b | 6 |
| 43 | 0x379f6c | 0x379f73 | 2 |
| 44 | 0x379f74 | 0x379f7f | 3 |
| 45 | 0x379f80 | 0x379f8b | 3 |
| 46 | 0x379f8c | 0x379f97 | 3 |
| 47 | 0x379f98 | 0x379fc3 | 11 |
| 48 | 0x379fc4 | 0x379fcf | 3 |
| 49 | 0x379fd0 | 0x379fd3 | 1 |
| 50 | 0x379fd4 | 0x379fdb | 2 |
| 51 | 0x379fdc | 0x379fe3 | 2 |
| 52 | 0x379fe4 | 0x379feb | 2 |
| 53 | 0x379fec | 0x379ff3 | 2 |
| 54 | 0x379ff4 | 0x379ffb | 2 |
| 55 | 0x379ffc | 0x37a00f | 5 |
| 56 | 0x37a010 | 0x37a01b | 3 |
| 57 | 0x37a01c | 0x37a027 | 3 |
| 58 | 0x37a028 | 0x37a037 | 4 |
| 59 | 0x37a038 | 0x37a043 | 3 |
| 60 | 0x37a044 | 0x37a047 | 1 |
| 61 | 0x37a048 | 0x37a04f | 2 |
| 62 | 0x37a050 | 0x37a05b | 3 |
| 63 | 0x37a05c | 0x37a067 | 3 |
| 64 | 0x37a068 | 0x37a06b | 1 |
| 65 | 0x37a06c | 0x37a06f | 1 |
| 66 | 0x37a070 | 0x37a093 | 9 |
| 67 | 0x37a094 | 0x37a09b | 2 |
| 68 | 0x37a09c | 0x37a09f | 1 |
| 69 | 0x37a0a0 | 0x37a0a3 | 1 |
| 70 | 0x37a0a4 | 0x37a0ab | 2 |
| 71 | 0x37a0ac | 0x37a0c3 | 6 |
| 72 | 0x37a0c4 | 0x37a0cf | 3 |
| 73 | 0x37a0d0 | 0x37a0d3 | 1 |
| 74 | 0x37a0d4 | 0x37a0df | 3 |
| 75 | 0x37a0e0 | 0x37a0eb | 3 |
| 76 | 0x37a0ec | 0x37a0ef | 1 |
| 77 | 0x37a0f0 | 0x37a0f3 | 1 |
| 78 | 0x37a0f4 | 0x37a0f7 | 1 |
| 79 | 0x37a0f8 | 0x37a0fb | 1 |
| 80 | 0x37a0fc | 0x37a103 | 2 |
| 81 | 0x37a104 | 0x37a107 | 1 |
| 82 | 0x37a108 | 0x37a113 | 3 |
| 83 | 0x37a114 | 0x37a11b | 2 |
| 84 | 0x37a11c | 0x37a147 | 11 |
| 85 | 0x37a148 | 0x37a153 | 3 |
| 86 | 0x37a154 | 0x37a157 | 1 |
| 87 | 0x37a158 | 0x37a15b | 1 |
| 88 | 0x37a15c | 0x37a15f | 1 |
| 89 | 0x37a160 | 0x37a167 | 2 |
| 90 | 0x37a168 | 0x37a17b | 5 |
| 91 | 0x37a17c | 0x37a18b | 4 |
| 92 | 0x37a18c | 0x37a18f | 1 |
| 93 | 0x37a190 | 0x37a197 | 2 |
| 94 | 0x37a198 | 0x37a19b | 1 |
| 95 | 0x37a19c | 0x37a19f | 1 |
| 96 | 0x37a1a0 | 0x37a1a3 | 1 |
| 97 | 0x37a1a4 | 0x37a1a7 | 1 |
| 98 | 0x37a1a8 | 0x37a1af | 2 |
| 99 | 0x37a1b0 | 0x37a1bb | 3 |
| 100 | 0x37a1bc | 0x37a1cb | 4 |
| 101 | 0x37a1cc | 0x37a1d3 | 2 |
| 102 | 0x37a1d4 | 0x37a1ef | 7 |
| 103 | 0x37a1f0 | 0x37a1f7 | 2 |
| 104 | 0x37a1f8 | 0x37a223 | 11 |
| 105 | 0x37a224 | 0x37a22f | 3 |
| 106 | 0x37a230 | 0x37a237 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 6 | 9 |
| 9 | 11 |
| 6 | 13 |
| 13 | 14 |
| 14 | 16 |
| 13 | 17 |
| 17 | 19 |
| 13 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 27 | 31 |
| 21 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 40 | 41 |
| 41 | 42 |
| 46 | 47 |
| 49 | 50 |
| 50 | 51 |
| 52 | 53 |
| 53 | 54 |
| 58 | 59 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 68 | 72 |
| 72 | 73 |
| 64 | 74 |
| 62 | 75 |
| 75 | 76 |
| 76 | 77 |
| 76 | 78 |
| 77 | 79 |
| 76 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 80 | 86 |
| 86 | 87 |
| 87 | 89 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 99 | 100 |
| 100 | 101 |
| 100 | 102 |
| 102 | 103 |
| 102 | 104 |
| 103 | 105 |
| 100 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 111 | 112 |
| 112 | 113 |
| 99 | 114 |
| 114 | 115 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | before | RxPipelineNode * |
| parameter | after | RxPipelineNode * |
| parameter | debugNodeDef | RxNodeDefinition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x378f50, 8) |
| call_arg | callee: (ram, 0x379510, 8) |
| call_arg | callee: (ram, 0x3780d8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x10000339, 8) |
| global_write | addr: (unique, 0x10000388, 8) |
| call_arg | callee: (ram, 0x37871c, 8) |
| call_arg | callee: (ram, 0x3251a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000039c, 8) |

## Call Graph

```mermaid
flowchart LR
    RxPipelineInsertDebugNode["RxPipelineInsertDebugNode"]
    None_callee[""]
    RxPipelineInsertDebugNode --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    RxPipelineInsertDebugNode -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxPipelineInsertDebugNode -->|"call"| RwErrorSet_callee
    RxPipelineLock_callee["RxPipelineLock"]
    RxPipelineInsertDebugNode -->|"call"| RxPipelineLock_callee
    RxLockedPipeAddFragment_callee["RxLockedPipeAddFragment"]
    RxPipelineInsertDebugNode -->|"call"| RxLockedPipeAddFragment_callee
    _NodeClone_callee["_NodeClone"]
    RxPipelineInsertDebugNode -->|"call"| _NodeClone_callee
    RxLockedPipeUnlock_callee["RxLockedPipeUnlock"]
    RxPipelineInsertDebugNode -->|"call"| RxLockedPipeUnlock_callee
    _rxPipelineDestroy_callee["_rxPipelineDestroy"]
    RxPipelineInsertDebugNode -->|"call"| _rxPipelineDestroy_callee
    None_callee[""]
    RxPipelineInsertDebugNode --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x379e74` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x379f04` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x379f10` | No | Yes | RwErrorSet |
| `RxPipelineLock` | `—` | `0x378f50` | `0x379f90` | No | No |  |
| `RxLockedPipeAddFragment` | `—` | `0x379510` | `0x379fa4` | No | No |  |
| `_NodeClone` | `—` | `0x3780d8` | `0x37a020` | No | No |  |
| `RxLockedPipeUnlock` | `—` | `0x37871c` | `0x37a1c0` | No | No |  |
| `_rxPipelineDestroy` | `—` | `0x3251a0` | `0x37a1d0` | No | Yes | _rxPipelineDestroy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37a1e8` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869150` | — | — | INDIRECTION | No | Yes |
| `0x890f38` | — | — | DATA | No | Yes |
