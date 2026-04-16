# Function: `RxLockedPipeUnlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37871c` |
| **Signature** | `RxPipeline * RxLockedPipeUnlock(RxPipeline * pipeline)` |
| **Return Type** | `RxPipeline *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 439 |
| **Body Range** | `0x37871c` .. `0x378df7` |

## Function Metadata

**Comment:**

p2define.cpp:1637
DWARF DIE: 108575
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37871c
 * Signature: RxPipeline * RxLockedPipeUnlock(RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReallocAndFixupSuperBlock @ 0x378df8 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: PipelineTopSort @ 0x37a238 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: _rxChaseDependencies @ 0x3292a0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: long * | long
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: undefined8 * | undefined8
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: typedef TopSortData tagTopSortData | typedef TopSortData tagTopSortData
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxClusterDefinition * | RxClusterDefinition
 * TYPE: ulong | ulong
 * TYPE: RxPipelineNodeTopSortData * | RxPipelineNodeTopSortData
 * TYPE: RxClusterRef * | RxClusterRef
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: TopSortData * | TopSortData
 * TYPE: undefined * | undefined
 */

/* p2define.cpp:1637
   DWARF DIE: 108575
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipeline * RxLockedPipeUnlock(RxPipeline *pipeline)

{
  long *plVar1;
  uint uVar2;
  undefined8 *puVar3;
  RwBool RVar4;
  RwInt32 RVar5;
  RwUInt32 RVar6;
  int iVar7;
  int iVar8;
  TopSortData *code;
  int iVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  code *pcVar13;
  RxPipelineNode *pRVar14;
  RxPipelineNodeTopSortData **ppRVar15;
  undefined8 *puVar16;
  RxPipelineNode *pRVar17;
  undefined8 *puVar18;
  uint uVar19;
  uint uVar20;
  long lVar21;
  RxClusterDefinition *pRVar22;
  RwUInt32 RVar23;
  RxPipelineNodeTopSortData *pRVar24;
  ulong uVar25;
  RxClusterDefinition *pRVar26;
  RxClusterDefinition *pRVar27;
  ulong uVar28;
  RxClusterRef *pRVar29;
  RxPipelineNode *pRVar30;
  RxPipelineNode *__dest;
  undefined8 *puVar31;
  undefined8 uVar32;
  undefined1[8] local_78 [8];
  TopSortData local_70;
  
  if (pipeline == (RxPipeline *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_70.pipeline = (RxPipeline *)((ulong)local_70.pipeline._4_4_ << 0x20);
    RVar5 = -0x7fffffea;
  }
  else if (pipeline->locked == 0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_70.pipeline = (RxPipeline *)((ulong)local_70.pipeline._4_4_ << 0x20);
    RVar5 = 0x34;
  }
  else {
    uVar19 = pipeline->numNodes;
    uVar10 = (ulong)uVar19;
    if (uVar19 == 0) {
LAB_00378c84:
      pipeline->locked = 0;
      return pipeline;
    }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RwUInt32 totalOutputs@[???]
                       Unresolved local var: RwBool error@[???]
                       Unresolved local var: RwUInt32 doneNodes@[???]
                       Unresolved local var: RwUInt32 depChaseBlockSize@[???]
                       Unresolved local var: RwUInt32 topSortBlockSize@[???]
                       Unresolved local var: RwUInt32 unlockStartBlockSize@[???]
                       Unresolved local var: RxPipelineNodeTopSortData * topSortData@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RxPipelineNodeTopSortData * newTopSortData@[???]
                       Unresolved local var: RwUInt32 * newOutputs@[???]
                       Unresolved local var: RwUInt32 * outputs@[???]
                       Unresolved local var: RwUInt32 unlockEndBlockSize@[???]
                       Unresolved local var: RwUInt32 numUniqueClusters@[???] */
    if ((pipeline->entryPoint < uVar19) &&
       (pRVar14 = pipeline->nodes, pRVar14[pipeline->entryPoint].nodeDef != (RxNodeDefinition *)0x0)
       ) {
      pRVar22 = (RxClusterDefinition *)0x0;
      iVar7 = 0;
      do {
        iVar8 = iVar7;
        uVar25 = 0;
        pRVar26 = (RxClusterDefinition *)0xffffffff;
        do {
                    /* Begin: inline RwUInt32 PipelineCalcNumUniqueClusters(RxPipeline * pipeline)
                       Unresolved local var: RxClusterDefinition * newAddress@[???]
                       Unresolved local var: RwUInt32 numUniqueClusters@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RxClusterDefinition * lastAddress@[???]
                       Begin: lexical_block_0_1_0
                       Unresolved local var: RxNodeDefinition * nodeDef@[???] */
          uVar20 = ((pRVar14[uVar25].nodeDef)->io).numClustersOfInterest;
          uVar28 = (ulong)uVar20;
          if (uVar20 != 0) {
            pRVar27 = pRVar26;
            pRVar29 = ((pRVar14[uVar25].nodeDef)->io).clustersOfInterest;
            do {
                    /* Begin: lexical_block_0_1_0_0 - Disjoint
                       Unresolved local var: RxClusterDefinition * address@[???] */
              pRVar26 = pRVar29->clusterDef;
              uVar28 = uVar28 - 1;
              if (pRVar27 <= pRVar26 || pRVar26 <= pRVar22) {
                pRVar26 = pRVar27;
              }
              pRVar27 = pRVar26;
              pRVar29 = pRVar29 + 1;
            } while (uVar28 != 0);
          }
          uVar25 = uVar25 + 1;
        } while (uVar25 != uVar10);
        pRVar22 = pRVar26;
        iVar7 = iVar8 + 1;
      } while (pRVar26 != (RxClusterDefinition *)0xffffffff);
                    /* Begin: inline RwUInt32 CalcNodesOutputsCompactedMemSize(RxPipeline *
                       pipeline)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 size@[???] */
                    /* Begin: inline RwUInt32 CalcUnlockPersistentMemSize(RxPipeline * pipeline,
                       RwUInt32 numClusters)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 blockSize@[???] */
      iVar9 = *(int *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x48);
      uVar20 = iVar9 * 0xe0;
      iVar7 = uVar19 * iVar8 * 8 + iVar8 * 0x20 + uVar19 * (iVar8 + 1) * 4;
      pRVar30 = pRVar14;
      uVar25 = uVar10;
      do {
        uVar25 = uVar25 - 1;
        iVar7 = pRVar30->nodeDef->pipelineNodePrivateDataSize + iVar7 +
                (pRVar30->nodeDef->io).numClustersOfInterest * 4;
        pRVar30 = pRVar30 + 1;
      } while (uVar25 != 0);
      if (iVar8 != 0) {
        iVar7 = iVar7 + iVar8 * 0x30 + 0x28;
      }
      RVar6 = uVar19 * 0x50 + uVar19 * pRVar14->numOutputs * 4 + iVar9 * 0x10 + uVar19 * 0x20 +
              iVar7 + uVar19 * iVar8 * 0x58;
      if (RVar6 <= uVar20) {
        RVar6 = uVar20;
      }
      if (pipeline->superBlockSize < RVar6) {
        RVar4 = ReallocAndFixupSuperBlock(pipeline,RVar6);
        if (RVar4 == 0) {
          return (RxPipeline *)0x0;
        }
        pRVar14 = pipeline->nodes;
        uVar10 = (ulong)pipeline->numNodes;
      }
      _ZL13gMemoryLimits_0 = (undefined8 *)((long)pipeline->superBlock + (ulong)RVar6);
                    /* Begin: inline RxPipeline * PipelineUnlockTopSort(RxPipeline * pipeline)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: TopSortData data@[???] */
      _ZL13gMemoryLimits_1 = 0;
      local_70.nodesArraySlot = 0;
                    /* Begin: inline void PipelineTallyInputs(RxPipeline * pipeline)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RxPipelineNode * nodes@[???] */
      if ((int)uVar10 != 0) {
        uVar19 = 0;
        ppRVar15 = &pRVar14->topSortData;
        do {
          if (((RxPipelineNode *)(ppRVar15 + -7))->nodeDef != (RxNodeDefinition *)0x0) {
            (*ppRVar15)->numInsVisited = 0;
            (*ppRVar15)->numIns = 0;
            uVar10 = (ulong)pipeline->numNodes;
          }
          uVar19 = uVar19 + 1;
          ppRVar15 = ppRVar15 + 10;
        } while (uVar19 < (uint)uVar10);
        pRVar14 = pipeline->nodes;
        if ((uint)uVar10 != 0) {
          uVar19 = 0;
          do {
            if ((pRVar14->nodeDef != (RxNodeDefinition *)0x0) &&
               (RVar23 = pRVar14->numOutputs, RVar23 != 0)) {
                    /* Begin: lexical_block_0_4_0_0
                       Unresolved local var: int j@[???]
                       Unresolved local var: RwUInt32 * outputs@[???] */
              puVar11 = pRVar14->outputs;
              do {
                if (*puVar11 != 0xffffffff) {
                  pRVar24 = pipeline->nodes[*puVar11].topSortData;
                  pRVar24->numIns = pRVar24->numIns + 1;
                }
                RVar23 = RVar23 - 1;
                puVar11 = puVar11 + 1;
              } while (RVar23 != 0);
              uVar10 = (ulong)pipeline->numNodes;
            }
            uVar19 = uVar19 + 1;
            pRVar14 = pRVar14 + 1;
          } while (uVar19 < (uint)uVar10);
          pRVar14 = pipeline->nodes;
        }
      }
      uVar19 = pipeline->entryPoint;
      local_70.pipeline = pipeline;
      if ((pRVar14[uVar19].topSortData)->numIns == 0) {
        if ((int)uVar10 != 0) {
          uVar25 = 0;
          ppRVar15 = &pRVar14->topSortData;
          do {
            if ((uVar19 != uVar25) && ((*ppRVar15)->numIns == 0)) {
              RVar5 = 0x22;
              goto LAB_00378990;
            }
            uVar25 = uVar25 + 1;
            ppRVar15 = ppRVar15 + 10;
          } while (uVar25 < uVar10);
        }
        PipelineTopSort(&local_70,uVar19);
        uVar19 = pipeline->numNodes;
        if (uVar19 == 0) {
          pRVar14 = pipeline->nodes;
        }
        else {
          pRVar14 = pipeline->nodes;
          uVar20 = 0;
          do {
            if ((pRVar14[uVar20].topSortData)->numIns !=
                (pRVar14[uVar20].topSortData)->numInsVisited) {
                    /* Begin: lexical_block_0_4_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
              RVar5 = 0x1c;
              goto LAB_00378990;
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 < uVar19);
        }
        pipeline->entryPoint = 0;
        uVar20 = *(uint *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x48);
        pRVar30 = pRVar14 + uVar20;
        uVar2 = uVar19 - 1;
        puVar18 = (undefined8 *)
                  ((long)&pRVar30->nodeDef + (ulong)uVar2 * 0x10 + (ulong)(uVar20 << 5) * 4);
        if (-1 < (int)uVar2) {
          lVar12 = (long)(int)uVar2 + 1;
          lVar21 = (long)(int)uVar2 * 0x50 + 0x38;
          puVar31 = puVar18;
          puVar3 = (undefined8 *)((long)pipeline->superBlock + (ulong)RVar6);
          do {
            puVar16 = puVar3 + -2;
            puVar18 = puVar31 + -2;
            uVar32 = *puVar31;
            lVar12 = lVar12 + -1;
            puVar3[-1] = puVar31[1];
            *puVar16 = uVar32;
            *(undefined8 **)((long)&pipeline->nodes->nodeDef + lVar21) = puVar16;
            lVar21 = lVar21 + -0x50;
            puVar31 = puVar18;
            puVar3 = puVar16;
          } while (0 < lVar12);
          pRVar14 = pipeline->nodes;
          uVar19 = pipeline->numNodes;
        }
        if (uVar19 == 0) {
          uVar20 = 0;
        }
        else {
          uVar10 = 0;
          uVar20 = 0;
          __dest = pRVar14 + uVar19;
          lVar12 = 8;
          do {
            uVar19 = *(uint *)((long)&pRVar14->nodeDef + lVar12);
            if (uVar19 == 0) {
              pRVar17 = (RxPipelineNode *)0x0;
            }
            else {
              memcpy(__dest,pRVar30,(ulong)uVar19 << 2);
              pRVar14 = pipeline->nodes;
              pRVar17 = __dest;
            }
            *(RxPipelineNode **)((long)&pRVar14->numOutputs + lVar12) = pRVar17;
            pRVar14 = pipeline->nodes;
            uVar10 = uVar10 + 1;
            pRVar30 = (RxPipelineNode *)&pRVar30[1].inputToClusterSlot;
            uVar19 = *(uint *)((long)&pRVar14->nodeDef + lVar12);
            lVar12 = lVar12 + 0x50;
            __dest = (RxPipelineNode *)((long)&__dest->nodeDef + (ulong)uVar19 * 4);
            uVar20 = uVar19 + uVar20;
          } while (uVar10 < pipeline->numNodes);
        }
        _ZL13gMemoryLimits_1 = (long)&pRVar30->nodeDef + (ulong)uVar20 * 4;
        _ZL13gMemoryLimits_0 = puVar18;
        RVar6 = _rxChaseDependencies(pipeline);
        if (RVar6 != 0) {
          return (RxPipeline *)0x0;
        }
        RVar4 = ReallocAndFixupSuperBlock
                          (pipeline,(int)_ZL13gMemoryLimits_1 - *(int *)&pipeline->superBlock);
        uVar19 = pipeline->numNodes;
        if (RVar4 == 0) {
LAB_00378d24:
                    /* Begin: inline RwBool LockPipelineExpandData(RxPipeline * dstPipe, RxPipeline
                       * srcPipe)
                       Unresolved local var: RwInt32 i@[???] */
          pRVar14 = pipeline->nodes;
          iVar7 = uVar19 - 1;
          uVar20 = *(uint *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x48);
          uVar10 = (ulong)uVar20;
          if (-1 < iVar7) {
            iVar8 = uVar19 - 2;
            pRVar14[iVar7].outputs =
                 (RwUInt32 *)((long)pRVar14 + (long)iVar7 * 0x80 + uVar10 * 0x50);
            if (-1 < iVar8) {
              iVar9 = uVar19 * 0x20 + -0x40;
              lVar12 = (long)iVar7 * 0x50 + -0x40;
              do {
                lVar21 = (long)iVar9;
                iVar8 = iVar8 + -1;
                iVar9 = iVar9 + -0x20;
                *(long *)((long)&pipeline->nodes->nodeDef + lVar12) =
                     (long)&pRVar14[uVar10].nodeDef + lVar21 * 4;
                lVar12 = lVar12 + -0x50;
              } while (-1 < iVar8);
            }
            uVar20 = *(uint *)((long)RwEngineInstance + (long)_rxPipelineGlobalsOffset + 0x48);
            uVar19 = pipeline->numNodes;
          }
          if (uVar19 == 0) {
            return (RxPipeline *)0x0;
          }
          uVar25 = 0;
          puVar18 = (undefined8 *)((long)&pRVar14[uVar10].nodeDef + (ulong)(uVar20 << 5) * 4);
          lVar12 = 0x38;
          do {
            *puVar18 = 0;
            puVar18[1] = 0;
            uVar25 = uVar25 + 1;
            *(undefined8 **)((long)&pipeline->nodes->nodeDef + lVar12) = puVar18;
            lVar12 = lVar12 + 0x50;
            puVar18 = puVar18 + 2;
          } while (uVar25 < pipeline->numNodes);
          return (RxPipeline *)0x0;
        }
        if (uVar19 != 0) {
          uVar10 = 0;
          lVar12 = 0x38;
          do {
            uVar10 = uVar10 + 1;
            *(undefined8 *)((long)&pipeline->nodes->nodeDef + lVar12) = 0;
            uVar19 = pipeline->numNodes;
            uVar25 = (ulong)uVar19;
            lVar12 = lVar12 + 0x50;
          } while (uVar10 < uVar25);
          if (-1 < (int)(uVar19 - 1)) {
            lVar12 = (long)(int)(uVar19 - 1) * 0x50;
            do {
                    /* Begin: lexical_block_0_5 - Disjoint
                       Unresolved local var: RxNodeDefinition * nodeDef@[???]
                       Unresolved local var: RxPipelineNode * node@[???] */
              plVar1 = (long *)((long)&pipeline->nodes->nodeDef + lVar12);
              lVar21 = *plVar1;
              iVar7 = *(int *)(lVar21 + 0x70);
              *(int *)(lVar21 + 0x70) = iVar7 + 1;
              iVar8 = (int)uVar25;
              if (((iVar7 == 0) && (*(code **)(lVar21 + 0x10) != (code *)0x0)) &&
                 (iVar7 = (**(code **)(lVar21 + 0x10))(lVar21), iVar7 == 0)) {
LAB_00378cb0:
                uVar19 = pipeline->numNodes;
                uVar20 = uVar19 - iVar8;
                goto LAB_00378cc4;
              }
              if ((*(code **)(lVar21 + 0x20) != (code *)0x0) &&
                 (iVar7 = (**(code **)(lVar21 + 0x20))(plVar1), iVar7 == 0)) {
                iVar7 = *(int *)(lVar21 + 0x70) + -1;
                *(int *)(lVar21 + 0x70) = iVar7;
                if ((iVar7 == 0) && (*(code **)(lVar21 + 0x18) != (code *)0x0)) {
                  (**(code **)(lVar21 + 0x18))(lVar21);
                }
                goto LAB_00378cb0;
              }
              lVar12 = lVar12 + -0x50;
              uVar25 = (ulong)(iVar8 - 1);
            } while (-1 < iVar8 + -2);
            uVar19 = pipeline->numNodes;
          }
          iVar7 = uVar19 - 1;
          if (-1 < iVar7) {
                    /* Begin: lexical_block_0_6 - Disjoint
                       Unresolved local var: RxNodeDefinition * nodeDef@[???]
                       Unresolved local var: RxPipelineNode * node@[???] */
            lVar12 = (long)iVar7 * 0x50;
            do {
              plVar1 = (long *)((long)&pipeline->nodes->nodeDef + lVar12);
              pcVar13 = *(code **)(*plVar1 + 0x30);
              if ((pcVar13 != (code *)0x0) && (iVar8 = (*pcVar13)(plVar1,pipeline), iVar8 == 0)) {
                uVar20 = pipeline->numNodes;
                uVar19 = uVar20;
LAB_00378cc4:
                uVar20 = uVar19 - uVar20;
                if (uVar20 < uVar19) {
                    /* Begin: lexical_block_0_7
                       Unresolved local var: RxNodeDefinition * nodeDef@[???]
                       Unresolved local var: RxPipelineNode * node@[???] */
                  lVar12 = (long)(int)uVar20 * 0x50;
                  do {
                    lVar21 = *(long *)((long)&pipeline->nodes->nodeDef + lVar12);
                    if (*(code **)(lVar21 + 0x28) != (code *)0x0) {
                      (**(code **)(lVar21 + 0x28))();
                    }
                    iVar7 = *(int *)(lVar21 + 0x70) + -1;
                    *(int *)(lVar21 + 0x70) = iVar7;
                    if ((iVar7 == 0) && (*(code **)(lVar21 + 0x18) != (code *)0x0)) {
                      (**(code **)(lVar21 + 0x18))(lVar21);
                    }
                    uVar19 = pipeline->numNodes;
                    uVar20 = uVar20 + 1;
                    lVar12 = lVar12 + 0x50;
                  } while (uVar20 < uVar19);
                }
                goto LAB_00378d24;
              }
              iVar7 = iVar7 + -1;
              lVar12 = lVar12 + -0x50;
            } while (-1 < iVar7);
          }
        }
        goto LAB_00378c84;
      }
      RVar5 = 0x24;
LAB_00378990:
      local_78._0_4_ = 0;
      local_78._4_4_ = _rwerror(RVar5);
      code = (TopSortData *)local_78;
      goto LAB_003789d0;
    }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
    RVar5 = 0x24;
    local_70.pipeline = (RxPipeline *)((ulong)local_70.pipeline._4_4_ << 0x20);
  }
  RVar5 = _rwerror(RVar5);
  local_70.pipeline = (RxPipeline *)CONCAT44(RVar5,(RwUInt32)local_70.pipeline);
  code = &local_70;
LAB_003789d0:
  RwErrorSet((RwError *)code);
  return (RxPipeline *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x378740` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x378740` | **CBRANCH** | `` | `(ram, 0x3789a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x378740` | **SUBPIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x378744` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c5, 8)` | Load value from memory address |
| 4 | `0x378744` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x378748` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x378748` | **CBRANCH** | `` | `(ram, 0x3789b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x37874c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x37874c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x37874c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x378750` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x378750` | **CBRANCH** | `` | `(ram, 0x378c84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x378754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x378754` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x378754` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x378758` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 16 | `0x37875c` | **CBRANCH** | `` | `(ram, 0x3789bc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x378760` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x378760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37876c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8)` | Load value from memory address |
| 20 | `0x37876c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x37876c` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x378770` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x378770` | **CBRANCH** | `` | `(ram, 0x3789bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x378774` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x378778` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x378780` | **COPY** | `(unique, 0x100006b8, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 27 | `0x378780` | **COPY** | `(unique, 0x10000710, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 28 | `0x378784` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x378784` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100006b8, 8), (unique, 0x100006c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x378784` | **MULTIEQUAL** | `(unique, 0x10000718, 4)` | `(unique, 0x10000710, 4), (unique, 0x10000714, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x378784` | **COPY** | `(register, 0x4080, 4)` | `(unique, 0x10000718, 4)` | Direct copy/assignment of a value |
| 32 | `0x37878c` | **COPY** | `(register, 0x4078, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 33 | `0x378790` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x378790` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x378794` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8)` | Load value from memory address |
| 36 | `0x378794` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4070, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x378794` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x378798` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000645, 8)` | Load value from memory address |
| 39 | `0x378798` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x378798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4088, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x378798` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x37879c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x37879c` | **CBRANCH** | `` | `(ram, 0x3787bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3787a0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x3787a0` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(register, 0x4088, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3787a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000064d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3787a0` | **COPY** | `(unique, 0x100006c8, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 48 | `0x3787a0` | **COPY** | `(unique, 0x100006e8, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 49 | `0x3787a4` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x1000065d, 8)` | Load value from memory address |
| 50 | `0x3787a4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100006c8, 8), (unique, 0x100006d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3787a4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3787a4` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100006e8, 8), (unique, 0x100006f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3787a4` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3787a4` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3787a8` | **INT_SUB** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer subtraction |
| 56 | `0x3787ac` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4078, 8), (register, 0x4090, 8)` | Unsigned integer less-than-or-equal (<=) |
| 57 | `0x3787b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000188, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3787b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006a0, 8), (unique, 0x100006a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3787b4` | **BOOL_OR** | `(unique, 0x10000188, 1)` | `(register, 0x105, 1), (unique, 0x100001c4, 1)` | Boolean OR |
| 60 | `0x3787b4` | **INT_LESSEQUAL** | `(unique, 0x100001c4, 1)` | `(register, 0x4090, 8), (register, 0x4058, 8)` | Unsigned integer less-than-or-equal (<=) |
| 61 | `0x3787b4` | **COPY** | `(unique, 0x100006a0, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 62 | `0x3787b4` | **COPY** | `(unique, 0x100006a8, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 63 | `0x3787b8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4080, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x3787b8` | **CBRANCH** | `` | `(ram, 0x3787a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3787b8` | **COPY** | `(unique, 0x100006d0, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 66 | `0x3787b8` | **COPY** | `(unique, 0x100006f0, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 67 | `0x3787bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 68 | `0x3787bc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3787c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 70 | `0x3787c4` | **CBRANCH** | `` | `(ram, 0x378790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3787c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (const, 0xffffffff, 8)` | Integer inequality comparison (!=) |
| 72 | `0x3787cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4080, 4), (const, 0x1, 4)` | Integer addition |
| 73 | `0x3787d4` | **CBRANCH** | `` | `(ram, 0x378784, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3787d4` | **COPY** | `(unique, 0x100006c0, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 75 | `0x3787d4` | **COPY** | `(unique, 0x10000714, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 76 | `0x3787e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x3787e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3787ec` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (register, 0x4080, 4)` | Integer multiplication |
| 79 | `0x3787f4` | **INT_SEXT** | `(register, 0x4090, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 80 | `0x378800` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 81 | `0x378808` | **INT_ADD** | `(unique, 0x10000780, 8)` | `(unique, 0x10000778, 8), (unique, 0x10000215, 8)` | Integer addition |
| 82 | `0x378808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x378808` | **INT_ADD** | `(unique, 0x10000215, 8)` | `(register, 0x4090, 8), (const, 0x48, 8)` | Integer addition |
| 84 | `0x378808` | **CAST** | `(unique, 0x10000778, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 85 | `0x378808` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000780, 8)` | Type cast without changing bit representation |
| 86 | `0x37880c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x8, 4)` | Integer multiplication |
| 87 | `0x378810` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0x50, 4)` | Integer multiplication |
| 88 | `0x378814` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4080, 4), (const, 0x20, 4)` | Integer multiplication |
| 89 | `0x378814` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 90 | `0x378818` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 91 | `0x37881c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x20, 4)` | Integer multiplication |
| 92 | `0x378820` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 93 | `0x378820` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55e00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 94 | `0x378824` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Integer multiplication |
| 95 | `0x378828` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0xe0, 4)` | Integer multiplication |
| 96 | `0x37882c` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 97 | `0x37882c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 98 | `0x378834` | **COPY** | `(unique, 0x100006d8, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 99 | `0x378834` | **COPY** | `(unique, 0x100006f8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 100 | `0x378838` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 101 | `0x378838` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100006d8, 8), (unique, 0x100006e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x378838` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x100006f8, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x378838` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x23d00, 4), (unique, 0x24100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x378838` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x378838` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x37883c` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0x1, 8)` | Integer subtraction |
| 107 | `0x378840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x378840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x378844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000067d, 8)` | Load value from memory address |
| 110 | `0x378844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x378844` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x378848` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4080, 4)` | Integer addition |
| 113 | `0x37884c` | **INT_ADD** | `(unique, 0x24100, 4)` | `(unique, 0x23d00, 4), (unique, 0x8800, 4)` | Integer addition |
| 114 | `0x37884c` | **INT_MULT** | `(unique, 0x8800, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 115 | `0x378850` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x378850` | **CBRANCH** | `` | `(ram, 0x378838, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 117 | `0x378850` | **COPY** | `(unique, 0x100006e0, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 118 | `0x378854` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4080, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x378854` | **CBRANCH** | `` | `(ram, 0x378864, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 120 | `0x37885c` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4080, 4), (const, 0x30, 4)` | Integer multiplication |
| 121 | `0x37885c` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x24100, 4), (unique, 0x51200, 4)` | Integer addition |
| 122 | `0x378860` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x51400, 4), (const, 0x28, 4)` | Integer addition |
| 123 | `0x378864` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 124 | `0x378864` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x24100, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x378868` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 126 | `0x378870` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4080, 4)` | Integer addition |
| 127 | `0x378874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x378874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x378878` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x55e00, 4), (const, 0x58, 4)` | Integer multiplication |
| 130 | `0x378878` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x23d00, 4), (unique, 0x51200, 4)` | Integer addition |
| 131 | `0x378880` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x51400, 4), (unique, 0x55e00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 132 | `0x378880` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x378880` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000698, 4), (unique, 0x1000069c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x378880` | **COPY** | `(unique, 0x10000698, 4)` | `(unique, 0x51400, 4)` | Direct copy/assignment of a value |
| 135 | `0x378880` | **COPY** | `(unique, 0x1000069c, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 136 | `0x378888` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 137 | `0x378888` | **CBRANCH** | `` | `(ram, 0x3788a4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 138 | `0x378894` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x378df8, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 139 | `0x378894` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x378894` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x378894` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x378894` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x378898` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 144 | `0x378898` | **CBRANCH** | `` | `(ram, 0x3789d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 145 | `0x37889c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x37889c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3788a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x3788a0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x3788a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3788a4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x3788a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3788a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3788a4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3788a4` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3788a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3788a8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x3788b4` | **INT_ADD** | `(unique, 0x10000790, 8)` | `(unique, 0x10000788, 8), (register, 0x40a8, 8)` | Integer addition |
| 158 | `0x3788b4` | **CAST** | `(unique, 0x10000788, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 159 | `0x3788b4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000790, 8)` | Type cast without changing bit representation |
| 160 | `0x3788bc` | **COPY** | `(ram, 0x99a820, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 161 | `0x3788c4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x3788c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x3788c8` | **CBRANCH** | `` | `(ram, 0x378970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3788c8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 165 | `0x3788cc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 166 | `0x3788d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3788d4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8)` | Load value from memory address |
| 168 | `0x3788d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3788d4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3788d4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3788d4` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(unique, 0x24100, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3788d4` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3788d4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3788d4` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3788d4` | **PTRADD** | `(unique, 0x10000798, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3788d4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3788d4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000798, 8)` | Type cast without changing bit representation |
| 178 | `0x3788d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 179 | `0x3788d8` | **CBRANCH** | `` | `(ram, 0x3788f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 180 | `0x3788dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 181 | `0x3788e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x3788e0` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3788e0` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3788e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3788e0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3788e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3788e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 188 | `0x3788e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x0, 4)` | Store value to memory address |
| 189 | `0x3788e8` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3788e8` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3788e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3788e8` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3788e8` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3788ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x3788ec` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 196 | `0x3788ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3788f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 198 | `0x3788f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3788f0` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3788f0` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3788f0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3788f0` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3788f4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 204 | `0x3788f4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x3788f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3788fc` | **CBRANCH** | `` | `(ram, 0x3788d4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 207 | `0x378900` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x378900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x378904` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x378904` | **CBRANCH** | `` | `(ram, 0x378970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 211 | `0x378908` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 212 | `0x378910` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 213 | `0x378910` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x378910` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x378910` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x378910` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x378910` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x378910` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x378910` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x378910` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x378914` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 222 | `0x378914` | **CBRANCH** | `` | `(ram, 0x37895c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 223 | `0x378918` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x378918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x37891c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x37891c` | **CBRANCH** | `` | `(ram, 0x37895c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 227 | `0x378920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x378920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x378924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 230 | `0x378924` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 231 | `0x378924` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x378924` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x378924` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x378924` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x378924` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x378924` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x378928` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 238 | `0x37892c` | **CBRANCH** | `` | `(ram, 0x37894c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x378930` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x378930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x37893c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x37893c` | **PTRADD** | `(unique, 0x100002b5, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x37893c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b5, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x378940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8)` | Load value from memory address |
| 245 | `0x378940` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x378944` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 247 | `0x378948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 248 | `0x378948` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x378948` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x378948` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x378948` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x378948` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x37894c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer subtraction |
| 254 | `0x37894c` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x37894c` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x37894c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x37894c` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x378950` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x378954` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 260 | `0x378954` | **CBRANCH** | `` | `(ram, 0x378924, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 261 | `0x378958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x378958` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 263 | `0x378958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x37895c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 265 | `0x37895c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x37895c` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x37895c` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x37895c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x37895c` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x378960` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 271 | `0x378960` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 272 | `0x378964` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x378968` | **CBRANCH** | `` | `(ram, 0x378910, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 274 | `0x37896c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x37896c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x378970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x378970` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 278 | `0x378970` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x378970` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x378970` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(unique, 0x24100, 8), (ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x378970` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x378970` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x378970` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x378970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x37897c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x37897c` | **PTRADD** | `(unique, 0x10000305, 8)` | `(register, 0x4048, 8), (register, 0x4008, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x37897c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000305, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x378980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000315, 8)` | Load value from memory address |
| 289 | `0x378980` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x378984` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 291 | `0x378984` | **CBRANCH** | `` | `(ram, 0x3789f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 292 | `0x378984` | **COPY** | `(unique, 0x10000750, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 293 | `0x37898c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 294 | `0x378990` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 295 | `0x378990` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x378990` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x378990` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x378990` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x378990` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x378990` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x378990` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 302 | `0x378990` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x378990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000750, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x378990` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x378990` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x378990` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x378990` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x378990` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x378990` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x378998` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x378998` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000958, 8)` | Type cast without changing bit representation |
| 312 | `0x37899c` | **BRANCH** | `` | `(ram, 0x3789d0, 1)` | Unconditional jump to target address |
| 313 | `0x3789a4` | **INT_LEFT** | `(unique, 0x10000758, 8)` | `(unique, 0x10000198, 8), (const, 0x20, 4)` | Left bit shift |
| 314 | `0x3789a4` | **INT_ZEXT** | `(unique, 0x10000198, 8)` | `(stack, 0xffffffffffffff94, 4)` | Zero-extend integer to a larger bit-width |
| 315 | `0x3789a4` | **CAST** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000758, 8)` | Type cast without changing bit representation |
| 316 | `0x3789a8` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x80000016, 4)` | Direct copy/assignment of a value |
| 317 | `0x3789ac` | **BRANCH** | `` | `(ram, 0x3789c4, 1)` | Unconditional jump to target address |
| 318 | `0x3789b0` | **INT_LEFT** | `(unique, 0x10000760, 8)` | `(unique, 0x100001a0, 8), (const, 0x20, 4)` | Left bit shift |
| 319 | `0x3789b0` | **INT_ZEXT** | `(unique, 0x100001a0, 8)` | `(stack, 0xffffffffffffff94, 4)` | Zero-extend integer to a larger bit-width |
| 320 | `0x3789b0` | **CAST** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000760, 8)` | Type cast without changing bit representation |
| 321 | `0x3789b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| 322 | `0x3789b8` | **BRANCH** | `` | `(ram, 0x3789c4, 1)` | Unconditional jump to target address |
| 323 | `0x3789bc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 324 | `0x3789c0` | **INT_LEFT** | `(unique, 0x10000768, 8)` | `(unique, 0x100001a8, 8), (const, 0x20, 4)` | Left bit shift |
| 325 | `0x3789c0` | **INT_ZEXT** | `(unique, 0x100001a8, 8)` | `(stack, 0xffffffffffffff94, 4)` | Zero-extend integer to a larger bit-width |
| 326 | `0x3789c0` | **CAST** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000768, 8)` | Type cast without changing bit representation |
| 327 | `0x3789c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (register, 0x4000, 4)` | Direct function call |
| 328 | `0x3789c4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3789c4` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3789c4` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3789c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3789c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3789c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3789c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3789c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3789c4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3789c4` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3789c8` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 339 | `0x3789c8` | **PIECE** | `(unique, 0x10000770, 8)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 340 | `0x3789c8` | **CAST** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 341 | `0x3789cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x3789d0` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x10000960, 8)` | Direct function call |
| 343 | `0x3789d0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3789d0` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3789d0` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3789d0` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3789d0` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3789d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3789d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3789d0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3789d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x4000, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x3789d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3789d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3789d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3789d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3789d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3789d0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3789d0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3789d0` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3789d0` | **CAST** | `(unique, 0x10000960, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 361 | `0x3789d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 362 | `0x3789d8` | **COPY** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8)` | Direct copy/assignment of a value |
| 363 | `0x3789d8` | **COPY** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8)` | Direct copy/assignment of a value |
| 364 | `0x3789d8` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 365 | `0x3789d8` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 366 | `0x3789d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 367 | `0x3789d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 368 | `0x3789d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 369 | `0x3789d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 370 | `0x3789d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 371 | `0x3789f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 372 | `0x3789f4` | **COPY** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8)` | Direct copy/assignment of a value |
| 373 | `0x3789f4` | **COPY** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8)` | Direct copy/assignment of a value |
| 374 | `0x3789f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 375 | `0x3789f4` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 376 | `0x3789f4` | **COPY** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8)` | Direct copy/assignment of a value |
| 377 | `0x3789f4` | **COPY** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8)` | Direct copy/assignment of a value |
| 378 | `0x3789f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 379 | `0x3789f4` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 380 | `0x3789f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 381 | `0x3789f4` | **COPY** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8)` | Direct copy/assignment of a value |
| 382 | `0x3789f4` | **COPY** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8)` | Direct copy/assignment of a value |
| 383 | `0x3789f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 384 | `0x3789f4` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 385 | `0x3789f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 386 | `0x3789f4` | **COPY** | `(ram, 0x99a818, 8)` | `(unique, 0x1000061a, 8)` | Direct copy/assignment of a value |
| 387 | `0x3789f4` | **COPY** | `(ram, 0x99a820, 8)` | `(unique, 0x10000622, 8)` | Direct copy/assignment of a value |
| 388 | `0x3789f4` | **COPY** | `(ram, 0x99a358, 8)` | `(unique, 0x1000062a, 8)` | Direct copy/assignment of a value |
| 389 | `0x3789f4` | **COPY** | `(ram, 0x99a778, 4)` | `(unique, 0x10000632, 4)` | Direct copy/assignment of a value |
| 390 | `0x3789f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 391 | `0x3789f4` | **COPY** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8)` | Direct copy/assignment of a value |
| 392 | `0x3789f4` | **COPY** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8)` | Direct copy/assignment of a value |
| 393 | `0x3789f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 394 | `0x3789f4` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 395 | `0x3789f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 396 | `0x3789f4` | **COPY** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8)` | Direct copy/assignment of a value |
| 397 | `0x3789f4` | **COPY** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8)` | Direct copy/assignment of a value |
| 398 | `0x3789f4` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 399 | `0x3789f4` | **COPY** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4)` | Direct copy/assignment of a value |
| 400 | `0x3789f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 401 | `0x3789f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 402 | `0x3789f8` | **CBRANCH** | `` | `(ram, 0x378a2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 403 | `0x3789f8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 404 | `0x3789fc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 405 | `0x378a04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x378a08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 407 | `0x378a08` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x378a08` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x378a0c` | **CBRANCH** | `` | `(ram, 0x378a1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 410 | `0x378a10` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 411 | `0x378a14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000335, 8)` | Load value from memory address |
| 412 | `0x378a14` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x378a18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 414 | `0x378a18` | **CBRANCH** | `` | `(ram, 0x378b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 415 | `0x378a1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 416 | `0x378a20` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 417 | `0x378a24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x378a28` | **CBRANCH** | `` | `(ram, 0x378a08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 419 | `0x378a2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x378a30` | **CALL** | `` | `(ram, 0x37a238, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 421 | `0x378a30` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x378a30` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x378a30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000750, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x378a30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x378a30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x378a30` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x378a34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x378a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x378a38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 430 | `0x378a38` | **CBRANCH** | `` | `(ram, 0x378a6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 431 | `0x378a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 432 | `0x378a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x378a40` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 434 | `0x378a48` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 435 | `0x378a48` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x378a4c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 437 | `0x378a4c` | **PTRADD** | `(unique, 0x10000365, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x378a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000365, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x378a50` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000375, 8)` | Load value from memory address |
| 440 | `0x378a50` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 441 | `0x378a50` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x378a50` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x378a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 444 | `0x378a58` | **CBRANCH** | `` | `(ram, 0x378b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x378a5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 446 | `0x378a60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 447 | `0x378a64` | **CBRANCH** | `` | `(ram, 0x378a48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 448 | `0x378a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x378a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x378a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 451 | `0x378a70` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x378a70` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x378a70` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x378a70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x378a70` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x378a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x378a78` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 458 | `0x378a80` | **INT_ADD** | `(unique, 0x100007a8, 8)` | `(unique, 0x100007a0, 8), (unique, 0x10000395, 8)` | Integer addition |
| 459 | `0x378a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 460 | `0x378a80` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 461 | `0x378a80` | **INT_ADD** | `(unique, 0x10000395, 8)` | `(register, 0x4058, 8), (const, 0x48, 8)` | Integer addition |
| 462 | `0x378a80` | **CAST** | `(unique, 0x100007a0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 463 | `0x378a80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007a8, 8)` | Type cast without changing bit representation |
| 464 | `0x378a88` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x378a8c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Left bit shift |
| 466 | `0x378a90` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 467 | `0x378a90` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 468 | `0x378a94` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 469 | `0x378a98` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 470 | `0x378a98` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x10, 8)` | Integer multiplication |
| 471 | `0x378a98` | **INT_ADD** | `(unique, 0x100003a5, 8)` | `(unique, 0xb900, 8), (unique, 0xb900, 8)` | Integer addition |
| 472 | `0x378a98` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x378a98` | **INT_ADD** | `(unique, 0x100007b8, 8)` | `(unique, 0x100007b0, 8), (unique, 0x100003a5, 8)` | Integer addition |
| 474 | `0x378a98` | **CAST** | `(unique, 0x100007b0, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 475 | `0x378a98` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100007b8, 8)` | Type cast without changing bit representation |
| 476 | `0x378a9c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100007c0, 4)` | Signed integer less-than (<) |
| 477 | `0x378a9c` | **CBRANCH** | `` | `(ram, 0x378ae8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 478 | `0x378a9c` | **CAST** | `(unique, 0x100007c0, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 479 | `0x378aa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x378aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x378aa4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100007c4, 4)` | Sign-extend integer to a larger bit-width |
| 482 | `0x378aa4` | **CAST** | `(unique, 0x100007c4, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 483 | `0x378aa8` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x100007c8, 4)` | Sign-extend integer to a larger bit-width |
| 484 | `0x378aa8` | **INT_MULT** | `(register, 0x4050, 8)` | `(unique, 0x70200, 8), (const, 0x50, 8)` | Integer multiplication |
| 485 | `0x378aa8` | **CAST** | `(unique, 0x100007c8, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 486 | `0x378aac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 487 | `0x378ab0` | **INT_ADD** | `(unique, 0x100007d4, 8)` | `(unique, 0x100007cc, 8), (register, 0x40a8, 8)` | Integer addition |
| 488 | `0x378ab0` | **CAST** | `(unique, 0x100007cc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 489 | `0x378ab0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007d4, 8)` | Type cast without changing bit representation |
| 490 | `0x378ab4` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000017e, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x378ab8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Integer addition |
| 492 | `0x378ab8` | **COPY** | `(unique, 0x10000700, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 493 | `0x378ab8` | **COPY** | `(unique, 0x10000720, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 494 | `0x378abc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8)` | Load value from memory address |
| 495 | `0x378abc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 496 | `0x378abc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x378abc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x378abc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000700, 8), (unique, 0x10000708, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x378abc` | **MULTIEQUAL** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000720, 8), (unique, 0x10000728, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x378abc` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x378abc` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x378abc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x378abc` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x378abc` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x378abc` | **PTRADD** | `(unique, 0x1000007e, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x378ac0` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 507 | `0x378ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (register, 0x5008, 8)` | Store value to memory address |
| 508 | `0x378ac8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5000, 8)` | Store value to memory address |
| 509 | `0x378ac8` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x378ac8` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x378ac8` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x378ac8` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x378ac8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x378ac8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x378ac8` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x378ac8` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x378ac8` | **PTRADD** | `(unique, 0x10000086, 8)` | `(unique, 0x1000017e, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x378acc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 519 | `0x378acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x378ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 521 | `0x378ad0` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x378ad0` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x378ad0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x378ad0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x378ad0` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x378ad0` | **INT_ADD** | `(unique, 0x100007e4, 8)` | `(unique, 0x100007dc, 8), (register, 0x4050, 8)` | Integer addition |
| 527 | `0x378ad0` | **CAST** | `(unique, 0x100007dc, 8)` | `(unique, 0x100003ed, 8)` | Type cast without changing bit representation |
| 528 | `0x378ad0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007e4, 8)` | Type cast without changing bit representation |
| 529 | `0x378ad8` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffb0, 8)` | Integer addition |
| 530 | `0x378adc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 531 | `0x378adc` | **CBRANCH** | `` | `(ram, 0x378abc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 532 | `0x378adc` | **COPY** | `(unique, 0x10000708, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 533 | `0x378adc` | **COPY** | `(unique, 0x10000728, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 534 | `0x378ae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 535 | `0x378ae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x378ae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 537 | `0x378ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x378ae8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 539 | `0x378ae8` | **CBRANCH** | `` | `(ram, 0x378b74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 540 | `0x378ae8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x378ae8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x22800, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x378ae8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x378ae8` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x378ae8` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x378ae8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x378ae8` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x378af0` | **COPY** | `(register, 0x40e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 548 | `0x378af4` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 549 | `0x378af8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 550 | `0x378af8` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x378afc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 552 | `0x378b00` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 553 | `0x378b00` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 554 | `0x378b00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x378b00` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x378b00` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x378b00` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x378b00` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x378b00` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x378b00` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x378b00` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x378b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x378b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x378b00` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x378b00` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x378b00` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x378b00` | **INT_ADD** | `(unique, 0x100007f4, 8)` | `(unique, 0x100007ec, 8), (register, 0x40b0, 8)` | Integer addition |
| 568 | `0x378b00` | **CAST** | `(unique, 0x100007ec, 8)` | `(unique, 0x10000415, 8)` | Type cast without changing bit representation |
| 569 | `0x378b00` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100007f4, 8)` | Type cast without changing bit representation |
| 570 | `0x378b04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 571 | `0x378b04` | **CBRANCH** | `` | `(ram, 0x378b24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 572 | `0x378b08` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 573 | `0x378b14` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 574 | `0x378b14` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x378b14` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x378b14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x378b14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x378b14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x378b14` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x378b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 581 | `0x378b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x378b20` | **BRANCH** | `` | `(ram, 0x378b28, 1)` | Unconditional jump to target address |
| 583 | `0x378b20` | **COPY** | `(unique, 0x100006b0, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 584 | `0x378b24` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 585 | `0x378b28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x378b28` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100006b0, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x378b28` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x378b28` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x378b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x378b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x378b28` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x378b28` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x378b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 594 | `0x378b2c` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x378b2c` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x378b2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x378b2c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x378b2c` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x378b2c` | **INT_ADD** | `(unique, 0x10000804, 8)` | `(unique, 0x100007fc, 8), (register, 0x40b0, 8)` | Integer addition |
| 600 | `0x378b2c` | **CAST** | `(unique, 0x100007fc, 8)` | `(unique, 0x1000043d, 8)` | Type cast without changing bit representation |
| 601 | `0x378b2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000804, 8)` | Type cast without changing bit representation |
| 602 | `0x378b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 603 | `0x378b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x378b34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 605 | `0x378b34` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 606 | `0x378b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x378b38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x1, 8)` | Integer addition |
| 608 | `0x378b3c` | **PTRADD** | `(unique, 0x1000045d, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x378b3c` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(unique, 0x1000045d, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x378b3c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000080c, 8)` | Type cast without changing bit representation |
| 611 | `0x378b40` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 612 | `0x378b40` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 613 | `0x378b40` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x378b40` | **INT_ADD** | `(unique, 0x1000081c, 8)` | `(unique, 0x10000814, 8), (register, 0x40b0, 8)` | Integer addition |
| 615 | `0x378b40` | **CAST** | `(unique, 0x10000814, 8)` | `(unique, 0x1000046d, 8)` | Type cast without changing bit representation |
| 616 | `0x378b40` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000081c, 8)` | Type cast without changing bit representation |
| 617 | `0x378b44` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 618 | `0x378b48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x50, 8)` | Integer addition |
| 619 | `0x378b4c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 620 | `0x378b4c` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x378b4c` | **INT_ADD** | `(unique, 0x1000082c, 8)` | `(unique, 0x10000824, 8), (unique, 0x8800, 8)` | Integer addition |
| 622 | `0x378b4c` | **CAST** | `(unique, 0x10000824, 8)` | `(unique, 0x1000047d, 8)` | Type cast without changing bit representation |
| 623 | `0x378b4c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000082c, 8)` | Type cast without changing bit representation |
| 624 | `0x378b50` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (register, 0x40d8, 4)` | Integer addition |
| 625 | `0x378b54` | **CBRANCH** | `` | `(ram, 0x378b00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 626 | `0x378b5c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| 627 | `0x378b64` | **BRANCH** | `` | `(ram, 0x378990, 1)` | Unconditional jump to target address |
| 628 | `0x378b6c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x22, 4)` | Direct copy/assignment of a value |
| 629 | `0x378b70` | **BRANCH** | `` | `(ram, 0x378990, 1)` | Unconditional jump to target address |
| 630 | `0x378b74` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 631 | `0x378b78` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40d8, 4)` | Zero-extend integer to a larger bit-width |
| 632 | `0x378b78` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 633 | `0x378b78` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x378b78` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x378b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x378b78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x378b78` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x378b78` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x378b78` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x378b78` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000834, 8), (unique, 0xb900, 8)` | Integer addition |
| 641 | `0x378b78` | **CAST** | `(unique, 0x10000834, 8)` | `(unique, 0x1000048d, 8)` | Type cast without changing bit representation |
| 642 | `0x378b88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3292a0, 8), (register, 0x4000, 8)` | Direct function call |
| 643 | `0x378b88` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(unique, 0x10000730, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x378b88` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(unique, 0x22800, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x378b88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x378b88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x378b88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x378b88` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x378b88` | **COPY** | `(unique, 0x10000730, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 650 | `0x378b8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 651 | `0x378b8c` | **CBRANCH** | `` | `(ram, 0x3789d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 652 | `0x378b90` | **SUBPIECE** | `(ram, 0x99a820, 4)` | `(ram, 0x99a820, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 653 | `0x378b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000083c, 8)` | Load value from memory address |
| 654 | `0x378b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x378b94` | **CAST** | `(unique, 0x1000083c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 656 | `0x378b9c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0x99a820, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 657 | `0x378ba0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x378df8, 8), (register, 0x4000, 8), (unique, 0x79a00, 4)` | Direct function call |
| 658 | `0x378ba0` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x378ba0` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x378ba0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x378ba0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x378ba0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x378ba0` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x378ba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 665 | `0x378ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x378bb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 667 | `0x378bb0` | **CBRANCH** | `` | `(ram, 0x378d24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 668 | `0x378bb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 669 | `0x378bb4` | **CBRANCH** | `` | `(ram, 0x378c84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 670 | `0x378bb8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 671 | `0x378bbc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x38, 8)` | Direct copy/assignment of a value |
| 672 | `0x378bc0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 673 | `0x378bc0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x378bc0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x378bc0` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x378bc0` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x378bc0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x378bc0` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x378bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x378bc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 681 | `0x378bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 682 | `0x378bc8` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x378bc8` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x378bc8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x378bc8` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x378bc8` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x378bc8` | **INT_ADD** | `(unique, 0x1000084c, 8)` | `(unique, 0x10000844, 8), (register, 0x4048, 8)` | Integer addition |
| 688 | `0x378bc8` | **CAST** | `(unique, 0x10000844, 8)` | `(unique, 0x100004b5, 8)` | Type cast without changing bit representation |
| 689 | `0x378bc8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000084c, 8)` | Type cast without changing bit representation |
| 690 | `0x378bcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 691 | `0x378bcc` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 692 | `0x378bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x378bd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x50, 8)` | Integer addition |
| 694 | `0x378bd4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Unsigned integer less-than (<) |
| 695 | `0x378bd8` | **CBRANCH** | `` | `(ram, 0x378bc0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 696 | `0x378bdc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 697 | `0x378be0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000854, 4)` | Signed integer less-than (<) |
| 698 | `0x378be0` | **CBRANCH** | `` | `(ram, 0x378c48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 699 | `0x378be0` | **CAST** | `(unique, 0x10000854, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 700 | `0x378be8` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x10000858, 4)` | Sign-extend integer to a larger bit-width |
| 701 | `0x378be8` | **INT_MULT** | `(register, 0x40b0, 8)` | `(unique, 0x70200, 8), (const, 0x50, 8)` | Integer multiplication |
| 702 | `0x378be8` | **CAST** | `(unique, 0x10000858, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 703 | `0x378bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 704 | `0x378bec` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x378bec` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x378bec` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x378bec` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x378bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x378bec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x378bec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x378bec` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x378bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x378bf0` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x378bf0` | **INT_ADD** | `(unique, 0x10000864, 8)` | `(unique, 0x1000085c, 8), (register, 0x40b0, 8)` | Integer addition |
| 715 | `0x378bf0` | **CAST** | `(unique, 0x1000085c, 8)` | `(unique, 0x100004d5, 8)` | Type cast without changing bit representation |
| 716 | `0x378bf0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000864, 8)` | Type cast without changing bit representation |
| 717 | `0x378bf4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 718 | `0x378bf8` | **INT_ADD** | `(unique, 0x1000086c, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Integer addition |
| 719 | `0x378bf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 720 | `0x378bf8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000086c, 8)` | Type cast without changing bit representation |
| 721 | `0x378bfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 722 | `0x378c00` | **INT_ADD** | `(unique, 0x10000874, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Integer addition |
| 723 | `0x378c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 724 | `0x378c00` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x378c00` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x378c00` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x378c00` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x378c00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000874, 8)` | Type cast without changing bit representation |
| 729 | `0x378c04` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 730 | `0x378c04` | **CBRANCH** | `` | `(ram, 0x378c1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 731 | `0x378c04` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 732 | `0x378c08` | **INT_ADD** | `(unique, 0x1000087c, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 733 | `0x378c08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 734 | `0x378c08` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000087c, 8)` | Type cast without changing bit representation |
| 735 | `0x378c0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 736 | `0x378c0c` | **CBRANCH** | `` | `(ram, 0x378c1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 737 | `0x378c14` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 738 | `0x378c14` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x378c14` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x378c14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x378c14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x378c14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x378c14` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x378c18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 745 | `0x378c18` | **CBRANCH** | `` | `(ram, 0x378cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 746 | `0x378c1c` | **INT_ADD** | `(unique, 0x10000884, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Integer addition |
| 747 | `0x378c1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 748 | `0x378c1c` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x378c1c` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x378c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x378c1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x378c1c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x378c1c` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x378c1c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000884, 8)` | Type cast without changing bit representation |
| 755 | `0x378c20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 756 | `0x378c20` | **CBRANCH** | `` | `(ram, 0x378c30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 757 | `0x378c28` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Indirect (virtual/computed) function call |
| 758 | `0x378c28` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x378c28` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x378c28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x378c28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x378c28` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x378c28` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x378c2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 765 | `0x378c2c` | **CBRANCH** | `` | `(ram, 0x378c90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 766 | `0x378c30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 767 | `0x378c30` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x378c30` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x378c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x378c30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x378c30` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x378c30` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x378c34` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 774 | `0x378c38` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffb0, 8)` | Integer addition |
| 775 | `0x378c3c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 776 | `0x378c40` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 777 | `0x378c40` | **CBRANCH** | `` | `(ram, 0x378bec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 778 | `0x378c44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 779 | `0x378c44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x378c48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 781 | `0x378c48` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x378c48` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x378c48` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x378c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x378c48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x378c48` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x378c48` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x378c4c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 789 | `0x378c4c` | **CBRANCH** | `` | `(ram, 0x378c84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 790 | `0x378c54` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 791 | `0x378c54` | **INT_MULT** | `(register, 0x40a8, 8)` | `(unique, 0x70200, 8), (const, 0x50, 8)` | Integer multiplication |
| 792 | `0x378c58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 793 | `0x378c58` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x378c58` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x378c58` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x378c58` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x378c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x378c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x378c58` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x378c58` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x378c58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x378c5c` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x378c5c` | **INT_ADD** | `(unique, 0x100008ac, 8)` | `(unique, 0x100008a4, 8), (register, 0x40a8, 8)` | Integer addition |
| 804 | `0x378c5c` | **CAST** | `(unique, 0x100008a4, 8)` | `(unique, 0x100004f5, 8)` | Type cast without changing bit representation |
| 805 | `0x378c5c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100008ac, 8)` | Type cast without changing bit representation |
| 806 | `0x378c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 807 | `0x378c64` | **INT_ADD** | `(unique, 0x100008b4, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 808 | `0x378c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 809 | `0x378c64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008b4, 8)` | Type cast without changing bit representation |
| 810 | `0x378c68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 811 | `0x378c68` | **CBRANCH** | `` | `(ram, 0x378c78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 812 | `0x378c70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x24100, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 813 | `0x378c70` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x378c70` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x378c70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x378c70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x378c70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x378c70` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x378c74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 820 | `0x378c74` | **CBRANCH** | `` | `(ram, 0x378cbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 821 | `0x378c78` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 822 | `0x378c78` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x378c78` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x378c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x378c78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x378c78` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x378c78` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x378c7c` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffb0, 8)` | Integer addition |
| 829 | `0x378c80` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 830 | `0x378c80` | **CBRANCH** | `` | `(ram, 0x378c58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 831 | `0x378c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000505, 8), (const, 0x0, 4)` | Store value to memory address |
| 832 | `0x378c84` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x378c84` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8), (ram, 0x99a818, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x378c84` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x378c84` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x378c84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x378c84` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x378c84` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x378c84` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x378c84` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x378c90` | **INT_ADD** | `(unique, 0x1000088c, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Integer addition |
| 842 | `0x378c90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 843 | `0x378c90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000088c, 8)` | Type cast without changing bit representation |
| 844 | `0x378c94` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 845 | `0x378c98` | **INT_ADD** | `(unique, 0x10000894, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Integer addition |
| 846 | `0x378c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 847 | `0x378c98` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x378c98` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x378c98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x378c98` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x378c98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000894, 8)` | Type cast without changing bit representation |
| 852 | `0x378c9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 853 | `0x378c9c` | **CBRANCH** | `` | `(ram, 0x378cb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 854 | `0x378ca0` | **INT_ADD** | `(unique, 0x1000089c, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Integer addition |
| 855 | `0x378ca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 856 | `0x378ca0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000089c, 8)` | Type cast without changing bit representation |
| 857 | `0x378ca4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 858 | `0x378ca4` | **CBRANCH** | `` | `(ram, 0x378cb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 859 | `0x378cac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 860 | `0x378cac` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x378cac` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x378cac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x378cac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x378cac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x378cac` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x584, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x378cb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 867 | `0x378cb0` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8), (ram, 0x99a818, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x378cb0` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x378cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x378cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x378cb0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x378cb0` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x378cb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x378cb4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 875 | `0x378cb8` | **BRANCH** | `` | `(ram, 0x378cc4, 1)` | Unconditional jump to target address |
| 876 | `0x378cbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 877 | `0x378cbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x378cc0` | **COPY** | `(unique, 0x1000071c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 879 | `0x378cc4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 880 | `0x378cc4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x378cc4` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x1000071c, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x378cc4` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x378cc4` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x378cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x378cc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x378cc4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x378cc4` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x378cc8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 889 | `0x378ccc` | **CBRANCH** | `` | `(ram, 0x378d24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 890 | `0x378cd4` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x100008bc, 4)` | Sign-extend integer to a larger bit-width |
| 891 | `0x378cd4` | **INT_MULT** | `(register, 0x40b0, 8)` | `(unique, 0x70200, 8), (const, 0x50, 8)` | Integer multiplication |
| 892 | `0x378cd4` | **CAST** | `(unique, 0x100008bc, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 893 | `0x378cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 894 | `0x378cd8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x378cd8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x378cd8` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x378cd8` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x378cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x378cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x378cd8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x378cd8` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x378cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x378cdc` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x378cdc` | **INT_ADD** | `(unique, 0x100008c8, 8)` | `(unique, 0x100008c0, 8), (register, 0x40b0, 8)` | Integer addition |
| 905 | `0x378cdc` | **CAST** | `(unique, 0x100008c0, 8)` | `(unique, 0x10000525, 8)` | Type cast without changing bit representation |
| 906 | `0x378cdc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100008c8, 8)` | Type cast without changing bit representation |
| 907 | `0x378ce0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 908 | `0x378ce4` | **INT_ADD** | `(unique, 0x100008d0, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Integer addition |
| 909 | `0x378ce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 910 | `0x378ce4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008d0, 8)` | Type cast without changing bit representation |
| 911 | `0x378ce8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 912 | `0x378ce8` | **CBRANCH** | `` | `(ram, 0x378cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 913 | `0x378cec` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 914 | `0x378cec` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x378cec` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x378cec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x378cec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x378cec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x378cec` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x378cf0` | **INT_ADD** | `(unique, 0x100008d8, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Integer addition |
| 921 | `0x378cf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 922 | `0x378cf0` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x378cf0` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x378cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x378cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x378cf0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x378cf0` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x378cf0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008d8, 8)` | Type cast without changing bit representation |
| 929 | `0x378cf4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 930 | `0x378cf8` | **INT_ADD** | `(unique, 0x100008e0, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Integer addition |
| 931 | `0x378cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 932 | `0x378cf8` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x378cf8` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x378cf8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x378cf8` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x378cf8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008e0, 8)` | Type cast without changing bit representation |
| 937 | `0x378cfc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 938 | `0x378cfc` | **CBRANCH** | `` | `(ram, 0x378d10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 939 | `0x378d00` | **INT_ADD** | `(unique, 0x100008e8, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Integer addition |
| 940 | `0x378d00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 941 | `0x378d00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100008e8, 8)` | Type cast without changing bit representation |
| 942 | `0x378d04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 943 | `0x378d04` | **CBRANCH** | `` | `(ram, 0x378d10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 944 | `0x378d0c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 945 | `0x378d0c` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x378d0c` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x378d0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x378d0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x378d0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x378d0c` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x378d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 952 | `0x378d10` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x378d10` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x378d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x378d10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x378d10` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x378d10` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x378d10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x378d14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 960 | `0x378d18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x50, 8)` | Integer addition |
| 961 | `0x378d20` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 962 | `0x378d20` | **CBRANCH** | `` | `(ram, 0x378cd8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 963 | `0x378d24` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x378d24` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x378d24` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x378d24` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x378d24` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x378d28` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 969 | `0x378d2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 970 | `0x378d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x378d30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 972 | `0x378d38` | **INT_ADD** | `(unique, 0x100008f8, 8)` | `(unique, 0x100008f0, 8), (unique, 0x10000545, 8)` | Integer addition |
| 973 | `0x378d38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 974 | `0x378d38` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 975 | `0x378d38` | **INT_ADD** | `(unique, 0x10000545, 8)` | `(register, 0x4058, 8), (const, 0x48, 8)` | Integer addition |
| 976 | `0x378d38` | **CAST** | `(unique, 0x100008f0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 977 | `0x378d38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008f8, 8)` | Type cast without changing bit representation |
| 978 | `0x378d3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 979 | `0x378d3c` | **CBRANCH** | `` | `(ram, 0x378dac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 980 | `0x378d44` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 981 | `0x378d48` | **INT_MULT** | `(unique, 0x1000055d, 8)` | `(register, 0x4050, 8), (const, 0x50, 8)` | Integer multiplication |
| 982 | `0x378d4c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 983 | `0x378d50` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4068, 8), (const, 0x80, 8)` | Integer multiplication |
| 984 | `0x378d50` | **INT_ADD** | `(unique, 0x10000908, 8)` | `(unique, 0x10000900, 8), (unique, 0x1000054d, 8)` | Integer addition |
| 985 | `0x378d50` | **INT_ADD** | `(unique, 0x1000054d, 8)` | `(unique, 0x8800, 8), (unique, 0x1000055d, 8)` | Integer addition |
| 986 | `0x378d50` | **CAST** | `(unique, 0x10000900, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 987 | `0x378d50` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000908, 8)` | Type cast without changing bit representation |
| 988 | `0x378d54` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 989 | `0x378d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 990 | `0x378d58` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x378d58` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x378d58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x378d58` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x378d58` | **PTRADD** | `(unique, 0x10000575, 8)` | `(register, 0x4048, 8), (unique, 0x6db00, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 995 | `0x378d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000575, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x378d5c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 997 | `0x378d5c` | **CBRANCH** | `` | `(ram, 0x378d90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 998 | `0x378d60` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x20, 4)` | Integer multiplication |
| 999 | `0x378d6c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x4fd00, 4), (const, 0xffffffc0, 4)` | Integer addition |
| 1000 | `0x378d70` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4068, 8), (const, 0x50, 8)` | Integer multiplication |
| 1001 | `0x378d70` | **INT_ADD** | `(register, 0x4068, 8)` | `(unique, 0x51700, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 1002 | `0x378d74` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1003 | `0x378d74` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x378d74` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x378d74` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x378d74` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x378d74` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x378d74` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x378d74` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x378d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x378d78` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1012 | `0x378d78` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 1013 | `0x378d78` | **PTRADD** | `(unique, 0x1000058d, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x378d78` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x1000058d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x378d78` | **INT_ADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000910, 8), (unique, 0xb900, 8)` | Integer addition |
| 1016 | `0x378d78` | **CAST** | `(unique, 0x10000910, 8)` | `(unique, 0x10000595, 8)` | Type cast without changing bit representation |
| 1017 | `0x378d7c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1018 | `0x378d80` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffe0, 4)` | Integer addition |
| 1019 | `0x378d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 1020 | `0x378d84` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x378d84` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x378d84` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x378d84` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x378d84` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x378d84` | **INT_ADD** | `(unique, 0x10000920, 8)` | `(unique, 0x10000918, 8), (register, 0x4068, 8)` | Integer addition |
| 1026 | `0x378d84` | **CAST** | `(unique, 0x10000918, 8)` | `(unique, 0x100005a5, 8)` | Type cast without changing bit representation |
| 1027 | `0x378d84` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000920, 8)` | Type cast without changing bit representation |
| 1028 | `0x378d88` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffb0, 8)` | Integer addition |
| 1029 | `0x378d8c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 1030 | `0x378d8c` | **CBRANCH** | `` | `(ram, 0x378d74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x378d90` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x378d90` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x378d90` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x378d90` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x378d94` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0x99a778, 4)` | Sign-extend integer to a larger bit-width |
| 1036 | `0x378d9c` | **INT_ADD** | `(unique, 0x10000930, 8)` | `(unique, 0x10000928, 8), (unique, 0x100005b5, 8)` | Integer addition |
| 1037 | `0x378d9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1038 | `0x378d9c` | **INT_ADD** | `(unique, 0x100005b5, 8)` | `(register, 0x4058, 8), (const, 0x48, 8)` | Integer addition |
| 1039 | `0x378d9c` | **CAST** | `(unique, 0x10000928, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1040 | `0x378d9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000930, 8)` | Type cast without changing bit representation |
| 1041 | `0x378da0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1042 | `0x378da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x378db0` | **INT_EQUAL** | `(unique, 0x10000619, 1)` | `(unique, 0x10000639, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1044 | `0x378db0` | **CBRANCH** | `` | `(ram, 0x3789d4, 1), (unique, 0x10000619, 1)` | Conditional branch based on boolean condition |
| 1045 | `0x378db0` | **MULTIEQUAL** | `(unique, 0x10000615, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x378db0` | **MULTIEQUAL** | `(unique, 0x1000061a, 8)` | `(ram, 0x99a818, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x378db0` | **MULTIEQUAL** | `(unique, 0x10000622, 8)` | `(ram, 0x99a820, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x378db0` | **MULTIEQUAL** | `(unique, 0x1000062a, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x378db0` | **MULTIEQUAL** | `(unique, 0x10000632, 4)` | `(ram, 0x99a778, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x378db0` | **MULTIEQUAL** | `(unique, 0x10000639, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x378db8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000615, 4), (const, 0x5, 4)` | Left bit shift |
| 1052 | `0x378db8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 1053 | `0x378dc0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1054 | `0x378dc4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer multiplication |
| 1055 | `0x378dc4` | **PTRADD** | `(unique, 0x100005cd, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1056 | `0x378dc4` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x378dc4` | **INT_ADD** | `(unique, 0x10000940, 8)` | `(unique, 0x10000938, 8), (unique, 0x8800, 8)` | Integer addition |
| 1058 | `0x378dc4` | **CAST** | `(unique, 0x10000938, 8)` | `(unique, 0x100005d5, 8)` | Type cast without changing bit representation |
| 1059 | `0x378dc4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000940, 8)` | Type cast without changing bit representation |
| 1060 | `0x378dc8` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x38, 8)` | Direct copy/assignment of a value |
| 1061 | `0x378dcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8)` | Store value to memory address |
| 1062 | `0x378dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 1063 | `0x378dcc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x378dcc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x378dcc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x378dcc` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x378dcc` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x378dcc` | **MULTIEQUAL** | `(ram, 0x99a818, 8)` | `(unique, 0x1000061a, 8), (ram, 0x99a818, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x378dcc` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x378dcc` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x378dcc` | **MULTIEQUAL** | `(ram, 0x99a820, 8)` | `(unique, 0x10000622, 8), (ram, 0x99a820, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x378dcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x378dcc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x378dcc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x1000062a, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x378dcc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x378dcc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x378dcc` | **MULTIEQUAL** | `(ram, 0x99a778, 4)` | `(unique, 0x10000632, 4), (ram, 0x99a778, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x378dcc` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1079 | `0x378dd0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1080 | `0x378dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x378dd4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1082 | `0x378ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1083 | `0x378ddc` | **INDIRECT** | `(ram, 0x99a818, 8)` | `(ram, 0x99a818, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x378ddc` | **INDIRECT** | `(ram, 0x99a820, 8)` | `(ram, 0x99a820, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x378ddc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x378ddc` | **INDIRECT** | `(ram, 0x99a778, 4)` | `(ram, 0x99a778, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x378ddc` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x378ddc` | **INT_ADD** | `(unique, 0x10000950, 8)` | `(unique, 0x10000948, 8), (register, 0x4050, 8)` | Integer addition |
| 1089 | `0x378ddc` | **CAST** | `(unique, 0x10000948, 8)` | `(unique, 0x100005f5, 8)` | Type cast without changing bit representation |
| 1090 | `0x378ddc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000950, 8)` | Type cast without changing bit representation |
| 1091 | `0x378de0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1092 | `0x378de0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1093 | `0x378de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x378de4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x50, 8)` | Integer addition |
| 1095 | `0x378de8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1096 | `0x378dec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 1097 | `0x378df0` | **CBRANCH** | `` | `(ram, 0x378dcc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_OR | Boolean OR |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 756 | 5345 | 4589 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 1036 | 5366 | 4330 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 1106 | 5375 | 4269 |
| RVar4 | (register, 0x4000, 4) | ? | — | 356 | 357 | 1 |
| RVar4 | (register, 0x4000, 4) | ? | — | 963 | 970 | 7 |
| puVar3 | (unique, 0x1000017e, 8) | ? | — | 4186 | 5139 | 953 |
| puVar3 | (unique, 0x10000720, 8) | ? | — | 4186 | 5323 | 1137 |
| puVar3 | (unique, 0x10000728, 8) | ? | — | 4186 | 5324 | 1138 |
| local_78 | (register, 0x4000, 4) | ? | — | 548 | 4392 | 3844 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 4359 | 4359 | 0 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 4359 | 4392 | 33 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 4372 | 4372 | 0 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | ? | — | 4372 | 4392 | 20 |
| local_70 | (unique, 0x10000750, 8) | ? | — | 4404 | 5329 | 925 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4911 | 4911 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4414 | 4435 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4414 | 4434 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4437 | 5330 | 893 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4437 | 5331 | 894 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4437 | 5332 | 895 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4400 | 4402 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4402 | 4437 | 35 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4435 | 5333 | 898 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4415 | 4415 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4415 | 4435 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4404 | 4434 | 30 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4405 | 4432 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4405 | 4431 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4431 | 4433 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4406 | 4433 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4406 | 4407 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4407 | 4427 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4408 | 4428 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4408 | 4428 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4409 | 4428 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4409 | 4425 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4425 | 4427 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4424 | 4427 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4411 | 4424 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4411 | 4422 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4421 | 4424 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4410 | 4416 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4416 | 4422 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4419 | 4422 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4412 | 4420 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4412 | 4420 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4413 | 4420 | 7 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4413 | 4417 | 4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 4417 | 4419 | 2 |
| pipeline | (register, 0x4000, 8) | ? | — | 45 | 5329 | 5284 |
| lVar21 | (unique, 0xb700, 8) | ? | — | 1276 | 1278 | 2 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 797 | 3300 | 2503 |
| lVar21 | (register, 0x4050, 8) | ? | — | 828 | 5142 | 4314 |
| lVar21 | (register, 0x4050, 8) | ? | — | 828 | 3300 | 2472 |
| lVar21 | (register, 0x40a0, 8) | ? | — | 1036 | 1412 | 376 |
| lVar21 | (register, 0x40a0, 8) | ? | — | 1160 | 1184 | 24 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 707 | 4080 | 3373 |
| uVar20 | (unique, 0x22f00, 4) | ? | — | 1191 | 4146 | 2955 |
| uVar20 | (unique, 0x23d00, 4) | ? | — | 927 | 4098 | 3171 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 96 | 98 | 2 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 739 | 744 | 5 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 1131 | 5322 | 4191 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 1315 | 5210 | 3895 |
| uVar20 | (unique, 0x48f00, 4) | ? | — | 1231 | 5210 | 3979 |
| uVar20 | (unique, 0x55e00, 4) | ? | — | 240 | 5304 | 5064 |
| uVar20 | (unique, 0x79a00, 4) | ? | — | 1134 | 5377 | 4243 |
| uVar20 | (unique, 0x79a00, 4) | ? | — | 1416 | 4141 | 2725 |
| uVar20 | (unique, 0x10000615, 4) | ? | — | 1324 | 5210 | 3886 |
| uVar20 | (register, 0x4048, 4) | ? | — | 1134 | 4141 | 3007 |
| uVar20 | (register, 0x4050, 4) | ? | — | 679 | 4080 | 3401 |
| uVar20 | (register, 0x4050, 4) | ? | — | 4079 | 4080 | 1 |
| uVar20 | (register, 0x40a8, 4) | ? | — | 1191 | 4146 | 2955 |
| uVar20 | (register, 0x40d8, 4) | ? | — | 934 | 4098 | 3164 |
| uVar20 | (register, 0x40d8, 4) | ? | — | 4098 | 4099 | 1 |
| uVar20 | (register, 0x40d8, 4) | ? | — | 927 | 4096 | 3169 |
| uVar20 | (register, 0x40d8, 4) | ? | — | 4095 | 4096 | 1 |
| RVar23 | (unique, 0x48f00, 4) | ? | — | 451 | 4056 | 3605 |
| RVar23 | (unique, 0x78c00, 4) | ? | — | 489 | 4056 | 3567 |
| RVar23 | (register, 0x4060, 4) | ? | — | 489 | 4056 | 3567 |
| pRVar22 | (unique, 0x100006b8, 8) | ? | — | 3370 | 5308 | 1938 |
| pRVar22 | (unique, 0x100006c0, 8) | ? | — | 3370 | 5309 | 1939 |
| pRVar22 | (register, 0x4058, 8) | ? | — | 3370 | 4935 | 1565 |
| uVar25 | (unique, 0x23700, 8) | ? | — | 148 | 3554 | 3406 |
| uVar25 | (unique, 0x23700, 8) | ? | — | 638 | 3306 | 2668 |
| uVar25 | (unique, 0x23700, 8) | ? | — | 1353 | 3139 | 1786 |
| uVar25 | (unique, 0x100006f8, 8) | ? | — | 3736 | 5316 | 1580 |
| uVar25 | (register, 0x4040, 8) | ? | — | 1353 | 3139 | 1786 |
| uVar25 | (register, 0x4040, 8) | ? | — | 1328 | 3139 | 1811 |
| uVar25 | (register, 0x4050, 8) | ? | — | 622 | 3306 | 2684 |
| uVar25 | (register, 0x4050, 8) | ? | — | 609 | 3306 | 2697 |
| uVar25 | (register, 0x4070, 8) | ? | — | 148 | 5078 | 4930 |
| uVar25 | (register, 0x4070, 8) | ? | — | 86 | 3554 | 3468 |
| uVar25 | (register, 0x4090, 8) | ? | — | 255 | 3736 | 3481 |
| uVar25 | (register, 0x4090, 8) | ? | — | 255 | 3736 | 3481 |
| uVar25 | (register, 0x40c0, 8) | ? | — | 3805 | 4143 | 338 |
| uVar25 | (register, 0x40c0, 8) | ? | — | 996 | 3805 | 2809 |
| uVar25 | (register, 0x40c0, 8) | ? | — | 1076 | 3805 | 2729 |
| pRVar24 | (register, 0x4068, 8) | ? | — | 476 | 5105 | 4629 |
| pRVar27 | (unique, 0x100006c8, 8) | ? | — | 3598 | 5310 | 1712 |
| pRVar27 | (unique, 0x100006d0, 8) | ? | — | 3598 | 5311 | 1713 |
| pRVar27 | (register, 0x4078, 8) | ? | — | 106 | 5306 | 5200 |
| pRVar26 | (unique, 0x3b500, 8) | ? | — | 2196 | 5311 | 3115 |
| pRVar26 | (unique, 0x100006a0, 8) | ? | — | 2196 | 5305 | 3109 |
| pRVar26 | (unique, 0x100006a8, 8) | ? | — | 2196 | 5306 | 3110 |
| pRVar26 | (register, 0x4078, 8) | ? | — | 167 | 5309 | 5142 |
| pRVar26 | (register, 0x4078, 8) | ? | — | 3597 | 5310 | 1713 |
| pRVar26 | (register, 0x4078, 8) | ? | — | 88 | 3599 | 3511 |
| pRVar26 | (register, 0x4090, 8) | ? | — | 104 | 5305 | 5201 |
| pRVar29 | (unique, 0x100006e8, 8) | ? | — | 3692 | 5314 | 1622 |
| pRVar29 | (unique, 0x100006f0, 8) | ? | — | 3692 | 5315 | 1623 |
| pRVar29 | (register, 0x4088, 8) | ? | — | 3692 | 5225 | 1533 |
| uVar28 | (register, 0x4080, 8) | ? | — | 105 | 3649 | 3544 |
| uVar28 | (register, 0x4080, 8) | ? | — | 97 | 3649 | 3552 |
| uVar28 | (register, 0x4080, 8) | ? | — | 105 | 3649 | 3544 |
| __dest | (unique, 0x24100, 8) | ? | — | 3781 | 5358 | 1577 |
| __dest | (register, 0x40a8, 8) | ? | — | 861 | 5307 | 4446 |
| __dest | (register, 0x40a8, 8) | ? | — | 3781 | 5145 | 1364 |
| pRVar30 | (unique, 0x23700, 8) | ? | — | 3759 | 5354 | 1595 |
| pRVar30 | (unique, 0x100006d8, 8) | ? | — | 3690 | 5312 | 1622 |
| pRVar30 | (unique, 0x100006e0, 8) | ? | — | 3690 | 5313 | 1623 |
| pRVar30 | (register, 0x4088, 8) | ? | — | 3690 | 5084 | 1394 |
| pRVar30 | (register, 0x40a0, 8) | ? | — | 3760 | 5161 | 1401 |
| pRVar30 | (register, 0x40a0, 8) | ? | — | 861 | 5155 | 4294 |
| pRVar30 | (register, 0x40a0, 8) | ? | — | 3759 | 5133 | 1374 |
| uVar32 | (register, 0x5000, 8) | ? | — | 1498 | 1501 | 3 |
| puVar31 | (unique, 0x10000700, 8) | ? | — | 3817 | 5317 | 1500 |
| puVar31 | (unique, 0x10000708, 8) | ? | — | 3817 | 5318 | 1501 |
| puVar31 | (register, 0x40d0, 8) | ? | — | 1498 | 5138 | 3640 |
| RVar6 | (unique, 0x3b200, 4) | ? | — | 351 | 2191 | 1840 |
| RVar6 | (unique, 0x51400, 4) | ? | — | 324 | 5303 | 4979 |
| RVar6 | (unique, 0x10000698, 4) | ? | — | 2191 | 5303 | 3112 |
| RVar6 | (unique, 0x1000069c, 4) | ? | — | 2191 | 5304 | 3113 |
| RVar6 | (register, 0x4000, 4) | ? | — | 950 | 951 | 1 |
| RVar5 | (unique, 0x53700, 4) | ? | — | 1461 | 4069 | 2608 |
| RVar5 | (register, 0x4000, 4) | ? | — | 1441 | 4069 | 2628 |
| RVar5 | (register, 0x4000, 4) | ? | — | 4069 | 4071 | 2 |
| RVar5 | (register, 0x4000, 4) | ? | — | 4069 | 4070 | 1 |
| RVar5 | (register, 0x4000, 4) | ? | — | 1441 | 4401 | 2960 |
| RVar5 | (register, 0x4000, 4) | ? | — | 548 | 4065 | 3517 |
| RVar5 | (register, 0x4000, 4) | ? | — | 4062 | 4065 | 3 |
| RVar5 | (register, 0x4000, 4) | ? | — | 4063 | 4065 | 2 |
| RVar5 | (register, 0x4000, 4) | ? | — | 4064 | 4065 | 1 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 1256 | 4157 | 2901 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 1286 | 4157 | 2871 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1114 | 1115 | 1 |
| iVar8 | (register, 0x4060, 4) | ? | — | 1286 | 4157 | 2871 |
| iVar8 | (register, 0x4080, 4) | ? | — | 175 | 5321 | 5146 |
| iVar8 | (register, 0x40c0, 4) | ? | — | 1071 | 4143 | 3072 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 292 | 4028 | 3736 |
| iVar7 | (unique, 0x23d00, 4) | ? | — | 246 | 4026 | 3780 |
| iVar7 | (unique, 0x24100, 4) | ? | — | 287 | 4030 | 3743 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 1038 | 1049 | 11 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 1399 | 1403 | 4 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 1085 | 4128 | 3043 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 1117 | 4128 | 3011 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 1171 | 1175 | 4 |
| iVar7 | (unique, 0x78c00, 4) | ? | — | 1221 | 1244 | 23 |
| iVar7 | (unique, 0x10000710, 4) | ? | — | 4006 | 5319 | 1313 |
| iVar7 | (unique, 0x10000714, 4) | ? | — | 4006 | 5320 | 1314 |
| iVar7 | (unique, 0x10000718, 4) | ? | — | 4006 | 5321 | 1315 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1058 | 1059 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1068 | 1069 | 1 |
| iVar7 | (register, 0x4080, 4) | ? | — | 314 | 4028 | 3714 |
| iVar7 | (register, 0x4080, 4) | ? | — | 265 | 4026 | 3761 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 1117 | 4128 | 3011 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 212 | 240 | 28 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 1270 | 4162 | 2892 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 1288 | 4162 | 2874 |
| iVar9 | (register, 0x4040, 4) | ? | — | 1276 | 4162 | 2886 |
| code | (unique, 0x23700, 8) | ? | — | 2974 | 5397 | 2423 |
| code | (unique, 0x23700, 8) | ? | — | 2974 | 5116 | 2142 |
| code | (register, 0x4000, 8) | ? | — | 2974 | 5398 | 2424 |
| puVar11 | (unique, 0x23700, 8) | ? | — | 3144 | 5106 | 1962 |
| puVar11 | (register, 0x4040, 8) | ? | — | 458 | 5106 | 4648 |
| puVar11 | (register, 0x4040, 8) | ? | — | 456 | 3144 | 2688 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 883 | 3829 | 2946 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 983 | 3143 | 2160 |
| uVar10 | (register, 0x4040, 8) | ? | — | 642 | 3149 | 2507 |
| uVar10 | (register, 0x4040, 8) | ? | — | 3065 | 3158 | 93 |
| uVar10 | (register, 0x4040, 8) | ? | — | 3070 | 3149 | 79 |
| uVar10 | (register, 0x4040, 8) | ? | — | 3138 | 3148 | 10 |
| uVar10 | (register, 0x4040, 8) | ? | — | 502 | 3138 | 2636 |
| uVar10 | (register, 0x4040, 8) | ? | — | 3066 | 3156 | 90 |
| uVar10 | (register, 0x4040, 8) | ? | — | 3155 | 3156 | 1 |
| uVar10 | (register, 0x4040, 8) | ? | — | 413 | 3155 | 2742 |
| uVar10 | (register, 0x4040, 8) | ? | — | 54 | 5316 | 5262 |
| uVar10 | (register, 0x4040, 8) | ? | — | 363 | 3158 | 2795 |
| uVar10 | (register, 0x4040, 8) | ? | — | 983 | 3143 | 2160 |
| uVar10 | (register, 0x4040, 8) | ? | — | 974 | 3143 | 2169 |
| uVar10 | (register, 0x4050, 8) | ? | — | 1232 | 5201 | 3969 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 883 | 3829 | 2946 |
| uVar10 | (register, 0x40e0, 8) | ? | — | 841 | 3829 | 2988 |
| pcVar13 | (register, 0x4040, 8) | ? | — | 1108 | 1114 | 6 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 782 | 3151 | 2369 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 912 | 3792 | 2880 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 1000 | 3202 | 2202 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 1198 | 3785 | 2587 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 1370 | 3291 | 1921 |
| lVar12 | (register, 0x4040, 8) | ? | — | 806 | 3151 | 2345 |
| lVar12 | (register, 0x4040, 8) | ? | — | 806 | 3151 | 2345 |
| lVar12 | (register, 0x4048, 8) | ? | — | 1000 | 5167 | 4167 |
| lVar12 | (register, 0x4048, 8) | ? | — | 977 | 3202 | 2225 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1370 | 5207 | 3837 |
| lVar12 | (register, 0x4050, 8) | ? | — | 1339 | 3291 | 1952 |
| lVar12 | (register, 0x4068, 8) | ? | — | 1296 | 5197 | 3901 |
| lVar12 | (register, 0x4068, 8) | ? | — | 1273 | 3475 | 2202 |
| lVar12 | (register, 0x4068, 8) | ? | — | 1296 | 3475 | 2179 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 1119 | 5175 | 4056 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 1095 | 3775 | 2680 |
| lVar12 | (register, 0x40a8, 8) | ? | — | 1119 | 3775 | 2656 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 912 | 5158 | 4246 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 848 | 3792 | 2944 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 1075 | 5171 | 4096 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 1025 | 3786 | 2761 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 1075 | 3786 | 2711 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 1198 | 5181 | 3983 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 1149 | 3785 | 2636 |
| ppRVar15 | (unique, 0x23700, 8) | ? | — | 3214 | 5089 | 1875 |
| ppRVar15 | (unique, 0x23700, 8) | ? | — | 3214 | 5095 | 1881 |
| ppRVar15 | (unique, 0x23700, 8) | ? | — | 3212 | 5117 | 1905 |
| ppRVar15 | (unique, 0x23700, 8) | ? | — | 3212 | 5119 | 1907 |
| ppRVar15 | (register, 0x4048, 8) | ? | — | 402 | 5095 | 4693 |
| ppRVar15 | (register, 0x4048, 8) | ? | — | 629 | 5119 | 4490 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 3209 | 5108 | 1899 |
| pRVar14 | (register, 0x4040, 8) | ? | — | 3147 | 5151 | 2004 |
| pRVar14 | (register, 0x4040, 8) | ? | — | 863 | 3147 | 2284 |
| pRVar14 | (register, 0x4040, 8) | ? | — | 3145 | 5146 | 2001 |
| pRVar14 | (register, 0x4040, 8) | ? | — | 3145 | 5145 | 2000 |
| pRVar14 | (register, 0x4040, 8) | ? | — | 876 | 5157 | 4281 |
| pRVar14 | (register, 0x4040, 8) | ? | — | 3150 | 5131 | 1981 |
| pRVar14 | (register, 0x4040, 8) | ? | — | 834 | 3150 | 2316 |
| pRVar14 | (register, 0x4040, 8) | ? | — | 1430 | 3152 | 1722 |
| pRVar14 | (register, 0x4040, 8) | ? | — | 675 | 5124 | 4449 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 3209 | 5108 | 1899 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 3207 | 5117 | 1910 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 3207 | 5089 | 1882 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 440 | 3209 | 2769 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 529 | 3207 | 2678 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 71 | 5312 | 5241 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 360 | 3216 | 2856 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 1220 | 5386 | 4166 |
| pRVar17 | (unique, 0x100006b0, 8) | ? | — | 3206 | 5307 | 2101 |
| pRVar17 | (register, 0x4048, 8) | ? | — | 874 | 3206 | 2332 |
| pRVar17 | (register, 0x4048, 8) | ? | — | 1419 | 3206 | 1787 |
| puVar16 | (register, 0x4048, 8) | ? | — | 826 | 5324 | 4498 |
| uVar19 | (unique, 0x22f00, 4) | ? | — | 417 | 4050 | 3633 |
| uVar19 | (unique, 0x22f00, 4) | ? | — | 506 | 4053 | 3547 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 53 | 228 | 175 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 531 | 668 | 137 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 670 | 4077 | 3407 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 836 | 4077 | 3241 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 1318 | 5219 | 3901 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 966 | 4110 | 3144 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 1134 | 4148 | 3014 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 1186 | 4110 | 2924 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 1414 | 4148 | 2734 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 995 | 4132 | 3137 |
| uVar19 | (unique, 0x48f00, 4) | ? | — | 1083 | 4132 | 3049 |
| uVar19 | (unique, 0x49a00, 4) | ? | — | 853 | 855 | 2 |
| uVar19 | (unique, 0x49a00, 4) | ? | — | 898 | 927 | 29 |
| uVar19 | (unique, 0x10000639, 4) | ? | — | 1394 | 5219 | 3825 |
| uVar19 | (unique, 0x1000071c, 4) | ? | — | 4148 | 5322 | 1174 |
| uVar19 | (register, 0x4040, 4) | ? | — | 1221 | 5219 | 3998 |
| uVar19 | (register, 0x4048, 4) | ? | — | 838 | 4077 | 3239 |
| uVar19 | (register, 0x4050, 4) | ? | — | 417 | 4050 | 3633 |
| uVar19 | (register, 0x4050, 4) | ? | — | 4049 | 4050 | 1 |
| uVar19 | (register, 0x4050, 4) | ? | — | 506 | 4053 | 3547 |
| uVar19 | (register, 0x4050, 4) | ? | — | 4052 | 4053 | 1 |
| uVar19 | (register, 0x40c0, 4) | ? | — | 1085 | 4132 | 3047 |
| puVar18 | (unique, 0x22800, 8) | ? | — | 3818 | 5342 | 1524 |
| puVar18 | (unique, 0x23700, 8) | ? | — | 3200 | 5209 | 2009 |
| puVar18 | (unique, 0x24100, 8) | ? | — | 3200 | 5394 | 2194 |
| puVar18 | (register, 0x4048, 8) | ? | — | 1345 | 5209 | 3864 |
| puVar18 | (register, 0x40d0, 8) | ? | — | 3818 | 5325 | 1507 |
| puVar18 | (register, 0x40d0, 8) | ? | — | 3818 | 5318 | 1500 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| code | TopSortData * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar3 | (unique, 0x1000017e, 8) | 0x378abc | PTRADD@0x378ab4, PTRADD@0x378ac8 |
| local_78 | (stack, 0xffffffffffffff8c, 4) | 0x3789d0 | INDIRECT@0x3789d0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378990 | INDIRECT@0x378990 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3789c4 | INDIRECT@0x3789c4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3789d0 | INDIRECT@0x3789d0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378b00 | INDIRECT@0x378b14, MULTIEQUAL@0x378b28 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378b28 | MULTIEQUAL@0x378b00, MULTIEQUAL@0x378b78 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378b78 | INDIRECT@0x378b88 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378bec | INDIRECT@0x378c14, MULTIEQUAL@0x378c1c, MULTIEQUAL@0x378c1c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378c1c | INDIRECT@0x378c28, MULTIEQUAL@0x378c30 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378c30 | MULTIEQUAL@0x378bec, MULTIEQUAL@0x378c48 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378c48 | MULTIEQUAL@0x378c58 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378c58 | INDIRECT@0x378c70, MULTIEQUAL@0x378c78 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378c78 | MULTIEQUAL@0x378c58 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378cb0 | MULTIEQUAL@0x378cc4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378cc4 | MULTIEQUAL@0x378cd8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378cd8 | INDIRECT@0x378cec, MULTIEQUAL@0x378cf0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378cf0 | INDIRECT@0x378d0c, MULTIEQUAL@0x378d10, MULTIEQUAL@0x378d10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x378d10 | MULTIEQUAL@0x378cd8 |
| lVar21 | (register, 0x4050, 8) | 0x378abc | INT_ADD@0x378ad0, INT_ADD@0x378ad8 |
| uVar20 | (unique, 0x10000615, 4) | 0x378db0 | INT_LEFT@0x378db8 |
| uVar20 | (register, 0x4048, 4) | 0x378cc4 | INT_SUB@0x378cc4 |
| uVar20 | (register, 0x4050, 4) | 0x378a48 | INT_ZEXT@0x378a48, INT_ADD@0x378a5c |
| uVar20 | (register, 0x40a8, 4) | 0x378cd8 | INT_ADD@0x378d14 |
| uVar20 | (register, 0x40d8, 4) | 0x378b78 | INT_ZEXT@0x378b78 |
| uVar20 | (register, 0x40d8, 4) | 0x378b00 | INT_ADD@0x378b50 |
| RVar23 | (register, 0x4060, 4) | 0x378924 | INT_SUB@0x37894c |
| pRVar22 | (register, 0x4058, 8) | 0x378784 | INT_LESSEQUAL@0x3787b4 |
| uVar25 | (register, 0x4040, 8) | 0x378dcc | INT_ADD@0x378dd4 |
| uVar25 | (register, 0x4050, 8) | 0x378a08 | INT_NOTEQUAL@0x378a08, INT_ADD@0x378a1c |
| uVar25 | (register, 0x4070, 8) | 0x378790 | PTRADD@0x378794, INT_ADD@0x3787bc |
| uVar25 | (register, 0x4090, 8) | 0x378838 | INT_SUB@0x37883c |
| uVar25 | (register, 0x40c0, 8) | 0x378bec | SUBPIECE@0x378c04 |
| pRVar27 | (register, 0x4078, 8) | 0x3787a4 | INT_LESSEQUAL@0x3787ac, COPY@0x3787b4 |
| pRVar26 | (unique, 0x3b500, 8) | 0x3787b4 | COPY@0x3787b8, MULTIEQUAL@0x3787bc |
| pRVar26 | (register, 0x4078, 8) | 0x3787bc | MULTIEQUAL@0x378790, INT_NOTEQUAL@0x3787c8, COPY@0x3787d4 |
| pRVar26 | (register, 0x4078, 8) | 0x378790 | COPY@0x3787a0, MULTIEQUAL@0x3787bc |
| pRVar29 | (register, 0x4088, 8) | 0x3787a4 | PTRADD@0x3787a4, PTRSUB@0x3787a4 |
| uVar28 | (register, 0x4080, 8) | 0x3787a4 | INT_SUB@0x3787a8 |
| __dest | (register, 0x40a8, 8) | 0x378b00 | CALL@0x378b14, COPY@0x378b20, PTRSUB@0x378b4c |
| pRVar30 | (register, 0x4088, 8) | 0x378838 | PTRADD@0x378838, PTRSUB@0x378838 |
| pRVar30 | (register, 0x40a0, 8) | 0x378b78 | PTRSUB@0x378b78 |
| pRVar30 | (register, 0x40a0, 8) | 0x378b00 | CALL@0x378b14, PTRADD@0x378b3c |
| puVar31 | (register, 0x40d0, 8) | 0x378abc | PTRADD@0x378abc, PTRADD@0x378abc, LOAD@0x378abc |
| RVar6 | (unique, 0x3b200, 4) | 0x378880 | INT_LESS@0x378888, CALL@0x378894, INT_ZEXT@0x3788a8 |
| RVar5 | (register, 0x4000, 4) | 0x3789c4 | CALL@0x3789c4 |
| RVar5 | (register, 0x4000, 4) | 0x378990 | CALL@0x378990 |
| iVar8 | (register, 0x4060, 4) | 0x378d74 | INT_ADD@0x378d7c |
| iVar7 | (unique, 0x10000718, 4) | 0x378784 | COPY@0x378784 |
| iVar7 | (register, 0x4080, 4) | 0x378864 | INT_ADD@0x378870 |
| iVar7 | (register, 0x4080, 4) | 0x378838 | INT_ADD@0x378848 |
| iVar7 | (register, 0x40a0, 4) | 0x378c58 | INT_ADD@0x378c78 |
| iVar9 | (register, 0x4040, 4) | 0x378d74 | INT_SEXT@0x378d78, INT_ADD@0x378d80 |
| code | (register, 0x4000, 8) | 0x3789d0 | CAST@0x3789d0 |
| puVar11 | (register, 0x4040, 8) | 0x378924 | LOAD@0x378924, PTRADD@0x378950 |
| uVar10 | (register, 0x4040, 8) | 0x378970 | SUBPIECE@0x3789f8, INT_LESS@0x378a20 |
| uVar10 | (register, 0x4040, 8) | 0x3788a4 | SUBPIECE@0x3788c8, MULTIEQUAL@0x3788d4, MULTIEQUAL@0x378970 |
| uVar10 | (register, 0x4040, 8) | 0x37895c | MULTIEQUAL@0x378910, SUBPIECE@0x378960, MULTIEQUAL@0x378970 |
| uVar10 | (register, 0x4040, 8) | 0x378910 | MULTIEQUAL@0x37895c, MULTIEQUAL@0x37895c |
| uVar10 | (register, 0x4040, 8) | 0x3788f0 | MULTIEQUAL@0x3788d4, SUBPIECE@0x3788f4, MULTIEQUAL@0x378910, MULTIEQUAL@0x378970 |
| uVar10 | (register, 0x4040, 8) | 0x3788d4 | MULTIEQUAL@0x3788f0 |
| uVar10 | (register, 0x4040, 8) | 0x378bc0 | INT_ADD@0x378bc4 |
| uVar10 | (register, 0x40e0, 8) | 0x378b00 | INT_ADD@0x378b38 |
| lVar12 | (register, 0x4040, 8) | 0x378abc | INT_ADD@0x378ac0 |
| lVar12 | (register, 0x4048, 8) | 0x378bc0 | INT_ADD@0x378bc8, INT_ADD@0x378bd0 |
| lVar12 | (register, 0x4050, 8) | 0x378dcc | INT_ADD@0x378ddc, INT_ADD@0x378de4 |
| lVar12 | (register, 0x4068, 8) | 0x378d74 | INT_ADD@0x378d84, INT_ADD@0x378d88 |
| lVar12 | (register, 0x40a8, 8) | 0x378c58 | INT_ADD@0x378c5c, INT_ADD@0x378c7c |
| lVar12 | (register, 0x40b0, 8) | 0x378b00 | INT_ADD@0x378b00, INT_ADD@0x378b2c, INT_ADD@0x378b40, INT_ADD@0x378b48 |
| lVar12 | (register, 0x40b0, 8) | 0x378bec | INT_ADD@0x378bf0, INT_ADD@0x378c38 |
| lVar12 | (register, 0x40b0, 8) | 0x378cd8 | INT_ADD@0x378cdc, INT_ADD@0x378d18 |
| ppRVar15 | (register, 0x4048, 8) | 0x3788d4 | PTRADD@0x3788d4, LOAD@0x3788dc, LOAD@0x3788e4, PTRADD@0x3788f8 |
| ppRVar15 | (register, 0x4048, 8) | 0x378a08 | LOAD@0x378a10, PTRADD@0x378a24 |
| pRVar14 | (register, 0x4040, 8) | 0x378b28 | PTRSUB@0x378b2c |
| pRVar14 | (register, 0x4040, 8) | 0x378b00 | PTRSUB@0x378b00, MULTIEQUAL@0x378b28 |
| pRVar14 | (register, 0x4040, 8) | 0x378ae8 | PTRADD@0x378af8, MULTIEQUAL@0x378b00 |
| pRVar14 | (register, 0x4040, 8) | 0x378a70 | PTRADD@0x378a88, MULTIEQUAL@0x378ae8 |
| pRVar14 | (register, 0x4048, 8) | 0x378910 | PTRSUB@0x378910, PTRSUB@0x378918, PTRSUB@0x378920, PTRADD@0x378964 |
| pRVar14 | (register, 0x4048, 8) | 0x378970 | PTRADD@0x37897c, PTRSUB@0x378a04 |
| pRVar14 | (register, 0x4048, 8) | 0x3788a4 | PTRSUB@0x3788d0, MULTIEQUAL@0x378970 |
| pRVar17 | (register, 0x4048, 8) | 0x378b28 | STORE@0x378b2c |
| uVar19 | (unique, 0x48f00, 4) | 0x378cc4 | INT_SUB@0x378cc4, INT_LESS@0x378cc8, MULTIEQUAL@0x378d24 |
| uVar19 | (unique, 0x10000639, 4) | 0x378db0 | INT_EQUAL@0x378db0 |
| uVar19 | (register, 0x4040, 4) | 0x378d24 | INT_SUB@0x378d30, INT_SUB@0x378d54, INT_MULT@0x378d60, MULTIEQUAL@0x378db0 |
| uVar19 | (register, 0x4048, 4) | 0x378ae8 | INT_EQUAL@0x378ae8, INT_ZEXT@0x378af8 |
| uVar19 | (register, 0x4050, 4) | 0x3788d4 | INT_ADD@0x3788f0 |
| uVar19 | (register, 0x4050, 4) | 0x378910 | INT_ADD@0x37895c |
| uVar19 | (register, 0x40c0, 4) | 0x378c48 | INT_SUB@0x378c48 |
| puVar18 | (register, 0x4048, 8) | 0x378dcc | STORE@0x378dcc, PTRADD@0x378dcc, STORE@0x378ddc, PTRADD@0x378de8 |
| puVar18 | (register, 0x40d0, 8) | 0x378ae8 | COPY@0x378b88 |

### SSA Def-Use Graph

Nodes: 275 | Edges: 776

## Decompiler AST

Nodes: 2312 | Edges: 2311

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37871c | — |
| block_1 | BlockNode | B1 | 0x3789a0 | — |
| block_2 | BlockNode | B2 | 0x378744 | — |
| block_3 | BlockNode | B3 | 0x3789b0 | — |
| block_4 | BlockNode | B4 | 0x37874c | — |
| block_5 | BlockNode | B5 | 0x378754 | — |
| block_6 | BlockNode | B6 | 0x378760 | — |
| block_7 | BlockNode | B7 | 0x3789bc | — |
| block_8 | BlockNode | B8 | 0x3789c4 | — |
| block_9 | BlockNode | B9 | 0x378774 | — |
| block_10 | BlockNode | B10 | 0x378784 | — |
| block_11 | BlockNode | B11 | 0x378790 | — |
| block_12 | BlockNode | B12 | 0x3787a0 | — |
| block_13 | BlockNode | B13 | 0x3787a4 | — |
| block_14 | BlockNode | B14 | 0x3787b4 | — |
| block_15 | BlockNode | B15 | 0x3787b4 | — |
| block_16 | BlockNode | B16 | 0x3787bc | — |
| block_17 | BlockNode | B17 | 0x3787c8 | — |
| block_18 | BlockNode | B18 | 0x3787d8 | — |
| block_19 | BlockNode | B19 | 0x378838 | — |
| block_20 | BlockNode | B20 | 0x378854 | — |
| block_21 | BlockNode | B21 | 0x378858 | — |
| block_22 | BlockNode | B22 | 0x378864 | — |
| block_23 | BlockNode | B23 | 0x378880 | — |
| block_24 | BlockNode | B24 | 0x378880 | — |
| block_25 | BlockNode | B25 | 0x37888c | — |
| block_26 | BlockNode | B26 | 0x3789d4 | — |
| block_27 | BlockNode | B27 | 0x37889c | — |
| block_28 | BlockNode | B28 | 0x3788a4 | — |
| block_29 | BlockNode | B29 | 0x3788cc | — |
| block_30 | BlockNode | B30 | 0x3788d4 | — |
| block_31 | BlockNode | B31 | 0x3788dc | — |
| block_32 | BlockNode | B32 | 0x3788f0 | — |
| block_33 | BlockNode | B33 | 0x378900 | — |
| block_34 | BlockNode | B34 | 0x378908 | — |
| block_35 | BlockNode | B35 | 0x378910 | — |
| block_36 | BlockNode | B36 | 0x378918 | — |
| block_37 | BlockNode | B37 | 0x378920 | — |
| block_38 | BlockNode | B38 | 0x378924 | — |
| block_39 | BlockNode | B39 | 0x378930 | — |
| block_40 | BlockNode | B40 | 0x37894c | — |
| block_41 | BlockNode | B41 | 0x378958 | — |
| block_42 | BlockNode | B42 | 0x37895c | — |
| block_43 | BlockNode | B43 | 0x37896c | — |
| block_44 | BlockNode | B44 | 0x378970 | — |
| block_45 | BlockNode | B45 | 0x3789f8 | — |
| block_46 | BlockNode | B46 | 0x3789fc | — |
| block_47 | BlockNode | B47 | 0x378a08 | — |
| block_48 | BlockNode | B48 | 0x378a10 | — |
| block_49 | BlockNode | B49 | 0x378b68 | — |
| block_50 | BlockNode | B50 | 0x378a1c | — |
| block_51 | BlockNode | B51 | 0x378a2c | — |
| block_52 | BlockNode | B52 | 0x378a6c | — |
| block_53 | BlockNode | B53 | 0x378a3c | — |
| block_54 | BlockNode | B54 | 0x378a48 | — |
| block_55 | BlockNode | B55 | 0x378b5c | — |
| block_56 | BlockNode | B56 | 0x378a5c | — |
| block_57 | BlockNode | B57 | 0x378a70 | — |
| block_58 | BlockNode | B58 | 0x378aa0 | — |
| block_59 | BlockNode | B59 | 0x378abc | — |
| block_60 | BlockNode | B60 | 0x378ae0 | — |
| block_61 | BlockNode | B61 | 0x378ae8 | — |
| block_62 | BlockNode | B62 | 0x378b74 | — |
| block_63 | BlockNode | B63 | 0x378aec | — |
| block_64 | BlockNode | B64 | 0x378b00 | — |
| block_65 | BlockNode | B65 | 0x378b24 | — |
| block_66 | BlockNode | B66 | 0x378b08 | — |
| block_67 | BlockNode | B67 | 0x378b28 | — |
| block_68 | BlockNode | B68 | 0x378b78 | — |
| block_69 | BlockNode | B69 | 0x378b90 | — |
| block_70 | BlockNode | B70 | 0x378bb4 | — |
| block_71 | BlockNode | B71 | 0x378bb8 | — |
| block_72 | BlockNode | B72 | 0x378bc0 | — |
| block_73 | BlockNode | B73 | 0x378bdc | — |
| block_74 | BlockNode | B74 | 0x378be4 | — |
| block_75 | BlockNode | B75 | 0x378bec | — |
| block_76 | BlockNode | B76 | 0x378c08 | — |
| block_77 | BlockNode | B77 | 0x378c10 | — |
| block_78 | BlockNode | B78 | 0x378c1c | — |
| block_79 | BlockNode | B79 | 0x378c24 | — |
| block_80 | BlockNode | B80 | 0x378c90 | — |
| block_81 | BlockNode | B81 | 0x378ca0 | — |
| block_82 | BlockNode | B82 | 0x378ca8 | — |
| block_83 | BlockNode | B83 | 0x378cb0 | — |
| block_84 | BlockNode | B84 | 0x378c30 | — |
| block_85 | BlockNode | B85 | 0x378c44 | — |
| block_86 | BlockNode | B86 | 0x378c48 | — |
| block_87 | BlockNode | B87 | 0x378c50 | — |
| block_88 | BlockNode | B88 | 0x378c58 | — |
| block_89 | BlockNode | B89 | 0x378c6c | — |
| block_90 | BlockNode | B90 | 0x378c78 | — |
| block_91 | BlockNode | B91 | 0x378cbc | — |
| block_92 | BlockNode | B92 | 0x378cc4 | — |
| block_93 | BlockNode | B93 | 0x378cd0 | — |
| block_94 | BlockNode | B94 | 0x378cd8 | — |
| block_95 | BlockNode | B95 | 0x378cec | — |
| block_96 | BlockNode | B96 | 0x378cf0 | — |
| block_97 | BlockNode | B97 | 0x378d00 | — |
| block_98 | BlockNode | B98 | 0x378d08 | — |
| block_99 | BlockNode | B99 | 0x378d10 | — |
| block_100 | BlockNode | B100 | 0x3789d8 | — |
| block_101 | BlockNode | B101 | 0x378d24 | — |
| block_102 | BlockNode | B102 | 0x378d40 | — |
| block_103 | BlockNode | B103 | 0x378d60 | — |
| block_104 | BlockNode | B104 | 0x378d74 | — |
| block_105 | BlockNode | B105 | 0x378d90 | — |
| block_106 | BlockNode | B106 | 0x378db0 | — |
| block_107 | BlockNode | B107 | 0x378db4 | — |
| block_108 | BlockNode | B108 | 0x378dcc | — |
| block_109 | BlockNode | B109 | 0x3789d8 | — |
| block_110 | BlockNode | B110 | 0x3789d4 | — |
| block_111 | BlockNode | B111 | 0x3789d4 | — |
| block_112 | BlockNode | B112 | 0x378988 | — |
| block_113 | BlockNode | B113 | 0x378990 | — |
| block_114 | BlockNode | B114 | 0x3789d0 | — |
| stmt_0 | StmtNode | assignment | 0x378740 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x378740 | 1 |
| expr_3 | ExprNode | None (ram, 0x3789a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x378740 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | load | 0x378744 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001c5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x378744 | 4 |
| expr_9 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x378748 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x378748 | 6 |
| expr_13 | ExprNode | None (ram, 0x3789b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | load | 0x37874c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37874c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x37874c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x378750 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x378750 | 11 |
| expr_23 | ExprNode | None (ram, 0x378c84, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x378754 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x378754 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x378754 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x378758 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x37875c | 16 |
| expr_33 | ExprNode | None (ram, 0x3789bc, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | load | 0x378760 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x378760 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x37876c | 19 |
| expr_39 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001ed, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37876c | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x5... | — | — |
| stmt_42 | StmtNode | assignment | 0x37876c | 21 |
| expr_43 | ExprNode | (unique, 0x100001ed, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x378770 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x378770 | 23 |
| expr_47 | ExprNode | None (ram, 0x3789bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x378774 | 24 |
| expr_49 | ExprNode | (register, 0x4080, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x378778 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x378780 | 26 |
| expr_53 | ExprNode | (unique, 0x100006b8, 8) (register, 0x4058, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x378780 | 27 |
| expr_55 | ExprNode | (unique, 0x10000710, 4) (register, 0x4080, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x378784 | 28 |
| expr_57 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x378784 | 29 |
| expr_59 | ExprNode | (register, 0x4058, 8) (unique, 0x100006b8, 8), (unique, 0x100006c0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x378784 | 30 |
| expr_61 | ExprNode | (unique, 0x10000718, 4) (unique, 0x10000710, 4), (unique, 0x10000714, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x378784 | 31 |
| expr_63 | ExprNode | (register, 0x4080, 4) (unique, 0x10000718, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37878c | 32 |
| expr_65 | ExprNode | (register, 0x4078, 8) (const, 0xffffffff, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x378790 | 33 |
| expr_67 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x378790 | 34 |
| expr_69 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_70 | StmtNode | load | 0x378794 | 35 |
| expr_71 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x100001fd, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x378794 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4070, 8), (const, 0x5... | — | — |
| stmt_74 | StmtNode | assignment | 0x378794 | 37 |
| expr_75 | ExprNode | (unique, 0x100001fd, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x378798 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000645, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x378798 | 39 |
| expr_79 | ExprNode | (register, 0x4080, 8) (unique, 0x48f00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x378798 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4088, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x378798 | 41 |
| expr_83 | ExprNode | (unique, 0x10000645, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x37879c | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x37879c | 43 |
| expr_87 | ExprNode | None (ram, 0x3787bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | load | 0x3787a0 | 44 |
| expr_89 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3787a0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000064d, 8) (register, 0x4088, 8), (const, 0x40, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3787a0 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000064d, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3787a0 | 47 |
| expr_95 | ExprNode | (unique, 0x100006c8, 8) (register, 0x4078, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3787a0 | 48 |
| expr_97 | ExprNode | (unique, 0x100006e8, 8) (register, 0x4088, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3787a4 | 49 |
| expr_99 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0x1000065d, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3787a4 | 50 |
| expr_101 | ExprNode | (register, 0x4078, 8) (unique, 0x100006c8, 8), (unique, 0x100006d0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3787a4 | 51 |
| expr_103 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (register, 0x4080, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3787a4 | 52 |
| expr_105 | ExprNode | (register, 0x4088, 8) (unique, 0x100006e8, 8), (unique, 0x100006f0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3787a4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000065d, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3787a4 | 54 |
| expr_109 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3787a8 | 55 |
| expr_111 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3787ac | 56 |
| expr_113 | ExprNode | (register, 0x105, 1) (register, 0x4078, 8), (register, 0x4090, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x3787b4 | 57 |
| expr_115 | ExprNode | None (const, 0x2, 1), (unique, 0x10000188, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3787b4 | 58 |
| expr_117 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006a0, 8), (unique, 0x100006a8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3787b4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000188, 1) (register, 0x105, 1), (unique, 0x100001c4, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3787b4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001c4, 1) (register, 0x4090, 8), (register, 0x4058, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3787b4 | 61 |
| expr_123 | ExprNode | (unique, 0x100006a0, 8) (register, 0x4090, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3787b4 | 62 |
| expr_125 | ExprNode | (unique, 0x100006a8, 8) (register, 0x4078, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3787b8 | 63 |
| expr_127 | ExprNode | (unique, 0x31400, 1) (register, 0x4080, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x3787b8 | 64 |
| expr_129 | ExprNode | None (ram, 0x3787a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3787b8 | 65 |
| expr_131 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x3b500, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3787b8 | 66 |
| expr_133 | ExprNode | (unique, 0x100006f0, 8) (register, 0x4088, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3787bc | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3787bc | 68 |
| expr_137 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x3b500, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3787c0 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3787c4 | 70 |
| expr_141 | ExprNode | None (ram, 0x378790, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3787c8 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (const, 0xffffffff, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3787cc | 72 |
| expr_145 | ExprNode | (unique, 0x22f00, 4) (register, 0x4080, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x3787d4 | 73 |
| expr_147 | ExprNode | None (ram, 0x378784, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3787d4 | 74 |
| expr_149 | ExprNode | (unique, 0x100006c0, 8) (register, 0x4078, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3787d4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000714, 4) (unique, 0x22f00, 4) | — | — |
| stmt_152 | StmtNode | load | 0x3787e8 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3787e8 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3787ec | 78 |
| expr_157 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (register, 0x4080, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3787f4 | 79 |
| expr_159 | ExprNode | (register, 0x4090, 8) (ram, 0x99a778, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x378800 | 80 |
| expr_161 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x378808 | 81 |
| expr_163 | ExprNode | (unique, 0x10000780, 8) (unique, 0x10000778, 8), (unique, 0x10000215, 8) | — | — |
| stmt_164 | StmtNode | load | 0x378808 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x378808 | 83 |
| expr_167 | ExprNode | (unique, 0x10000215, 8) (register, 0x4090, 8), (const, 0x48, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x378808 | 84 |
| expr_169 | ExprNode | (unique, 0x10000778, 8) (ram, 0x99a358, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x378808 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000780, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37880c | 86 |
| expr_173 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x378810 | 87 |
| expr_175 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (const, 0x50, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x378814 | 88 |
| expr_177 | ExprNode | (unique, 0x7d00, 4) (register, 0x4080, 4), (const, 0x20, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x378814 | 89 |
| expr_179 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4fd00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x378818 | 90 |
| expr_181 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x37881c | 91 |
| expr_183 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x20, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x378820 | 92 |
| expr_185 | ExprNode | (unique, 0x7d00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x378820 | 93 |
| expr_187 | ExprNode | (unique, 0x23d00, 4) (unique, 0x55e00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x378824 | 94 |
| expr_189 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x378828 | 95 |
| expr_191 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (const, 0xe0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x37882c | 96 |
| expr_193 | ExprNode | (unique, 0x7d00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x37882c | 97 |
| expr_195 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x378834 | 98 |
| expr_197 | ExprNode | (unique, 0x100006d8, 8) (register, 0x4048, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x378834 | 99 |
| expr_199 | ExprNode | (unique, 0x100006f8, 8) (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | load | 0x378838 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000225, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x378838 | 101 |
| expr_203 | ExprNode | (register, 0x4088, 8) (unique, 0x100006d8, 8), (unique, 0x100006e0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x378838 | 102 |
| expr_205 | ExprNode | (register, 0x4090, 8) (unique, 0x100006f8, 8), (register, 0x4090, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x378838 | 103 |
| expr_207 | ExprNode | (register, 0x4080, 4) (unique, 0x23d00, 4), (unique, 0x24100, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x378838 | 104 |
| expr_209 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x378838 | 105 |
| expr_211 | ExprNode | (unique, 0x10000225, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x37883c | 106 |
| expr_213 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | load | 0x378840 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x378840 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_218 | StmtNode | load | 0x378844 | 109 |
| expr_219 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000067d, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x378844 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x378844 | 111 |
| expr_223 | ExprNode | (unique, 0x1000067d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x378848 | 112 |
| expr_225 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4080, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x37884c | 113 |
| expr_227 | ExprNode | (unique, 0x24100, 4) (unique, 0x23d00, 4), (unique, 0x8800, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x37884c | 114 |
| expr_229 | ExprNode | (unique, 0x8800, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x378850 | 115 |
| expr_231 | ExprNode | (unique, 0x31400, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x378850 | 116 |
| expr_233 | ExprNode | None (ram, 0x378838, 1), (unique, 0x31400, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x378850 | 117 |
| expr_235 | ExprNode | (unique, 0x100006e0, 8) (register, 0x4088, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x378854 | 118 |
| expr_237 | ExprNode | (unique, 0x31500, 1) (register, 0x4080, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x378854 | 119 |
| expr_239 | ExprNode | None (ram, 0x378864, 1), (unique, 0x31500, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x37885c | 120 |
| expr_241 | ExprNode | (unique, 0x51200, 4) (register, 0x4080, 4), (const, 0x30, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x37885c | 121 |
| expr_243 | ExprNode | (unique, 0x51400, 4) (unique, 0x24100, 4), (unique, 0x51200, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x378860 | 122 |
| expr_245 | ExprNode | (unique, 0x22f00, 4) (unique, 0x51400, 4), (const, 0x28, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x378864 | 123 |
| expr_247 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x378864 | 124 |
| expr_249 | ExprNode | (register, 0x4080, 4) (unique, 0x24100, 4), (unique, 0x22f00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x378868 | 125 |
| expr_251 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x378870 | 126 |
| expr_253 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4080, 4) | — | — |
| stmt_254 | StmtNode | load | 0x378874 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x378874 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x378878 | 129 |
| expr_259 | ExprNode | (unique, 0x51200, 4) (unique, 0x55e00, 4), (const, 0x58, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x378878 | 130 |
| expr_261 | ExprNode | (unique, 0x51400, 4) (unique, 0x23d00, 4), (unique, 0x51200, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x378880 | 131 |
| expr_263 | ExprNode | (unique, 0x3600, 1) (unique, 0x51400, 4), (unique, 0x55e00, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x378880 | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x378880 | 133 |
| expr_267 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000698, 4), (unique, 0x1000069c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x378880 | 134 |
| expr_269 | ExprNode | (unique, 0x10000698, 4) (unique, 0x51400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x378880 | 135 |
| expr_271 | ExprNode | (unique, 0x1000069c, 4) (unique, 0x55e00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x378888 | 136 |
| expr_273 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x378888 | 137 |
| expr_275 | ExprNode | None (ram, 0x3788a4, 1), (unique, 0x2000, 1) | — | — |
| stmt_276 | StmtNode | call | 0x378894 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (ram, 0x378df8, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_278 | StmtNode | assignment | 0x378894 | 139 |
| expr_279 | ExprNode | (ram, 0x99a818, 8) (ram, 0x99a818, 8), (const, 0x164, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x378894 | 140 |
| expr_281 | ExprNode | (ram, 0x99a820, 8) (ram, 0x99a820, 8), (const, 0x164, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x378894 | 141 |
| expr_283 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x164, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x378894 | 142 |
| expr_285 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x164, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x378898 | 143 |
| expr_287 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x378898 | 144 |
| expr_289 | ExprNode | None (ram, 0x3789d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_290 | StmtNode | load | 0x37889c | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37889c | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | load | 0x3788a0 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3788a0 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3788a0 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | load | 0x3788a4 | 150 |
| expr_301 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3788a4 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3788a4 | 152 |
| expr_305 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3788a4 | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3788a4 | 154 |
| expr_309 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3788a4 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3788a8 | 156 |
| expr_313 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3788b4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000790, 8) (unique, 0x10000788, 8), (register, 0x40a8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3788b4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000788, 8) (register, 0x4050, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3788b4 | 159 |
| expr_319 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000790, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3788bc | 160 |
| expr_321 | ExprNode | (ram, 0x99a820, 8) (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3788c4 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3788c8 | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x3788c8 | 163 |
| expr_327 | ExprNode | None (ram, 0x378970, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3788c8 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3788cc | 165 |
| expr_331 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3788d0 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_334 | StmtNode | load | 0x3788d4 | 167 |
| expr_335 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000025d, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3788d4 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3788d4 | 169 |
| expr_339 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3788d4 | 170 |
| expr_341 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3788d4 | 171 |
| expr_343 | ExprNode | (ram, 0x99a818, 8) (unique, 0x24100, 8), (ram, 0x99a818, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3788d4 | 172 |
| expr_345 | ExprNode | (ram, 0x99a820, 8) (ram, 0x99a820, 8), (ram, 0x99a820, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3788d4 | 173 |
| expr_347 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3788d4 | 174 |
| expr_349 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (ram, 0x99a778, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3788d4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000798, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8)... | — | — |
| stmt_352 | StmtNode | assignment | 0x3788d4 | 176 |
| expr_353 | ExprNode | (unique, 0x1000025d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3788d4 | 177 |
| expr_355 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000798, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3788d8 | 178 |
| expr_357 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x3788d8 | 179 |
| expr_359 | ExprNode | None (ram, 0x3788f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_360 | StmtNode | load | 0x3788dc | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_362 | StmtNode | store | 0x3788e0 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3788e0 | 182 |
| expr_365 | ExprNode | (ram, 0x99a818, 8) (ram, 0x99a818, 8), (const, 0x195, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3788e0 | 183 |
| expr_367 | ExprNode | (ram, 0x99a820, 8) (ram, 0x99a820, 8), (const, 0x195, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3788e0 | 184 |
| expr_369 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x195, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3788e0 | 185 |
| expr_371 | ExprNode | (ram, 0x99a778, 4) (ram, 0x99a778, 4), (const, 0x195, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3788e0 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | load | 0x3788e4 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_376 | StmtNode | store | 0x3788e8 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3788e8 | 189 |
| expr_379 | ExprNode | (ram, 0x99a818, 8) (ram, 0x99a818, 8), (const, 0x19a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3788e8 | 190 |
| expr_381 | ExprNode | (ram, 0x99a820, 8) (ram, 0x99a820, 8), (const, 0x19a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3788e8 | 191 |
| expr_383 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x19a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x378740 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x378740 | if ((unique, 0x31600, 1)) goto (ram, 0x3789a0, 1) |  | (ram, 0x3789a0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x378740 | (stack, 0xffffffffffffff94, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x4, 8) | inferred |
| 3 | 0x378744 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001c5, 8) | exact |
| 4 | 0x378744 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x378748 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x378748 | if ((unique, 0x31500, 1)) goto (ram, 0x3789b0, 1) |  | (ram, 0x3789b0, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x37874c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x37874c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x37874c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x378750 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x378750 | if ((unique, 0x31500, 1)) goto (ram, 0x378c84, 1) |  | (ram, 0x378c84, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x378754 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x378754 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x378754 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 15 | 0x378758 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 16 | 0x37875c | if ((register, 0x105, 1)) goto (ram, 0x3789bc, 1) |  | (ram, 0x3789bc, 1), (register, 0x105, 1) | inferred |
| 17 | 0x378760 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x378760 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 19 | 0x37876c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001ed, 8) | exact |
| 20 | 0x37876c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8) | inferred |
| 21 | 0x37876c | (unique, 0x100001ed, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 22 | 0x378770 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 23 | 0x378770 | if ((unique, 0x31600, 1)) goto (ram, 0x3789bc, 1) |  | (ram, 0x3789bc, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x378774 | (register, 0x4080, 4) = copy((const, 0x0, 4)) | (register, 0x4080, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x378778 | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x378780 | (unique, 0x100006b8, 8) = copy((register, 0x4058, 8)) | (unique, 0x100006b8, 8) | (register, 0x4058, 8) | inferred |
| 27 | 0x378780 | (unique, 0x10000710, 4) = copy((register, 0x4080, 4)) | (unique, 0x10000710, 4) | (register, 0x4080, 4) | inferred |
| 28 | 0x378784 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x378784 | (register, 0x4058, 8) = phi((unique, 0x100006b8, 8), (unique, 0x100006c0, 8)) | (register, 0x4058, 8) | (unique, 0x100006b8, 8), (unique, 0x100006c0, 8) | inferred |
| 30 | 0x378784 | (unique, 0x10000718, 4) = phi((unique, 0x10000710, 4), (unique, 0x10000714, 4)) | (unique, 0x10000718, 4) | (unique, 0x10000710, 4), (unique, 0x10000714, 4) | inferred |
| 31 | 0x378784 | (register, 0x4080, 4) = copy((unique, 0x10000718, 4)) | (register, 0x4080, 4) | (unique, 0x10000718, 4) | inferred |
| 32 | 0x37878c | (register, 0x4078, 8) = copy((const, 0xffffffff, 8)) | (register, 0x4078, 8) | (const, 0xffffffff, 8) | inferred |
| 33 | 0x378790 | (register, 0x4070, 8) = phi((register, 0x4070, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x378790 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 35 | 0x378794 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100001fd, 8) | exact |
| 36 | 0x378794 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4070, 8), (const, 0x50, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4070, 8), (const, 0x50, 8) | inferred |
| 37 | 0x378794 | (unique, 0x100001fd, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 38 | 0x378798 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000645, 8) | exact |
| 39 | 0x378798 | (register, 0x4080, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4080, 8) | (unique, 0x48f00, 4) | inferred |
| 40 | 0x378798 | (unique, 0xc000, 8) = ptrsub((register, 0x4088, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4088, 8), (const, 0x40, 8) | inferred |
| 41 | 0x378798 | (unique, 0x10000645, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000645, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x37879c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x37879c | if ((unique, 0x31500, 1)) goto (ram, 0x3787bc, 1) |  | (ram, 0x3787bc, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x3787a0 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x3787a0 | (unique, 0x1000064d, 8) = ptrsub((register, 0x4088, 8), (const, 0x40, 8)) | (unique, 0x1000064d, 8) | (register, 0x4088, 8), (const, 0x40, 8) | inferred |
| 46 | 0x3787a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000064d, 8), (const, 0x8, 8) | inferred |
| 47 | 0x3787a0 | (unique, 0x100006c8, 8) = copy((register, 0x4078, 8)) | (unique, 0x100006c8, 8) | (register, 0x4078, 8) | inferred |
| 48 | 0x3787a0 | (unique, 0x100006e8, 8) = copy((register, 0x4088, 8)) | (unique, 0x100006e8, 8) | (register, 0x4088, 8) | inferred |
| 49 | 0x3787a4 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0x1000065d, 8) | exact |
| 50 | 0x3787a4 | (register, 0x4078, 8) = phi((unique, 0x100006c8, 8), (unique, 0x100006d0, 8)) | (register, 0x4078, 8) | (unique, 0x100006c8, 8), (unique, 0x100006d0, 8) | inferred |
| 51 | 0x3787a4 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 52 | 0x3787a4 | (register, 0x4088, 8) = phi((unique, 0x100006e8, 8), (unique, 0x100006f0, 8)) | (register, 0x4088, 8) | (unique, 0x100006e8, 8), (unique, 0x100006f0, 8) | inferred |
| 53 | 0x3787a4 | (unique, 0x1000065d, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x1000065d, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3787a4 | (register, 0x4088, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 55 | 0x3787a8 | (register, 0x4080, 8) = (register, 0x4080, 8) - (const, 0x1, 8) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 56 | 0x3787ac | (register, 0x105, 1) = int_lessequal((register, 0x4078, 8), (register, 0x4090, 8)) | (register, 0x105, 1) | (register, 0x4078, 8), (register, 0x4090, 8) | inferred |
| 57 | 0x3787b4 | if ((unique, 0x10000188, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000188, 1) | inferred |
| 58 | 0x3787b4 | (unique, 0x3b500, 8) = phi((unique, 0x100006a0, 8), (unique, 0x100006a8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006a0, 8), (unique, 0x100006a8, 8) | inferred |
| 59 | 0x3787b4 | (unique, 0x10000188, 1) = bool_or((register, 0x105, 1), (unique, 0x100001c4, 1)) | (unique, 0x10000188, 1) | (register, 0x105, 1), (unique, 0x100001c4, 1) | inferred |
| 60 | 0x3787b4 | (unique, 0x100001c4, 1) = int_lessequal((register, 0x4090, 8), (register, 0x4058, 8)) | (unique, 0x100001c4, 1) | (register, 0x4090, 8), (register, 0x4058, 8) | inferred |
| 61 | 0x3787b4 | (unique, 0x100006a0, 8) = copy((register, 0x4090, 8)) | (unique, 0x100006a0, 8) | (register, 0x4090, 8) | inferred |
| 62 | 0x3787b4 | (unique, 0x100006a8, 8) = copy((register, 0x4078, 8)) | (unique, 0x100006a8, 8) | (register, 0x4078, 8) | inferred |
| 63 | 0x3787b8 | (unique, 0x31400, 1) = int_notequal((register, 0x4080, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4080, 8), (const, 0x0, 8) | inferred |
| 64 | 0x3787b8 | if ((unique, 0x31400, 1)) goto (ram, 0x3787a4, 1) |  | (ram, 0x3787a4, 1), (unique, 0x31400, 1) | inferred |
| 65 | 0x3787b8 | (unique, 0x100006d0, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100006d0, 8) | (unique, 0x3b500, 8) | inferred |
| 66 | 0x3787b8 | (unique, 0x100006f0, 8) = copy((register, 0x4088, 8)) | (unique, 0x100006f0, 8) | (register, 0x4088, 8) | inferred |
| 67 | 0x3787bc | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 68 | 0x3787bc | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x3b500, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x3b500, 8) | inferred |
| 69 | 0x3787c0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 70 | 0x3787c4 | if ((register, 0x108, 1)) goto (ram, 0x378790, 1) |  | (ram, 0x378790, 1), (register, 0x108, 1) | inferred |
| 71 | 0x3787c8 | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (const, 0xffffffff, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (const, 0xffffffff, 8) | inferred |
| 72 | 0x3787cc | (unique, 0x22f00, 4) = (register, 0x4080, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4080, 4), (const, 0x1, 4) | exact |
| 73 | 0x3787d4 | if ((register, 0x108, 1)) goto (ram, 0x378784, 1) |  | (ram, 0x378784, 1), (register, 0x108, 1) | inferred |
| 74 | 0x3787d4 | (unique, 0x100006c0, 8) = copy((register, 0x4078, 8)) | (unique, 0x100006c0, 8) | (register, 0x4078, 8) | inferred |
| 75 | 0x3787d4 | (unique, 0x10000714, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000714, 4) | (unique, 0x22f00, 4) | inferred |
| 76 | 0x3787e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x3787e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 78 | 0x3787ec | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (register, 0x4080, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (register, 0x4080, 4) | inferred |
| 79 | 0x3787f4 | (register, 0x4090, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4090, 8) | (ram, 0x99a778, 4) | inferred |
| 80 | 0x378800 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 81 | 0x378808 | (unique, 0x10000780, 8) = (unique, 0x10000778, 8) + (unique, 0x10000215, 8) | (unique, 0x10000780, 8) | (unique, 0x10000778, 8), (unique, 0x10000215, 8) | exact |
| 82 | 0x378808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x378808 | (unique, 0x10000215, 8) = (register, 0x4090, 8) + (const, 0x48, 8) | (unique, 0x10000215, 8) | (register, 0x4090, 8), (const, 0x48, 8) | exact |
| 84 | 0x378808 | (unique, 0x10000778, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000778, 8) | (ram, 0x99a358, 8) | inferred |
| 85 | 0x378808 | (unique, 0xc000, 8) = cast((unique, 0x10000780, 8)) | (unique, 0xc000, 8) | (unique, 0x10000780, 8) | inferred |
| 86 | 0x37880c | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x8, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x8, 4) | inferred |
| 87 | 0x378810 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x50, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (const, 0x50, 4) | inferred |
| 88 | 0x378814 | (unique, 0x7d00, 4) = int_mult((register, 0x4080, 4), (const, 0x20, 4)) | (unique, 0x7d00, 4) | (register, 0x4080, 4), (const, 0x20, 4) | inferred |
| 89 | 0x378814 | (unique, 0x23d00, 4) = (unique, 0x4fd00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x4fd00, 4), (unique, 0x7d00, 4) | exact |
| 90 | 0x378818 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 91 | 0x37881c | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x20, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x20, 4) | inferred |
| 92 | 0x378820 | (unique, 0x7d00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 93 | 0x378820 | (unique, 0x23d00, 4) = (unique, 0x55e00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x55e00, 4), (unique, 0x7d00, 4) | exact |
| 94 | 0x378824 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 95 | 0x378828 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (const, 0xe0, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (const, 0xe0, 4) | inferred |
| 96 | 0x37882c | (unique, 0x7d00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x7d00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 97 | 0x37882c | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x7d00, 4) | exact |
| 98 | 0x378834 | (unique, 0x100006d8, 8) = copy((register, 0x4048, 8)) | (unique, 0x100006d8, 8) | (register, 0x4048, 8) | inferred |
| 99 | 0x378834 | (unique, 0x100006f8, 8) = copy((register, 0x4040, 8)) | (unique, 0x100006f8, 8) | (register, 0x4040, 8) | inferred |
| 100 | 0x378838 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 101 | 0x378838 | (register, 0x4088, 8) = phi((unique, 0x100006d8, 8), (unique, 0x100006e0, 8)) | (register, 0x4088, 8) | (unique, 0x100006d8, 8), (unique, 0x100006e0, 8) | inferred |
| 102 | 0x378838 | (register, 0x4090, 8) = phi((unique, 0x100006f8, 8), (register, 0x4090, 8)) | (register, 0x4090, 8) | (unique, 0x100006f8, 8), (register, 0x4090, 8) | inferred |
| 103 | 0x378838 | (register, 0x4080, 4) = phi((unique, 0x23d00, 4), (unique, 0x24100, 4)) | (register, 0x4080, 4) | (unique, 0x23d00, 4), (unique, 0x24100, 4) | inferred |
| 104 | 0x378838 | (register, 0x4088, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x50, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 105 | 0x378838 | (unique, 0x10000225, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 106 | 0x37883c | (register, 0x4090, 8) = (register, 0x4090, 8) - (const, 0x1, 8) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0x1, 8) | exact |
| 107 | 0x378840 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x378840 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 109 | 0x378844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000067d, 8) | exact |
| 110 | 0x378844 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 111 | 0x378844 | (unique, 0x1000067d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000067d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x378848 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4080, 4) | exact |
| 113 | 0x37884c | (unique, 0x24100, 4) = (unique, 0x23d00, 4) + (unique, 0x8800, 4) | (unique, 0x24100, 4) | (unique, 0x23d00, 4), (unique, 0x8800, 4) | exact |
| 114 | 0x37884c | (unique, 0x8800, 4) = int_mult((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x8800, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 115 | 0x378850 | (unique, 0x31400, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 116 | 0x378850 | if ((unique, 0x31400, 1)) goto (ram, 0x378838, 1) |  | (ram, 0x378838, 1), (unique, 0x31400, 1) | inferred |
| 117 | 0x378850 | (unique, 0x100006e0, 8) = copy((register, 0x4088, 8)) | (unique, 0x100006e0, 8) | (register, 0x4088, 8) | inferred |
| 118 | 0x378854 | (unique, 0x31500, 1) = int_notequal((register, 0x4080, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4080, 4), (const, 0x0, 4) | inferred |
| 119 | 0x378854 | if ((unique, 0x31500, 1)) goto (ram, 0x378864, 1) |  | (ram, 0x378864, 1), (unique, 0x31500, 1) | inferred |
| 120 | 0x37885c | (unique, 0x51200, 4) = int_mult((register, 0x4080, 4), (const, 0x30, 4)) | (unique, 0x51200, 4) | (register, 0x4080, 4), (const, 0x30, 4) | inferred |
| 121 | 0x37885c | (unique, 0x51400, 4) = (unique, 0x24100, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x24100, 4), (unique, 0x51200, 4) | exact |
| 122 | 0x378860 | (unique, 0x22f00, 4) = (unique, 0x51400, 4) + (const, 0x28, 4) | (unique, 0x22f00, 4) | (unique, 0x51400, 4), (const, 0x28, 4) | exact |
| 123 | 0x378864 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x4fd00, 4) | exact |
| 124 | 0x378864 | (register, 0x4080, 4) = phi((unique, 0x24100, 4), (unique, 0x22f00, 4)) | (register, 0x4080, 4) | (unique, 0x24100, 4), (unique, 0x22f00, 4) | inferred |
| 125 | 0x378868 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x4fd00, 4) | exact |
| 126 | 0x378870 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4080, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4080, 4) | exact |
| 127 | 0x378874 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x378874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 129 | 0x378878 | (unique, 0x51200, 4) = int_mult((unique, 0x55e00, 4), (const, 0x58, 4)) | (unique, 0x51200, 4) | (unique, 0x55e00, 4), (const, 0x58, 4) | inferred |
| 130 | 0x378878 | (unique, 0x51400, 4) = (unique, 0x23d00, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (unique, 0x23d00, 4), (unique, 0x51200, 4) | exact |
| 131 | 0x378880 | (unique, 0x3600, 1) = int_lessequal((unique, 0x51400, 4), (unique, 0x55e00, 4)) | (unique, 0x3600, 1) | (unique, 0x51400, 4), (unique, 0x55e00, 4) | inferred |
| 132 | 0x378880 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 133 | 0x378880 | (unique, 0x3b200, 4) = phi((unique, 0x10000698, 4), (unique, 0x1000069c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000698, 4), (unique, 0x1000069c, 4) | inferred |
| 134 | 0x378880 | (unique, 0x10000698, 4) = copy((unique, 0x51400, 4)) | (unique, 0x10000698, 4) | (unique, 0x51400, 4) | inferred |
| 135 | 0x378880 | (unique, 0x1000069c, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x1000069c, 4) | (unique, 0x55e00, 4) | inferred |
| 136 | 0x378888 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x3b200, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | inferred |
| 137 | 0x378888 | if ((unique, 0x2000, 1)) goto (ram, 0x3788a4, 1) |  | (ram, 0x3788a4, 1), (unique, 0x2000, 1) | inferred |
| 138 | 0x378894 | (register, 0x4000, 4) = (ram, 0x378df8, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) | (register, 0x4000, 4) | (ram, 0x378df8, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 139 | 0x378894 | (ram, 0x99a818, 8) = indirect((ram, 0x99a818, 8), (const, 0x164, 4)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (const, 0x164, 4) | inferred |
| 140 | 0x378894 | (ram, 0x99a820, 8) = indirect((ram, 0x99a820, 8), (const, 0x164, 4)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (const, 0x164, 4) | inferred |
| 141 | 0x378894 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x164, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x164, 4) | inferred |
| 142 | 0x378894 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x164, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x164, 4) | inferred |
| 143 | 0x378898 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 144 | 0x378898 | if ((unique, 0x31500, 1)) goto (ram, 0x3789d4, 1) |  | (ram, 0x3789d4, 1), (unique, 0x31500, 1) | inferred |
| 145 | 0x37889c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x37889c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 147 | 0x3788a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x3788a0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 149 | 0x3788a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 150 | 0x3788a4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x3788a4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 152 | 0x3788a4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 153 | 0x3788a4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 154 | 0x3788a4 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 155 | 0x3788a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 156 | 0x3788a8 | (register, 0x40a8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 157 | 0x3788b4 | (unique, 0x10000790, 8) = (unique, 0x10000788, 8) + (register, 0x40a8, 8) | (unique, 0x10000790, 8) | (unique, 0x10000788, 8), (register, 0x40a8, 8) | exact |
| 158 | 0x3788b4 | (unique, 0x10000788, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000788, 8) | (register, 0x4050, 8) | inferred |
| 159 | 0x3788b4 | (unique, 0x24100, 8) = cast((unique, 0x10000790, 8)) | (unique, 0x24100, 8) | (unique, 0x10000790, 8) | inferred |
| 160 | 0x3788bc | (ram, 0x99a820, 8) = copy((const, 0x0, 8)) | (ram, 0x99a820, 8) | (const, 0x0, 8) | inferred |
| 161 | 0x3788c4 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 162 | 0x3788c8 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 163 | 0x3788c8 | if ((unique, 0x31500, 1)) goto (ram, 0x378970, 1) |  | (ram, 0x378970, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x3788c8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 165 | 0x3788cc | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 166 | 0x3788d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 167 | 0x3788d4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000025d, 8) | exact |
| 168 | 0x3788d4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 169 | 0x3788d4 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 170 | 0x3788d4 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 171 | 0x3788d4 | (ram, 0x99a818, 8) = phi((unique, 0x24100, 8), (ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (unique, 0x24100, 8), (ram, 0x99a818, 8) | inferred |
| 172 | 0x3788d4 | (ram, 0x99a820, 8) = phi((ram, 0x99a820, 8), (ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (ram, 0x99a820, 8) | inferred |
| 173 | 0x3788d4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 174 | 0x3788d4 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 175 | 0x3788d4 | (unique, 0x10000798, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8)) | (unique, 0x10000798, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff9, 8), (const, 0x8, 8) | inferred |
| 176 | 0x3788d4 | (unique, 0x1000025d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3788d4 | (unique, 0xcb00, 8) = cast((unique, 0x10000798, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000798, 8) | inferred |
| 178 | 0x3788d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 179 | 0x3788d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3788f0, 1) |  | (ram, 0x3788f0, 1), (unique, 0x31600, 1) | inferred |
| 180 | 0x3788dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 181 | 0x3788e0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 182 | 0x3788e0 | (ram, 0x99a818, 8) = indirect((ram, 0x99a818, 8), (const, 0x195, 4)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (const, 0x195, 4) | inferred |
| 183 | 0x3788e0 | (ram, 0x99a820, 8) = indirect((ram, 0x99a820, 8), (const, 0x195, 4)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (const, 0x195, 4) | inferred |
| 184 | 0x3788e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x195, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x195, 4) | inferred |
| 185 | 0x3788e0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x195, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x195, 4) | inferred |
| 186 | 0x3788e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 187 | 0x3788e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 188 | 0x3788e8 | *((unique, 0x1000026d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x0, 4) | exact |
| 189 | 0x3788e8 | (ram, 0x99a818, 8) = indirect((ram, 0x99a818, 8), (const, 0x19a, 4)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (const, 0x19a, 4) | inferred |
| 190 | 0x3788e8 | (ram, 0x99a820, 8) = indirect((ram, 0x99a820, 8), (const, 0x19a, 4)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (const, 0x19a, 4) | inferred |
| 191 | 0x3788e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19a, 4) | inferred |
| 192 | 0x3788e8 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x19a, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x19a, 4) | inferred |
| 193 | 0x3788e8 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 194 | 0x3788ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x3788ec | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 196 | 0x3788ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 197 | 0x3788f0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 198 | 0x3788f0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 199 | 0x3788f0 | (ram, 0x99a818, 8) = phi((ram, 0x99a818, 8), (ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (ram, 0x99a818, 8) | inferred |
| 200 | 0x3788f0 | (ram, 0x99a820, 8) = phi((ram, 0x99a820, 8), (ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (ram, 0x99a820, 8) | inferred |
| 201 | 0x3788f0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 202 | 0x3788f0 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 203 | 0x3788f4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 204 | 0x3788f4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 205 | 0x3788f8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 206 | 0x3788fc | if ((register, 0x105, 1)) goto (ram, 0x3788d4, 1) |  | (ram, 0x3788d4, 1), (register, 0x105, 1) | inferred |
| 207 | 0x378900 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x378900 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 209 | 0x378904 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 210 | 0x378904 | if ((unique, 0x31500, 1)) goto (ram, 0x378970, 1) |  | (ram, 0x378970, 1), (unique, 0x31500, 1) | inferred |
| 211 | 0x378908 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 212 | 0x378910 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 213 | 0x378910 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 214 | 0x378910 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 215 | 0x378910 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 216 | 0x378910 | (ram, 0x99a818, 8) = phi((ram, 0x99a818, 8), (ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (ram, 0x99a818, 8) | inferred |
| 217 | 0x378910 | (ram, 0x99a820, 8) = phi((ram, 0x99a820, 8), (ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (ram, 0x99a820, 8) | inferred |
| 218 | 0x378910 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 219 | 0x378910 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 220 | 0x378910 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 221 | 0x378914 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 222 | 0x378914 | if ((unique, 0x31600, 1)) goto (ram, 0x37895c, 1) |  | (ram, 0x37895c, 1), (unique, 0x31600, 1) | inferred |
| 223 | 0x378918 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x378918 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 225 | 0x37891c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 226 | 0x37891c | if ((unique, 0x31500, 1)) goto (ram, 0x37895c, 1) |  | (ram, 0x37895c, 1), (unique, 0x31500, 1) | inferred |
| 227 | 0x378920 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x378920 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 229 | 0x378924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 230 | 0x378924 | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 231 | 0x378924 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 232 | 0x378924 | (register, 0x4060, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4060, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 233 | 0x378924 | (ram, 0x99a818, 8) = phi((ram, 0x99a818, 8), (ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (ram, 0x99a818, 8) | inferred |
| 234 | 0x378924 | (ram, 0x99a820, 8) = phi((ram, 0x99a820, 8), (ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (ram, 0x99a820, 8) | inferred |
| 235 | 0x378924 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 236 | 0x378924 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 237 | 0x378928 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 238 | 0x37892c | if ((register, 0x108, 1)) goto (ram, 0x37894c, 1) |  | (ram, 0x37894c, 1), (register, 0x108, 1) | inferred |
| 239 | 0x378930 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x378930 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 241 | 0x37893c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x37893c | (unique, 0x100002b5, 8) = ptradd((register, 0x4070, 8), (register, 0x4068, 8), (const, 0x50, 8)) | (unique, 0x100002b5, 8) | (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x50, 8) | inferred |
| 243 | 0x37893c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b5, 8), (const, 0x38, 8) | inferred |
| 244 | 0x378940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002c5, 8) | exact |
| 245 | 0x378940 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 246 | 0x378944 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 247 | 0x378948 | *((unique, 0x100002cd, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (unique, 0x22f00, 4) | exact |
| 248 | 0x378948 | (ram, 0x99a818, 8) = indirect((ram, 0x99a818, 8), (const, 0x1e8, 4)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (const, 0x1e8, 4) | inferred |
| 249 | 0x378948 | (ram, 0x99a820, 8) = indirect((ram, 0x99a820, 8), (const, 0x1e8, 4)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (const, 0x1e8, 4) | inferred |
| 250 | 0x378948 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e8, 4) | inferred |
| 251 | 0x378948 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x1e8, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x1e8, 4) | inferred |
| 252 | 0x378948 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 253 | 0x37894c | (unique, 0x78c00, 4) = (register, 0x4060, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 254 | 0x37894c | (ram, 0x99a818, 8) = phi((ram, 0x99a818, 8), (ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (ram, 0x99a818, 8) | inferred |
| 255 | 0x37894c | (ram, 0x99a820, 8) = phi((ram, 0x99a820, 8), (ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (ram, 0x99a820, 8) | inferred |
| 256 | 0x37894c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 257 | 0x37894c | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 258 | 0x378950 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 259 | 0x378954 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 260 | 0x378954 | if ((unique, 0x31300, 1)) goto (ram, 0x378924, 1) |  | (ram, 0x378924, 1), (unique, 0x31300, 1) | inferred |
| 261 | 0x378958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x378958 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 263 | 0x378958 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 264 | 0x37895c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 265 | 0x37895c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 266 | 0x37895c | (ram, 0x99a818, 8) = phi((ram, 0x99a818, 8), (ram, 0x99a818, 8), (ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (ram, 0x99a818, 8), (ram, 0x99a818, 8) | inferred |
| 267 | 0x37895c | (ram, 0x99a820, 8) = phi((ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x99a820, 8) | inferred |
| 268 | 0x37895c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 269 | 0x37895c | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 270 | 0x378960 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 271 | 0x378960 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 272 | 0x378964 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 273 | 0x378968 | if ((register, 0x105, 1)) goto (ram, 0x378910, 1) |  | (ram, 0x378910, 1), (register, 0x105, 1) | inferred |
| 274 | 0x37896c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x37896c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 276 | 0x378970 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x378970 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 278 | 0x378970 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 279 | 0x378970 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 280 | 0x378970 | (ram, 0x99a818, 8) = phi((unique, 0x24100, 8), (ram, 0x99a818, 8), (ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (unique, 0x24100, 8), (ram, 0x99a818, 8), (ram, 0x99a818, 8) | inferred |
| 281 | 0x378970 | (ram, 0x99a820, 8) = phi((ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x99a820, 8) | inferred |
| 282 | 0x378970 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 283 | 0x378970 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 284 | 0x378970 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 285 | 0x37897c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x37897c | (unique, 0x10000305, 8) = ptradd((register, 0x4048, 8), (register, 0x4008, 8), (const, 0x50, 8)) | (unique, 0x10000305, 8) | (register, 0x4048, 8), (register, 0x4008, 8), (const, 0x50, 8) | inferred |
| 287 | 0x37897c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000305, 8), (const, 0x38, 8) | inferred |
| 288 | 0x378980 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000315, 8) | exact |
| 289 | 0x378980 | (unique, 0x10000315, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 290 | 0x378984 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 291 | 0x378984 | if ((unique, 0x31500, 1)) goto (ram, 0x3789f8, 1) |  | (ram, 0x3789f8, 1), (unique, 0x31500, 1) | inferred |
| 292 | 0x378984 | (unique, 0x10000750, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000750, 8) | (register, 0x4000, 8) | inferred |
| 293 | 0x37898c | (register, 0x4000, 4) = copy((const, 0x24, 4)) | (register, 0x4000, 4) | (const, 0x24, 4) | inferred |
| 294 | 0x378990 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (register, 0x4000, 4) | inferred |
| 295 | 0x378990 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 296 | 0x378990 | (ram, 0x99a818, 8) = indirect((ram, 0x99a818, 8), (const, 0x224, 4)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (const, 0x224, 4) | inferred |
| 297 | 0x378990 | (ram, 0x99a818, 8) = phi((ram, 0x99a818, 8), (ram, 0x99a818, 8), (ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (ram, 0x99a818, 8), (ram, 0x99a818, 8) | inferred |
| 298 | 0x378990 | (ram, 0x99a820, 8) = indirect((ram, 0x99a820, 8), (const, 0x224, 4)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (const, 0x224, 4) | inferred |
| 299 | 0x378990 | (ram, 0x99a820, 8) = phi((ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (ram, 0x99a820, 8), (ram, 0x99a820, 8) | inferred |
| 300 | 0x378990 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x224, 4) | inferred |
| 301 | 0x378990 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 302 | 0x378990 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x224, 4) | inferred |
| 303 | 0x378990 | (stack, 0xffffffffffffff90, 8) = phi((unique, 0x10000750, 8), (stack, 0xffffffffffffff90, 8), (unique, 0x10000750, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000750, 8), (stack, 0xffffffffffffff90, 8), (unique, 0... | inferred |
| 304 | 0x378990 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x224, 4) | inferred |
| 305 | 0x378990 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 306 | 0x378990 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x224, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x224, 4) | inferred |
| 307 | 0x378990 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 308 | 0x378990 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x224, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x224, 4) | inferred |
| 309 | 0x378990 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 310 | 0x378998 | (unique, 0x10000958, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x10000958, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 311 | 0x378998 | (unique, 0x23700, 8) = cast((unique, 0x10000958, 8)) | (unique, 0x23700, 8) | (unique, 0x10000958, 8) | inferred |
| 312 | 0x37899c | branch((ram, 0x3789d0, 1)) |  | (ram, 0x3789d0, 1) | inferred |
| 313 | 0x3789a4 | (unique, 0x10000758, 8) = int_left((unique, 0x10000198, 8), (const, 0x20, 4)) | (unique, 0x10000758, 8) | (unique, 0x10000198, 8), (const, 0x20, 4) | inferred |
| 314 | 0x3789a4 | (unique, 0x10000198, 8) = int_zext((stack, 0xffffffffffffff94, 4)) | (unique, 0x10000198, 8) | (stack, 0xffffffffffffff94, 4) | inferred |
| 315 | 0x3789a4 | (stack, 0xffffffffffffff90, 8) = cast((unique, 0x10000758, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000758, 8) | inferred |
| 316 | 0x3789a8 | (unique, 0x53700, 4) = copy((const, 0x80000016, 4)) | (unique, 0x53700, 4) | (const, 0x80000016, 4) | inferred |
| 317 | 0x3789ac | branch((ram, 0x3789c4, 1)) |  | (ram, 0x3789c4, 1) | inferred |
| 318 | 0x3789b0 | (unique, 0x10000760, 8) = int_left((unique, 0x100001a0, 8), (const, 0x20, 4)) | (unique, 0x10000760, 8) | (unique, 0x100001a0, 8), (const, 0x20, 4) | inferred |
| 319 | 0x3789b0 | (unique, 0x100001a0, 8) = int_zext((stack, 0xffffffffffffff94, 4)) | (unique, 0x100001a0, 8) | (stack, 0xffffffffffffff94, 4) | inferred |
| 320 | 0x3789b0 | (stack, 0xffffffffffffff90, 8) = cast((unique, 0x10000760, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000760, 8) | inferred |
| 321 | 0x3789b4 | (register, 0x4000, 4) = copy((const, 0x34, 4)) | (register, 0x4000, 4) | (const, 0x34, 4) | inferred |
| 322 | 0x3789b8 | branch((ram, 0x3789c4, 1)) |  | (ram, 0x3789c4, 1) | inferred |
| 323 | 0x3789bc | (register, 0x4000, 4) = copy((const, 0x24, 4)) | (register, 0x4000, 4) | (const, 0x24, 4) | inferred |
| 324 | 0x3789c0 | (unique, 0x10000768, 8) = int_left((unique, 0x100001a8, 8), (const, 0x20, 4)) | (unique, 0x10000768, 8) | (unique, 0x100001a8, 8), (const, 0x20, 4) | inferred |
| 325 | 0x3789c0 | (unique, 0x100001a8, 8) = int_zext((stack, 0xffffffffffffff94, 4)) | (unique, 0x100001a8, 8) | (stack, 0xffffffffffffff94, 4) | inferred |
| 326 | 0x3789c0 | (stack, 0xffffffffffffff90, 8) = cast((unique, 0x10000768, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000768, 8) | inferred |
| 327 | 0x3789c4 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (register, 0x4000, 4) | inferred |
| 328 | 0x3789c4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x53700, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x53700, 4) | inferred |
| 329 | 0x3789c4 | (ram, 0x99a818, 8) = indirect((ram, 0x99a818, 8), (const, 0x5a1, 4)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (const, 0x5a1, 4) | inferred |
| 330 | 0x3789c4 | (ram, 0x99a820, 8) = indirect((ram, 0x99a820, 8), (const, 0x5a1, 4)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (const, 0x5a1, 4) | inferred |
| 331 | 0x3789c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x5a1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x5a1, 4) | inferred |
| 332 | 0x3789c4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x5a1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x5a1, 4) | inferred |
| 333 | 0x3789c4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x5a1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x5a1, 4) | inferred |
| 334 | 0x3789c4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 335 | 0x3789c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5a1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5a1, 4) | inferred |
| 336 | 0x3789c4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5a1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5a1, 4) | inferred |
| 337 | 0x3789c4 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x5a1, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x5a1, 4) | inferred |
| 338 | 0x3789c8 | (stack, 0xffffffffffffff90, 4) = subpiece((stack, 0xffffffffffffff90, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 8), (const, 0x0, 8) | inferred |
| 339 | 0x3789c8 | (unique, 0x10000770, 8) = piece((register, 0x4000, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x10000770, 8) | (register, 0x4000, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 340 | 0x3789c8 | (stack, 0xffffffffffffff90, 8) = cast((unique, 0x10000770, 8)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000770, 8) | inferred |
| 341 | 0x3789cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 342 | 0x3789d0 | (ram, 0x31c910, 8)((unique, 0x10000960, 8)) |  | (ram, 0x31c910, 8), (unique, 0x10000960, 8) | inferred |
| 343 | 0x3789d0 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 344 | 0x3789d0 | (ram, 0x99a818, 8) = indirect((ram, 0x99a818, 8), (const, 0x230, 4)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (const, 0x230, 4) | inferred |
| 345 | 0x3789d0 | (ram, 0x99a818, 8) = phi((ram, 0x99a818, 8), (ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (ram, 0x99a818, 8) | inferred |
| 346 | 0x3789d0 | (ram, 0x99a820, 8) = indirect((ram, 0x99a820, 8), (const, 0x230, 4)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (const, 0x230, 4) | inferred |
| 347 | 0x3789d0 | (ram, 0x99a820, 8) = phi((ram, 0x99a820, 8), (ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (ram, 0x99a820, 8) | inferred |
| 348 | 0x3789d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x230, 4) | inferred |
| 349 | 0x3789d0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 350 | 0x3789d0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x230, 4) | inferred |
| 351 | 0x3789d0 | (stack, 0xffffffffffffff8c, 4) = phi((register, 0x4000, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x4000, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 352 | 0x3789d0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x230, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x230, 4) | inferred |
| 353 | 0x3789d0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 354 | 0x3789d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x230, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x230, 4) | inferred |
| 355 | 0x3789d0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 356 | 0x3789d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x230, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x230, 4) | inferred |
| 357 | 0x3789d0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 358 | 0x3789d0 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x230, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x230, 4) | inferred |
| 359 | 0x3789d0 | (ram, 0x99a778, 4) = phi((ram, 0x99a778, 4), (ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (ram, 0x99a778, 4) | inferred |
| 360 | 0x3789d0 | (unique, 0x10000960, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000960, 8) | (register, 0x4000, 8) | inferred |
| 361 | 0x3789d8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 362 | 0x3789d8 | (ram, 0x99a818, 8) = copy((ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8) | inferred |
| 363 | 0x3789d8 | (ram, 0x99a820, 8) = copy((ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8) | inferred |
| 364 | 0x3789d8 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 365 | 0x3789d8 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 366 | 0x3789d8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 367 | 0x3789d8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 368 | 0x3789d8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 369 | 0x3789d8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 370 | 0x3789d8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 371 | 0x3789f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 372 | 0x3789f4 | (ram, 0x99a818, 8) = copy((ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8) | inferred |
| 373 | 0x3789f4 | (ram, 0x99a820, 8) = copy((ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8) | inferred |
| 374 | 0x3789f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 375 | 0x3789f4 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 376 | 0x3789f4 | (ram, 0x99a818, 8) = copy((ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8) | inferred |
| 377 | 0x3789f4 | (ram, 0x99a820, 8) = copy((ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8) | inferred |
| 378 | 0x3789f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 379 | 0x3789f4 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 380 | 0x3789f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 381 | 0x3789f4 | (ram, 0x99a818, 8) = copy((ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8) | inferred |
| 382 | 0x3789f4 | (ram, 0x99a820, 8) = copy((ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8) | inferred |
| 383 | 0x3789f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 384 | 0x3789f4 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 385 | 0x3789f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 386 | 0x3789f4 | (ram, 0x99a818, 8) = copy((unique, 0x1000061a, 8)) | (ram, 0x99a818, 8) | (unique, 0x1000061a, 8) | inferred |
| 387 | 0x3789f4 | (ram, 0x99a820, 8) = copy((unique, 0x10000622, 8)) | (ram, 0x99a820, 8) | (unique, 0x10000622, 8) | inferred |
| 388 | 0x3789f4 | (ram, 0x99a358, 8) = copy((unique, 0x1000062a, 8)) | (ram, 0x99a358, 8) | (unique, 0x1000062a, 8) | inferred |
| 389 | 0x3789f4 | (ram, 0x99a778, 4) = copy((unique, 0x10000632, 4)) | (ram, 0x99a778, 4) | (unique, 0x10000632, 4) | inferred |
| 390 | 0x3789f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 391 | 0x3789f4 | (ram, 0x99a818, 8) = copy((ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8) | inferred |
| 392 | 0x3789f4 | (ram, 0x99a820, 8) = copy((ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8) | inferred |
| 393 | 0x3789f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 394 | 0x3789f4 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 395 | 0x3789f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 396 | 0x3789f4 | (ram, 0x99a818, 8) = copy((ram, 0x99a818, 8)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8) | inferred |
| 397 | 0x3789f4 | (ram, 0x99a820, 8) = copy((ram, 0x99a820, 8)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8) | inferred |
| 398 | 0x3789f4 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 399 | 0x3789f4 | (ram, 0x99a778, 4) = copy((ram, 0x99a778, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4) | inferred |
| 400 | 0x3789f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 401 | 0x3789f8 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 402 | 0x3789f8 | if ((unique, 0x31500, 1)) goto (ram, 0x378a2c, 1) |  | (ram, 0x378a2c, 1), (unique, 0x31500, 1) | inferred |
| 403 | 0x3789f8 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 404 | 0x3789fc | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 405 | 0x378a04 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 406 | 0x378a08 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (register, 0x4050, 8) | inferred |
| 407 | 0x378a08 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 408 | 0x378a08 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 409 | 0x378a0c | if ((register, 0x108, 1)) goto (ram, 0x378a1c, 1) |  | (ram, 0x378a1c, 1), (register, 0x108, 1) | inferred |
| 410 | 0x378a10 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 411 | 0x378a14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000335, 8) | exact |
| 412 | 0x378a14 | (unique, 0x10000335, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 413 | 0x378a18 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 414 | 0x378a18 | if ((unique, 0x31500, 1)) goto (ram, 0x378b68, 1) |  | (ram, 0x378b68, 1), (unique, 0x31500, 1) | inferred |
| 415 | 0x378a1c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 416 | 0x378a20 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 417 | 0x378a24 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 418 | 0x378a28 | if ((register, 0x105, 1)) goto (ram, 0x378a08, 1) |  | (ram, 0x378a08, 1), (register, 0x105, 1) | inferred |
| 419 | 0x378a2c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 420 | 0x378a30 | (ram, 0x37a238, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) |  | (ram, 0x37a238, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 421 | 0x378a30 | (ram, 0x99a818, 8) = indirect((ram, 0x99a818, 8), (const, 0x29c, 4)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (const, 0x29c, 4) | inferred |
| 422 | 0x378a30 | (ram, 0x99a820, 8) = indirect((ram, 0x99a820, 8), (const, 0x29c, 4)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (const, 0x29c, 4) | inferred |
| 423 | 0x378a30 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x10000750, 8), (const, 0x29c, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000750, 8), (const, 0x29c, 4) | inferred |
| 424 | 0x378a30 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x29c, 4) | inferred |
| 425 | 0x378a30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x29c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x29c, 4) | inferred |
| 426 | 0x378a30 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x29c, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x29c, 4) | inferred |
| 427 | 0x378a34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x378a34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 429 | 0x378a38 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 430 | 0x378a38 | if ((unique, 0x31500, 1)) goto (ram, 0x378a6c, 1) |  | (ram, 0x378a6c, 1), (unique, 0x31500, 1) | inferred |
| 431 | 0x378a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 432 | 0x378a3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 433 | 0x378a40 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 434 | 0x378a48 | (unique, 0x83300, 8) = int_zext((register, 0x4050, 4)) | (unique, 0x83300, 8) | (register, 0x4050, 4) | inferred |
| 435 | 0x378a48 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 436 | 0x378a4c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 437 | 0x378a4c | (unique, 0x10000365, 8) = ptradd((register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (unique, 0x10000365, 8) | (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 438 | 0x378a4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x10000365, 8), (const, 0x38, 8) | inferred |
| 439 | 0x378a50 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000375, 8) | exact |
| 440 | 0x378a50 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 441 | 0x378a50 | (unique, 0x10000375, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 442 | 0x378a50 | (unique, 0x47f00, 8) = ptrsub((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 443 | 0x378a54 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | inferred |
| 444 | 0x378a58 | if ((register, 0x108, 1)) goto (ram, 0x378b5c, 1) |  | (ram, 0x378b5c, 1), (register, 0x108, 1) | inferred |
| 445 | 0x378a5c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 446 | 0x378a60 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 447 | 0x378a64 | if ((register, 0x105, 1)) goto (ram, 0x378a48, 1) |  | (ram, 0x378a48, 1), (register, 0x105, 1) | inferred |
| 448 | 0x378a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x378a6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 450 | 0x378a70 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 451 | 0x378a70 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 452 | 0x378a70 | (ram, 0x99a818, 8) = indirect((ram, 0x99a818, 8), (const, 0x2d5, 4)) | (ram, 0x99a818, 8) | (ram, 0x99a818, 8), (const, 0x2d5, 4) | inferred |
| 453 | 0x378a70 | (ram, 0x99a820, 8) = indirect((ram, 0x99a820, 8), (const, 0x2d5, 4)) | (ram, 0x99a820, 8) | (ram, 0x99a820, 8), (const, 0x2d5, 4) | inferred |
| 454 | 0x378a70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d5, 4) | inferred |
| 455 | 0x378a70 | (ram, 0x99a778, 4) = indirect((ram, 0x99a778, 4), (const, 0x2d5, 4)) | (ram, 0x99a778, 4) | (ram, 0x99a778, 4), (const, 0x2d5, 4) | inferred |
| 456 | 0x378a70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 457 | 0x378a78 | (register, 0x4058, 8) = int_sext((ram, 0x99a778, 4)) | (register, 0x4058, 8) | (ram, 0x99a778, 4) | inferred |
| 458 | 0x378a80 | (unique, 0x100007a8, 8) = (unique, 0x100007a0, 8) + (unique, 0x10000395, 8) | (unique, 0x100007a8, 8) | (unique, 0x100007a0, 8), (unique, 0x10000395, 8) | exact |
| 459 | 0x378a80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 460 | 0x378a80 | (register, 0x4058, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 461 | 0x378a80 | (unique, 0x10000395, 8) = (register, 0x4058, 8) + (const, 0x48, 8) | (unique, 0x10000395, 8) | (register, 0x4058, 8), (const, 0x48, 8) | exact |
| 462 | 0x378a80 | (unique, 0x100007a0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100007a0, 8) | (ram, 0x99a358, 8) | inferred |
| 463 | 0x378a80 | (unique, 0xc000, 8) = cast((unique, 0x100007a8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a8, 8) | inferred |
| 464 | 0x378a88 | (register, 0x40a0, 8) = ptradd((register, 0x4040, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (register, 0x40a0, 8) | (register, 0x4040, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 465 | 0x378a8c | (unique, 0x4fd00, 4) = int_left((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 466 | 0x378a90 | (unique, 0xab00, 8) = int_zext((unique, 0x4fd00, 4)) | (unique, 0xab00, 8) | (unique, 0x4fd00, 4) | inferred |
| 467 | 0x378a90 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 468 | 0x378a94 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 469 | 0x378a98 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 470 | 0x378a98 | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 471 | 0x378a98 | (unique, 0x100003a5, 8) = (unique, 0xb900, 8) + (unique, 0xb900, 8) | (unique, 0x100003a5, 8) | (unique, 0xb900, 8), (unique, 0xb900, 8) | exact |
| 472 | 0x378a98 | (unique, 0x100003ad, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 473 | 0x378a98 | (unique, 0x100007b8, 8) = (unique, 0x100007b0, 8) + (unique, 0x100003a5, 8) | (unique, 0x100007b8, 8) | (unique, 0x100007b0, 8), (unique, 0x100003a5, 8) | exact |
| 474 | 0x378a98 | (unique, 0x100007b0, 8) = cast((unique, 0x100003ad, 8)) | (unique, 0x100007b0, 8) | (unique, 0x100003ad, 8) | inferred |
| 475 | 0x378a98 | (unique, 0x22800, 8) = cast((unique, 0x100007b8, 8)) | (unique, 0x22800, 8) | (unique, 0x100007b8, 8) | inferred |
| 476 | 0x378a9c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100007c0, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x100007c0, 4) | inferred |
| 477 | 0x378a9c | if ((unique, 0x30c00, 1)) goto (ram, 0x378ae8, 1) |  | (ram, 0x378ae8, 1), (unique, 0x30c00, 1) | inferred |
| 478 | 0x378a9c | (unique, 0x100007c0, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100007c0, 4) | (unique, 0x78c00, 4) | inferred |
| 479 | 0x378aa0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x378aa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 481 | 0x378aa4 | (register, 0x4040, 8) = int_sext((unique, 0x100007c4, 4)) | (register, 0x4040, 8) | (unique, 0x100007c4, 4) | inferred |
| 482 | 0x378aa4 | (unique, 0x100007c4, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100007c4, 4) | (unique, 0x78c00, 4) | inferred |
| 483 | 0x378aa8 | (unique, 0x70200, 8) = int_sext((unique, 0x100007c8, 4)) | (unique, 0x70200, 8) | (unique, 0x100007c8, 4) | inferred |
| 484 | 0x378aa8 | (register, 0x4050, 8) = int_mult((unique, 0x70200, 8), (const, 0x50, 8)) | (register, 0x4050, 8) | (unique, 0x70200, 8), (const, 0x50, 8) | inferred |
| 485 | 0x378aa8 | (unique, 0x100007c8, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x100007c8, 4) | (unique, 0x78c00, 4) | inferred |
| 486 | 0x378aac | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 487 | 0x378ab0 | (unique, 0x100007d4, 8) = (unique, 0x100007cc, 8) + (register, 0x40a8, 8) | (unique, 0x100007d4, 8) | (unique, 0x100007cc, 8), (register, 0x40a8, 8) | exact |
| 488 | 0x378ab0 | (unique, 0x100007cc, 8) = cast((register, 0x4048, 8)) | (unique, 0x100007cc, 8) | (register, 0x4048, 8) | inferred |
| 489 | 0x378ab0 | (unique, 0x24100, 8) = cast((unique, 0x100007d4, 8)) | (unique, 0x24100, 8) | (unique, 0x100007d4, 8) | inferred |
| 490 | 0x378ab4 | (register, 0x4048, 8) = ptradd((unique, 0x1000017e, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (register, 0x4048, 8) | (unique, 0x1000017e, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 491 | 0x378ab8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x38, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x38, 8) | exact |
| 492 | 0x378ab8 | (unique, 0x10000700, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000700, 8) | (unique, 0x22800, 8) | inferred |
| 493 | 0x378ab8 | (unique, 0x10000720, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000720, 8) | (unique, 0x24100, 8) | inferred |
| 494 | 0x378abc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000007e, 8) | exact |
| 495 | 0x378abc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 496 | 0x378abc | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 497 | 0x378abc | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 498 | 0x378abc | (register, 0x40d0, 8) = phi((unique, 0x10000700, 8), (unique, 0x10000708, 8)) | (register, 0x40d0, 8) | (unique, 0x10000700, 8), (unique, 0x10000708, 8) | inferred |
| 499 | 0x378abc | (unique, 0x1000017e, 8) = phi((unique, 0x10000720, 8), (unique, 0x10000728, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000720, 8), (unique, 0x10000728, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 115 | **Edges:** 173

```mermaid
flowchart TD
    BB0["Block 0\n0x37871c\n0x378740"]
    BB1["Block 1\n0x3789a0\n0x3789ac"]
    BB2["Block 2\n0x378744\n0x378748"]
    BB3["Block 3\n0x3789b0\n0x3789b8"]
    BB4["Block 4\n0x37874c\n0x378750"]
    BB5["Block 5\n0x378754\n0x37875c"]
    BB6["Block 6\n0x378760\n0x378770"]
    BB7["Block 7\n0x3789bc\n0x3789c0"]
    BB8["Block 8\n0x3789c4\n0x3789cc"]
    BB9["Block 9\n0x378774\n0x378780"]
    BB10["Block 10\n0x378784\n0x37878c"]
    BB11["Block 11\n0x378790\n0x37879c"]
    BB12["Block 12\n0x3787a0\n0x3787a0"]
    BB13["Block 13\n0x3787a4\n0x3787b4"]
    BB14["Block 14\n0x3787b4\n0x3787b4"]
    BB15["Block 15\n0x3787b4\n0x3787b8"]
    BB16["Block 16\n0x3787bc\n0x3787c4"]
    BB17["Block 17\n0x3787c8\n0x3787d4"]
    BB18["Block 18\n0x3787d8\n0x378834"]
    BB19["Block 19\n0x378838\n0x378850"]
    BB20["Block 20\n0x378854\n0x378854"]
    BB21["Block 21\n0x378858\n0x378860"]
    BB22["Block 22\n0x378864\n0x378880"]
    BB23["Block 23\n0x378880\n0x378880"]
    BB24["Block 24\n0x378880\n0x378888"]
    BB25["Block 25\n0x37888c\n0x378898"]
    BB26["Block 26\n0x3789d4\n0x3789f4"]
    BB27["Block 27\n0x37889c\n0x3788a0"]
    BB28["Block 28\n0x3788a4\n0x3788c8"]
    BB29["Block 29\n0x3788cc\n0x3788d0"]
    BB30["Block 30\n0x3788d4\n0x3788d8"]
    BB31["Block 31\n0x3788dc\n0x3788ec"]
    BB32["Block 32\n0x3788f0\n0x3788fc"]
    BB33["Block 33\n0x378900\n0x378904"]
    BB34["Block 34\n0x378908\n0x37890c"]
    BB35["Block 35\n0x378910\n0x378914"]
    BB36["Block 36\n0x378918\n0x37891c"]
    BB37["Block 37\n0x378920\n0x378920"]
    BB38["Block 38\n0x378924\n0x37892c"]
    BB39["Block 39\n0x378930\n0x378948"]
    BB40["Block 40\n0x37894c\n0x378954"]
    BB41["Block 41\n0x378958\n0x378958"]
    BB42["Block 42\n0x37895c\n0x378968"]
    BB43["Block 43\n0x37896c\n0x37896c"]
    BB44["Block 44\n0x378970\n0x378984"]
    BB45["Block 45\n0x3789f8\n0x3789f8"]
    BB46["Block 46\n0x3789fc\n0x378a04"]
    BB47["Block 47\n0x378a08\n0x378a0c"]
    BB48["Block 48\n0x378a10\n0x378a18"]
    BB49["Block 49\n0x378b68\n0x378b70"]
    BB50["Block 50\n0x378a1c\n0x378a28"]
    BB51["Block 51\n0x378a2c\n0x378a38"]
    BB52["Block 52\n0x378a6c\n0x378a6c"]
    BB53["Block 53\n0x378a3c\n0x378a44"]
    BB54["Block 54\n0x378a48\n0x378a58"]
    BB55["Block 55\n0x378b5c\n0x378b64"]
    BB56["Block 56\n0x378a5c\n0x378a64"]
    BB57["Block 57\n0x378a70\n0x378a9c"]
    BB58["Block 58\n0x378aa0\n0x378ab8"]
    BB59["Block 59\n0x378abc\n0x378adc"]
    BB60["Block 60\n0x378ae0\n0x378ae4"]
    BB61["Block 61\n0x378ae8\n0x378ae8"]
    BB62["Block 62\n0x378b74\n0x378b74"]
    BB63["Block 63\n0x378aec\n0x378afc"]
    BB64["Block 64\n0x378b00\n0x378b04"]
    BB65["Block 65\n0x378b24\n0x378b24"]
    BB66["Block 66\n0x378b08\n0x378b20"]
    BB67["Block 67\n0x378b28\n0x378b54"]
    BB68["Block 68\n0x378b78\n0x378b8c"]
    BB69["Block 69\n0x378b90\n0x378bb0"]
    BB70["Block 70\n0x378bb4\n0x378bb4"]
    BB71["Block 71\n0x378bb8\n0x378bbc"]
    BB72["Block 72\n0x378bc0\n0x378bd8"]
    BB73["Block 73\n0x378bdc\n0x378be0"]
    BB74["Block 74\n0x378be4\n0x378be8"]
    BB75["Block 75\n0x378bec\n0x378c04"]
    BB76["Block 76\n0x378c08\n0x378c0c"]
    BB77["Block 77\n0x378c10\n0x378c18"]
    BB78["Block 78\n0x378c1c\n0x378c20"]
    BB79["Block 79\n0x378c24\n0x378c2c"]
    BB80["Block 80\n0x378c90\n0x378c9c"]
    BB81["Block 81\n0x378ca0\n0x378ca4"]
    BB82["Block 82\n0x378ca8\n0x378cac"]
    BB83["Block 83\n0x378cb0\n0x378cb8"]
    BB84["Block 84\n0x378c30\n0x378c40"]
    BB85["Block 85\n0x378c44\n0x378c44"]
    BB86["Block 86\n0x378c48\n0x378c4c"]
    BB87["Block 87\n0x378c50\n0x378c54"]
    BB88["Block 88\n0x378c58\n0x378c68"]
    BB89["Block 89\n0x378c6c\n0x378c74"]
    BB90["Block 90\n0x378c78\n0x378c80"]
    BB91["Block 91\n0x378cbc\n0x378cc0"]
    BB92["Block 92\n0x378cc4\n0x378ccc"]
    BB93["Block 93\n0x378cd0\n0x378cd4"]
    BB94["Block 94\n0x378cd8\n0x378ce8"]
    BB95["Block 95\n0x378cec\n0x378cec"]
    BB96["Block 96\n0x378cf0\n0x378cfc"]
    BB97["Block 97\n0x378d00\n0x378d04"]
    BB98["Block 98\n0x378d08\n0x378d0c"]
    BB99["Block 99\n0x378d10\n0x378d20"]
    BB100["Block 100\n0x3789d8\n0x378c8c"]
    BB101["Block 101\n0x378d24\n0x378d3c"]
    BB102["Block 102\n0x378d40\n0x378d5c"]
    BB103["Block 103\n0x378d60\n0x378d70"]
    BB104["Block 104\n0x378d74\n0x378d8c"]
    BB105["Block 105\n0x378d90\n0x378da4"]
    BB106["Block 106\n0x378db0\n0x378db0"]
    BB107["Block 107\n0x378db4\n0x378dc8"]
    BB108["Block 108\n0x378dcc\n0x378df0"]
    BB109["Block 109\n0x3789d8\n0x3789f4"]
    BB110["Block 110\n0x3789d4\n0x3789f4"]
    BB111["Block 111\n0x3789d4\n0x3789f4"]
    BB112["Block 112\n0x378988\n0x37898c"]
    BB113["Block 113\n0x378990\n0x37899c"]
    BB114["Block 114\n0x3789d0\n0x3789f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB109
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB114
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB10
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB111
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB44
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch false"| BB44
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB42
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB38
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB35
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB112
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB51
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB113
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB47
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB57
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB113
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB54
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB59
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB68
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB64
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB111
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB101
    BB70 -->|"branch false"| BB109
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB72
    BB73 -->|"branch false"| BB86
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB78
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB83
    BB78 -->|"branch false"| BB84
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB84
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"fallthrough"| BB92
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB75
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB109
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"branch false"| BB109
    BB90 -->|"branch true"| BB88
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB101
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB99
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB94
    BB101 -->|"branch false"| BB106
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB105
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB104
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB111
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB108
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"fallthrough"| BB114
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37871c | 0x378740 | 0 | 2 |
| 1 | 0x3789a0 | 0x3789ac | 1 | 1 |
| 2 | 0x378744 | 0x378748 | 1 | 2 |
| 3 | 0x3789b0 | 0x3789b8 | 1 | 1 |
| 4 | 0x37874c | 0x378750 | 1 | 2 |
| 5 | 0x378754 | 0x37875c | 1 | 2 |
| 6 | 0x378760 | 0x378770 | 1 | 2 |
| 7 | 0x3789bc | 0x3789c0 | 2 | 1 |
| 8 | 0x3789c4 | 0x3789cc | 3 | 1 |
| 9 | 0x378774 | 0x378780 | 1 | 1 |
| 10 | 0x378784 | 0x37878c | 2 | 1 |
| 11 | 0x378790 | 0x37879c | 2 | 2 |
| 12 | 0x3787a0 | 0x3787a0 | 1 | 1 |
| 13 | 0x3787a4 | 0x3787b4 | 2 | 2 |
| 14 | 0x3787b4 | 0x3787b4 | 1 | 1 |
| 15 | 0x3787b4 | 0x3787b8 | 2 | 2 |
| 16 | 0x3787bc | 0x3787c4 | 2 | 2 |
| 17 | 0x3787c8 | 0x3787d4 | 1 | 2 |
| 18 | 0x3787d8 | 0x378834 | 1 | 1 |
| 19 | 0x378838 | 0x378850 | 2 | 2 |
| 20 | 0x378854 | 0x378854 | 1 | 2 |
| 21 | 0x378858 | 0x378860 | 1 | 1 |
| 22 | 0x378864 | 0x378880 | 2 | 2 |
| 23 | 0x378880 | 0x378880 | 1 | 1 |
| 24 | 0x378880 | 0x378888 | 2 | 2 |
| 25 | 0x37888c | 0x378898 | 1 | 2 |
| 26 | 0x3789d4 | 0x3789f4 | 1 | 0 |
| 27 | 0x37889c | 0x3788a0 | 1 | 1 |
| 28 | 0x3788a4 | 0x3788c8 | 2 | 2 |
| 29 | 0x3788cc | 0x3788d0 | 1 | 1 |
| 30 | 0x3788d4 | 0x3788d8 | 2 | 2 |
| 31 | 0x3788dc | 0x3788ec | 1 | 1 |
| 32 | 0x3788f0 | 0x3788fc | 2 | 2 |
| 33 | 0x378900 | 0x378904 | 1 | 2 |
| 34 | 0x378908 | 0x37890c | 1 | 1 |
| 35 | 0x378910 | 0x378914 | 2 | 2 |
| 36 | 0x378918 | 0x37891c | 1 | 2 |
| 37 | 0x378920 | 0x378920 | 1 | 1 |
| 38 | 0x378924 | 0x37892c | 2 | 2 |
| 39 | 0x378930 | 0x378948 | 1 | 1 |
| 40 | 0x37894c | 0x378954 | 2 | 2 |
| 41 | 0x378958 | 0x378958 | 1 | 1 |
| 42 | 0x37895c | 0x378968 | 3 | 2 |
| 43 | 0x37896c | 0x37896c | 1 | 1 |
| 44 | 0x378970 | 0x378984 | 3 | 2 |
| 45 | 0x3789f8 | 0x3789f8 | 1 | 2 |
| 46 | 0x3789fc | 0x378a04 | 1 | 1 |
| 47 | 0x378a08 | 0x378a0c | 2 | 2 |
| 48 | 0x378a10 | 0x378a18 | 1 | 2 |
| 49 | 0x378b68 | 0x378b70 | 1 | 1 |
| 50 | 0x378a1c | 0x378a28 | 2 | 2 |
| 51 | 0x378a2c | 0x378a38 | 2 | 2 |
| 52 | 0x378a6c | 0x378a6c | 1 | 1 |
| 53 | 0x378a3c | 0x378a44 | 1 | 1 |
| 54 | 0x378a48 | 0x378a58 | 2 | 2 |
| 55 | 0x378b5c | 0x378b64 | 1 | 1 |
| 56 | 0x378a5c | 0x378a64 | 1 | 2 |
| 57 | 0x378a70 | 0x378a9c | 2 | 2 |
| 58 | 0x378aa0 | 0x378ab8 | 1 | 1 |
| 59 | 0x378abc | 0x378adc | 2 | 2 |
| 60 | 0x378ae0 | 0x378ae4 | 1 | 1 |
| 61 | 0x378ae8 | 0x378ae8 | 2 | 2 |
| 62 | 0x378b74 | 0x378b74 | 1 | 1 |
| 63 | 0x378aec | 0x378afc | 1 | 1 |
| 64 | 0x378b00 | 0x378b04 | 2 | 2 |
| 65 | 0x378b24 | 0x378b24 | 1 | 1 |
| 66 | 0x378b08 | 0x378b20 | 1 | 1 |
| 67 | 0x378b28 | 0x378b54 | 2 | 2 |
| 68 | 0x378b78 | 0x378b8c | 2 | 2 |
| 69 | 0x378b90 | 0x378bb0 | 1 | 2 |
| 70 | 0x378bb4 | 0x378bb4 | 1 | 2 |
| 71 | 0x378bb8 | 0x378bbc | 1 | 1 |
| 72 | 0x378bc0 | 0x378bd8 | 2 | 2 |
| 73 | 0x378bdc | 0x378be0 | 1 | 2 |
| 74 | 0x378be4 | 0x378be8 | 1 | 1 |
| 75 | 0x378bec | 0x378c04 | 2 | 2 |
| 76 | 0x378c08 | 0x378c0c | 1 | 2 |
| 77 | 0x378c10 | 0x378c18 | 1 | 2 |
| 78 | 0x378c1c | 0x378c20 | 3 | 2 |
| 79 | 0x378c24 | 0x378c2c | 1 | 2 |
| 80 | 0x378c90 | 0x378c9c | 1 | 2 |
| 81 | 0x378ca0 | 0x378ca4 | 1 | 2 |
| 82 | 0x378ca8 | 0x378cac | 1 | 1 |
| 83 | 0x378cb0 | 0x378cb8 | 4 | 1 |
| 84 | 0x378c30 | 0x378c40 | 2 | 2 |
| 85 | 0x378c44 | 0x378c44 | 1 | 1 |
| 86 | 0x378c48 | 0x378c4c | 2 | 2 |
| 87 | 0x378c50 | 0x378c54 | 1 | 1 |
| 88 | 0x378c58 | 0x378c68 | 2 | 2 |
| 89 | 0x378c6c | 0x378c74 | 1 | 2 |
| 90 | 0x378c78 | 0x378c80 | 2 | 2 |
| 91 | 0x378cbc | 0x378cc0 | 1 | 1 |
| 92 | 0x378cc4 | 0x378ccc | 2 | 2 |
| 93 | 0x378cd0 | 0x378cd4 | 1 | 1 |
| 94 | 0x378cd8 | 0x378ce8 | 2 | 2 |
| 95 | 0x378cec | 0x378cec | 1 | 1 |
| 96 | 0x378cf0 | 0x378cfc | 2 | 2 |
| 97 | 0x378d00 | 0x378d04 | 1 | 2 |
| 98 | 0x378d08 | 0x378d0c | 1 | 1 |
| 99 | 0x378d10 | 0x378d20 | 3 | 2 |
| 100 | 0x3789d8 | 0x378c8c | 4 | 0 |
| 101 | 0x378d24 | 0x378d3c | 3 | 2 |
| 102 | 0x378d40 | 0x378d5c | 1 | 2 |
| 103 | 0x378d60 | 0x378d70 | 1 | 1 |
| 104 | 0x378d74 | 0x378d8c | 2 | 2 |
| 105 | 0x378d90 | 0x378da4 | 2 | 1 |
| 106 | 0x378db0 | 0x378db0 | 2 | 2 |
| 107 | 0x378db4 | 0x378dc8 | 1 | 1 |
| 108 | 0x378dcc | 0x378df0 | 2 | 2 |
| 109 | 0x3789d8 | 0x3789f4 | 1 | 0 |
| 110 | 0x3789d4 | 0x3789f4 | 1 | 0 |
| 111 | 0x3789d4 | 0x3789f4 | 1 | 0 |
| 112 | 0x378988 | 0x37898c | 1 | 1 |
| 113 | 0x378990 | 0x37899c | 3 | 1 |
| 114 | 0x3789d0 | 0x3789f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 113 | **Edges:** 175

```mermaid
flowchart TD
    BB0["Block 0\n0x37871c\n0x378743"]
    BB1["Block 1\n0x378744\n0x37874b"]
    BB2["Block 2\n0x37874c\n0x378753"]
    BB3["Block 3\n0x378754\n0x37875f"]
    BB4["Block 4\n0x378760\n0x378773"]
    BB5["Block 5\n0x378774\n0x378783"]
    BB6["Block 6\n0x378784\n0x37878f"]
    BB7["Block 7\n0x378790\n0x37879f"]
    BB8["Block 8\n0x3787a0\n0x3787a3"]
    BB9["Block 9\n0x3787a4\n0x3787bb"]
    BB10["Block 10\n0x3787bc\n0x3787c7"]
    BB11["Block 11\n0x3787c8\n0x3787d7"]
    BB12["Block 12\n0x3787d8\n0x378837"]
    BB13["Block 13\n0x378838\n0x378853"]
    BB14["Block 14\n0x378854\n0x378857"]
    BB15["Block 15\n0x378858\n0x378863"]
    BB16["Block 16\n0x378864\n0x37888b"]
    BB17["Block 17\n0x37888c\n0x37889b"]
    BB18["Block 18\n0x37889c\n0x3788a3"]
    BB19["Block 19\n0x3788a4\n0x3788cb"]
    BB20["Block 20\n0x3788cc\n0x3788d3"]
    BB21["Block 21\n0x3788d4\n0x3788db"]
    BB22["Block 22\n0x3788dc\n0x3788ef"]
    BB23["Block 23\n0x3788f0\n0x3788ff"]
    BB24["Block 24\n0x378900\n0x378907"]
    BB25["Block 25\n0x378908\n0x37890f"]
    BB26["Block 26\n0x378910\n0x378917"]
    BB27["Block 27\n0x378918\n0x37891f"]
    BB28["Block 28\n0x378920\n0x378923"]
    BB29["Block 29\n0x378924\n0x37892f"]
    BB30["Block 30\n0x378930\n0x37894b"]
    BB31["Block 31\n0x37894c\n0x378957"]
    BB32["Block 32\n0x378958\n0x37895b"]
    BB33["Block 33\n0x37895c\n0x37896b"]
    BB34["Block 34\n0x37896c\n0x37896f"]
    BB35["Block 35\n0x378970\n0x378987"]
    BB36["Block 36\n0x378988\n0x37898f"]
    BB37["Block 37\n0x378990\n0x37899f"]
    BB38["Block 38\n0x3789a0\n0x3789af"]
    BB39["Block 39\n0x3789b0\n0x3789bb"]
    BB40["Block 40\n0x3789bc\n0x3789c3"]
    BB41["Block 41\n0x3789c4\n0x3789cf"]
    BB42["Block 42\n0x3789d0\n0x3789d3"]
    BB43["Block 43\n0x3789d4\n0x3789d7"]
    BB44["Block 44\n0x3789d8\n0x3789f7"]
    BB45["Block 45\n0x3789f8\n0x3789fb"]
    BB46["Block 46\n0x3789fc\n0x378a07"]
    BB47["Block 47\n0x378a08\n0x378a0f"]
    BB48["Block 48\n0x378a10\n0x378a1b"]
    BB49["Block 49\n0x378a1c\n0x378a2b"]
    BB50["Block 50\n0x378a2c\n0x378a3b"]
    BB51["Block 51\n0x378a3c\n0x378a47"]
    BB52["Block 52\n0x378a48\n0x378a5b"]
    BB53["Block 53\n0x378a5c\n0x378a67"]
    BB54["Block 54\n0x378a68\n0x378a6b"]
    BB55["Block 55\n0x378a6c\n0x378a6f"]
    BB56["Block 56\n0x378a70\n0x378a9f"]
    BB57["Block 57\n0x378aa0\n0x378abb"]
    BB58["Block 58\n0x378abc\n0x378adf"]
    BB59["Block 59\n0x378ae0\n0x378ae7"]
    BB60["Block 60\n0x378ae8\n0x378aeb"]
    BB61["Block 61\n0x378aec\n0x378aff"]
    BB62["Block 62\n0x378b00\n0x378b07"]
    BB63["Block 63\n0x378b08\n0x378b23"]
    BB64["Block 64\n0x378b24\n0x378b27"]
    BB65["Block 65\n0x378b28\n0x378b57"]
    BB66["Block 66\n0x378b58\n0x378b5b"]
    BB67["Block 67\n0x378b5c\n0x378b67"]
    BB68["Block 68\n0x378b68\n0x378b73"]
    BB69["Block 69\n0x378b74\n0x378b77"]
    BB70["Block 70\n0x378b78\n0x378b8f"]
    BB71["Block 71\n0x378b90\n0x378bb3"]
    BB72["Block 72\n0x378bb4\n0x378bb7"]
    BB73["Block 73\n0x378bb8\n0x378bbf"]
    BB74["Block 74\n0x378bc0\n0x378bdb"]
    BB75["Block 75\n0x378bdc\n0x378be3"]
    BB76["Block 76\n0x378be4\n0x378beb"]
    BB77["Block 77\n0x378bec\n0x378c07"]
    BB78["Block 78\n0x378c08\n0x378c0f"]
    BB79["Block 79\n0x378c10\n0x378c1b"]
    BB80["Block 80\n0x378c1c\n0x378c23"]
    BB81["Block 81\n0x378c24\n0x378c2f"]
    BB82["Block 82\n0x378c30\n0x378c43"]
    BB83["Block 83\n0x378c44\n0x378c47"]
    BB84["Block 84\n0x378c48\n0x378c4f"]
    BB85["Block 85\n0x378c50\n0x378c57"]
    BB86["Block 86\n0x378c58\n0x378c6b"]
    BB87["Block 87\n0x378c6c\n0x378c77"]
    BB88["Block 88\n0x378c78\n0x378c83"]
    BB89["Block 89\n0x378c84\n0x378c8f"]
    BB90["Block 90\n0x378c90\n0x378c9f"]
    BB91["Block 91\n0x378ca0\n0x378ca7"]
    BB92["Block 92\n0x378ca8\n0x378caf"]
    BB93["Block 93\n0x378cb0\n0x378cbb"]
    BB94["Block 94\n0x378cbc\n0x378cc3"]
    BB95["Block 95\n0x378cc4\n0x378ccf"]
    BB96["Block 96\n0x378cd0\n0x378cd7"]
    BB97["Block 97\n0x378cd8\n0x378ceb"]
    BB98["Block 98\n0x378cec\n0x378cef"]
    BB99["Block 99\n0x378cf0\n0x378cff"]
    BB100["Block 100\n0x378d00\n0x378d07"]
    BB101["Block 101\n0x378d08\n0x378d0f"]
    BB102["Block 102\n0x378d10\n0x378d23"]
    BB103["Block 103\n0x378d24\n0x378d3f"]
    BB104["Block 104\n0x378d40\n0x378d5f"]
    BB105["Block 105\n0x378d60\n0x378d73"]
    BB106["Block 106\n0x378d74\n0x378d8f"]
    BB107["Block 107\n0x378d90\n0x378da7"]
    BB108["Block 108\n0x378da8\n0x378dab"]
    BB109["Block 109\n0x378dac\n0x378db3"]
    BB110["Block 110\n0x378db4\n0x378dcb"]
    BB111["Block 111\n0x378dcc\n0x378df3"]
    BB112["Block 112\n0x378df4\n0x378df7"]
    BB0 -->|"CONDITIONAL JUMP"| BB38
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB39
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB89
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB40
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB40
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB43
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB35
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB21
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB35
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB29
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB26
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB45
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB42
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB45 -->|"CONDITIONAL JUMP"| BB50
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB68
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB47
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB55
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB67
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB52
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB56
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB69
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB65
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB62
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB70
    BB67 -->|"UNCONDITIONAL JUMP"| BB37
    BB68 -->|"UNCONDITIONAL JUMP"| BB37
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB43
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB103
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB89
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB84
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB93
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB90
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB77
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB89
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB94
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB86
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB44
    BB90 -->|"CONDITIONAL JUMP"| BB93
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB95
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB103
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB102
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB97
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB109
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB107
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB110
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"UNCONDITIONAL JUMP"| BB43
    BB109 -->|"CONDITIONAL JUMP"| BB43
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"UNCONDITIONAL JUMP"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37871c | 0x378743 | 10 |
| 1 | 0x378744 | 0x37874b | 2 |
| 2 | 0x37874c | 0x378753 | 2 |
| 3 | 0x378754 | 0x37875f | 3 |
| 4 | 0x378760 | 0x378773 | 5 |
| 5 | 0x378774 | 0x378783 | 4 |
| 6 | 0x378784 | 0x37878f | 3 |
| 7 | 0x378790 | 0x37879f | 4 |
| 8 | 0x3787a0 | 0x3787a3 | 1 |
| 9 | 0x3787a4 | 0x3787bb | 6 |
| 10 | 0x3787bc | 0x3787c7 | 3 |
| 11 | 0x3787c8 | 0x3787d7 | 4 |
| 12 | 0x3787d8 | 0x378837 | 24 |
| 13 | 0x378838 | 0x378853 | 7 |
| 14 | 0x378854 | 0x378857 | 1 |
| 15 | 0x378858 | 0x378863 | 3 |
| 16 | 0x378864 | 0x37888b | 10 |
| 17 | 0x37888c | 0x37889b | 4 |
| 18 | 0x37889c | 0x3788a3 | 2 |
| 19 | 0x3788a4 | 0x3788cb | 10 |
| 20 | 0x3788cc | 0x3788d3 | 2 |
| 21 | 0x3788d4 | 0x3788db | 2 |
| 22 | 0x3788dc | 0x3788ef | 5 |
| 23 | 0x3788f0 | 0x3788ff | 4 |
| 24 | 0x378900 | 0x378907 | 2 |
| 25 | 0x378908 | 0x37890f | 2 |
| 26 | 0x378910 | 0x378917 | 2 |
| 27 | 0x378918 | 0x37891f | 2 |
| 28 | 0x378920 | 0x378923 | 1 |
| 29 | 0x378924 | 0x37892f | 3 |
| 30 | 0x378930 | 0x37894b | 7 |
| 31 | 0x37894c | 0x378957 | 3 |
| 32 | 0x378958 | 0x37895b | 1 |
| 33 | 0x37895c | 0x37896b | 4 |
| 34 | 0x37896c | 0x37896f | 1 |
| 35 | 0x378970 | 0x378987 | 6 |
| 36 | 0x378988 | 0x37898f | 2 |
| 37 | 0x378990 | 0x37899f | 4 |
| 38 | 0x3789a0 | 0x3789af | 4 |
| 39 | 0x3789b0 | 0x3789bb | 3 |
| 40 | 0x3789bc | 0x3789c3 | 2 |
| 41 | 0x3789c4 | 0x3789cf | 3 |
| 42 | 0x3789d0 | 0x3789d3 | 1 |
| 43 | 0x3789d4 | 0x3789d7 | 1 |
| 44 | 0x3789d8 | 0x3789f7 | 8 |
| 45 | 0x3789f8 | 0x3789fb | 1 |
| 46 | 0x3789fc | 0x378a07 | 3 |
| 47 | 0x378a08 | 0x378a0f | 2 |
| 48 | 0x378a10 | 0x378a1b | 3 |
| 49 | 0x378a1c | 0x378a2b | 4 |
| 50 | 0x378a2c | 0x378a3b | 4 |
| 51 | 0x378a3c | 0x378a47 | 3 |
| 52 | 0x378a48 | 0x378a5b | 5 |
| 53 | 0x378a5c | 0x378a67 | 3 |
| 54 | 0x378a68 | 0x378a6b | 1 |
| 55 | 0x378a6c | 0x378a6f | 1 |
| 56 | 0x378a70 | 0x378a9f | 12 |
| 57 | 0x378aa0 | 0x378abb | 7 |
| 58 | 0x378abc | 0x378adf | 9 |
| 59 | 0x378ae0 | 0x378ae7 | 2 |
| 60 | 0x378ae8 | 0x378aeb | 1 |
| 61 | 0x378aec | 0x378aff | 5 |
| 62 | 0x378b00 | 0x378b07 | 2 |
| 63 | 0x378b08 | 0x378b23 | 7 |
| 64 | 0x378b24 | 0x378b27 | 1 |
| 65 | 0x378b28 | 0x378b57 | 12 |
| 66 | 0x378b58 | 0x378b5b | 1 |
| 67 | 0x378b5c | 0x378b67 | 3 |
| 68 | 0x378b68 | 0x378b73 | 3 |
| 69 | 0x378b74 | 0x378b77 | 1 |
| 70 | 0x378b78 | 0x378b8f | 6 |
| 71 | 0x378b90 | 0x378bb3 | 9 |
| 72 | 0x378bb4 | 0x378bb7 | 1 |
| 73 | 0x378bb8 | 0x378bbf | 2 |
| 74 | 0x378bc0 | 0x378bdb | 7 |
| 75 | 0x378bdc | 0x378be3 | 2 |
| 76 | 0x378be4 | 0x378beb | 2 |
| 77 | 0x378bec | 0x378c07 | 7 |
| 78 | 0x378c08 | 0x378c0f | 2 |
| 79 | 0x378c10 | 0x378c1b | 3 |
| 80 | 0x378c1c | 0x378c23 | 2 |
| 81 | 0x378c24 | 0x378c2f | 3 |
| 82 | 0x378c30 | 0x378c43 | 5 |
| 83 | 0x378c44 | 0x378c47 | 1 |
| 84 | 0x378c48 | 0x378c4f | 2 |
| 85 | 0x378c50 | 0x378c57 | 2 |
| 86 | 0x378c58 | 0x378c6b | 5 |
| 87 | 0x378c6c | 0x378c77 | 3 |
| 88 | 0x378c78 | 0x378c83 | 3 |
| 89 | 0x378c84 | 0x378c8f | 3 |
| 90 | 0x378c90 | 0x378c9f | 4 |
| 91 | 0x378ca0 | 0x378ca7 | 2 |
| 92 | 0x378ca8 | 0x378caf | 2 |
| 93 | 0x378cb0 | 0x378cbb | 3 |
| 94 | 0x378cbc | 0x378cc3 | 2 |
| 95 | 0x378cc4 | 0x378ccf | 3 |
| 96 | 0x378cd0 | 0x378cd7 | 2 |
| 97 | 0x378cd8 | 0x378ceb | 5 |
| 98 | 0x378cec | 0x378cef | 1 |
| 99 | 0x378cf0 | 0x378cff | 4 |
| 100 | 0x378d00 | 0x378d07 | 2 |
| 101 | 0x378d08 | 0x378d0f | 2 |
| 102 | 0x378d10 | 0x378d23 | 5 |
| 103 | 0x378d24 | 0x378d3f | 7 |
| 104 | 0x378d40 | 0x378d5f | 8 |
| 105 | 0x378d60 | 0x378d73 | 5 |
| 106 | 0x378d74 | 0x378d8f | 7 |
| 107 | 0x378d90 | 0x378da7 | 6 |
| 108 | 0x378da8 | 0x378dab | 1 |
| 109 | 0x378dac | 0x378db3 | 2 |
| 110 | 0x378db4 | 0x378dcb | 6 |
| 111 | 0x378dcc | 0x378df3 | 10 |
| 112 | 0x378df4 | 0x378df7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |
| 6 | 9 |
| 11 | 12 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 24 | 25 |
| 25 | 27 |
| 24 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 35 | 42 |
| 42 | 43 |
| 28 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 45 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 51 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 57 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 64 | 65 |
| 64 | 66 |
| 64 | 67 |
| 61 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 75 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 75 | 83 |
| 78 | 84 |
| 84 | 85 |
| 73 | 86 |
| 86 | 87 |
| 87 | 88 |
| 88 | 89 |
| 88 | 90 |
| 89 | 91 |
| 73 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 94 | 96 |
| 96 | 97 |
| 97 | 98 |
| 96 | 99 |
| 69 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 102 | 105 |
| 101 | 106 |
| 106 | 107 |
| 107 | 108 |
| 24 | 111 |
| 44 | 112 |
| 44 | 113 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x378df8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000026d, 8) |
| global_write | addr: (unique, 0x100002cd, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x37a238, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000086, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3292a0, 8) |
| call_arg | callee: (ram, 0x378df8, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000505, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    RxLockedPipeUnlock["RxLockedPipeUnlock"]
    RxLockedPipeUnlock_caller["RxLockedPipeUnlock"]
    RxLockedPipeUnlock_caller --> RxLockedPipeUnlock
    RxPipelineClone_caller["RxPipelineClone"]
    RxPipelineClone_caller --> RxLockedPipeUnlock
    RxPipelineInsertDebugNode_caller["RxPipelineInsertDebugNode"]
    RxPipelineInsertDebugNode_caller --> RxLockedPipeUnlock
    ReallocAndFixupSuperBlock_callee["ReallocAndFixupSuperBlock"]
    RxLockedPipeUnlock -->|"call"| ReallocAndFixupSuperBlock_callee
    _rwerror_callee["_rwerror"]
    RxLockedPipeUnlock -->|"call"| _rwerror_callee
    _rwerror_callee["_rwerror"]
    RxLockedPipeUnlock -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RxLockedPipeUnlock -->|"call"| RwErrorSet_callee
    PipelineTopSort_callee["PipelineTopSort"]
    RxLockedPipeUnlock -->|"call"| PipelineTopSort_callee
    memcpy_callee["memcpy"]
    RxLockedPipeUnlock -->|"call"| memcpy_callee
    _rxChaseDependencies_callee["_rxChaseDependencies"]
    RxLockedPipeUnlock -->|"call"| _rxChaseDependencies_callee
    ReallocAndFixupSuperBlock_callee["ReallocAndFixupSuperBlock"]
    RxLockedPipeUnlock -->|"call"| ReallocAndFixupSuperBlock_callee
    None_callee[""]
    RxLockedPipeUnlock --->|"indirect"| None_callee
    None_callee[""]
    RxLockedPipeUnlock --->|"indirect"| None_callee
    None_callee[""]
    RxLockedPipeUnlock --->|"indirect"| None_callee
    None_callee[""]
    RxLockedPipeUnlock --->|"indirect"| None_callee
    None_callee[""]
    RxLockedPipeUnlock --->|"indirect"| None_callee
    None_callee[""]
    RxLockedPipeUnlock --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxLockedPipeUnlock` | `—` | `0x32ada0` |
| `RxPipelineClone` | `—` | `0x37918c` |
| `RxPipelineInsertDebugNode` | `—` | `0x379d24` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReallocAndFixupSuperBlock` | `—` | `0x378df8` | `0x378894` | No | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x378990` | No | Yes | _rwerror |
| `_rwerror` | `—` | `0x32c620` | `0x3789c4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3789d0` | No | Yes | RwErrorSet |
| `PipelineTopSort` | `—` | `0x37a238` | `0x378a30` | No | No |  |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x378b14` | No | Yes | memcpy |
| `_rxChaseDependencies` | `—` | `0x3292a0` | `0x378b88` | No | Yes | _rxChaseDependencies |
| `ReallocAndFixupSuperBlock` | `—` | `0x378df8` | `0x378ba0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x378c14` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x378c28` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x378c70` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x378cac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x378cec` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x378d0c` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946780` | — | — | DATA | No | Yes |
| `0x32adac` | RxLockedPipeUnlock | — | COMPUTED_CALL | Yes | Yes |
| `0x8690e0` | — | — | INDIRECTION | No | Yes |
| `0x890d50` | — | — | DATA | No | Yes |
| `0x3793d8` | RxPipelineClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37a1c0` | RxPipelineInsertDebugNode | — | UNCONDITIONAL_CALL | Yes | Yes |
