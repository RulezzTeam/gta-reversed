# Function: `_rxChaseDependencies`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37a540` |
| **Signature** | `RwUInt32 _rxChaseDependencies(RxPipeline * pipeline)` |
| **Return Type** | `typedef RwUInt32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 901 |
| **Body Range** | `0x37a540` .. `0x37b353` |

## Function Metadata

**Comment:**

p2dep.cpp:1245
DWARF DIE: 10c313
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37a540
 * Signature: RwUInt32 _rxChaseDependencies(RxPipeline * pipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PipelineCalcNumUniqueClusters @ 0x31aaa0 | (global)
 * CALLEE: StalacTiteAlloc @ 0x321ce0 | (global)
 * CALLEE: _PropDownElimPath @ 0x37b354 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: StalacMiteAlloc @ 0x32c500 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: _rx_rxRadixExchangeSort @ 0x32ad60 | (global)
 * TYPE: RxOutputSpec * | RxOutputSpec
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxPipelineNodeTopSortData * * | RxPipelineNodeTopSortData
 * TYPE: uint | uint
 * TYPE: undefined8 * | undefined8
 * TYPE: RwUInt32 * * | RwUInt32
 * TYPE: int * | int
 * TYPE: RwScopeTrace * * | RwScopeTrace
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 * TYPE: RwReqEntry * | RwReqEntry
 * TYPE: RxClusterValidityReq | RxClusterValidityReq
 * TYPE: RxPipelineCluster * * | RxPipelineCluster
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxPacket * | RxPacket
 * TYPE: void * | void
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxClusterRef * | RxClusterRef
 * TYPE: RxClusterValid * | RxClusterValid
 * TYPE: ulong | ulong
 * TYPE: RxPipelineRequiresCluster * | RxPipelineRequiresCluster
 * TYPE: RxClusterDefinition * | RxClusterDefinition
 * TYPE: rxReq * | rxReq
 * TYPE: bool | bool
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
 */

/* p2dep.cpp:1245
   DWARF DIE: 10c313
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt32 _rxChaseDependencies(RxPipeline *pipeline)

{
  int *piVar1;
  int *piVar2;
  RxClusterValid *pRVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  RxClusterValid RVar7;
  undefined8 *puVar8;
  bool bVar9;
  RwUInt32 RVar10;
  rxReq *prVar11;
  RwReqEntry *pRVar12;
  RwScopeTrace *pRVar13;
  void *pvVar14;
  void *__s;
  RxPacket *pRVar15;
  undefined8 *puVar16;
  RxPipelineCluster **ppRVar17;
  RwUInt32 *pRVar18;
  RxPipelineRequiresCluster *pRVar19;
  ulong uVar20;
  RxPipelineNodeTopSortData *pRVar21;
  RxClusterValid *pRVar22;
  RxPipelineNode *pRVar23;
  RxClusterRef *pRVar24;
  RxPipelineNode *pRVar25;
  RxPipelineNode *pRVar26;
  ulong uVar27;
  RxClusterValidityReq *pRVar28;
  RxClusterDefinition *pRVar29;
  uint uVar30;
  uint uVar31;
  RwScopeTrace *pRVar32;
  ulong uVar33;
  ulong uVar34;
  RxPipelineCluster *pRVar35;
  RwReqEntry *pRVar36;
  RwScopeTrace *pRVar37;
  RwScopeTrace **ppRVar38;
  ulong uVar39;
  uint uVar40;
  RwScopeTrace *pRVar41;
  int *piVar42;
  int *piVar43;
  uint uVar44;
  RwUInt32 **ppRVar45;
  undefined8 *puVar46;
  uint uVar47;
  RxPipelineNodeTopSortData **ppRVar48;
  RwUInt32 RVar49;
  RxOutputSpec *pRVar50;
  RwReqEntry *pRVar51;
  RxNodeDefinition *pRVar52;
  RwScopeTrace **ppRVar53;
  uint uVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  RxClusterValidityReq RVar62;
  RwScopeTrace *local_70;
  RwError local_68;
  
                    /* Unresolved local var: RwUInt32 result@[???]
                       Unresolved local var: RwScopeTrace * sthead@[???] */
  local_70 = (RwScopeTrace *)0x0;
                    /* Begin: inline RwUInt32 _PropagateDependenciesAndKillDeadPaths(RxPipeline *
                       pipeline)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RxPipelineNode * node@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RwUInt32 numUniqueClusters@[???]
                       Unresolved local var: RwUInt32 k@[???] */
  RVar49 = pipeline->numNodes;
  pRVar26 = pipeline->nodes + (RVar49 - 1);
  do {
    pRVar52 = pRVar26->nodeDef;
    uVar54 = (pRVar52->io).numClustersOfInterest;
    if (uVar54 != 0) {
      pRVar24 = (pRVar52->io).clustersOfInterest;
      uVar20 = 0;
      uVar47 = 1;
      do {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: RxClusterDefinition * cluster@[???] */
        pRVar29 = pRVar24[uVar20].clusterDef;
        uVar30 = uVar47;
        if (pRVar29 == (RxClusterDefinition *)0x0) {
          local_68.pluginID = 0;
          RVar49 = 0x1f;
          local_68.errorCode = _rwerror(0x1f,pRVar26->nodeDef->name);
          goto LAB_0037ae18;
        }
        while (uVar30 < uVar54) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: RxClusterDefinition * cluster2@[???] */
          uVar34 = (ulong)uVar30;
          uVar30 = uVar30 + 1;
          if (pRVar29 == pRVar24[uVar34].clusterDef) {
            local_68.pluginID = 0;
            RVar49 = 0x1e;
            local_68.errorCode = _rwerror(0x1e,pRVar26->nodeDef->name,pRVar29->name);
            goto LAB_0037ae18;
          }
        }
        uVar30 = (int)uVar20 + 1;
        uVar20 = (ulong)uVar30;
        uVar47 = uVar47 + 1;
      } while (uVar30 < uVar54);
    }
    RVar10 = PipelineCalcNumUniqueClusters(pipeline);
                    /* Begin: inline rxReq * _ReqCreate(RxPipelineNode * node, RwUInt32 numClusters)
                       Unresolved local var: rxReq * req@[???] */
    prVar11 = StalacTiteAlloc(0x20);
    if (prVar11 == (rxReq *)0x0) goto LAB_0037ae00;
    pRVar12 = StalacTiteAlloc(RVar10 * 0x38);
    prVar11->reqentries = pRVar12;
    if (pRVar12 == (RwReqEntry *)0x0) {
LAB_0037ae00:
      pRVar26->topSortData->req = (rxReq *)0x0;
LAB_0037ae08:
      local_68.pluginID = 0;
      RVar49 = 0x20;
      local_68.errorCode = _rwerror(0x20);
LAB_0037ae18:
      RwErrorSet(&local_68);
      return RVar49;
    }
    prVar11->numused = 0;
    prVar11->numalloced = RVar10;
    prVar11->node = pRVar26;
    prVar11->unavailslots = 0;
    pRVar26->topSortData->req = prVar11;
    RVar10 = pRVar26->numOutputs;
    if (RVar10 != 0) {
      uVar54 = 0;
      do {
        uVar20 = (ulong)uVar54;
        uVar47 = pRVar26->outputs[uVar54];
        if (uVar47 != 0xffffffff) {
          pRVar25 = pipeline->nodes;
          pRVar50 = (pRVar26->nodeDef->io).outputs;
          ppRVar48 = &pRVar25[uVar47].topSortData;
          prVar11 = (*ppRVar48)->req;
          if (prVar11->numused != 0) {
            uVar30 = 0;
            do {
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: RxClusterValid presinout@[???] */
              pRVar12 = prVar11->reqentries;
                    /* Begin: inline RwUInt32 _IoSpecSearch4Cluster(RxIoSpec * iospec,
                       RxClusterDefinition * clusterDef)
                       Unresolved local var: RwUInt32 i@[???] */
              uVar44 = (pRVar52->io).numClustersOfInterest;
              pRVar29 = pRVar12[uVar30].clusterDef;
              if (uVar44 != 0) {
                uVar31 = 0;
                do {
                  if ((pRVar52->io).clustersOfInterest[uVar31].clusterDef == pRVar29) {
                    RVar7 = pRVar50[uVar20].outputClusters[uVar31];
                    goto joined_r0x0037a6fc;
                  }
                  uVar31 = uVar31 + 1;
                } while (uVar31 < uVar44);
              }
              RVar7 = pRVar50[uVar20].allOtherClusters;
joined_r0x0037a6fc:
              if (RVar7 == rxCLVALID_NOCHANGE) {
                RVar62 = pRVar12[uVar30].required;
                prVar11 = pRVar26->topSortData->req;
                RVar10 = pRVar26->topSortData->numIns;
                pRVar23 = pRVar12[uVar30].originatingNode;
                    /* Begin: inline RwReqEntry * _ReqAddEntry(rxReq * req, RxClusterDefinition *
                       clusterDef, RxClusterValidityReq required, RwUInt32 inputs, RxPipelineNode *
                       originatingNode)
                       Begin: inline RwReqEntry * _ReqSearch4Cluster(rxReq * req,
                       RxClusterDefinition * clusterDef) */
                uVar44 = prVar11->numused;
                if (uVar44 != 0) {
                  uVar31 = 0;
                  pRVar12 = prVar11->reqentries;
                  do {
                    /* Begin: lexical_block_0_2_1_0_0
                       Unresolved local var: RwReqEntry * reqentry@[???]
                       Unresolved local var: RwUInt32 n@[???] */
                    if (pRVar12->clusterDef == pRVar29) {
                      if (pRVar12 != (RwReqEntry *)0x0) {
                        if (RVar62 == rxCLREQ_REQUIRED) {
                          pRVar12->required = rxCLREQ_REQUIRED;
                          pRVar12->originatingNode = pRVar23;
                        }
                        goto LAB_0037a7a8;
                      }
                      break;
                    }
                    uVar31 = uVar31 + 1;
                    pRVar12 = pRVar12 + 1;
                  } while (uVar31 < uVar44);
                }
                pRVar12 = prVar11->reqentries + uVar44;
                prVar11->numused = uVar44 + 1;
                pRVar12->clusterDef = pRVar29;
                pRVar12->required = RVar62;
                pRVar12->inputs = RVar10;
                pRVar12->st = (RwScopeTrace *)0x0;
                pRVar12->next = (RwReqEntry *)0x0;
                pRVar12->req = prVar11;
                pRVar12->outbf = 0;
                pRVar12->assignedslot = 0xffffffff;
                pRVar12->originatingNode = pRVar23;
                if (pRVar12 == (RwReqEntry *)0x0) goto LAB_0037ae08;
              }
              else if (pRVar12[uVar30].required == rxCLREQ_REQUIRED) {
                if (RVar7 != rxCLVALID_VALID) {
                  local_68.pluginID = 0;
                  RVar49 = 0x1d;
                  local_68.errorCode =
                       _rwerror(0x1d,(pRVar12[uVar30].clusterDef)->name,
                                (pRVar12[uVar30].originatingNode)->nodeDef->name,
                                pRVar26->nodeDef->name,uVar20,pRVar50[uVar20].name);
                  goto LAB_0037ae18;
                }
              }
              else if (RVar7 == rxCLVALID_INVALID) {
                _PropDownElimPath(pipeline,pRVar25 + uVar47,pRVar29);
              }
LAB_0037a7a8:
              uVar30 = uVar30 + 1;
              prVar11 = (*ppRVar48)->req;
            } while (uVar30 < prVar11->numused);
            RVar10 = pRVar26->numOutputs;
          }
        }
        uVar54 = uVar54 + 1;
      } while (uVar54 < RVar10);
    }
    if ((pRVar52->io).numClustersOfInterest != 0) {
      uVar54 = 0;
      do {
        RVar62 = (pRVar52->io).inputRequirements[uVar54];
        if (RVar62 != rxCLREQ_DONTWANT) {
          prVar11 = pRVar26->topSortData->req;
          pRVar29 = (pRVar52->io).clustersOfInterest[uVar54].clusterDef;
          RVar10 = pRVar26->topSortData->numIns;
                    /* Begin: inline RwReqEntry * _ReqAddEntry(rxReq * req, RxClusterDefinition *
                       clusterDef, RxClusterValidityReq required, RwUInt32 inputs, RxPipelineNode *
                       originatingNode)
                       Begin: inline RwReqEntry * _ReqSearch4Cluster(rxReq * req,
                       RxClusterDefinition * clusterDef) */
          uVar47 = prVar11->numused;
          if (uVar47 != 0) {
            uVar30 = 0;
            pRVar12 = prVar11->reqentries;
            do {
                    /* Begin: lexical_block_0_3_0_0
                       Unresolved local var: RwReqEntry * reqentry@[???]
                       Unresolved local var: RwUInt32 n@[???] */
              if (pRVar12->clusterDef == pRVar29) {
                if (pRVar12 != (RwReqEntry *)0x0) {
                  if (RVar62 == rxCLREQ_REQUIRED) {
                    pRVar12->required = rxCLREQ_REQUIRED;
                    pRVar12->originatingNode = pRVar26;
                  }
                  goto LAB_0037a884;
                }
                break;
              }
              uVar30 = uVar30 + 1;
              pRVar12 = pRVar12 + 1;
            } while (uVar30 < uVar47);
          }
          pRVar12 = prVar11->reqentries + uVar47;
          prVar11->numused = uVar47 + 1;
          pRVar12->clusterDef = pRVar29;
          pRVar12->required = RVar62;
          pRVar12->inputs = RVar10;
          pRVar12->st = (RwScopeTrace *)0x0;
          pRVar12->next = (RwReqEntry *)0x0;
          pRVar12->req = prVar11;
          pRVar12->outbf = 0;
          pRVar12->assignedslot = 0xffffffff;
          pRVar12->originatingNode = pRVar26;
          if (pRVar12 == (RwReqEntry *)0x0) goto LAB_0037ae08;
        }
LAB_0037a884:
        uVar54 = uVar54 + 1;
      } while (uVar54 < (pRVar52->io).numClustersOfInterest);
    }
    RVar49 = RVar49 - 1;
    pRVar26 = pRVar26 + -1;
  } while (RVar49 != 0);
                    /* Begin: inline RwUInt32
                       _ForAllNodeReqsAddOutputClustersAndBuildContinuityBitfields(RxPipeline *
                       pipeline)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RxPipelineNode * node@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RwUInt32 k@[???] */
  RVar49 = pipeline->numNodes;
  pRVar26 = pipeline->nodes;
  do {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: RxIoSpec * iospec@[???] */
    pRVar52 = pRVar26->nodeDef;
    RVar10 = (pRVar52->io).numClustersOfInterest;
    if (RVar10 != 0) {
      uVar54 = 0;
      do {
        pRVar24 = (pRVar52->io).clustersOfInterest;
        if (pRVar24[uVar54].forcePresent != rxCLALLOWABSENT) {
          prVar11 = pRVar26->topSortData->req;
          pRVar29 = pRVar24[uVar54].clusterDef;
                    /* Begin: inline RwReqEntry * _ReqAddEntry(rxReq * req, RxClusterDefinition *
                       clusterDef, RxClusterValidityReq required, RwUInt32 inputs, RxPipelineNode *
                       originatingNode)
                       Begin: inline RwReqEntry * _ReqSearch4Cluster(rxReq * req,
                       RxClusterDefinition * clusterDef) */
          uVar47 = prVar11->numused;
          if (uVar47 != 0) {
            uVar30 = 0;
            pRVar12 = prVar11->reqentries;
            do {
                    /* Begin: lexical_block_1_0_0_0_0
                       Unresolved local var: RwReqEntry * reqentry@[???]
                       Unresolved local var: RwUInt32 n@[???] */
              if (pRVar12->clusterDef == pRVar29) {
                if (pRVar12 != (RwReqEntry *)0x0) goto LAB_0037a950;
                break;
              }
              uVar30 = uVar30 + 1;
              pRVar12 = pRVar12 + 1;
            } while (uVar30 < uVar47);
          }
          pRVar12 = prVar11->reqentries + uVar47;
          prVar11->numused = uVar47 + 1;
          pRVar12->clusterDef = pRVar29;
          pRVar12->required = rxCLREQ_DONTWANT;
          pRVar12->inputs = 1;
          pRVar12->st = (RwScopeTrace *)0x0;
          pRVar12->next = (RwReqEntry *)0x0;
          pRVar12->req = prVar11;
          pRVar12->outbf = 0;
          pRVar12->assignedslot = 0xffffffff;
          pRVar12->originatingNode = pRVar26;
          if (pRVar12 == (RwReqEntry *)0x0) goto LAB_0037ae08;
          RVar10 = (pRVar52->io).numClustersOfInterest;
        }
LAB_0037a950:
        uVar54 = uVar54 + 1;
      } while (uVar54 < RVar10);
    }
    if (pRVar26->numOutputs != 0) {
      uVar54 = 0;
      do {
        if (pRVar26->outputs[uVar54] != 0xffffffff) {
          pRVar50 = (pRVar26->nodeDef->io).outputs;
          ppRVar48 = &pipeline->nodes[pRVar26->outputs[uVar54]].topSortData;
          pRVar21 = *ppRVar48;
          prVar11 = pRVar21->req;
          if (prVar11->numused != 0) {
            uVar47 = 0;
            pRVar3 = &pRVar50[uVar54].allOtherClusters;
            do {
                    /* Begin: inline RwUInt32 _IoSpecSearch4Cluster(RxIoSpec * iospec,
                       RxClusterDefinition * clusterDef)
                       Unresolved local var: RwUInt32 i@[???] */
              uVar30 = (pRVar52->io).numClustersOfInterest;
              pRVar29 = prVar11->reqentries[uVar47].clusterDef;
              pRVar22 = pRVar3;
              if (uVar30 != 0) {
                uVar44 = 0;
                do {
                  if ((pRVar52->io).clustersOfInterest[uVar44].clusterDef == pRVar29) {
                    pRVar22 = pRVar50[uVar54].outputClusters + uVar44;
                    break;
                  }
                  uVar44 = uVar44 + 1;
                } while (uVar44 < uVar30);
              }
              if (*pRVar22 != rxCLVALID_INVALID) {
                prVar11 = pRVar26->topSortData->req;
                    /* Begin: inline RwReqEntry * _ReqSearch4Cluster(rxReq * req,
                       RxClusterDefinition * clusterDef) */
                uVar30 = prVar11->numused;
                if (*pRVar22 == rxCLVALID_NOCHANGE) {
                  if (uVar30 != 0) {
                    /* Begin: lexical_block_1_0_1_0_0
                       Unresolved local var: RwUInt32 n@[???]
                       Unresolved local var: RwReqEntry * reqentry@[???] */
                    pRVar12 = prVar11->reqentries;
                    uVar44 = 0;
                    do {
                      if (pRVar12->clusterDef == pRVar29) {
                    /* Begin: lexical_block_1_0_1
                       Unresolved local var: RxClusterValid presinout@[???] */
                        if (pRVar12 != (RwReqEntry *)0x0) goto LAB_0037aaac;
                        break;
                      }
                      uVar44 = uVar44 + 1;
                      pRVar12 = pRVar12 + 1;
                    } while (uVar44 < uVar30);
                  }
                }
                else {
                    /* Begin: inline RwReqEntry * _ReqAddEntry(rxReq * req, RxClusterDefinition *
                       clusterDef, RxClusterValidityReq required, RwUInt32 inputs, RxPipelineNode *
                       originatingNode)
                       Begin: inline RwReqEntry * _ReqSearch4Cluster(rxReq * req,
                       RxClusterDefinition * clusterDef) */
                  if (uVar30 != 0) {
                    uVar44 = 0;
                    pRVar12 = prVar11->reqentries;
                    do {
                    /* Begin: lexical_block_1_0_1_1_0_0
                       Unresolved local var: RwReqEntry * reqentry@[???]
                       Unresolved local var: RwUInt32 n@[???] */
                      if (pRVar12->clusterDef == pRVar29) {
                        if (pRVar12 != (RwReqEntry *)0x0) goto LAB_0037aaac;
                        break;
                      }
                      uVar44 = uVar44 + 1;
                      pRVar12 = pRVar12 + 1;
                    } while (uVar44 < uVar30);
                  }
                  pRVar12 = prVar11->reqentries + uVar30;
                  prVar11->numused = uVar30 + 1;
                  pRVar12->clusterDef = pRVar29;
                  pRVar12->required = rxCLREQ_DONTWANT;
                  pRVar12->inputs = 1;
                  pRVar12->st = (RwScopeTrace *)0x0;
                  pRVar12->next = (RwReqEntry *)0x0;
                  pRVar12->req = prVar11;
                  pRVar12->outbf = 0;
                  pRVar12->assignedslot = 0xffffffff;
                  pRVar12->originatingNode = pRVar26;
                  if (pRVar12 == (RwReqEntry *)0x0) goto LAB_0037ae08;
LAB_0037aaac:
                  pRVar12->outbf = pRVar12->outbf | 1 << (ulong)(uVar54 & 0x1f);
                  pRVar21 = *ppRVar48;
                }
              }
              prVar11 = pRVar21->req;
              uVar47 = uVar47 + 1;
            } while (uVar47 < prVar11->numused);
          }
        }
        uVar54 = uVar54 + 1;
      } while (uVar54 < pRVar26->numOutputs);
    }
    RVar49 = RVar49 - 1;
    pRVar26 = pRVar26 + 1;
  } while (RVar49 != 0);
                    /* Begin: inline RwUInt32 _TraceClusterScopes(RxPipeline * pipeline,
                       RwScopeTrace * * stheadref)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RxPipelineNode * node@[???]
                       Unresolved local var: RwUInt32 k@[???]
                       Unresolved local var: RwUInt32 j@[???] */
  RVar49 = pipeline->numNodes;
  pRVar26 = pipeline->nodes;
  do {
    pRVar21 = pRVar26->topSortData;
    prVar11 = pRVar21->req;
    if (prVar11->numused != 0) {
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: RwReqEntry * reqentry@[???]
                       Begin: inline RwScopeTrace * _ScopeTraceCreate(RwScopeTrace * * headref) */
      uVar54 = 0;
      pRVar41 = local_70;
      do {
        pRVar12 = prVar11->reqentries;
        pRVar51 = pRVar12 + uVar54;
        ppRVar53 = &pRVar51->st;
        pRVar13 = pRVar41;
        if (*ppRVar53 == (RwScopeTrace *)0x0) {
          pRVar13 = StalacTiteAlloc(0x20);
          if (pRVar13 == (RwScopeTrace *)0x0) {
            *ppRVar53 = (RwScopeTrace *)0x0;
            local_70 = pRVar41;
            goto LAB_0037ae08;
          }
          pRVar13->next = pRVar41;
          pRVar13->parent = (RwScopeTrace *)0x0;
          pRVar13->head = (RwReqEntry *)0x0;
          pRVar13->continuation = (RwScopeTrace *)0x0;
          *ppRVar53 = pRVar13;
                    /* Begin: inline void _ScopeTraceAddEntry(RwScopeTrace * scopetrace, RwReqEntry
                       * reqentry) */
          pRVar12[uVar54].next = pRVar13->head;
          pRVar13->head = pRVar51;
          pRVar21 = pRVar26->topSortData;
        }
        prVar11 = pRVar21->req;
        uVar54 = uVar54 + 1;
        pRVar41 = pRVar13;
      } while (uVar54 < prVar11->numused);
      local_70 = pRVar13;
    }
    if (pRVar26->numOutputs != 0) {
      uVar54 = 0;
      do {
        if (pRVar26->outputs[uVar54] != 0xffffffff) {
          ppRVar48 = &pipeline->nodes[pRVar26->outputs[uVar54]].topSortData;
          prVar11 = (*ppRVar48)->req;
          if (prVar11->numused != 0) {
            uVar47 = 0;
            do {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: RwReqEntry * reqentry@[???] */
              pRVar12 = prVar11->reqentries;
              pRVar51 = pRVar12 + uVar47;
              if (pRVar51->required != rxCLREQ_DONTWANT) {
                prVar11 = pRVar26->topSortData->req;
                    /* Begin: inline RwReqEntry * _ReqSearch4Cluster(rxReq * req,
                       RxClusterDefinition * clusterDef) */
                uVar30 = prVar11->numused;
                if (uVar30 != 0) {
                    /* Begin: lexical_block_2_1_0_0
                       Unresolved local var: RwUInt32 n@[???]
                       Unresolved local var: RwReqEntry * reqentry@[???] */
                  pRVar36 = prVar11->reqentries;
                  uVar44 = 0;
                  do {
                    if (pRVar36->clusterDef == pRVar51->clusterDef) {
                      if ((pRVar36 != (RwReqEntry *)0x0) &&
                         ((pRVar36->outbf & 1 << (ulong)(uVar54 & 0x1f)) != 0)) {
                        pRVar13 = pRVar12[uVar47].st;
                        pRVar41 = pRVar36->st;
                        if (pRVar13 == (RwScopeTrace *)0x0) {
                    /* Begin: inline void _ScopeTraceAddEntry(RwScopeTrace * scopetrace, RwReqEntry
                       * reqentry) */
                          pRVar12[uVar47].next = pRVar41->head;
                          pRVar41->head = pRVar51;
                          pRVar12[uVar47].st = pRVar36->st;
                        }
                        else {
                          do {
                            pRVar32 = pRVar13;
                    /* Begin: inline void _ScopeTraceMerge(RwScopeTrace * * headref, RwScopeTrace *
                       p, RwScopeTrace * q)
                       Unresolved local var: RwScopeTrace * proot@[???]
                       Unresolved local var: RwScopeTrace * qroot@[???] */
                            pRVar13 = pRVar32->parent;
                          } while (pRVar32->parent != (RwScopeTrace *)0x0);
                          do {
                            pRVar13 = pRVar41;
                            pRVar41 = pRVar13->parent;
                          } while (pRVar13->parent != (RwScopeTrace *)0x0);
                          pRVar41 = pRVar32;
                          if (pRVar32 != pRVar13) {
                            do {
                              pRVar37 = pRVar41;
                    /* Begin: lexical_block_2_1_1_0
                       Unresolved local var: RwScopeTrace * prootfinalpage@[???] */
                              pRVar41 = pRVar37->continuation;
                            } while (pRVar41 != (RwScopeTrace *)0x0);
                            pRVar37->continuation = pRVar13;
                            pRVar13->parent = pRVar32;
                            ppRVar53 = &local_70;
                            do {
                              ppRVar38 = ppRVar53;
                              pRVar41 = *ppRVar38;
                              ppRVar53 = &pRVar41->next;
                            } while (pRVar41 != pRVar13);
                            *ppRVar38 = *ppRVar53;
                          }
                        }
                      }
                      break;
                    }
                    uVar44 = uVar44 + 1;
                    pRVar36 = pRVar36 + 1;
                  } while (uVar44 < uVar30);
                }
              }
              uVar47 = uVar47 + 1;
              prVar11 = (*ppRVar48)->req;
            } while (uVar47 < prVar11->numused);
          }
        }
        uVar54 = uVar54 + 1;
      } while (uVar54 < pRVar26->numOutputs);
    }
    pRVar41 = local_70;
    RVar49 = RVar49 - 1;
    pRVar26 = pRVar26 + 1;
  } while (RVar49 != 0);
                    /* Begin: inline RwUInt32 _AssignClusterSlots(RxPipeline * pipeline,
                       RwScopeTrace * * stheadref)
                       Unresolved local var: RwUInt32 numslotsused@[???]
                       Unresolved local var: RwScopeTrace * st@[???] */
  if (local_70 == (RwScopeTrace *)0x0) {
    RVar49 = 0;
  }
  else {
    RVar49 = 0;
    pRVar13 = local_70;
    do {
      uVar54 = 0;
      pRVar32 = pRVar13;
      do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: RwScopeTrace * st2@[???]
                       Unresolved local var: RwUInt32 unavailslots@[???]
                       Unresolved local var: RwUInt32 assignedslot@[???]
                       Begin: lexical_block_3_0_0
                       Unresolved local var: RwReqEntry * reqentry@[???] */
        for (pRVar12 = pRVar32->head; pRVar12 != (RwReqEntry *)0x0; pRVar12 = pRVar12->next) {
          uVar54 = pRVar12->req->unavailslots | uVar54;
        }
        pRVar32 = pRVar32->continuation;
      } while (pRVar32 != (RwScopeTrace *)0x0);
      uVar47 = 0;
      for (; (uVar54 & 1) != 0; uVar54 = uVar54 >> 1) {
        uVar47 = uVar47 + 1;
      }
      pRVar32 = pRVar13;
      do {
                    /* Begin: lexical_block_3_0_1
                       Unresolved local var: RwReqEntry * reqentry@[???] */
        for (pRVar12 = pRVar32->head; pRVar12 != (RwReqEntry *)0x0; pRVar12 = pRVar12->next) {
          pRVar12->assignedslot = uVar47;
          pRVar12->req->unavailslots = pRVar12->req->unavailslots | 1 << (ulong)(uVar47 & 0x1f);
        }
        pRVar32 = pRVar32->continuation;
      } while (pRVar32 != (RwScopeTrace *)0x0);
      pRVar13 = pRVar13->next;
      if (RVar49 <= uVar47) {
        RVar49 = uVar47 + 1;
      }
    } while (pRVar13 != (RwScopeTrace *)0x0);
  }
                    /* Begin: inline RwUInt32 _ForAllNodesWriteClusterAllocations(RxPipeline *
                       pipeline, RwScopeTrace * stHead)
                       Unresolved local var: RwUInt8 * titeBase@[???]
                       Unresolved local var: RwUInt8 * miteBase@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 j@[???]
                       Unresolved local var: RwUInt32 slotsContinueAND@[???]
                       Unresolved local var: RwUInt32 numPipelineClusters@[???]
                       Unresolved local var: RwUInt32 k@[???]
                       Unresolved local var: RxPipelineCluster * pipelineClusters@[???]
                       Unresolved local var: RwUInt32 numPipelineRequiresClusters@[???]
                       Begin: inline RwUInt32 _CountHeadNodeRqdsAndOpts(RxPipeline * pipeline)
                       Unresolved local var: RwUInt32 count@[???]
                       Unresolved local var: RxPipelineNode * node@[???] */
  pipeline->packetNumClusterSlots = RVar49;
  prVar11 = pipeline->nodes->topSortData->req;
  uVar54 = prVar11->numused;
  uVar20 = (ulong)uVar54;
  if (uVar54 == 0) {
    uVar47 = 0;
  }
  else {
    pRVar12 = prVar11->reqentries;
    bVar9 = pRVar12->required - rxCLREQ_REQUIRED < 2;
    uVar47 = (uint)bVar9;
    if (uVar54 != 1) {
      uVar34 = uVar20;
      if (uVar20 < 3) {
        uVar34 = 2;
      }
      uVar34 = uVar34 - 1;
      if ((uVar34 < 8) || (uVar33 = uVar34 & 0xfffffffffffffff8, uVar33 == 0)) {
        uVar27 = 1;
      }
      else {
        iVar55 = 0;
        iVar56 = 0;
        iVar57 = 0;
        uVar27 = uVar33 | 1;
        pRVar28 = &pRVar12[4].required;
        iVar58 = 0;
        iVar59 = 0;
        iVar60 = 0;
        iVar61 = 0;
        uVar54 = (uint)bVar9;
        uVar39 = uVar33;
        do {
          piVar2 = (int *)(pRVar28 + -0x2a);
          piVar1 = (int *)(pRVar28 + 0xe);
          piVar43 = (int *)(pRVar28 + -0x1c);
          piVar4 = (int *)(pRVar28 + 0x1c);
          piVar42 = (int *)(pRVar28 + -0xe);
          piVar5 = (int *)(pRVar28 + 0x2a);
          piVar6 = (int *)(pRVar28 + 0x38);
          uVar39 = uVar39 - 8;
          RVar62 = *pRVar28;
          pRVar28 = pRVar28 + 0x70;
          iVar58 = iVar58 + (uint)(*piVar1 - 1U < 2);
          iVar59 = iVar59 + (uint)(*piVar4 - 1U < 2);
          iVar60 = iVar60 + (uint)(*piVar5 - 1U < 2);
          iVar61 = iVar61 + (uint)(*piVar6 - 1U < 2);
          uVar54 = uVar54 + (*piVar2 - 1U < 2);
          iVar55 = iVar55 + (uint)(*piVar43 - 1U < 2);
          iVar56 = iVar56 + (uint)(*piVar42 - 1U < 2);
          iVar57 = iVar57 + (uint)(RVar62 - rxCLREQ_REQUIRED < 2);
        } while (uVar39 != 0);
        uVar47 = iVar58 + uVar54 + iVar59 + iVar55 + iVar60 + iVar56 + iVar61 + iVar57;
        if (uVar34 == uVar33) goto joined_r0x0037af4c;
      }
      pRVar28 = &pRVar12[uVar27].required;
      do {
        uVar27 = uVar27 + 1;
        if (*pRVar28 - rxCLREQ_REQUIRED < 2) {
          uVar47 = uVar47 + 1;
        }
        pRVar28 = pRVar28 + 0xe;
      } while (uVar27 < uVar20);
    }
  }
joined_r0x0037af4c:
  uVar54 = 0;
                    /* Begin: inline RwUInt32 _EnumPipelineClusters(RwScopeTrace * head,
                       EnumPipelineClustersCallBack fp, void * callbackprivatedata)
                       Unresolved local var: RwScopeTrace * st@[???]
                       Unresolved local var: RwUInt32 numpipelineclusters@[???] */
  if (local_70 != (RwScopeTrace *)0x0) {
    uVar54 = 0;
    pRVar13 = local_70;
    do {
                    /* Begin: lexical_block_4_1_0
                       Unresolved local var: RwScopeTrace * stdedupe@[???] */
      if (pRVar13 != local_70) {
        pRVar32 = local_70;
        do {
          if (pRVar32->head->clusterDef == pRVar13->head->clusterDef) goto LAB_0037afc0;
          pRVar32 = pRVar32->next;
        } while (pRVar32 != pRVar13);
      }
      uVar54 = uVar54 + 1;
LAB_0037afc0:
      pRVar13 = pRVar13->next;
    } while (pRVar13 != (RwScopeTrace *)0x0);
  }
  pvVar14 = StalacTiteAlloc(0);
  __s = StalacMiteAlloc(0);
  memset(__s,0,(ulong)(uint)((int)pvVar14 - (int)__s));
  RVar49 = 0x58;
  if (pipeline->packetNumClusterSlots != 0) {
    RVar49 = pipeline->packetNumClusterSlots * 0x30 + 0x28;
  }
  pRVar15 = StalacMiteAlloc(RVar49);
  pipeline->embeddedPacket = pRVar15;
  pRVar15->numClusters = (RwUInt16)pipeline->packetNumClusterSlots;
  pipeline->embeddedPacket->pipeline = pipeline;
  pipeline->embeddedPacketState = rxPKST_PACKETLESS;
  puVar8 = (undefined8 *)0x0;
  pRVar13 = pRVar41;
  do {
                    /* Begin: inline RwUInt32 _EnumPipelineClusters(RwScopeTrace * head,
                       EnumPipelineClustersCallBack fp, void * callbackprivatedata)
                       Unresolved local var: RwScopeTrace * st@[???]
                       Unresolved local var: RwUInt32 numpipelineclusters@[???] */
    if (pRVar13 == (RwScopeTrace *)0x0) {
      if (pipeline->numNodes != 0) {
        uVar30 = 0;
        do {
          pRVar26 = pipeline->nodes;
          if (pipeline->packetNumClusterSlots == 0) {
            RVar49 = 0;
          }
          else {
            ppRVar17 = StalacMiteAlloc(pipeline->packetNumClusterSlots << 3);
            pRVar26[uVar30].slotClusterRefs = ppRVar17;
            RVar49 = pipeline->packetNumClusterSlots;
          }
          pRVar18 = StalacMiteAlloc(RVar49 * 8 + 8);
          pRVar25 = pRVar26 + uVar30;
          ppRVar45 = &pRVar25->slotsContinue;
          *ppRVar45 = pRVar18;
          pRVar52 = pRVar25->nodeDef;
          RVar49 = (pRVar52->io).numClustersOfInterest;
          if (RVar49 != 0) {
            pRVar18 = StalacMiteAlloc(RVar49 << 3);
            pRVar26[uVar30].inputToClusterSlot = pRVar18;
            pRVar52 = pRVar25->nodeDef;
          }
          if (pRVar52->pipelineNodePrivateDataSize != 0) {
            pvVar14 = StalacMiteAlloc(pRVar52->pipelineNodePrivateDataSize + 7 & 0xfffffff8);
            pRVar26[uVar30].privateData = pvVar14;
          }
          prVar11 = (pRVar26[uVar30].topSortData)->req;
          if (prVar11->numused == 0) {
            uVar44 = 0xffffffff;
          }
          else {
            uVar44 = 0xffffffff;
            uVar31 = 0;
            do {
                    /* Begin: lexical_block_4_3 - Disjoint
                       Unresolved local var: RxPipelineCluster * pipelineCluster@[???] */
              pRVar12 = prVar11->reqentries;
              if (uVar54 != 0) {
                uVar40 = 0;
                do {
                  pRVar35 = (RxPipelineCluster *)(puVar8 + (ulong)uVar40 * 2);
                  if (pRVar35->clusterRef == pRVar12[uVar31].clusterDef) goto LAB_0037b198;
                  uVar40 = uVar40 + 1;
                } while (uVar40 < uVar54);
              }
              pRVar35 = (RxPipelineCluster *)0x0;
LAB_0037b198:
              uVar40 = uVar31 + 1;
              pRVar26[uVar30].slotClusterRefs[pRVar12[uVar31].assignedslot] = pRVar35;
              (*ppRVar45)[pRVar12[uVar31].assignedslot + 1] = pRVar12[uVar31].outbf;
              prVar11 = (pRVar26[uVar30].topSortData)->req;
              uVar44 = pRVar12[uVar31].outbf & uVar44;
              uVar31 = uVar40;
            } while (uVar40 < prVar11->numused);
          }
          **ppRVar45 = uVar44;
          if ((pRVar25->nodeDef->io).numClustersOfInterest != 0) {
            uVar44 = 0;
            do {
              pRVar26[uVar30].inputToClusterSlot[uVar44] = 0xffffffff;
              if (pipeline->packetNumClusterSlots != 0) {
                uVar20 = 0;
                do {
                  if ((pRVar26[uVar30].slotClusterRefs[uVar20] != (RxPipelineCluster *)0x0) &&
                     (pRVar26[uVar30].slotClusterRefs[uVar20]->clusterRef ==
                      (pRVar25->nodeDef->io).clustersOfInterest[uVar44].clusterDef)) {
                    pRVar26[uVar30].inputToClusterSlot[uVar44] = (RwUInt32)uVar20;
                    break;
                  }
                  uVar20 = uVar20 + 1;
                } while (uVar20 < pipeline->packetNumClusterSlots);
              }
              uVar44 = uVar44 + 1;
            } while (uVar44 < (pRVar25->nodeDef->io).numClustersOfInterest);
          }
          uVar30 = uVar30 + 1;
        } while (uVar30 < pipeline->numNodes);
      }
      if (uVar47 != 0) {
        pRVar19 = StalacMiteAlloc(uVar47 << 4);
        pipeline->inputRequirements = pRVar19;
      }
                    /* Begin: inline void _WriteHeadNodeRqdsAndOpts2PipelineRequirements(RxPipeline
                       * pipeline)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 count@[???]
                       Unresolved local var: RxPipelineNode * node@[???] */
      pRVar26 = pipeline->nodes;
      pRVar21 = pRVar26->topSortData;
      prVar11 = pRVar21->req;
      if (prVar11->numused == 0) {
        uVar54 = 0;
      }
      else {
        uVar47 = 0;
        uVar54 = 0;
        do {
          pRVar28 = &prVar11->reqentries[uVar47].required;
          if (*pRVar28 - rxCLREQ_REQUIRED < 2) {
            pRVar12 = prVar11->reqentries + uVar47;
                    /* Begin: lexical_block_4_4_0
                       Unresolved local var: RxPipelineRequiresCluster * reqcl@[???] */
            pRVar19 = pipeline->inputRequirements + uVar54;
            pRVar19->clusterDef = pRVar12->clusterDef;
            uVar54 = uVar54 + 1;
            pRVar19->rqdOrOpt = *pRVar28;
            pRVar19->slotIndex = pRVar12->assignedslot;
            pRVar21 = pRVar26->topSortData;
          }
          prVar11 = pRVar21->req;
          uVar47 = uVar47 + 1;
        } while (uVar47 < prVar11->numused);
      }
      pipeline->numInputRequirements = uVar54;
      _rx_rxRadixExchangeSort(pipeline->inputRequirements,uVar54,0x10,0,0,0xffffffff);
      return 0;
    }
                    /* Begin: lexical_block_4_2_0
                       Unresolved local var: RwScopeTrace * stdedupe@[???] */
    if (pRVar13 == pRVar41) {
      pRVar29 = pRVar41->head->clusterDef;
    }
    else {
      pRVar29 = pRVar13->head->clusterDef;
      pRVar32 = pRVar41;
      do {
        puVar46 = puVar8;
        if (pRVar32->head->clusterDef == pRVar29) goto LAB_0037b088;
        pRVar32 = pRVar32->next;
      } while (pRVar32 != pRVar13);
    }
                    /* Begin: inline void _MyEnumPipelineClustersCallBack(RxClusterDefinition *
                       clusterdef, RwUInt32 pipelineclusterindex, void * data)
                       Unresolved local var: RxPipelineCluster * pipelineCluster@[???] */
    puVar16 = StalacMiteAlloc(0x10);
    *puVar16 = pRVar29;
    puVar46 = puVar16;
    if (puVar8 != (undefined8 *)0x0) {
      puVar46 = puVar8;
    }
    *(RwUInt32 *)(puVar16 + 1) = pRVar29->defaultAttributes;
LAB_0037b088:
    pRVar13 = pRVar13->next;
    puVar8 = puVar46;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37a560` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x37a564` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x37a564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x37a568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x37a568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37a574` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 6 | `0x37a578` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x37a578` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x37a580` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000286, 8)` | Load value from memory address |
| 9 | `0x37a580` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x37a580` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x37a580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x37a580` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x37a584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d13, 8)` | Load value from memory address |
| 14 | `0x37a584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37a584` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x37a588` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x37a588` | **CBRANCH** | `` | `(ram, 0x37a5e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x37a58c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x37a58c` | **PTRSUB** | `(unique, 0x10000d1b, 8)` | `(register, 0x40e0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x37a58c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d1b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x37a590` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x37a594` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x37a598` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x37a598` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x37a5a0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d33, 8)` | Load value from memory address |
| 26 | `0x37a5a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4010, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x37a5a0` | **PTRSUB** | `(unique, 0x10000d33, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x37a5a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x37a5a8` | **CBRANCH** | `` | `(ram, 0x37ade4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x37a5a8` | **COPY** | `(unique, 0x100011e5, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 31 | `0x37a5ac` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4060, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 32 | `0x37a5ac` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x100011e5, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x37a5b0` | **CBRANCH** | `` | `(ram, 0x37a5d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 34 | `0x37a5b4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x37a5bc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d43, 8)` | Load value from memory address |
| 36 | `0x37a5bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x37a5bc` | **PTRSUB** | `(unique, 0x10000d43, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37a5c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x37a5c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4068, 8)` | Integer equality comparison (==) |
| 40 | `0x37a5c8` | **CBRANCH** | `` | `(ram, 0x37a5ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x37a5d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x37a5d0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x37a5d0` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x37a5d4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 45 | `0x37a5d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x37a5dc` | **CBRANCH** | `` | `(ram, 0x37a598, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 47 | `0x37a5e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31aaa0, 8), (register, 0x4000, 8)` | Direct function call |
| 48 | `0x37a5e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x37a5f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321ce0, 8), (const, 0x20, 4)` | Direct function call |
| 50 | `0x37a5f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x37a5f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x37a5f8` | **CBRANCH** | `` | `(ram, 0x37ae00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x37a5fc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4000, 4), (const, 0x38, 4)` | Integer multiplication |
| 54 | `0x37a600` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321ce0, 8), (unique, 0x55e00, 4)` | Direct function call |
| 55 | `0x37a600` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x37a604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 57 | `0x37a604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x37a608` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x37a608` | **CBRANCH** | `` | `(ram, 0x37ae00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x37a610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x37a610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 62 | `0x37a610` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x37a610` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x37a614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 65 | `0x37a614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x37a618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x37a618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37a61c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x37a61c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x37a624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 71 | `0x37a624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x37a628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x37a628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x37a630` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x37a630` | **CBRANCH** | `` | `(ram, 0x37a7d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x37a634` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x37a638` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x37a638` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x37a638` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x37a638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x37a638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x37a63c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x37a640` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x37a640` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x37a640` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x37a640` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x37a644` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 88 | `0x37a648` | **CBRANCH** | `` | `(ram, 0x37a7cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x37a64c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x37a64c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x37a650` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8)` | Load value from memory address |
| 92 | `0x37a650` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x37a658` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x37a660` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x37a660` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(register, 0x4058, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x37a660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d4b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x37a664` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 98 | `0x37a664` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x40b8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x37a668` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x37a668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x37a66c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 102 | `0x37a66c` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x37a670` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x37a670` | **CBRANCH** | `` | `(ram, 0x37a7cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 105 | `0x37a678` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x37a67c` | **PTRADD** | `(unique, 0x10000d7b, 8)` | `(register, 0x40d8, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x37a67c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d7b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x37a680` | **PTRADD** | `(unique, 0x10000d8b, 8)` | `(register, 0x40d8, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x37a680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d8b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x37a684` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x37a684` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x37a684` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x37a684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x37a684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x37a688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000da3, 8)` | Load value from memory address |
| 116 | `0x37a688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x37a688` | **PTRSUB** | `(unique, 0x10000da3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x37a68c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 119 | `0x37a68c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x37a68c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x37a68c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 122 | `0x37a690` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x37a690` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x37a694` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 125 | `0x37a694` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x37a69c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0x37a69c` | **CBRANCH** | `` | `(ram, 0x37a6cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x37a6a0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x37a6a0` | **PTRSUB** | `(unique, 0x10000dab, 8)` | `(register, 0x40e0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x37a6a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x37a6a4` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x37a6a8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x37a6a8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x37a6a8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x37a6b0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dc3, 8)` | Load value from memory address |
| 136 | `0x37a6b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x37a6b0` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x37a6b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 139 | `0x37a6b8` | **CBRANCH** | `` | `(ram, 0x37a6f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x37a6bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 141 | `0x37a6c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 142 | `0x37a6c4` | **CBRANCH** | `` | `(ram, 0x37a6a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 143 | `0x37a6cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 144 | `0x37a6d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x37a6d8` | **PTRADD** | `(unique, 0x1000032e, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x37a6d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x37a6dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 148 | `0x37a6e0` | **CBRANCH** | `` | `(ram, 0x37a750, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x37a6e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000248, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 150 | `0x37a6e8` | **CBRANCH** | `` | `(ram, 0x37a7a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x37a6f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 152 | `0x37a6f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x37a6f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 154 | `0x37a6fc` | **INT_EQUAL** | `(unique, 0x1000024c, 1)` | `(unique, 0x10000248, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 155 | `0x37a6fc` | **CBRANCH** | `` | `(ram, 0x37a6d4, 1), (unique, 0x1000024c, 1)` | Conditional branch based on boolean condition |
| 156 | `0x37a6fc` | **MULTIEQUAL** | `(unique, 0x10000248, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x37a700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x37a700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x37a70c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x37a70c` | **PTRADD** | `(unique, 0x10000366, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x37a70c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000366, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x37a710` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x37a710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x37a714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8)` | Load value from memory address |
| 165 | `0x37a714` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x37a718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x37a718` | **PTRADD** | `(unique, 0x10000386, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x37a718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000386, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x37a71c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000396, 8)` | Load value from memory address |
| 170 | `0x37a71c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x37a71c` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x37a720` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x37a720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x37a724` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x37a724` | **CBRANCH** | `` | `(ram, 0x37a784, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 176 | `0x37a728` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x37a72c` | **COPY** | `(unique, 0x10001185, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 178 | `0x37a730` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 179 | `0x37a730` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10001185, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x37a730` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x37a730` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x37a734` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 183 | `0x37a738` | **CBRANCH** | `` | `(ram, 0x37a76c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x37a73c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 185 | `0x37a740` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 186 | `0x37a744` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x37a748` | **CBRANCH** | `` | `(ram, 0x37a730, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 188 | `0x37a750` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000248, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 189 | `0x37a754` | **CBRANCH** | `` | `(ram, 0x37a7a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x37a75c` | **CALL** | `` | `(ram, 0x37b354, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 191 | `0x37a75c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x37a768` | **BRANCH** | `` | `(ram, 0x37a7a8, 1)` | Unconditional jump to target address |
| 193 | `0x37a76c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x37a76c` | **CBRANCH** | `` | `(ram, 0x37a784, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 195 | `0x37a770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 196 | `0x37a774` | **CBRANCH** | `` | `(ram, 0x37a7a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x37a778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 198 | `0x37a778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x37a77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 200 | `0x37a77c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x37a780` | **BRANCH** | `` | `(ram, 0x37a7a8, 1)` | Unconditional jump to target address |
| 202 | `0x37a784` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x37a788` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 204 | `0x37a78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 205 | `0x37a78c` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x37a790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8), (register, 0x4010, 8)` | Store value to memory address |
| 207 | `0x37a790` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x37a794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 209 | `0x37a794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 210 | `0x37a794` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x37a794` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4068, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x37a798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 213 | `0x37a798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 214 | `0x37a798` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x37a798` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4068, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x37a79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 217 | `0x37a79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000105d, 8), (const, 0x0, 4)` | Store value to memory address |
| 218 | `0x37a79c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4068, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x37a79c` | **PTRSUB** | `(unique, 0x1000105d, 8)` | `(register, 0x4068, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x37a79c` | **PTRSUB** | `(unique, 0x10001065, 8)` | `(register, 0x4068, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x37a79c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001065, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 222 | `0x37a7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 223 | `0x37a7a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x37a7a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 225 | `0x37a7a4` | **CBRANCH** | `` | `(ram, 0x37ae08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 226 | `0x37a7a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 227 | `0x37a7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x37a7ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 229 | `0x37a7b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x37a7b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x37a7b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041e, 8)` | Load value from memory address |
| 232 | `0x37a7b4` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x37a7b8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 234 | `0x37a7bc` | **CBRANCH** | `` | `(ram, 0x37a684, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 235 | `0x37a7c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 236 | `0x37a7c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x37a7cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 238 | `0x37a7cc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x37a7cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x37a7d0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 241 | `0x37a7d4` | **CBRANCH** | `` | `(ram, 0x37a638, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 242 | `0x37a7d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ddb, 8)` | Load value from memory address |
| 243 | `0x37a7d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x37a7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x37a7d8` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x37a7e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x37a7e4` | **CBRANCH** | `` | `(ram, 0x37a894, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 248 | `0x37a7e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 249 | `0x37a7ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x37a7ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x37a7ec` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(register, 0x40e0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x37a7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000de3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x37a7f0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 254 | `0x37a7f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 255 | `0x37a7f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x37a7f4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 257 | `0x37a7f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 258 | `0x37a7f8` | **CBRANCH** | `` | `(ram, 0x37a884, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 259 | `0x37a7fc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x37a7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x37a800` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x37a800` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(register, 0x40e0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x37a800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dfb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x37a808` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x37a808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x37a80c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e13, 8)` | Load value from memory address |
| 267 | `0x37a80c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x37a80c` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x37a810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8)` | Load value from memory address |
| 270 | `0x37a810` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x37a814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000446, 8)` | Load value from memory address |
| 272 | `0x37a814` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 273 | `0x37a814` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x37a818` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x37a818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x37a81c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 277 | `0x37a81c` | **CBRANCH** | `` | `(ram, 0x37a860, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 278 | `0x37a820` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 279 | `0x37a824` | **COPY** | `(unique, 0x100011a5, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 280 | `0x37a828` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000456, 8)` | Load value from memory address |
| 281 | `0x37a828` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100011a5, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x37a828` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x37a828` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x37a82c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 285 | `0x37a830` | **CBRANCH** | `` | `(ram, 0x37a848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x37a834` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4080, 4), (const, 0x1, 4)` | Integer addition |
| 287 | `0x37a838` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 288 | `0x37a83c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x37a840` | **CBRANCH** | `` | `(ram, 0x37a828, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 290 | `0x37a848` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 291 | `0x37a848` | **CBRANCH** | `` | `(ram, 0x37a860, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 292 | `0x37a84c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 293 | `0x37a850` | **CBRANCH** | `` | `(ram, 0x37a884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 294 | `0x37a854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 295 | `0x37a854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x37a858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 297 | `0x37a858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x37a85c` | **BRANCH** | `` | `(ram, 0x37a884, 1)` | Unconditional jump to target address |
| 299 | `0x37a860` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x37a864` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 301 | `0x37a868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047e, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 302 | `0x37a868` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x37a86c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000486, 8), (register, 0x4060, 8)` | Store value to memory address |
| 304 | `0x37a86c` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x37a870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 306 | `0x37a870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 307 | `0x37a870` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x37a870` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4070, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x37a874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 310 | `0x37a874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 311 | `0x37a874` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x37a874` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4070, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x37a878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 314 | `0x37a878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000106d, 8), (const, 0x0, 4)` | Store value to memory address |
| 315 | `0x37a878` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4070, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x37a878` | **PTRSUB** | `(unique, 0x1000106d, 8)` | `(register, 0x4070, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x37a878` | **PTRSUB** | `(unique, 0x10001075, 8)` | `(register, 0x4070, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x37a878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001075, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 319 | `0x37a87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 320 | `0x37a87c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x37a880` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 322 | `0x37a880` | **CBRANCH** | `` | `(ram, 0x37ae08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 323 | `0x37a880` | **COPY** | `(unique, 0x100011f1, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 324 | `0x37a884` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e23, 8)` | Load value from memory address |
| 325 | `0x37a884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40e0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x37a884` | **PTRSUB** | `(unique, 0x10000e23, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x37a888` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 328 | `0x37a88c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 329 | `0x37a890` | **CBRANCH** | `` | `(ram, 0x37a7ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 330 | `0x37a894` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer subtraction |
| 331 | `0x37a898` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x37a89c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 333 | `0x37a89c` | **CBRANCH** | `` | `(ram, 0x37a580, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 334 | `0x37a8a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x37a8a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x37a8a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x37a8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x37a8c0` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x100004de, 8)` | Load value from memory address |
| 339 | `0x37a8c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x37a8c0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x37a8c0` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x37a8c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e33, 8)` | Load value from memory address |
| 343 | `0x37a8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4080, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x37a8c4` | **PTRSUB** | `(unique, 0x10000e33, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x37a8c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 346 | `0x37a8c8` | **CBRANCH** | `` | `(ram, 0x37a95c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 347 | `0x37a8cc` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 348 | `0x37a8d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x37a8d0` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(unique, 0x48f00, 4), (register, 0x4088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x37a8d0` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(register, 0x4090, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x37a8d0` | **PTRSUB** | `(unique, 0x10000e3b, 8)` | `(register, 0x4080, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x37a8d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e3b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x37a8d4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 354 | `0x37a8d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 355 | `0x37a8d8` | **PTRADD** | `(unique, 0x10000e53, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x37a8d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e53, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x37a8dc` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(register, 0x4090, 4)` | Zero-extend integer to a larger bit-width |
| 358 | `0x37a8e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 359 | `0x37a8e0` | **CBRANCH** | `` | `(ram, 0x37a950, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 360 | `0x37a8e4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x37a8e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x37a8e8` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x37a8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x37a8f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e6b, 8)` | Load value from memory address |
| 365 | `0x37a8f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4090, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x37a8f0` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x37a8f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f6, 8)` | Load value from memory address |
| 368 | `0x37a8f4` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 369 | `0x37a8f4` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x37a8f8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x37a8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4038, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x37a8fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 373 | `0x37a8fc` | **CBRANCH** | `` | `(ram, 0x37a92c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 374 | `0x37a900` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 375 | `0x37a904` | **COPY** | `(unique, 0x100010e5, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 376 | `0x37a908` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0x10000506, 8)` | Load value from memory address |
| 377 | `0x37a908` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x100010e5, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x37a908` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x37a908` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x37a90c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 381 | `0x37a910` | **CBRANCH** | `` | `(ram, 0x37a928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 382 | `0x37a914` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4028, 4), (const, 0x1, 4)` | Integer addition |
| 383 | `0x37a918` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 384 | `0x37a91c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x37a920` | **CBRANCH** | `` | `(ram, 0x37a908, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 386 | `0x37a928` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 387 | `0x37a928` | **CBRANCH** | `` | `(ram, 0x37a950, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 388 | `0x37a92c` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4018, 8), (register, 0x4010, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x37a930` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 390 | `0x37a934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051e, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 391 | `0x37a934` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x37a938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000526, 8), (register, 0x4008, 8)` | Store value to memory address |
| 393 | `0x37a938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000107d, 8), (const, 0x0, 4)` | Store value to memory address |
| 394 | `0x37a938` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x37a938` | **PTRSUB** | `(unique, 0x1000107d, 8)` | `(register, 0x4088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x37a938` | **PTRSUB** | `(unique, 0x10001085, 8)` | `(register, 0x4088, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x37a938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001085, 8), (const, 0x1, 4)` | Store value to memory address |
| 398 | `0x37a93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 399 | `0x37a93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 400 | `0x37a93c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x37a93c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4088, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x37a940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4038, 8)` | Store value to memory address |
| 403 | `0x37a940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000108d, 8), (const, 0x0, 4)` | Store value to memory address |
| 404 | `0x37a940` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x37a940` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(register, 0x4088, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x37a940` | **PTRSUB** | `(unique, 0x10001095, 8)` | `(register, 0x4088, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x37a940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001095, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 408 | `0x37a944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 409 | `0x37a944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4088, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x37a948` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 411 | `0x37a948` | **CBRANCH** | `` | `(ram, 0x37ae08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 412 | `0x37a948` | **COPY** | `(unique, 0x100011f9, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 413 | `0x37a94c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e7b, 8)` | Load value from memory address |
| 414 | `0x37a94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4080, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x37a94c` | **PTRSUB** | `(unique, 0x10000e7b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x37a950` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4090, 4), (const, 0x1, 4)` | Integer addition |
| 417 | `0x37a950` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x48f00, 4), (register, 0x4088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x37a954` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4088, 4)` | Unsigned integer less-than (<) |
| 419 | `0x37a958` | **CBRANCH** | `` | `(ram, 0x37a8d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 420 | `0x37a95c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 421 | `0x37a95c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x37a960` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 423 | `0x37a960` | **CBRANCH** | `` | `(ram, 0x37aae0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 424 | `0x37a964` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 425 | `0x37a968` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 426 | `0x37a968` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x37a968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x37a96c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4088, 4)` | Zero-extend integer to a larger bit-width |
| 429 | `0x37a96c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 430 | `0x37a96c` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 431 | `0x37a96c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4090, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x37a970` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(register, 0x4088, 4)` | Zero-extend integer to a larger bit-width |
| 433 | `0x37a970` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(register, 0x4088, 4)` | Zero-extend integer to a larger bit-width |
| 434 | `0x37a974` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 435 | `0x37a978` | **CBRANCH** | `` | `(ram, 0x37aad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 436 | `0x37a97c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 437 | `0x37a97c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x37a980` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057e, 8)` | Load value from memory address |
| 439 | `0x37a980` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x37a98c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 441 | `0x37a98c` | **PTRSUB** | `(unique, 0x10000e83, 8)` | `(register, 0x4008, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x37a98c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e83, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x37a990` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 444 | `0x37a990` | **PTRADD** | `(unique, 0x1000058e, 8)` | `(register, 0x4010, 8), (register, 0x4090, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x37a990` | **PTRSUB** | `(register, 0x4090, 8)` | `(unique, 0x1000058e, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x37a994` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 447 | `0x37a994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x37a998` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a6, 8)` | Load value from memory address |
| 449 | `0x37a998` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x37a99c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 451 | `0x37a99c` | **CBRANCH** | `` | `(ram, 0x37aad0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 452 | `0x37a9a4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 453 | `0x37a9a8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4088, 4), (const, 0x1f, 4)` | Bitwise AND |
| 454 | `0x37a9a8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 455 | `0x37a9a8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 456 | `0x37a9ac` | **PTRADD** | `(unique, 0x10000eb3, 8)` | `(register, 0x4008, 8), (register, 0x4088, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x37a9ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000eb3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x37a9b0` | **PTRADD** | `(unique, 0x10000ec3, 8)` | `(register, 0x4008, 8), (register, 0x4088, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x37a9b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ec3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x37a9b4` | **BRANCH** | `` | `(ram, 0x37a9c0, 1)` | Unconditional jump to target address |
| 461 | `0x37a9b8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 462 | `0x37a9b8` | **CBRANCH** | `` | `(ram, 0x37aaac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 463 | `0x37a9c0` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 464 | `0x37a9c0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x37a9c0` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x37a9c0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x37a9c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x37a9c4` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(register, 0x40b0, 4)` | Zero-extend integer to a larger bit-width |
| 469 | `0x37a9c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000edb, 8)` | Load value from memory address |
| 470 | `0x37a9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4080, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x37a9c8` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x37a9cc` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0x100005be, 8)` | Load value from memory address |
| 473 | `0x37a9cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4028, 8), (unique, 0x85000, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x37a9cc` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x37a9d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 476 | `0x37a9d4` | **CBRANCH** | `` | `(ram, 0x37aa10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 477 | `0x37a9d4` | **COPY** | `(unique, 0x100010f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 478 | `0x37a9d8` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 479 | `0x37a9d8` | **PTRSUB** | `(unique, 0x10000ee3, 8)` | `(register, 0x4080, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x37a9d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ee3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x37a9dc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 482 | `0x37a9e0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x37a9e0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 484 | `0x37a9e0` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(register, 0x4098, 4)` | Zero-extend integer to a larger bit-width |
| 485 | `0x37a9e8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000efb, 8)` | Load value from memory address |
| 486 | `0x37a9e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4038, 8), (register, 0x4098, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x37a9e8` | **PTRSUB** | `(unique, 0x10000efb, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x37a9ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4028, 8)` | Integer equality comparison (==) |
| 489 | `0x37a9f0` | **CBRANCH** | `` | `(ram, 0x37aa08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 490 | `0x37a9f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 491 | `0x37a9f8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 492 | `0x37a9fc` | **CBRANCH** | `` | `(ram, 0x37a9e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 493 | `0x37aa08` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 494 | `0x37aa0c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4030, 8), (register, 0x4098, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x37aa0c` | **COPY** | `(unique, 0x100010fd, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 496 | `0x37aa10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4038, 8)` | Load value from memory address |
| 497 | `0x37aa10` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x100010f5, 8), (unique, 0x100010fd, 8), (unique, 0x100010f5...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x37aa14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 499 | `0x37aa18` | **CBRANCH** | `` | `(ram, 0x37aabc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 500 | `0x37aa1c` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 501 | `0x37aa1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x37aa20` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 503 | `0x37aa20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x37aa24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005d6, 8)` | Load value from memory address |
| 505 | `0x37aa24` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 506 | `0x37aa24` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x37aa28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 508 | `0x37aa28` | **CBRANCH** | `` | `(ram, 0x37aa5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 509 | `0x37aa2c` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 510 | `0x37aa2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x37aa30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 512 | `0x37aa30` | **CBRANCH** | `` | `(ram, 0x37aa8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 513 | `0x37aa34` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 514 | `0x37aa38` | **COPY** | `(unique, 0x100010ed, 8)` | `(register, 0x4020, 8)` | Direct copy/assignment of a value |
| 515 | `0x37aa3c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e6, 8)` | Load value from memory address |
| 516 | `0x37aa3c` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x100010ed, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x37aa3c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x37aa3c` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x37aa40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4028, 8)` | Integer equality comparison (==) |
| 520 | `0x37aa44` | **CBRANCH** | `` | `(ram, 0x37aa88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 521 | `0x37aa48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 522 | `0x37aa4c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 523 | `0x37aa50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4038, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x37aa54` | **CBRANCH** | `` | `(ram, 0x37aa3c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 525 | `0x37aa5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 526 | `0x37aa5c` | **CBRANCH** | `` | `(ram, 0x37aabc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 527 | `0x37aa60` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 528 | `0x37aa60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x37aa64` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 530 | `0x37aa68` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8)` | Load value from memory address |
| 531 | `0x37aa68` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x37aa68` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x37aa68` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x37aa6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4028, 8)` | Integer equality comparison (==) |
| 535 | `0x37aa70` | **CBRANCH** | `` | `(ram, 0x37a9b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 536 | `0x37aa74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 537 | `0x37aa78` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 538 | `0x37aa7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4038, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x37aa80` | **CBRANCH** | `` | `(ram, 0x37aa68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 540 | `0x37aa88` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 541 | `0x37aa88` | **CBRANCH** | `` | `(ram, 0x37aaac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 542 | `0x37aa8c` | **PTRADD** | `(register, 0x4038, 8)` | `(register, 0x4020, 8), (register, 0x4030, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x37aa90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 544 | `0x37aa94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000616, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 545 | `0x37aa94` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x37aa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061e, 8), (register, 0x4028, 8)` | Store value to memory address |
| 547 | `0x37aa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000109d, 8), (const, 0x0, 4)` | Store value to memory address |
| 548 | `0x37aa98` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x37aa98` | **PTRSUB** | `(unique, 0x1000109d, 8)` | `(register, 0x4038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x37aa98` | **PTRSUB** | `(unique, 0x100010a5, 8)` | `(register, 0x4038, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x37aa98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010a5, 8), (const, 0x1, 4)` | Store value to memory address |
| 552 | `0x37aa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 553 | `0x37aa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 554 | `0x37aa9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4038, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x37aa9c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4038, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x37aaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4098, 8)` | Store value to memory address |
| 557 | `0x37aaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010ad, 8), (const, 0x0, 4)` | Store value to memory address |
| 558 | `0x37aaa0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4038, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x37aaa0` | **PTRSUB** | `(unique, 0x100010ad, 8)` | `(register, 0x4038, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x37aaa0` | **PTRSUB** | `(unique, 0x100010b5, 8)` | `(register, 0x4038, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x37aaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010b5, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 562 | `0x37aaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 563 | `0x37aaa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4038, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x37aaa8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 565 | `0x37aaa8` | **CBRANCH** | `` | `(ram, 0x37ae08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 566 | `0x37aaa8` | **COPY** | `(unique, 0x10001201, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 567 | `0x37aaac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 568 | `0x37aaac` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (register, 0x4038, 8), (register, 0x4038, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x37aaac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4038, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x37aab0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 571 | `0x37aab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 572 | `0x37aab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4038, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x37aab8` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 574 | `0x37aabc` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 575 | `0x37aabc` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x37aabc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4020, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x37aac0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 578 | `0x37aac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000066e, 8)` | Load value from memory address |
| 579 | `0x37aac4` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x37aac8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 581 | `0x37aacc` | **CBRANCH** | `` | `(ram, 0x37a9c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 582 | `0x37aad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 583 | `0x37aad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x37aad4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Integer addition |
| 585 | `0x37aad8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 586 | `0x37aadc` | **CBRANCH** | `` | `(ram, 0x37a968, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 587 | `0x37aae0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 588 | `0x37aae4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x37aae8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 590 | `0x37aae8` | **CBRANCH** | `` | `(ram, 0x37a8c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 591 | `0x37aaec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 592 | `0x37aaec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x37aaf0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 594 | `0x37aaf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x37ab00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 596 | `0x37ab00` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x37ab00` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x37ab00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x37ab00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x37ab04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 601 | `0x37ab04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x37ab08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a6, 8)` | Load value from memory address |
| 603 | `0x37ab08` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x37ab0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 605 | `0x37ab0c` | **CBRANCH** | `` | `(ram, 0x37ab80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 606 | `0x37ab14` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 607 | `0x37ab14` | **COPY** | `(unique, 0x100011cd, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 608 | `0x37ab18` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 609 | `0x37ab18` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x37ab18` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x37ab18` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100011cd, 8), (unique, 0x100011d5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x37ab18` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x37ab18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x37ab18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x37ab1c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 616 | `0x37ab20` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 617 | `0x37ab20` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x40d0, 8), (unique, 0x83300, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x37ab28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 619 | `0x37ab28` | **PTRSUB** | `(register, 0x40e0, 8)` | `(register, 0x40d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x37ab2c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 621 | `0x37ab2c` | **CBRANCH** | `` | `(ram, 0x37ab68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 622 | `0x37ab2c` | **COPY** | `(unique, 0x100011c5, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 623 | `0x37ab34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321ce0, 8), (const, 0x20, 4)` | Direct function call |
| 624 | `0x37ab34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x471, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x37ab38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 626 | `0x37ab38` | **CBRANCH** | `` | `(ram, 0x37ae48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 627 | `0x37ab3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4098, 8)` | Store value to memory address |
| 628 | `0x37ab3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 629 | `0x37ab3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x37ab3c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x37ab40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d6, 8), (const, 0x0, 8)` | Store value to memory address |
| 632 | `0x37ab40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 633 | `0x37ab40` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x37ab40` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x37ab44` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 636 | `0x37ab48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006e6, 8)` | Load value from memory address |
| 637 | `0x37ab48` | **PTRSUB** | `(unique, 0x100006e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x37ab58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 639 | `0x37ab58` | **PTRADD** | `(unique, 0x100006f6, 8)` | `(register, 0x40d0, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x37ab58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x37ab5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000706, 8), (register, 0x40d8, 8)` | Store value to memory address |
| 642 | `0x37ab5c` | **PTRSUB** | `(unique, 0x10000706, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x37ab60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 644 | `0x37ab60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x37ab68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 646 | `0x37ab68` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x37ab68` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x100011c5, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x37ab68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x37ab68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x37ab6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 651 | `0x37ab70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071e, 8)` | Load value from memory address |
| 652 | `0x37ab70` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x37ab74` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 654 | `0x37ab78` | **CBRANCH** | `` | `(ram, 0x37ab18, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 655 | `0x37ab78` | **COPY** | `(unique, 0x100011d5, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 656 | `0x37ab7c` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 657 | `0x37ab80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 658 | `0x37ab80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x37ab80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x37ab84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 661 | `0x37ab84` | **CBRANCH** | `` | `(ram, 0x37acd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 662 | `0x37ab88` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 663 | `0x37ab8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 664 | `0x37ab8c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x37ab8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x37ab8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x37ab90` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 668 | `0x37ab90` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 669 | `0x37ab90` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 670 | `0x37ab90` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x37ab94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 672 | `0x37ab98` | **CBRANCH** | `` | `(ram, 0x37acc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 673 | `0x37ab9c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 674 | `0x37ab9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x37aba8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 676 | `0x37aba8` | **PTRADD** | `(unique, 0x1000074e, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x37aba8` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x1000074e, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x37abac` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 679 | `0x37abac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x37abb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000766, 8)` | Load value from memory address |
| 681 | `0x37abb0` | **PTRSUB** | `(unique, 0x10000766, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x37abb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 683 | `0x37abb4` | **CBRANCH** | `` | `(ram, 0x37acc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 684 | `0x37abb8` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 685 | `0x37abbc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 686 | `0x37abbc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 687 | `0x37abbc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 688 | `0x37abc0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 689 | `0x37abc0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x37abc0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x37abc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x37abc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x37abc8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 694 | `0x37abc8` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (unique, 0x83300, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x37abcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 696 | `0x37abcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x37abd0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 698 | `0x37abd0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 699 | `0x37abd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 700 | `0x37abd4` | **CBRANCH** | `` | `(ram, 0x37acac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 701 | `0x37abd8` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 702 | `0x37abd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x37abdc` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 704 | `0x37abdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x37abe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000796, 8)` | Load value from memory address |
| 706 | `0x37abe0` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x37abe4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 708 | `0x37abe4` | **CBRANCH** | `` | `(ram, 0x37acac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 709 | `0x37abe8` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x1000079e, 8)` | Load value from memory address |
| 710 | `0x37abe8` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x37abec` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 712 | `0x37abec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x37abf0` | **COPY** | `(register, 0x4088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 714 | `0x37abf4` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ae, 8)` | Load value from memory address |
| 715 | `0x37abf4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x37abf4` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x37abf4` | **PTRSUB** | `(unique, 0x100007ae, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x37abf8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 8), (register, 0x4080, 8)` | Integer equality comparison (==) |
| 719 | `0x37abfc` | **CBRANCH** | `` | `(ram, 0x37ac14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 720 | `0x37ac00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4088, 4), (const, 0x1, 4)` | Integer addition |
| 721 | `0x37ac04` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 722 | `0x37ac08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x37ac0c` | **CBRANCH** | `` | `(ram, 0x37abf4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 724 | `0x37ac14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 725 | `0x37ac14` | **CBRANCH** | `` | `(ram, 0x37acac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 726 | `0x37ac18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 727 | `0x37ac18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4070, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x37ac1c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 729 | `0x37ac20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 730 | `0x37ac20` | **CBRANCH** | `` | `(ram, 0x37acac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 731 | `0x37ac28` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 732 | `0x37ac28` | **PTRADD** | `(unique, 0x100007ce, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 733 | `0x37ac28` | **PTRSUB** | `(register, 0x4080, 8)` | `(unique, 0x100007ce, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x37ac2c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 735 | `0x37ac2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x37ac30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 737 | `0x37ac30` | **CBRANCH** | `` | `(ram, 0x37ac90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 738 | `0x37ac30` | **COPY** | `(unique, 0x100011ad, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 739 | `0x37ac34` | **MULTIEQUAL** | `(unique, 0x100011bd, 8)` | `(unique, 0x100011ad, 8), (unique, 0x100011b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x37ac34` | **COPY** | `(register, 0x4088, 8)` | `(unique, 0x100011bd, 8)` | Direct copy/assignment of a value |
| 741 | `0x37ac38` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 742 | `0x37ac38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4088, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x37ac3c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 744 | `0x37ac3c` | **CBRANCH** | `` | `(ram, 0x37ac34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 745 | `0x37ac3c` | **COPY** | `(unique, 0x1000118d, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 746 | `0x37ac3c` | **COPY** | `(unique, 0x100011b5, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 747 | `0x37ac40` | **MULTIEQUAL** | `(unique, 0x1000119d, 8)` | `(unique, 0x1000118d, 8), (unique, 0x10001195, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x37ac40` | **COPY** | `(register, 0x4078, 8)` | `(unique, 0x1000119d, 8)` | Direct copy/assignment of a value |
| 749 | `0x37ac44` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 750 | `0x37ac44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x37ac48` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 752 | `0x37ac48` | **CBRANCH** | `` | `(ram, 0x37ac40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 753 | `0x37ac48` | **COPY** | `(unique, 0x10001195, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 754 | `0x37ac4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (register, 0x4078, 8)` | Integer inequality comparison (!=) |
| 755 | `0x37ac50` | **CBRANCH** | `` | `(ram, 0x37acac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 756 | `0x37ac50` | **COPY** | `(unique, 0x1000116d, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 757 | `0x37ac58` | **MULTIEQUAL** | `(unique, 0x10001175, 8)` | `(unique, 0x10001165, 8), (unique, 0x1000116d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x37ac58` | **COPY** | `(register, 0x4070, 8)` | `(unique, 0x10001175, 8)` | Direct copy/assignment of a value |
| 759 | `0x37ac5c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 760 | `0x37ac5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x37ac60` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 762 | `0x37ac60` | **CBRANCH** | `` | `(ram, 0x37ac58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 763 | `0x37ac60` | **COPY** | `(unique, 0x10001165, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 764 | `0x37ac64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x37ac68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4078, 8)` | Store value to memory address |
| 766 | `0x37ac68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x37ac6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4088, 8)` | Store value to memory address |
| 768 | `0x37ac6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4078, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x37ac6c` | **COPY** | `(unique, 0x1000114d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 770 | `0x37ac70` | **MULTIEQUAL** | `(unique, 0x1000115d, 8)` | `(unique, 0x1000114d, 8), (unique, 0x10001155, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x37ac70` | **COPY** | `(register, 0x4070, 8)` | `(unique, 0x1000115d, 8)` | Direct copy/assignment of a value |
| 772 | `0x37ac74` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 773 | `0x37ac78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4078, 8)` | Integer inequality comparison (!=) |
| 774 | `0x37ac7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x37ac80` | **CBRANCH** | `` | `(ram, 0x37ac70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 776 | `0x37ac80` | **COPY** | `(unique, 0x10001155, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 777 | `0x37ac84` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 778 | `0x37ac88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x4060, 8)` | Store value to memory address |
| 779 | `0x37ac88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x37ac8c` | **BRANCH** | `` | `(ram, 0x37acac, 1)` | Unconditional jump to target address |
| 781 | `0x37ac90` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x1000081e, 8)` | Load value from memory address |
| 782 | `0x37ac90` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x37ac9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4088, 8)` | Store value to memory address |
| 784 | `0x37ac9c` | **PTRADD** | `(unique, 0x1000082e, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x37ac9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000082e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x37aca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083e, 8), (register, 0x4068, 8)` | Store value to memory address |
| 787 | `0x37aca0` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x37aca4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 789 | `0x37aca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4070, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x37aca8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4080, 8), (register, 0x4060, 8)` | Store value to memory address |
| 791 | `0x37acac` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 792 | `0x37acac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x37acb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 794 | `0x37acb4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 795 | `0x37acb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x37acb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000856, 8)` | Load value from memory address |
| 797 | `0x37acb8` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x37acbc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 799 | `0x37acc0` | **CBRANCH** | `` | `(ram, 0x37abc0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 800 | `0x37acc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 801 | `0x37acc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x37acc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x37acc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 804 | `0x37accc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 805 | `0x37acd0` | **CBRANCH** | `` | `(ram, 0x37ab8c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 806 | `0x37acd4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer subtraction |
| 807 | `0x37acd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x37acd4` | **COPY** | `(unique, 0x100010bd, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 809 | `0x37acd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 810 | `0x37acdc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 811 | `0x37acdc` | **CBRANCH** | `` | `(ram, 0x37ab00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 812 | `0x37ace4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 813 | `0x37ace4` | **CBRANCH** | `` | `(ram, 0x37ae54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 814 | `0x37ace8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 815 | `0x37acf0` | **COPY** | `(unique, 0x1000111d, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 816 | `0x37acf4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000111d, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x37acf4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x37acf4` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 819 | `0x37acf8` | **COPY** | `(unique, 0x1000113d, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 820 | `0x37acfc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x1000086e, 8)` | Load value from memory address |
| 821 | `0x37acfc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000113d, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x37acfc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x10000256, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x37acfc` | **PTRSUB** | `(unique, 0x1000086e, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x37ad00` | **INT_NOTEQUAL** | `(unique, 0x10000255, 1)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 825 | `0x37ad00` | **CBRANCH** | `` | `(ram, 0x37ad14, 1), (unique, 0x10000255, 1)` | Conditional branch based on boolean condition |
| 826 | `0x37ad00` | **MULTIEQUAL** | `(unique, 0x1000024d, 8)` | `(register, 0x4068, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x37ad00` | **MULTIEQUAL** | `(unique, 0x10000256, 4)` | `(register, 0x4058, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x37ad04` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 829 | `0x37ad04` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 830 | `0x37ad04` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000024d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x37ad04` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000024d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x37ad08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 833 | `0x37ad08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48700, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x37ad0c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000256, 4)` | Bitwise OR |
| 835 | `0x37ad14` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 836 | `0x37ad14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x37ad18` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 838 | `0x37ad18` | **CBRANCH** | `` | `(ram, 0x37acfc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 839 | `0x37ad1c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 840 | `0x37ad20` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x1000025b, 4), (const, 0x1, 4)` | Bitwise AND |
| 841 | `0x37ad20` | **INT_NOTEQUAL** | `(unique, 0x1000025a, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 842 | `0x37ad20` | **CBRANCH** | `` | `(ram, 0x37ad30, 1), (unique, 0x1000025a, 1)` | Conditional branch based on boolean condition |
| 843 | `0x37ad20` | **MULTIEQUAL** | `(unique, 0x1000025b, 4)` | `(unique, 0x10000256, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x37ad20` | **MULTIEQUAL** | `(unique, 0x1000025f, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x37ad24` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000025b, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 846 | `0x37ad28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000025f, 4), (const, 0x1, 4)` | Integer addition |
| 847 | `0x37ad30` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x1000025f, 4), (const, 0x1f, 4)` | Bitwise AND |
| 848 | `0x37ad30` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 849 | `0x37ad30` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 850 | `0x37ad34` | **COPY** | `(unique, 0x10001145, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 851 | `0x37ad38` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x1000087e, 8)` | Load value from memory address |
| 852 | `0x37ad38` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10001145, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x37ad38` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x37ad3c` | **INT_NOTEQUAL** | `(unique, 0x1000026b, 1)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 855 | `0x37ad3c` | **CBRANCH** | `` | `(ram, 0x37ad5c, 1), (unique, 0x1000026b, 1)` | Conditional branch based on boolean condition |
| 856 | `0x37ad3c` | **MULTIEQUAL** | `(unique, 0x10000263, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x37ad40` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 858 | `0x37ad40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000263, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x37ad44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000025f, 4)` | Store value to memory address |
| 860 | `0x37ad44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x37ad48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 862 | `0x37ad48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x37ad4c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 864 | `0x37ad50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 865 | `0x37ad50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x37ad54` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 867 | `0x37ad54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000263, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x37ad5c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 869 | `0x37ad5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x37ad60` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 871 | `0x37ad60` | **CBRANCH** | `` | `(ram, 0x37ad38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 872 | `0x37ad64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 873 | `0x37ad64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x37ad68` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x1000025f, 4)` | Unsigned integer less-than-or-equal (<=) |
| 875 | `0x37ad6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 876 | `0x37ad6c` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x1000025f, 4), (const, 0x1, 4)` | Integer addition |
| 877 | `0x37ad6c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x37ad70` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 879 | `0x37ad70` | **CBRANCH** | `` | `(ram, 0x37acf4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 880 | `0x37ad78` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 881 | `0x37ad7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000896, 8)` | Load value from memory address |
| 882 | `0x37ad7c` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x37ad80` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10001044, 8)` | Load value from memory address |
| 884 | `0x37ad80` | **PTRSUB** | `(unique, 0x10001044, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x37ad88` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 886 | `0x37ad8c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f4b, 8)` | Load value from memory address |
| 887 | `0x37ad8c` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x37ad90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x1e, 4), (register, 0x4008, 8), (registe...` | Direct function call |
| 889 | `0x37ad90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x37ad90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x37ad94` | **BRANCH** | `` | `(ram, 0x37ae18, 1)` | Unconditional jump to target address |
| 892 | `0x37ad9c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 893 | `0x37ada8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 894 | `0x37ada8` | **PTRADD** | `(unique, 0x100008a6, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 895 | `0x37ada8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a6, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x37adac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b6, 8)` | Load value from memory address |
| 897 | `0x37adac` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x37adb0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100008be, 8)` | Load value from memory address |
| 899 | `0x37adb0` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x37adb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c6, 8)` | Load value from memory address |
| 901 | `0x37adb8` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x37adc0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f53, 8)` | Load value from memory address |
| 903 | `0x37adc0` | **PTRSUB** | `(unique, 0x10000f53, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x37adc4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f5b, 8)` | Load value from memory address |
| 905 | `0x37adc4` | **PTRSUB** | `(unique, 0x10000f5b, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x37adc8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f63, 8)` | Load value from memory address |
| 907 | `0x37adc8` | **PTRSUB** | `(unique, 0x10000f63, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x37adcc` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f73, 8)` | Load value from memory address |
| 909 | `0x37adcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40d8, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x37adcc` | **PTRSUB** | `(unique, 0x10000f73, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x37add8` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| 912 | `0x37addc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x1d, 4), (register, 0x4008, 8), (registe...` | Direct function call |
| 913 | `0x37addc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x37addc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x37ade0` | **BRANCH** | `` | `(ram, 0x37ae18, 1)` | Unconditional jump to target address |
| 916 | `0x37ade4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 917 | `0x37ade8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ce, 8)` | Load value from memory address |
| 918 | `0x37ade8` | **PTRSUB** | `(unique, 0x100008ce, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x37adf0` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| 920 | `0x37adf4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f7b, 8)` | Load value from memory address |
| 921 | `0x37adf4` | **PTRSUB** | `(unique, 0x10000f7b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x37adf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x1f, 4), (register, 0x4008, 8)` | Direct function call |
| 923 | `0x37adf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x37adf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x37adfc` | **BRANCH** | `` | `(ram, 0x37ae18, 1)` | Unconditional jump to target address |
| 926 | `0x37ae00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 927 | `0x37ae00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x37ae00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x37ae04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 930 | `0x37ae04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x37ae08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x100011f1, 8), (unique, 0x100011f9, 8), (unique, 0x10001201...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x37ae0c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 933 | `0x37ae10` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 934 | `0x37ae14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x20, 4)` | Direct function call |
| 935 | `0x37ae14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x37ae14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x37ae18` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x37ae18` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x37ae18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x37ae18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x37ae1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x37ae20` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 943 | `0x37ae20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x37ae20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x37ae20` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x37ae44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 947 | `0x37ae44` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 948 | `0x37ae44` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 949 | `0x37ae44` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 950 | `0x37ae4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (const, 0x0, 8)` | Store value to memory address |
| 951 | `0x37ae50` | **BRANCH** | `` | `(ram, 0x37ae08, 1)` | Unconditional jump to target address |
| 952 | `0x37ae50` | **COPY** | `(unique, 0x10001209, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 953 | `0x37ae54` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 954 | `0x37ae58` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x37ae5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 956 | `0x37ae5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x37ae60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 958 | `0x37ae60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x37ae64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 960 | `0x37ae64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x37ae68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 962 | `0x37ae68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x37ae6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000090e, 8)` | Load value from memory address |
| 964 | `0x37ae6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 965 | `0x37ae6c` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x37ae70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 967 | `0x37ae70` | **CBRANCH** | `` | `(ram, 0x37af44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 968 | `0x37ae74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 969 | `0x37ae74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x37ae78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 971 | `0x37ae78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x37ae7c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 973 | `0x37ae80` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 974 | `0x37ae84` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 975 | `0x37ae88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 976 | `0x37ae8c` | **CBRANCH** | `` | `(ram, 0x37af80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 977 | `0x37ae98` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned integer less-than (<) |
| 978 | `0x37ae98` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 979 | `0x37ae98` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 980 | `0x37ae98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010dd, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x37ae98` | **COPY** | `(unique, 0x100010dd, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 982 | `0x37ae9c` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8)` | Integer subtraction |
| 983 | `0x37aea0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 984 | `0x37aea4` | **CBRANCH** | `` | `(ram, 0x37af54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 985 | `0x37aea8` | **INT_AND** | `(register, 0x4060, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 986 | `0x37aeac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 987 | `0x37aeac` | **CBRANCH** | `` | `(ram, 0x37af54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 988 | `0x37aeb0` | **COPY** | `(register, 0x5004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 989 | `0x37aeb0` | **COPY** | `(register, 0x5008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 990 | `0x37aeb0` | **COPY** | `(register, 0x500c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 991 | `0x37aeb4` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Bitwise OR |
| 992 | `0x37aeb8` | **PTRADD** | `(unique, 0x10000926, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x37aeb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000926, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x37aebc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 995 | `0x37aebc` | **COPY** | `(register, 0x5024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 996 | `0x37aebc` | **COPY** | `(register, 0x5028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 997 | `0x37aebc` | **COPY** | `(register, 0x502c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 998 | `0x37aec4` | **INT_ZEXT** | `(register, 0x40a8, 4)` | `(register, 0x105, 1)` | Zero-extend integer to a larger bit-width |
| 999 | `0x37aecc` | **COPY** | `(unique, 0x1000117d, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 1000 | `0x37aed0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1001 | `0x37aed0` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x37aed0` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000117d, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x37aed0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x40a8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x37aed0` | **MULTIEQUAL** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x37aed0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x37aed0` | **MULTIEQUAL** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x37aed0` | **MULTIEQUAL** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (register, 0x5028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x37aed0` | **MULTIEQUAL** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (register, 0x502c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x37aed0` | **MULTIEQUAL** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (register, 0x5008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x37aed0` | **MULTIEQUAL** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (register, 0x500c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x37aed0` | **PTRADD** | `(unique, 0x10001231, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffd6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1012 | `0x37aed0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001231, 8)` | Type cast without changing bit representation |
| 1013 | `0x37aed4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1014 | `0x37aed4` | **PTRADD** | `(unique, 0x10001239, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1015 | `0x37aed4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001239, 8)` | Type cast without changing bit representation |
| 1016 | `0x37aed8` | **PTRADD** | `(unique, 0x10001241, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffe4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x37aed8` | **CAST** | `(register, 0x4080, 8)` | `(unique, 0x10001241, 8)` | Type cast without changing bit representation |
| 1018 | `0x37aedc` | **PTRADD** | `(unique, 0x10001249, 8)` | `(register, 0x4068, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1019 | `0x37aedc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001249, 8)` | Type cast without changing bit representation |
| 1020 | `0x37aee4` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1021 | `0x37aee8` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 1022 | `0x37aeec` | **PTRADD** | `(unique, 0x10001251, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffff2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1023 | `0x37aeec` | **CAST** | `(register, 0x4078, 8)` | `(unique, 0x10001251, 8)` | Type cast without changing bit representation |
| 1024 | `0x37aef0` | **PTRADD** | `(unique, 0x10001259, 8)` | `(register, 0x4068, 8), (const, 0x2a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1025 | `0x37aef0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001259, 8)` | Type cast without changing bit representation |
| 1026 | `0x37aef4` | **LOAD** | `(register, 0x5088, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1027 | `0x37aef8` | **LOAD** | `(register, 0x50a8, 4)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 1028 | `0x37aefc` | **PTRADD** | `(unique, 0x10001261, 8)` | `(register, 0x4068, 8), (const, 0x38, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1029 | `0x37aefc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001261, 8)` | Type cast without changing bit representation |
| 1030 | `0x37af00` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Integer subtraction |
| 1031 | `0x37af04` | **LOAD** | `(register, 0x508c, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1032 | `0x37af08` | **LOAD** | `(register, 0x50ac, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 1033 | `0x37af0c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x70, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1034 | `0x37af10` | **INT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x1, 4)` | Integer subtraction |
| 1035 | `0x37af10` | **INT_SUB** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (const, 0x1, 4)` | Integer subtraction |
| 1036 | `0x37af10` | **INT_SUB** | `(register, 0x5088, 4)` | `(register, 0x5088, 4), (const, 0x1, 4)` | Integer subtraction |
| 1037 | `0x37af10` | **INT_SUB** | `(register, 0x508c, 4)` | `(register, 0x508c, 4), (const, 0x1, 4)` | Integer subtraction |
| 1038 | `0x37af14` | **INT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x49100, 4), (const, 0x1, 4)` | Integer subtraction |
| 1039 | `0x37af14` | **INT_SUB** | `(register, 0x50a4, 4)` | `(register, 0x50a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 1040 | `0x37af14` | **INT_SUB** | `(register, 0x50a8, 4)` | `(register, 0x50a8, 4), (const, 0x1, 4)` | Integer subtraction |
| 1041 | `0x37af14` | **INT_SUB** | `(register, 0x50ac, 4)` | `(register, 0x50ac, 4), (const, 0x1, 4)` | Integer subtraction |
| 1042 | `0x37af18` | **INT_LESS** | `(unique, 0xf3b00, 1)` | `(register, 0x5080, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1043 | `0x37af18` | **INT_ZEXT** | `(unique, 0xf3c00, 4)` | `(unique, 0xf3b00, 1)` | Zero-extend integer to a larger bit-width |
| 1044 | `0x37af18` | **INT_LESS** | `(unique, 0xf3e00, 1)` | `(register, 0x5084, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1045 | `0x37af18` | **INT_ZEXT** | `(unique, 0xf3f00, 4)` | `(unique, 0xf3e00, 1)` | Zero-extend integer to a larger bit-width |
| 1046 | `0x37af18` | **INT_LESS** | `(unique, 0xf4100, 1)` | `(register, 0x5088, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1047 | `0x37af18` | **INT_ZEXT** | `(unique, 0xf4200, 4)` | `(unique, 0xf4100, 1)` | Zero-extend integer to a larger bit-width |
| 1048 | `0x37af18` | **INT_LESS** | `(unique, 0xf4400, 1)` | `(register, 0x508c, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1049 | `0x37af18` | **INT_ZEXT** | `(unique, 0xf4500, 4)` | `(unique, 0xf4400, 1)` | Zero-extend integer to a larger bit-width |
| 1050 | `0x37af1c` | **INT_LESS** | `(unique, 0xf3b00, 1)` | `(register, 0x50a0, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1051 | `0x37af1c` | **INT_ZEXT** | `(unique, 0xf3c00, 4)` | `(unique, 0xf3b00, 1)` | Zero-extend integer to a larger bit-width |
| 1052 | `0x37af1c` | **INT_LESS** | `(unique, 0xf3e00, 1)` | `(register, 0x50a4, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1053 | `0x37af1c` | **INT_ZEXT** | `(unique, 0xf3f00, 4)` | `(unique, 0xf3e00, 1)` | Zero-extend integer to a larger bit-width |
| 1054 | `0x37af1c` | **INT_LESS** | `(unique, 0xf4100, 1)` | `(register, 0x50a8, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1055 | `0x37af1c` | **INT_ZEXT** | `(unique, 0xf4200, 4)` | `(unique, 0xf4100, 1)` | Zero-extend integer to a larger bit-width |
| 1056 | `0x37af1c` | **INT_LESS** | `(unique, 0xf4400, 1)` | `(register, 0x50ac, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1057 | `0x37af1c` | **INT_ZEXT** | `(unique, 0xf4500, 4)` | `(unique, 0xf4400, 1)` | Zero-extend integer to a larger bit-width |
| 1058 | `0x37af20` | **INT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0xf3c00, 4)` | Integer addition |
| 1059 | `0x37af20` | **INT_ADD** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0xf3f00, 4)` | Integer addition |
| 1060 | `0x37af20` | **INT_ADD** | `(register, 0x5028, 4)` | `(register, 0x5028, 4), (unique, 0xf4200, 4)` | Integer addition |
| 1061 | `0x37af20` | **INT_ADD** | `(register, 0x502c, 4)` | `(register, 0x502c, 4), (unique, 0xf4500, 4)` | Integer addition |
| 1062 | `0x37af24` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0xf3c00, 4)` | Integer addition |
| 1063 | `0x37af24` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0xf3f00, 4)` | Integer addition |
| 1064 | `0x37af24` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5008, 4), (unique, 0xf4200, 4)` | Integer addition |
| 1065 | `0x37af24` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x500c, 4), (unique, 0xf4500, 4)` | Integer addition |
| 1066 | `0x37af28` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1067 | `0x37af28` | **CBRANCH** | `` | `(ram, 0x37aed0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x37af2c` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Integer addition |
| 1069 | `0x37af2c` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (register, 0x5004, 4)` | Integer addition |
| 1070 | `0x37af2c` | **INT_ADD** | `(register, 0x5008, 4)` | `(register, 0x5028, 4), (register, 0x5008, 4)` | Integer addition |
| 1071 | `0x37af2c` | **INT_ADD** | `(register, 0x500c, 4)` | `(register, 0x502c, 4), (register, 0x500c, 4)` | Integer addition |
| 1072 | `0x37af30` | **INT_ADD** | `(unique, 0xada00, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Integer addition |
| 1073 | `0x37af30` | **INT_ADD** | `(unique, 0xade00, 4)` | `(register, 0x5008, 4), (register, 0x500c, 4)` | Integer addition |
| 1074 | `0x37af30` | **INT_ADD** | `(register, 0x5000, 4)` | `(unique, 0xada00, 4), (unique, 0xade00, 4)` | Integer addition |
| 1075 | `0x37af34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 1076 | `0x37af3c` | **CBRANCH** | `` | `(ram, 0x37af58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1077 | `0x37af44` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1078 | `0x37af4c` | **INT_NOTEQUAL** | `(unique, 0x10000ce6, 1)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1079 | `0x37af4c` | **CBRANCH** | `` | `(ram, 0x37af88, 1), (unique, 0x10000ce6, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x37af4c` | **MULTIEQUAL** | `(unique, 0x10000ce7, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x34700, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x37af4c` | **COPY** | `(unique, 0x10000ceb, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1082 | `0x37af54` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1083 | `0x37af58` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x37af58` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x5000, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x37af60` | **PTRADD** | `(unique, 0x1000097e, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1086 | `0x37af60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000097e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x37af60` | **COPY** | `(unique, 0x1000112d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1088 | `0x37af64` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1089 | `0x37af64` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x37af64` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000112d, 8), (unique, 0x10001135, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x37af64` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x37af64` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1093 | `0x37af68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1094 | `0x37af6c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer subtraction |
| 1095 | `0x37af70` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1096 | `0x37af74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1097 | `0x37af74` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 1098 | `0x37af74` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x37af78` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 1100 | `0x37af7c` | **CBRANCH** | `` | `(ram, 0x37af64, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1101 | `0x37af7c` | **COPY** | `(unique, 0x10001135, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1102 | `0x37af88` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1103 | `0x37af88` | **COPY** | `(unique, 0x10001115, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 1104 | `0x37af8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff90, 8)` | Integer inequality comparison (!=) |
| 1105 | `0x37af8c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001115, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x37af8c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x37af90` | **CBRANCH** | `` | `(ram, 0x37afbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x37af94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000996, 8)` | Load value from memory address |
| 1109 | `0x37af94` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x37af9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f83, 8)` | Load value from memory address |
| 1111 | `0x37af9c` | **PTRSUB** | `(unique, 0x10000f83, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x37af9c` | **COPY** | `(unique, 0x10001125, 8)` | `(stack, 0xffffffffffffff90, 8)` | Direct copy/assignment of a value |
| 1113 | `0x37afa0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000099e, 8)` | Load value from memory address |
| 1114 | `0x37afa0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001125, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x37afa0` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x37afa4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f8b, 8)` | Load value from memory address |
| 1117 | `0x37afa4` | **PTRSUB** | `(unique, 0x10000f8b, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x37afa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 1119 | `0x37afac` | **CBRANCH** | `` | `(ram, 0x37afc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1120 | `0x37afb0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1121 | `0x37afb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x37afb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 1123 | `0x37afb8` | **CBRANCH** | `` | `(ram, 0x37afa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x37afbc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 1125 | `0x37afc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1126 | `0x37afc0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x37afc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x37afc4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1129 | `0x37afc4` | **CBRANCH** | `` | `(ram, 0x37af8c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1130 | `0x37afc8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x10000ceb, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x37afcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321ce0, 8), (const, 0x0, 4)` | Direct function call |
| 1132 | `0x37afcc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x37afd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c500, 8), (const, 0x0, 4)` | Direct function call |
| 1134 | `0x37afd8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x37afdc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4)` | Integer subtraction |
| 1136 | `0x37afdc` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10001269, 4)` | Zero-extend integer to a larger bit-width |
| 1137 | `0x37afdc` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1138 | `0x37afdc` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1139 | `0x37afdc` | **CAST** | `(unique, 0x10001269, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 1140 | `0x37afe4` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 1141 | `0x37afe4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x37aff0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1143 | `0x37aff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x37aff4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0x30, 4)` | Integer multiplication |
| 1145 | `0x37aff8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1146 | `0x37affc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x28, 4)` | Integer addition |
| 1147 | `0x37b004` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x37b004` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100010c5, 4), (unique, 0x100010c9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x37b004` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| 1150 | `0x37b004` | **COPY** | `(unique, 0x100010c5, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 1151 | `0x37b004` | **COPY** | `(unique, 0x100010c9, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1152 | `0x37b008` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c500, 8), (unique, 0x3b200, 4)` | Direct function call |
| 1153 | `0x37b008` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x37b00c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1155 | `0x37b00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x37b010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1157 | `0x37b010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x37b014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1159 | `0x37b014` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1160 | `0x37b014` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x37b018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1162 | `0x37b018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x37b01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1164 | `0x37b01c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x37b020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1166 | `0x37b020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x37b024` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1168 | `0x37b028` | **INT_EQUAL** | `(unique, 0x10000cf7, 1)` | `(unique, 0x10000d00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1169 | `0x37b028` | **CBRANCH** | `` | `(ram, 0x37b090, 1), (unique, 0x10000cf7, 1)` | Conditional branch based on boolean condition |
| 1170 | `0x37b028` | **MULTIEQUAL** | `(unique, 0x10000cef, 8)` | `(unique, 0x10001211, 8), (unique, 0x10001219, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x37b028` | **MULTIEQUAL** | `(unique, 0x10000cf8, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x37b028` | **MULTIEQUAL** | `(unique, 0x10000d00, 8)` | `(unique, 0x10001221, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x37b028` | **COPY** | `(unique, 0x10001211, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1174 | `0x37b028` | **COPY** | `(unique, 0x10001221, 8)` | `(unique, 0x100010bd, 8)` | Direct copy/assignment of a value |
| 1175 | `0x37b030` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000d00, 8), (unique, 0x100010bd, 8)` | Integer equality comparison (==) |
| 1176 | `0x37b034` | **CBRANCH** | `` | `(ram, 0x37b064, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1177 | `0x37b038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ee, 8)` | Load value from memory address |
| 1178 | `0x37b038` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x10000d00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x37b03c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f93, 8)` | Load value from memory address |
| 1180 | `0x37b03c` | **PTRSUB** | `(unique, 0x10000f93, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x37b040` | **COPY** | `(unique, 0x1000110d, 8)` | `(unique, 0x100010bd, 8)` | Direct copy/assignment of a value |
| 1182 | `0x37b044` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100009f6, 8)` | Load value from memory address |
| 1183 | `0x37b044` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000110d, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x37b044` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x37b048` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f9b, 8)` | Load value from memory address |
| 1186 | `0x37b048` | **PTRSUB** | `(unique, 0x10000f9b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1187 | `0x37b04c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x40c0, 8)` | Integer equality comparison (==) |
| 1188 | `0x37b050` | **CBRANCH** | `` | `(ram, 0x37b088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1189 | `0x37b050` | **COPY** | `(unique, 0x100011dd, 8)` | `(unique, 0x10000cef, 8)` | Direct copy/assignment of a value |
| 1190 | `0x37b054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1191 | `0x37b054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x37b058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000d00, 8)` | Integer inequality comparison (!=) |
| 1193 | `0x37b05c` | **CBRANCH** | `` | `(ram, 0x37b044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1194 | `0x37b064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a06, 8)` | Load value from memory address |
| 1195 | `0x37b064` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(unique, 0x100010bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x37b068` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fa3, 8)` | Load value from memory address |
| 1197 | `0x37b068` | **PTRSUB** | `(unique, 0x10000fa3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x37b06c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x37b070` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c500, 8), (const, 0x10, 4)` | Direct function call |
| 1200 | `0x37b070` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000cf8, 8), (const, 0x764, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x37b074` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 1202 | `0x37b078` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1203 | `0x37b078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x37b07c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000cef, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1205 | `0x37b080` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1206 | `0x37b080` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010cd, 8), (unique, 0x100010d5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x37b080` | **COPY** | `(unique, 0x100010cd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1208 | `0x37b080` | **COPY** | `(unique, 0x100010d5, 8)` | `(unique, 0x10000cef, 8)` | Direct copy/assignment of a value |
| 1209 | `0x37b084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000126d, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1210 | `0x37b084` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1211 | `0x37b084` | **CAST** | `(unique, 0x1000126d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1212 | `0x37b088` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1213 | `0x37b088` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x100011dd, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x37b088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000cf8, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x37b088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d00, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x37b08c` | **COPY** | `(unique, 0x10001219, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1217 | `0x37b098` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1218 | `0x37b098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x37b09c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1220 | `0x37b09c` | **CBRANCH** | `` | `(ram, 0x37b280, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1221 | `0x37b0a0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1222 | `0x37b0b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1223 | `0x37b0b0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x37b0b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000cf8, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x37b0b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x37b0b4` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1227 | `0x37b0b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x37b0b8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1229 | `0x37b0b8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1230 | `0x37b0b8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1231 | `0x37b0b8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1232 | `0x37b0b8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1233 | `0x37b0b8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1234 | `0x37b0b8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1235 | `0x37b0b8` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 1236 | `0x37b0c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1237 | `0x37b0c0` | **CBRANCH** | `` | `(ram, 0x37b0dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1238 | `0x37b0c4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 1239 | `0x37b0c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c500, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 1240 | `0x37b0c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x37b0d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1242 | `0x37b0d0` | **PTRADD** | `(unique, 0x10000a3e, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x37b0d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a3e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x37b0d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1245 | `0x37b0d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x37b0d8` | **BRANCH** | `` | `(ram, 0x37b0e0, 1)` | Unconditional jump to target address |
| 1247 | `0x37b0dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1248 | `0x37b0e0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer multiplication |
| 1249 | `0x37b0e0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x37b0e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x37b0e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x8, 4)` | Integer addition |
| 1252 | `0x37b0e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c500, 8), (unique, 0x22f00, 4)` | Direct function call |
| 1253 | `0x37b0e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x37b0ec` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1255 | `0x37b0f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1256 | `0x37b0f4` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x40d8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x37b0f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a66, 8)` | Load value from memory address |
| 1258 | `0x37b0f8` | **PTRSUB** | `(unique, 0x10000a66, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x37b0fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fb3, 8)` | Load value from memory address |
| 1260 | `0x37b0fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x37b0fc` | **PTRSUB** | `(unique, 0x10000fb3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x37b100` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1263 | `0x37b100` | **CBRANCH** | `` | `(ram, 0x37b118, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1264 | `0x37b104` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Left bit shift |
| 1265 | `0x37b108` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c500, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 1266 | `0x37b108` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x37b110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1268 | `0x37b110` | **PTRADD** | `(unique, 0x10000a76, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1269 | `0x37b110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a76, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x37b114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a86, 8)` | Load value from memory address |
| 1271 | `0x37b114` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x37b118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1273 | `0x37b118` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x37b118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x37b118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x37b11c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1277 | `0x37b11c` | **CBRANCH** | `` | `(ram, 0x37b134, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1278 | `0x37b120` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 1279 | `0x37b124` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 1280 | `0x37b128` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c500, 8), (unique, 0x24300, 4)` | Direct function call |
| 1281 | `0x37b128` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x37b130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1283 | `0x37b130` | **PTRADD** | `(unique, 0x10000a96, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1284 | `0x37b130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a96, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x37b138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x37b13c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1287 | `0x37b13c` | **PTRADD** | `(unique, 0x10000aae, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1288 | `0x37b13c` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000aae, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x37b144` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1290 | `0x37b144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x37b148` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ac6, 8)` | Load value from memory address |
| 1292 | `0x37b148` | **PTRSUB** | `(unique, 0x10000ac6, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x37b14c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1294 | `0x37b14c` | **CBRANCH** | `` | `(ram, 0x37b1dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1295 | `0x37b154` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1296 | `0x37b158` | **PTRADD** | `(unique, 0x10000ad6, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1297 | `0x37b158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ad6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x37b15c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1299 | `0x37b15c` | **COPY** | `(unique, 0x100011e9, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 1300 | `0x37b160` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1301 | `0x37b160` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x37b160` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100011e9, 4), (unique, 0x100011ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x37b160` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x37b160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x37b164` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 1306 | `0x37b164` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 1307 | `0x37b164` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 1308 | `0x37b164` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 1309 | `0x37b164` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 1310 | `0x37b168` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1311 | `0x37b168` | **CBRANCH** | `` | `(ram, 0x37b194, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1312 | `0x37b170` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000af6, 8)` | Load value from memory address |
| 1313 | `0x37b170` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1314 | `0x37b170` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x37b174` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1316 | `0x37b178` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4078, 4)` | Zero-extend integer to a larger bit-width |
| 1317 | `0x37b178` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x37b178` | **INT_MULT** | `(unique, 0x10000afe, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 1319 | `0x37b178` | **PTRADD** | `(unique, 0x10001275, 8)` | `(unique, 0x10000cef, 8), (unique, 0x10000afe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1320 | `0x37b178` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10001275, 8)` | Type cast without changing bit representation |
| 1321 | `0x37b17c` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b0e, 8)` | Load value from memory address |
| 1322 | `0x37b17c` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x37b180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 8), (register, 0x4070, 8)` | Integer equality comparison (==) |
| 1324 | `0x37b184` | **CBRANCH** | `` | `(ram, 0x37b198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1325 | `0x37b188` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 1326 | `0x37b18c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4098, 4)` | Unsigned integer less-than (<) |
| 1327 | `0x37b190` | **CBRANCH** | `` | `(ram, 0x37b178, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1328 | `0x37b194` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1329 | `0x37b198` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x22800, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x37b19c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1331 | `0x37b1a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1332 | `0x37b1a0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1333 | `0x37b1a0` | **PTRADD** | `(unique, 0x10000b56, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1334 | `0x37b1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b56, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x37b1a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 1336 | `0x37b1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 8)` | Store value to memory address |
| 1337 | `0x37b1a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1338 | `0x37b1ac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1339 | `0x37b1ac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1340 | `0x37b1ac` | **PTRADD** | `(unique, 0x10000b6e, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1341 | `0x37b1ac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b6e, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x37b1ac` | **PTRADD** | `(unique, 0x10000b7e, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1343 | `0x37b1ac` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000b7e, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x37b1b0` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1345 | `0x37b1b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 1346 | `0x37b1b8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 1347 | `0x37b1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 1348 | `0x37b1b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1349 | `0x37b1bc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1350 | `0x37b1c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1351 | `0x37b1c0` | **PTRADD** | `(unique, 0x10000b96, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1352 | `0x37b1c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b96, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x37b1c4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1354 | `0x37b1c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x37b1c8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Bitwise AND |
| 1356 | `0x37b1cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bae, 8)` | Load value from memory address |
| 1357 | `0x37b1cc` | **PTRSUB** | `(unique, 0x10000bae, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x37b1d0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 1359 | `0x37b1d4` | **CBRANCH** | `` | `(ram, 0x37b160, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1360 | `0x37b1d4` | **COPY** | `(unique, 0x100011ed, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1361 | `0x37b1dc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1362 | `0x37b1e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1363 | `0x37b1e0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x24900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x37b1e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 4)` | Store value to memory address |
| 1365 | `0x37b1e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bb6, 8)` | Load value from memory address |
| 1366 | `0x37b1e8` | **PTRSUB** | `(unique, 0x10000bb6, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x37b1ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fcb, 8)` | Load value from memory address |
| 1368 | `0x37b1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x37b1ec` | **PTRSUB** | `(unique, 0x10000fcb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x37b1f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1371 | `0x37b1f0` | **CBRANCH** | `` | `(ram, 0x37b270, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1372 | `0x37b1f8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1373 | `0x37b1fc` | **PTRADD** | `(unique, 0x10000bde, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1374 | `0x37b1fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bde, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x37b200` | **PTRADD** | `(unique, 0x10000bee, 8)` | `(register, 0x40e0, 8), (register, 0x40d0, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 1376 | `0x37b200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x37b204` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1378 | `0x37b204` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x37b208` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1380 | `0x37b208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1381 | `0x37b208` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1382 | `0x37b20c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1383 | `0x37b20c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1384 | `0x37b20c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x37b210` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1386 | `0x37b210` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 1387 | `0x37b214` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1388 | `0x37b214` | **CBRANCH** | `` | `(ram, 0x37b25c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1389 | `0x37b218` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1390 | `0x37b21c` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1391 | `0x37b220` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1392 | `0x37b220` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x37b220` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1394 | `0x37b224` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1395 | `0x37b224` | **CBRANCH** | `` | `(ram, 0x37b244, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1396 | `0x37b228` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c16, 8)` | Load value from memory address |
| 1397 | `0x37b228` | **PTRSUB** | `(unique, 0x10000c16, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x37b230` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c1e, 8)` | Load value from memory address |
| 1399 | `0x37b230` | **PTRSUB** | `(unique, 0x10000c1e, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x37b234` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1401 | `0x37b234` | **PTRSUB** | `(unique, 0x10000fd3, 8)` | `(register, 0x4078, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x37b234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fd3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x37b238` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x10000feb, 8)` | Load value from memory address |
| 1404 | `0x37b238` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4078, 8), (register, 0x4050, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1405 | `0x37b238` | **PTRSUB** | `(unique, 0x10000feb, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x37b23c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4078, 8)` | Integer equality comparison (==) |
| 1407 | `0x37b240` | **CBRANCH** | `` | `(ram, 0x37b254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1408 | `0x37b244` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 1409 | `0x37b248` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Unsigned integer less-than (<) |
| 1410 | `0x37b24c` | **CBRANCH** | `` | `(ram, 0x37b220, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1411 | `0x37b254` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1412 | `0x37b258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4068, 4)` | Store value to memory address |
| 1413 | `0x37b258` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1414 | `0x37b258` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x37b25c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c2e, 8)` | Load value from memory address |
| 1416 | `0x37b25c` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x37b260` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 1418 | `0x37b264` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ffb, 8)` | Load value from memory address |
| 1419 | `0x37b264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x37b264` | **PTRSUB** | `(unique, 0x10000ffb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x37b268` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 1422 | `0x37b26c` | **CBRANCH** | `` | `(ram, 0x37b204, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1423 | `0x37b270` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1424 | `0x37b270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x37b274` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1426 | `0x37b278` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 1427 | `0x37b27c` | **CBRANCH** | `` | `(ram, 0x37b0b0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1428 | `0x37b280` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000ce7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1429 | `0x37b280` | **CBRANCH** | `` | `(ram, 0x37b298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1430 | `0x37b280` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000cf8, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x37b284` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000ce7, 4), (const, 0x4, 4)` | Left bit shift |
| 1432 | `0x37b288` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c500, 8), (unique, 0x4fd00, 4)` | Direct function call |
| 1433 | `0x37b288` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x37b290` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1435 | `0x37b290` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x37b294` | **BRANCH** | `` | `(ram, 0x37b2a0, 1)` | Unconditional jump to target address |
| 1437 | `0x37b2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x37b2a0` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x37b2a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1440 | `0x37b2a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x37b2a8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1442 | `0x37b2a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x37b2ac` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1444 | `0x37b2ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x37b2b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c66, 8)` | Load value from memory address |
| 1446 | `0x37b2b0` | **PTRSUB** | `(unique, 0x10000c66, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x37b2b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1448 | `0x37b2b4` | **CBRANCH** | `` | `(ram, 0x37b328, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1449 | `0x37b2b8` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1450 | `0x37b2bc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1451 | `0x37b2c4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1452 | `0x37b2c4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x37b2c4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x37b2c4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x37b2c4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x37b2c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x37b2cc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 1458 | `0x37b2d0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 1459 | `0x37b2d0` | **PTRADD** | `(unique, 0x10000c7e, 8)` | `(register, 0x4070, 8), (unique, 0x83300, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1460 | `0x37b2d0` | **PTRSUB** | `(register, 0x4068, 8)` | `(unique, 0x10000c7e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x37b2d4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 1462 | `0x37b2d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Integer subtraction |
| 1463 | `0x37b2e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1464 | `0x37b2e0` | **CBRANCH** | `` | `(ram, 0x37b310, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1465 | `0x37b2e4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4070, 8), (register, 0x4060, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1466 | `0x37b2e8` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1467 | `0x37b2ec` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c96, 8)` | Load value from memory address |
| 1468 | `0x37b2ec` | **PTRSUB** | `(unique, 0x10000c96, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x37b2f0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1470 | `0x37b2f0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4070, 8), (unique, 0xab00, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1471 | `0x37b2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca6, 8), (register, 0x4078, 8)` | Store value to memory address |
| 1472 | `0x37b2f4` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x37b2f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 1474 | `0x37b2fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 1475 | `0x37b300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1476 | `0x37b300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x37b304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1478 | `0x37b304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x37b308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1480 | `0x37b308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x37b30c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1482 | `0x37b30c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x37b310` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1484 | `0x37b310` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x37b310` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x37b310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x37b314` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 1488 | `0x37b318` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd6, 8)` | Load value from memory address |
| 1489 | `0x37b318` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1490 | `0x37b31c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 1491 | `0x37b320` | **CBRANCH** | `` | `(ram, 0x37b2c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1492 | `0x37b328` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1493 | `0x37b32c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x37b33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 1495 | `0x37b33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x37b340` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1497 | `0x37b348` | **CALL** | `` | `(ram, 0x32ad60, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 1498 | `0x37b348` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar50 | (register, 0x4008, 8) | ? | — | 843 | 10931 | 10088 |
| pRVar50 | (register, 0x40d8, 8) | ? | — | 299 | 10952 | 10653 |
| RVar49 | (unique, 0x3b200, 4) | ? | — | 1827 | 4396 | 2569 |
| RVar49 | (unique, 0x3c500, 4) | ? | — | 4407 | 9415 | 5008 |
| RVar49 | (unique, 0x3c500, 4) | ? | — | 1457 | 4407 | 2950 |
| RVar49 | (unique, 0x48f00, 4) | ? | — | 48 | 9270 | 9222 |
| RVar49 | (unique, 0x48f00, 4) | ? | — | 652 | 9335 | 8683 |
| RVar49 | (unique, 0x48f00, 4) | ? | — | 1101 | 9383 | 8282 |
| RVar49 | (unique, 0x48f00, 4) | ? | — | 1951 | 9534 | 7583 |
| RVar49 | (unique, 0x48f00, 4) | ? | — | 1974 | 1978 | 4 |
| RVar49 | (unique, 0x78c00, 4) | ? | — | 646 | 9270 | 8624 |
| RVar49 | (unique, 0x78c00, 4) | ? | — | 1089 | 9335 | 8246 |
| RVar49 | (unique, 0x78c00, 4) | ? | — | 1351 | 9383 | 8032 |
| RVar49 | (unique, 0x100010c5, 4) | ? | — | 4396 | 11031 | 6635 |
| RVar49 | (unique, 0x100010c9, 4) | ? | — | 4396 | 11032 | 6636 |
| RVar49 | (register, 0x4040, 4) | ? | — | 1089 | 9335 | 8246 |
| RVar49 | (register, 0x4040, 4) | ? | — | 1467 | 9415 | 7948 |
| RVar49 | (register, 0x4040, 4) | ? | — | 9415 | 9416 | 1 |
| RVar49 | (register, 0x4040, 4) | ? | — | 1445 | 9413 | 7968 |
| RVar49 | (register, 0x4040, 4) | ? | — | 9412 | 9413 | 1 |
| RVar49 | (register, 0x4040, 4) | ? | — | 1954 | 9534 | 7580 |
| RVar49 | (register, 0x4040, 4) | ? | — | 9534 | 9535 | 1 |
| RVar49 | (register, 0x4098, 4) | ? | — | 9434 | 10984 | 1550 |
| RVar49 | (register, 0x4098, 4) | ? | — | 9433 | 9434 | 1 |
| RVar49 | (register, 0x4098, 4) | ? | — | 9434 | 9439 | 5 |
| RVar49 | (register, 0x4098, 4) | ? | — | 9434 | 9438 | 4 |
| RVar49 | (register, 0x4098, 4) | ? | — | 9434 | 9437 | 3 |
| RVar49 | (register, 0x40a0, 4) | ? | — | 1351 | 9383 | 8032 |
| RVar49 | (register, 0x40b8, 4) | ? | — | 646 | 9270 | 8624 |
| ppRVar48 | (register, 0x4048, 8) | ? | — | 1226 | 10686 | 9460 |
| ppRVar48 | (register, 0x4090, 8) | ? | — | 845 | 10630 | 9785 |
| ppRVar48 | (register, 0x40a8, 8) | ? | — | 301 | 10546 | 10245 |
| uVar47 | (unique, 0x22f00, 4) | ? | — | 217 | 9278 | 9061 |
| uVar47 | (unique, 0x22f00, 4) | ? | — | 1050 | 9356 | 8306 |
| uVar47 | (unique, 0x22f00, 4) | ? | — | 1310 | 9396 | 8086 |
| uVar47 | (unique, 0x22f00, 4) | ? | — | 1406 | 10523 | 9117 |
| uVar47 | (unique, 0x22f00, 4) | ? | — | 2391 | 9573 | 7182 |
| uVar47 | (unique, 0x34700, 4) | ? | — | 4165 | 10865 | 6700 |
| uVar47 | (unique, 0x34700, 4) | ? | — | 2492 | 4165 | 1673 |
| uVar47 | (unique, 0x48f00, 4) | ? | — | 541 | 593 | 52 |
| uVar47 | (unique, 0x48f00, 4) | ? | — | 706 | 758 | 52 |
| uVar47 | (unique, 0x49a00, 4) | ? | — | 278 | 285 | 7 |
| uVar47 | (unique, 0x1000025f, 4) | ? | — | 1406 | 10523 | 9117 |
| uVar47 | (unique, 0x10000ce7, 4) | ? | — | 2292 | 10865 | 8573 |
| uVar47 | (register, 0x4050, 4) | ? | — | 217 | 11068 | 10851 |
| uVar47 | (register, 0x4050, 4) | ? | — | 9278 | 9280 | 2 |
| uVar47 | (register, 0x4058, 4) | ? | — | 1242 | 11014 | 9772 |
| uVar47 | (register, 0x4058, 4) | ? | — | 9395 | 9396 | 1 |
| uVar47 | (register, 0x4060, 4) | ? | — | 9425 | 10523 | 1098 |
| uVar47 | (register, 0x4060, 4) | ? | — | 2326 | 9573 | 7247 |
| uVar47 | (register, 0x4060, 4) | ? | — | 9572 | 9573 | 1 |
| uVar47 | (register, 0x40a8, 4) | ? | — | 9495 | 10865 | 1370 |
| uVar47 | (register, 0x40a8, 4) | ? | — | 2492 | 9497 | 7005 |
| uVar47 | (register, 0x40a8, 4) | ? | — | 9491 | 9497 | 6 |
| uVar47 | (register, 0x40a8, 4) | ? | — | 1495 | 10865 | 9370 |
| uVar47 | (register, 0x40b0, 4) | ? | — | 878 | 9356 | 8478 |
| uVar47 | (register, 0x40b0, 4) | ? | — | 9355 | 9356 | 1 |
| uVar47 | (register, 0x5000, 4) | ? | — | 1702 | 10865 | 9163 |
| puVar46 | (unique, 0x3b500, 8) | ? | — | 4398 | 7601 | 3203 |
| puVar46 | (unique, 0x100010cd, 8) | ? | — | 4398 | 11033 | 6635 |
| puVar46 | (unique, 0x100010d5, 8) | ? | — | 4398 | 11034 | 6636 |
| puVar46 | (unique, 0x100011dd, 8) | ? | — | 7601 | 11067 | 3466 |
| puVar46 | (register, 0x40a0, 8) | ? | — | 7601 | 11076 | 3475 |
| ppRVar45 | (register, 0x4098, 8) | ? | — | 1970 | 10783 | 8813 |
| uVar44 | (unique, 0x22f00, 4) | ? | — | 916 | 9362 | 8446 |
| uVar44 | (unique, 0x22f00, 4) | ? | — | 2643 | 9373 | 6730 |
| uVar44 | (unique, 0x22f00, 4) | ? | — | 978 | 9368 | 8390 |
| uVar44 | (unique, 0x22f00, 4) | ? | — | 1282 | 9402 | 8120 |
| uVar44 | (unique, 0x22f00, 4) | ? | — | 2253 | 9565 | 7312 |
| uVar44 | (unique, 0x24900, 4) | ? | — | 2137 | 9559 | 7422 |
| uVar44 | (unique, 0x48f00, 4) | ? | — | 330 | 370 | 40 |
| uVar44 | (unique, 0x48f00, 4) | ? | — | 2735 | 2787 | 52 |
| uVar44 | (register, 0x4048, 4) | ? | — | 2157 | 9559 | 7402 |
| uVar44 | (register, 0x4048, 4) | ? | — | 9559 | 9560 | 1 |
| uVar44 | (register, 0x4048, 4) | ? | — | 2137 | 9558 | 7421 |
| uVar44 | (register, 0x4048, 4) | ? | — | 9558 | 9561 | 3 |
| uVar44 | (register, 0x4050, 4) | ? | — | 2186 | 11029 | 8843 |
| uVar44 | (register, 0x4050, 4) | ? | — | 9564 | 9565 | 1 |
| uVar44 | (register, 0x4088, 4) | ? | — | 1282 | 9402 | 8120 |
| uVar44 | (register, 0x4088, 4) | ? | — | 9401 | 9402 | 1 |
| uVar44 | (register, 0x4098, 4) | ? | — | 916 | 11006 | 10090 |
| uVar44 | (register, 0x4098, 4) | ? | — | 9361 | 9362 | 1 |
| uVar44 | (register, 0x4098, 4) | ? | — | 2643 | 9373 | 6730 |
| uVar44 | (register, 0x4098, 4) | ? | — | 9372 | 9373 | 1 |
| uVar44 | (register, 0x40a0, 4) | ? | — | 978 | 9368 | 8390 |
| uVar44 | (register, 0x40a0, 4) | ? | — | 9367 | 9368 | 1 |
| piVar43 | (register, 0x4080, 8) | ? | — | 1601 | 11081 | 9480 |
| iVar58 | (register, 0x5020, 4) | ? | — | 1680 | 9465 | 7785 |
| iVar58 | (register, 0x5020, 4) | ? | — | 9465 | 9469 | 4 |
| iVar58 | (register, 0x5020, 4) | ? | — | 1680 | 9465 | 7785 |
| iVar57 | (register, 0x500c, 4) | ? | — | 1689 | 9482 | 7793 |
| iVar57 | (register, 0x500c, 4) | ? | — | 9482 | 9486 | 4 |
| iVar57 | (register, 0x500c, 4) | ? | — | 1689 | 9482 | 7793 |
| iVar56 | (register, 0x5008, 4) | ? | — | 1688 | 9481 | 7793 |
| iVar56 | (register, 0x5008, 4) | ? | — | 9481 | 9485 | 4 |
| iVar56 | (register, 0x5008, 4) | ? | — | 1688 | 9481 | 7793 |
| iVar55 | (register, 0x5004, 4) | ? | — | 1687 | 7857 | 6170 |
| iVar55 | (register, 0x5004, 4) | ? | — | 1542 | 7857 | 6315 |
| iVar55 | (register, 0x5004, 4) | ? | — | 1687 | 7857 | 6170 |
| uVar54 | (unique, 0x22f00, 4) | ? | — | 488 | 9290 | 8802 |
| uVar54 | (unique, 0x22f00, 4) | ? | — | 631 | 9321 | 8690 |
| uVar54 | (unique, 0x22f00, 4) | ? | — | 794 | 9342 | 8548 |
| uVar54 | (unique, 0x22f00, 4) | ? | — | 1074 | 9352 | 8278 |
| uVar54 | (unique, 0x22f00, 4) | ? | — | 1175 | 9387 | 8212 |
| uVar54 | (unique, 0x22f00, 4) | ? | — | 1336 | 9392 | 8056 |
| uVar54 | (unique, 0x22f00, 4) | ? | — | 1771 | 9501 | 7730 |
| uVar54 | (unique, 0x22f00, 4) | ? | — | 2373 | 9577 | 7204 |
| uVar54 | (unique, 0x48f00, 4) | ? | — | 68 | 205 | 137 |
| uVar54 | (unique, 0x48f00, 4) | ? | — | 1473 | 1501 | 28 |
| uVar54 | (unique, 0x50c00, 4) | ? | — | 1401 | 10522 | 9121 |
| uVar54 | (unique, 0x5a100, 4) | ? | — | 1386 | 10520 | 9134 |
| uVar54 | (unique, 0x10000256, 4) | ? | — | 1386 | 10522 | 9136 |
| uVar54 | (unique, 0x1000025b, 4) | ? | — | 1397 | 10522 | 9125 |
| uVar54 | (unique, 0x10000ceb, 4) | ? | — | 9500 | 10866 | 1366 |
| uVar54 | (register, 0x4008, 4) | ? | — | 2417 | 9578 | 7161 |
| uVar54 | (register, 0x4008, 4) | ? | — | 9578 | 9579 | 1 |
| uVar54 | (register, 0x4008, 4) | ? | — | 2355 | 9577 | 7222 |
| uVar54 | (register, 0x4008, 4) | ? | — | 9575 | 9576 | 1 |
| uVar54 | (register, 0x4008, 4) | ? | — | 9576 | 9578 | 2 |
| uVar54 | (register, 0x4040, 4) | ? | — | 516 | 9321 | 8805 |
| uVar54 | (register, 0x4040, 4) | ? | — | 9320 | 9321 | 1 |
| uVar54 | (register, 0x4040, 4) | ? | — | 1204 | 9392 | 8188 |
| uVar54 | (register, 0x4040, 4) | ? | — | 9391 | 9392 | 1 |
| uVar54 | (register, 0x4048, 4) | ? | — | 273 | 9290 | 9017 |
| uVar54 | (register, 0x4048, 4) | ? | — | 9289 | 9290 | 1 |
| uVar54 | (register, 0x4050, 4) | ? | — | 1125 | 9387 | 8262 |
| uVar54 | (register, 0x4050, 4) | ? | — | 9386 | 9387 | 1 |
| uVar54 | (register, 0x4058, 4) | ? | — | 9418 | 10520 | 1102 |
| uVar54 | (register, 0x4058, 4) | ? | — | 9417 | 9418 | 1 |
| uVar54 | (register, 0x4088, 4) | ? | — | 818 | 10928 | 10110 |
| uVar54 | (register, 0x4088, 4) | ? | — | 9351 | 9352 | 1 |
| uVar54 | (register, 0x4090, 4) | ? | — | 679 | 9342 | 8663 |
| uVar54 | (register, 0x4090, 4) | ? | — | 9341 | 9342 | 1 |
| uVar54 | (register, 0x4098, 4) | ? | — | 2036 | 9500 | 7464 |
| uVar54 | (register, 0x4098, 4) | ? | — | 9500 | 9503 | 3 |
| uVar54 | (register, 0x4098, 4) | ? | — | 1771 | 9503 | 7732 |
| uVar54 | (register, 0x4098, 4) | ? | — | 9499 | 9503 | 4 |
| uVar54 | (register, 0x40a8, 4) | ? | — | 7623 | 7808 | 185 |
| uVar54 | (register, 0x5000, 4) | ? | — | 1686 | 7808 | 6122 |
| uVar54 | (register, 0x5000, 4) | ? | — | 1686 | 7808 | 6122 |
| ppRVar53 | (unique, 0x23700, 8) | ? | — | 2591 | 11050 | 8459 |
| ppRVar53 | (unique, 0x1000114d, 8) | ? | — | 7132 | 11049 | 3917 |
| ppRVar53 | (unique, 0x10001155, 8) | ? | — | 7132 | 11050 | 3918 |
| ppRVar53 | (unique, 0x1000115d, 8) | ? | — | 7132 | 11051 | 3919 |
| ppRVar53 | (register, 0x40e0, 8) | ? | — | 1132 | 10667 | 9535 |
| pRVar52 | (register, 0x4040, 8) | ? | — | 6516 | 10962 | 4446 |
| pRVar52 | (register, 0x4040, 8) | ? | — | 1972 | 10960 | 8988 |
| pRVar52 | (register, 0x4040, 8) | ? | — | 1987 | 6516 | 4529 |
| pRVar52 | (register, 0x4080, 8) | ? | — | 669 | 10935 | 10266 |
| pRVar52 | (register, 0x40e0, 8) | ? | — | 66 | 10908 | 10842 |
| pRVar51 | (register, 0x4068, 8) | ? | — | 2602 | 10695 | 8093 |
| pRVar51 | (register, 0x40d8, 8) | ? | — | 1165 | 10667 | 9502 |
| RVar62 | (unique, 0x48f00, 4) | ? | — | 2725 | 2826 | 101 |
| RVar62 | (unique, 0x49a00, 4) | ? | — | 520 | 2688 | 2168 |
| RVar62 | (register, 0x50ac, 4) | ? | — | 1629 | 1647 | 18 |
| iVar61 | (register, 0x502c, 4) | ? | — | 1683 | 9472 | 7789 |
| iVar61 | (register, 0x502c, 4) | ? | — | 9472 | 9476 | 4 |
| iVar61 | (register, 0x502c, 4) | ? | — | 1683 | 9472 | 7789 |
| iVar60 | (register, 0x5028, 4) | ? | — | 1682 | 9471 | 7789 |
| iVar60 | (register, 0x5028, 4) | ? | — | 9471 | 9475 | 4 |
| iVar60 | (register, 0x5028, 4) | ? | — | 1682 | 9471 | 7789 |
| iVar59 | (register, 0x5024, 4) | ? | — | 1681 | 9466 | 7785 |
| iVar59 | (register, 0x5024, 4) | ? | — | 9466 | 9470 | 4 |
| iVar59 | (register, 0x5024, 4) | ? | — | 1681 | 9466 | 7785 |
| pRVar18 | (register, 0x4000, 8) | ? | — | 1964 | 1970 | 6 |
| pRVar18 | (register, 0x4000, 8) | ? | — | 1981 | 1985 | 4 |
| ppRVar17 | (register, 0x4000, 8) | ? | — | 1945 | 1949 | 4 |
| pipeline | (register, 0x4000, 8) | ? | — | 226 | 10863 | 10637 |
| puVar16 | (register, 0x4000, 8) | ? | — | 1892 | 11033 | 9141 |
| pRVar15 | (register, 0x4000, 8) | ? | — | 1827 | 10765 | 8938 |
| __s | (register, 0x4000, 8) | ? | — | 1787 | 5918 | 4131 |
| pvVar14 | (register, 0x4000, 8) | ? | — | 1782 | 7600 | 5818 |
| pvVar14 | (register, 0x4000, 8) | ? | — | 2003 | 2007 | 4 |
| pRVar13 | (unique, 0x10000d00, 8) | ? | — | 1844 | 10870 | 9026 |
| pRVar13 | (unique, 0x10001115, 8) | ? | — | 6526 | 11042 | 4516 |
| pRVar13 | (unique, 0x1000111d, 8) | ? | — | 6721 | 11043 | 4322 |
| pRVar13 | (unique, 0x100011ad, 8) | ? | — | 7425 | 11061 | 3636 |
| pRVar13 | (unique, 0x100011b5, 8) | ? | — | 7425 | 11062 | 3637 |
| pRVar13 | (unique, 0x100011bd, 8) | ? | — | 7425 | 11063 | 3638 |
| pRVar13 | (unique, 0x100011c5, 8) | ? | — | 7573 | 11064 | 3491 |
| pRVar13 | (unique, 0x10001221, 8) | ? | — | 10870 | 11077 | 207 |
| pRVar13 | (register, 0x4000, 8) | ? | — | 1137 | 10676 | 9539 |
| pRVar13 | (register, 0x4040, 8) | ? | — | 1730 | 10761 | 9031 |
| pRVar13 | (register, 0x4040, 8) | ? | — | 1776 | 6526 | 4750 |
| pRVar13 | (register, 0x4050, 8) | ? | — | 6721 | 11048 | 4327 |
| pRVar13 | (register, 0x4050, 8) | ? | — | 1444 | 6721 | 5277 |
| pRVar13 | (register, 0x4078, 8) | ? | — | 2546 | 11059 | 8513 |
| pRVar13 | (register, 0x4088, 8) | ? | — | 2527 | 11061 | 8534 |
| pRVar13 | (register, 0x4098, 8) | ? | — | 1194 | 11066 | 9872 |
| pRVar13 | (register, 0x40b8, 8) | ? | — | 1915 | 10870 | 8955 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 7181 | 10569 | 3388 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 7287 | 10591 | 3304 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 6210 | 10613 | 4403 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 6399 | 10641 | 4242 |
| pRVar12 | (unique, 0x23700, 8) | ? | — | 6397 | 10644 | 4247 |
| pRVar12 | (unique, 0x48400, 8) | ? | — | 1378 | 10518 | 9140 |
| pRVar12 | (unique, 0x1000024d, 8) | ? | — | 1375 | 10941 | 9566 |
| pRVar12 | (unique, 0x10000263, 8) | ? | — | 1422 | 10947 | 9525 |
| pRVar12 | (unique, 0x100010e5, 8) | ? | — | 6210 | 11036 | 4826 |
| pRVar12 | (unique, 0x100010ed, 8) | ? | — | 6399 | 11037 | 4638 |
| pRVar12 | (unique, 0x10001185, 8) | ? | — | 7181 | 11056 | 3875 |
| pRVar12 | (unique, 0x100011a5, 8) | ? | — | 7287 | 11060 | 3773 |
| pRVar12 | (register, 0x4000, 8) | ? | — | 237 | 240 | 3 |
| pRVar12 | (register, 0x4020, 8) | ? | — | 2679 | 10613 | 7934 |
| pRVar12 | (register, 0x4038, 8) | ? | — | 6401 | 10655 | 4254 |
| pRVar12 | (register, 0x4038, 8) | ? | — | 1034 | 11011 | 9977 |
| pRVar12 | (register, 0x4038, 8) | ? | — | 2620 | 10641 | 8021 |
| pRVar12 | (register, 0x4038, 8) | ? | — | 2666 | 10644 | 7978 |
| pRVar12 | (register, 0x4038, 8) | ? | — | 2625 | 6397 | 3772 |
| pRVar12 | (register, 0x4048, 8) | ? | — | 328 | 10728 | 10400 |
| pRVar12 | (register, 0x4050, 8) | ? | — | 1478 | 10755 | 9277 |
| pRVar12 | (register, 0x4058, 8) | ? | — | 10853 | 10858 | 5 |
| pRVar12 | (register, 0x4060, 8) | ? | — | 1241 | 10713 | 9472 |
| pRVar12 | (register, 0x4060, 8) | ? | — | 2034 | 10822 | 8788 |
| pRVar12 | (register, 0x4068, 8) | ? | — | 2817 | 10994 | 8177 |
| pRVar12 | (register, 0x4068, 8) | ? | — | 1374 | 10518 | 9144 |
| pRVar12 | (register, 0x4070, 8) | ? | — | 2819 | 10571 | 7752 |
| pRVar12 | (register, 0x4070, 8) | ? | — | 623 | 10997 | 10374 |
| pRVar12 | (register, 0x4070, 8) | ? | — | 1421 | 10524 | 9103 |
| pRVar12 | (register, 0x4070, 8) | ? | — | 1436 | 10524 | 9088 |
| pRVar12 | (register, 0x4078, 8) | ? | — | 2681 | 10593 | 7912 |
| pRVar12 | (register, 0x4088, 8) | ? | — | 786 | 11003 | 10217 |
| pRVar12 | (register, 0x40d0, 8) | ? | — | 1124 | 10674 | 9550 |
| pRVar26 | (unique, 0x23700, 8) | ? | — | 6645 | 10659 | 4014 |
| pRVar26 | (unique, 0x23700, 8) | ? | — | 7645 | 10720 | 3075 |
| pRVar26 | (register, 0x4048, 8) | ? | — | 785 | 10659 | 9874 |
| pRVar26 | (register, 0x4048, 8) | ? | — | 655 | 6645 | 5990 |
| pRVar26 | (register, 0x4048, 8) | ? | — | 2307 | 10860 | 8553 |
| pRVar26 | (register, 0x40a8, 8) | ? | — | 7645 | 10720 | 3075 |
| pRVar26 | (register, 0x40a8, 8) | ? | — | 1104 | 7645 | 6541 |
| pRVar26 | (register, 0x40b0, 8) | ? | — | 252 | 10734 | 10482 |
| pRVar26 | (register, 0x40b0, 8) | ? | — | 7672 | 10531 | 2859 |
| pRVar26 | (register, 0x40b0, 8) | ? | — | 7672 | 10604 | 2932 |
| pRVar26 | (register, 0x40e0, 8) | ? | — | 1937 | 10833 | 8896 |
| pRVar25 | (register, 0x4048, 8) | ? | — | 292 | 10545 | 10253 |
| pRVar25 | (register, 0x40d8, 8) | ? | — | 10782 | 10841 | 59 |
| pRVar24 | (register, 0x4008, 8) | ? | — | 678 | 10917 | 10239 |
| pRVar24 | (register, 0x4048, 8) | ? | — | 73 | 10880 | 10807 |
| pRVar23 | (register, 0x4040, 8) | ? | — | 2733 | 2836 | 103 |
| pRVar22 | (unique, 0x100010f5, 8) | ? | — | 6403 | 11038 | 4635 |
| pRVar22 | (unique, 0x100010fd, 8) | ? | — | 6403 | 11039 | 4636 |
| pRVar22 | (register, 0x4038, 8) | ? | — | 934 | 6403 | 5469 |
| pRVar21 | (register, 0x4020, 8) | ? | — | 6204 | 10656 | 4452 |
| pRVar21 | (register, 0x4020, 8) | ? | — | 6204 | 6206 | 2 |
| pRVar21 | (register, 0x4020, 8) | ? | — | 1044 | 6204 | 5160 |
| pRVar21 | (register, 0x4020, 8) | ? | — | 845 | 10631 | 9786 |
| pRVar21 | (register, 0x4040, 8) | ? | — | 6529 | 10678 | 4149 |
| pRVar21 | (register, 0x4040, 8) | ? | — | 6529 | 6530 | 1 |
| pRVar21 | (register, 0x4040, 8) | ? | — | 1167 | 6529 | 5362 |
| pRVar21 | (register, 0x4040, 8) | ? | — | 1111 | 10663 | 9552 |
| pRVar21 | (register, 0x4058, 8) | ? | — | 6832 | 10861 | 4029 |
| pRVar21 | (register, 0x4058, 8) | ? | — | 6832 | 6833 | 1 |
| pRVar21 | (register, 0x4058, 8) | ? | — | 2385 | 6832 | 4447 |
| pRVar21 | (register, 0x4058, 8) | ? | — | 2309 | 10847 | 8538 |
| uVar20 | (unique, 0x23700, 8) | ? | — | 2232 | 7044 | 4812 |
| uVar20 | (register, 0x4010, 8) | ? | — | 6047 | 10878 | 4831 |
| uVar20 | (register, 0x4010, 8) | ? | — | 75 | 6113 | 6038 |
| uVar20 | (register, 0x4010, 8) | ? | — | 204 | 6113 | 5909 |
| uVar20 | (register, 0x4040, 8) | ? | — | 1474 | 11035 | 9561 |
| uVar20 | (register, 0x4068, 8) | ? | — | 2232 | 10837 | 8605 |
| uVar20 | (register, 0x4068, 8) | ? | — | 2199 | 7044 | 4845 |
| uVar20 | (register, 0x40a0, 8) | ? | — | 273 | 10952 | 10679 |
| pRVar19 | (unique, 0x22800, 8) | ? | — | 10855 | 10859 | 4 |
| pRVar19 | (register, 0x4000, 8) | ? | — | 2297 | 2302 | 5 |
| uVar34 | (unique, 0x3b500, 8) | ? | — | 1524 | 4403 | 2879 |
| uVar34 | (unique, 0x3b500, 8) | ? | — | 1522 | 4403 | 2881 |
| uVar34 | (unique, 0x100010dd, 8) | ? | — | 4403 | 11035 | 6632 |
| uVar34 | (register, 0x4058, 8) | ? | — | 1524 | 1711 | 187 |
| uVar34 | (register, 0x4068, 8) | ? | — | 97 | 10880 | 10783 |
| uVar33 | (register, 0x4060, 8) | ? | — | 1537 | 11055 | 9518 |
| pRVar32 | (unique, 0x1000110d, 8) | ? | — | 6517 | 11041 | 4524 |
| pRVar32 | (unique, 0x10001125, 8) | ? | — | 6731 | 11044 | 4313 |
| pRVar32 | (unique, 0x1000113d, 8) | ? | — | 6970 | 11047 | 4077 |
| pRVar32 | (unique, 0x10001145, 8) | ? | — | 7061 | 11048 | 3987 |
| pRVar32 | (register, 0x4040, 8) | ? | — | 6517 | 10771 | 4254 |
| pRVar32 | (register, 0x4040, 8) | ? | — | 1877 | 6517 | 4640 |
| pRVar32 | (register, 0x4050, 8) | ? | — | 6731 | 10760 | 4029 |
| pRVar32 | (register, 0x4050, 8) | ? | — | 1756 | 6731 | 4975 |
| pRVar32 | (register, 0x4060, 8) | ? | — | 6970 | 10722 | 3752 |
| pRVar32 | (register, 0x4060, 8) | ? | — | 1391 | 6970 | 5579 |
| pRVar32 | (register, 0x4068, 8) | ? | — | 7061 | 10724 | 3663 |
| pRVar32 | (register, 0x4068, 8) | ? | — | 1440 | 7061 | 5621 |
| pRVar32 | (register, 0x4088, 8) | ? | — | 2546 | 11063 | 8517 |
| uVar31 | (unique, 0x22f00, 4) | ? | — | 366 | 9298 | 8932 |
| uVar31 | (unique, 0x22f00, 4) | ? | — | 2759 | 9310 | 6551 |
| uVar31 | (unique, 0x100011e9, 4) | ? | — | 9545 | 11069 | 1524 |
| uVar31 | (unique, 0x100011ed, 4) | ? | — | 9545 | 11070 | 1525 |
| uVar31 | (register, 0x4058, 4) | ? | — | 2097 | 11027 | 8930 |
| uVar31 | (register, 0x4060, 4) | ? | — | 366 | 10992 | 10626 |
| uVar31 | (register, 0x4060, 4) | ? | — | 9297 | 9298 | 1 |
| uVar31 | (register, 0x4078, 4) | ? | — | 2759 | 9310 | 6551 |
| uVar31 | (register, 0x4078, 4) | ? | — | 9309 | 9310 | 1 |
| uVar30 | (unique, 0x22f00, 4) | ? | — | 107 | 9275 | 9168 |
| uVar30 | (unique, 0x22f00, 4) | ? | — | 201 | 205 | 4 |
| uVar30 | (unique, 0x22f00, 4) | ? | — | 458 | 9294 | 8836 |
| uVar30 | (unique, 0x22f00, 4) | ? | — | 565 | 9326 | 8761 |
| uVar30 | (unique, 0x22f00, 4) | ? | — | 730 | 9346 | 8616 |
| uVar30 | (unique, 0x22f00, 4) | ? | — | 2277 | 9529 | 7252 |
| uVar30 | (unique, 0x48f00, 4) | ? | — | 882 | 920 | 38 |
| uVar30 | (unique, 0x48f00, 4) | ? | — | 952 | 2647 | 1695 |
| uVar30 | (unique, 0x48f00, 4) | ? | — | 1257 | 1286 | 29 |
| uVar30 | (unique, 0x100011e5, 4) | ? | — | 9275 | 11068 | 1793 |
| uVar30 | (register, 0x4028, 4) | ? | — | 730 | 9346 | 8616 |
| uVar30 | (register, 0x4028, 4) | ? | — | 9345 | 9346 | 1 |
| uVar30 | (register, 0x4040, 4) | ? | — | 2277 | 11022 | 8745 |
| uVar30 | (register, 0x4040, 4) | ? | — | 9528 | 9529 | 1 |
| uVar30 | (register, 0x4058, 4) | ? | — | 333 | 10990 | 10657 |
| uVar30 | (register, 0x4058, 4) | ? | — | 9293 | 9294 | 1 |
| uVar30 | (register, 0x4060, 4) | ? | — | 87 | 9275 | 9188 |
| uVar30 | (register, 0x4080, 4) | ? | — | 565 | 9326 | 8761 |
| uVar30 | (register, 0x4080, 4) | ? | — | 9325 | 9326 | 1 |
| pRVar29 | (register, 0x4008, 8) | ? | — | 704 | 767 | 63 |
| pRVar29 | (register, 0x4010, 8) | ? | — | 338 | 2794 | 2456 |
| pRVar29 | (register, 0x4028, 8) | ? | — | 888 | 2634 | 1746 |
| pRVar29 | (register, 0x4058, 8) | ? | — | 83 | 10980 | 10897 |
| pRVar29 | (register, 0x4060, 8) | ? | — | 536 | 600 | 64 |
| pRVar29 | (register, 0x40c0, 8) | ? | — | 1894 | 10981 | 9087 |
| pRVar29 | (register, 0x40c0, 8) | ? | — | 2452 | 7694 | 5242 |
| pRVar29 | (register, 0x40c0, 8) | ? | — | 1860 | 7694 | 5834 |
| pRVar28 | (unique, 0x23700, 8) | ? | — | 7066 | 10745 | 3679 |
| pRVar28 | (unique, 0x23700, 8) | ? | — | 7066 | 10753 | 3687 |
| pRVar28 | (unique, 0x1000112d, 8) | ? | — | 6733 | 11045 | 4312 |
| pRVar28 | (unique, 0x10001135, 8) | ? | — | 6733 | 11046 | 4313 |
| pRVar28 | (register, 0x4050, 8) | ? | — | 2467 | 10757 | 8290 |
| pRVar28 | (register, 0x4068, 8) | ? | — | 1629 | 10753 | 9124 |
| pRVar28 | (register, 0x4068, 8) | ? | — | 2331 | 10852 | 8521 |
| uVar27 | (unique, 0x23700, 8) | ? | — | 2472 | 6627 | 4155 |
| uVar27 | (register, 0x4048, 8) | ? | — | 2472 | 6627 | 4155 |
| uVar27 | (register, 0x4048, 8) | ? | — | 6627 | 10755 | 4128 |
| uVar27 | (register, 0x4048, 8) | ? | — | 1547 | 6628 | 5081 |
| uVar27 | (register, 0x4048, 8) | ? | — | 2505 | 6628 | 4123 |
| piVar42 | (register, 0x4078, 8) | ? | — | 1615 | 11083 | 9468 |
| pRVar41 | (unique, 0x100010bd, 8) | ? | — | 1851 | 11077 | 9226 |
| pRVar41 | (unique, 0x10001165, 8) | ? | — | 7137 | 11052 | 3915 |
| pRVar41 | (unique, 0x1000116d, 8) | ? | — | 7137 | 11053 | 3916 |
| pRVar41 | (unique, 0x10001175, 8) | ? | — | 7137 | 11054 | 3917 |
| pRVar41 | (unique, 0x1000118d, 8) | ? | — | 7252 | 11057 | 3805 |
| pRVar41 | (unique, 0x10001195, 8) | ? | — | 7252 | 11058 | 3806 |
| pRVar41 | (unique, 0x1000119d, 8) | ? | — | 7252 | 11059 | 3807 |
| pRVar41 | (unique, 0x100011cd, 8) | ? | — | 7575 | 11065 | 3490 |
| pRVar41 | (unique, 0x100011d5, 8) | ? | — | 7575 | 11066 | 3491 |
| pRVar41 | (register, 0x4070, 8) | ? | — | 2555 | 11052 | 8497 |
| pRVar41 | (register, 0x4070, 8) | ? | — | 2571 | 10710 | 8139 |
| pRVar41 | (register, 0x4078, 8) | ? | — | 2529 | 11057 | 8528 |
| pRVar41 | (register, 0x4098, 8) | ? | — | 1144 | 11074 | 9930 |
| uVar40 | (unique, 0x22f00, 4) | ? | — | 2071 | 9548 | 7477 |
| uVar40 | (unique, 0x22f00, 4) | ? | — | 2097 | 11070 | 8973 |
| uVar40 | (register, 0x4078, 4) | ? | — | 2046 | 9548 | 7502 |
| uVar40 | (register, 0x4078, 4) | ? | — | 9547 | 9548 | 1 |
| uVar39 | (unique, 0x1000117d, 8) | ? | — | 7158 | 11055 | 3897 |
| uVar39 | (register, 0x4070, 8) | ? | — | 1624 | 7158 | 5534 |
| uVar39 | (register, 0x4070, 8) | ? | — | 1624 | 7158 | 5534 |
| ppRVar38 | (register, 0x4070, 8) | ? | — | 2571 | 11051 | 8480 |
| pRVar37 | (register, 0x4070, 8) | ? | — | 10706 | 11054 | 348 |
| pRVar36 | (unique, 0x23700, 8) | ? | — | 7161 | 10698 | 3537 |
| pRVar36 | (register, 0x4070, 8) | ? | — | 2515 | 10716 | 8201 |
| pRVar36 | (register, 0x4070, 8) | ? | — | 1264 | 7161 | 5897 |
| pRVar35 | (unique, 0x22800, 8) | ? | — | 7048 | 11088 | 4040 |
| pRVar35 | (register, 0x4068, 8) | ? | — | 2106 | 7048 | 4942 |
| pRVar35 | (register, 0x4068, 8) | ? | — | 2086 | 7048 | 4962 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 10930 | 11038 | 108 |
| piVar2 | (unique, 0xcb00, 8) | ? | — | 1576 | 11079 | 9503 |
| piVar1 | (unique, 0xc000, 8) | ? | — | 1579 | 11080 | 9501 |
| prVar11 | (register, 0x4000, 8) | ? | — | 230 | 10537 | 10307 |
| prVar11 | (register, 0x4028, 8) | ? | — | 6266 | 10633 | 4367 |
| prVar11 | (register, 0x4028, 8) | ? | — | 847 | 10632 | 9785 |
| prVar11 | (register, 0x4028, 8) | ? | — | 1046 | 10657 | 9611 |
| prVar11 | (register, 0x4038, 8) | ? | — | 698 | 10615 | 9917 |
| prVar11 | (register, 0x4048, 8) | ? | — | 6646 | 10549 | 3903 |
| prVar11 | (register, 0x4048, 8) | ? | — | 303 | 10548 | 10245 |
| prVar11 | (register, 0x4048, 8) | ? | — | 463 | 10583 | 10120 |
| prVar11 | (register, 0x4048, 8) | ? | — | 6640 | 10665 | 4025 |
| prVar11 | (register, 0x4048, 8) | ? | — | 1113 | 10664 | 9551 |
| prVar11 | (register, 0x4048, 8) | ? | — | 1171 | 10679 | 9508 |
| prVar11 | (register, 0x4048, 8) | ? | — | 1471 | 10742 | 9271 |
| prVar11 | (register, 0x4050, 8) | ? | — | 2728 | 10573 | 7845 |
| prVar11 | (register, 0x4050, 8) | ? | — | 531 | 10595 | 10064 |
| prVar11 | (register, 0x4060, 8) | ? | — | 6972 | 10689 | 3717 |
| prVar11 | (register, 0x4060, 8) | ? | — | 1228 | 10688 | 9460 |
| prVar11 | (register, 0x4060, 8) | ? | — | 1315 | 10718 | 9403 |
| prVar11 | (register, 0x4060, 8) | ? | — | 6948 | 10800 | 3852 |
| prVar11 | (register, 0x4060, 8) | ? | — | 2015 | 10796 | 8781 |
| prVar11 | (register, 0x4060, 8) | ? | — | 2136 | 10825 | 8689 |
| prVar11 | (register, 0x4068, 8) | ? | — | 7057 | 10849 | 3792 |
| prVar11 | (register, 0x4068, 8) | ? | — | 2311 | 10848 | 8537 |
| prVar11 | (register, 0x4068, 8) | ? | — | 2387 | 10862 | 8475 |
| prVar11 | (register, 0x4070, 8) | ? | — | 1255 | 10696 | 9441 |
| prVar11 | (register, 0x4098, 8) | ? | — | 950 | 10646 | 9696 |
| RVar10 | (unique, 0x48f00, 4) | ? | — | 263 | 9286 | 9023 |
| RVar10 | (unique, 0x48f00, 4) | ? | — | 479 | 9287 | 8808 |
| RVar10 | (unique, 0x48f00, 4) | ? | — | 2730 | 2800 | 70 |
| RVar10 | (unique, 0x48f00, 4) | ? | — | 538 | 606 | 68 |
| RVar10 | (unique, 0x48f00, 4) | ? | — | 671 | 9338 | 8667 |
| RVar10 | (unique, 0x48f00, 4) | ? | — | 789 | 9339 | 8550 |
| RVar10 | (register, 0x4000, 4) | ? | — | 226 | 250 | 24 |
| RVar10 | (register, 0x4040, 4) | ? | — | 9286 | 9287 | 1 |
| RVar10 | (register, 0x4040, 4) | ? | — | 492 | 9287 | 8795 |
| RVar10 | (register, 0x4088, 4) | ? | — | 9338 | 9339 | 1 |
| RVar10 | (register, 0x4088, 4) | ? | — | 798 | 9339 | 8541 |
| bVar9 | (register, 0x105, 1) | ? | — | 1485 | 7623 | 6138 |
| puVar8 | (unique, 0x10000cef, 8) | ? | — | 1903 | 11067 | 9164 |
| puVar8 | (unique, 0x10001211, 8) | ? | — | 10867 | 11075 | 208 |
| puVar8 | (unique, 0x10001219, 8) | ? | — | 10867 | 11076 | 209 |
| RVar7 | (unique, 0x48f00, 4) | ? | — | 2849 | 10516 | 7667 |
| RVar7 | (unique, 0x48f00, 4) | ? | — | 383 | 10516 | 10133 |
| RVar7 | (unique, 0x10000248, 4) | ? | — | 409 | 10516 | 10107 |
| piVar6 | (unique, 0x23700, 8) | ? | — | 1626 | 11085 | 9459 |
| piVar5 | (unique, 0x23700, 8) | ? | — | 1612 | 11084 | 9472 |
| piVar4 | (unique, 0x23700, 8) | ? | — | 1598 | 11082 | 9484 |
| local_70 | (unique, 0x10000cf8, 8) | ? | — | 9703 | 10869 | 1166 |
| local_70 | (unique, 0x100011f1, 8) | ? | — | 9730 | 11071 | 1341 |
| local_70 | (unique, 0x100011f9, 8) | ? | — | 9730 | 11072 | 1342 |
| local_70 | (unique, 0x10001201, 8) | ? | — | 9730 | 11073 | 1343 |
| local_70 | (unique, 0x10001209, 8) | ? | — | 9730 | 11074 | 1344 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 46 | 9741 | 9695 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9692 | 9741 | 49 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9693 | 9694 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9694 | 9742 | 48 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9695 | 9742 | 47 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9737 | 9740 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9696 | 9737 | 41 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9696 | 9736 | 40 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9736 | 9738 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9738 | 9740 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9734 | 11073 | 1339 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9731 | 11065 | 1334 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9697 | 9733 | 36 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9697 | 9732 | 35 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9732 | 9733 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1194 | 9731 | 8537 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9728 | 9731 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9726 | 9729 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9713 | 9727 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9713 | 9715 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9715 | 9727 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9726 | 9729 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1364 | 11044 | 9680 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9711 | 9735 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9710 | 9735 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9692 | 9735 | 43 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9730 | 9742 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9698 | 9730 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9698 | 9735 | 37 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9712 | 9735 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9712 | 9712 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9699 | 9700 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9700 | 9701 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9701 | 9702 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9702 | 10869 | 1167 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9703 | 9723 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9723 | 10869 | 1146 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9704 | 9721 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9704 | 9721 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9705 | 9721 | 16 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9705 | 9719 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9706 | 9719 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9707 | 9719 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9707 | 9716 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9716 | 9718 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9708 | 9722 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9708 | 9722 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9709 | 9722 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 9709 | 9709 | 0 |
| local_68 | (register, 0x4000, 4) | ? | — | 9442 | 9814 | 372 |
| local_68 | (register, 0x4000, 4) | ? | — | 139 | 9442 | 9303 |
| local_68 | (register, 0x4000, 4) | ? | — | 451 | 9442 | 8991 |
| local_68 | (register, 0x4000, 4) | ? | — | 2619 | 9442 | 6823 |
| local_68 | (register, 0x4000, 4) | ? | — | 2872 | 9442 | 6570 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 9814 | 9814 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar10 | typedef RwUInt32 dword | (register, 0x4000, 4) |
| local_68 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_68 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_68 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_68 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |
| local_68 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar49 | (unique, 0x3b200, 4) | 0x37b004 | CALL@0x37b008 |
| RVar49 | (unique, 0x3c500, 4) | 0x37ad6c | MULTIEQUAL@0x37acf4, MULTIEQUAL@0x37ae58 |
| RVar49 | (register, 0x4040, 4) | 0x37a8c0 | INT_SUB@0x37aae0 |
| RVar49 | (register, 0x4040, 4) | 0x37ae58 | STORE@0x37ae60 |
| RVar49 | (register, 0x4040, 4) | 0x37acf4 | INT_LESSEQUAL@0x37ad68, MULTIEQUAL@0x37ad6c |
| RVar49 | (register, 0x4040, 4) | 0x37b0e0 | INT_MULT@0x37b0e0 |
| RVar49 | (register, 0x4098, 4) | 0x37ae18 | COPY@0x37ae44 |
| RVar49 | (register, 0x40a0, 4) | 0x37ab00 | INT_SUB@0x37acd4 |
| RVar49 | (register, 0x40b8, 4) | 0x37a580 | INT_SUB@0x37a894 |
| uVar47 | (unique, 0x34700, 4) | 0x37af74 | MULTIEQUAL@0x37af64, MULTIEQUAL@0x37af4c |
| uVar47 | (unique, 0x1000025f, 4) | 0x37ad20 | INT_ADD@0x37ad28, INT_AND@0x37ad30, STORE@0x37ad44, INT_LESSEQUAL@0x37ad68, INT_ADD@0x3... |
| uVar47 | (unique, 0x10000ce7, 4) | 0x37af4c | INT_NOTEQUAL@0x37b280, INT_LEFT@0x37b284 |
| uVar47 | (register, 0x4050, 4) | 0x37a598 | COPY@0x37a5a8, INT_ADD@0x37a5d8 |
| uVar47 | (register, 0x4058, 4) | 0x37abc0 | INT_ZEXT@0x37abc8, INT_ZEXT@0x37abd0, INT_ZEXT@0x37abd0, INT_ADD@0x37acb0 |
| uVar47 | (register, 0x4060, 4) | 0x37b2c4 | INT_ZEXT@0x37b2cc, INT_ZEXT@0x37b2d4, INT_ADD@0x37b314 |
| uVar47 | (register, 0x40a8, 4) | 0x37af64 | INT_ADD@0x37af74, MULTIEQUAL@0x37af74 |
| uVar47 | (register, 0x40a8, 4) | 0x37af58 | MULTIEQUAL@0x37af64 |
| uVar47 | (register, 0x40b0, 4) | 0x37a9c0 | INT_ZEXT@0x37a9c4, INT_ADD@0x37aac0 |
| puVar46 | (unique, 0x3b500, 8) | 0x37b080 | MULTIEQUAL@0x37b088 |
| puVar46 | (register, 0x40a0, 8) | 0x37b088 | COPY@0x37b08c |
| uVar44 | (register, 0x4048, 4) | 0x37b1e0 | STORE@0x37b1e4 |
| uVar44 | (register, 0x4048, 4) | 0x37b160 | INT_AND@0x37b1c8 |
| uVar44 | (register, 0x4050, 4) | 0x37b204 | INT_ZEXT@0x37b208, INT_ZEXT@0x37b210, INT_ZEXT@0x37b210, INT_ADD@0x37b260 |
| uVar44 | (register, 0x4088, 4) | 0x37abf4 | INT_ADD@0x37ac00 |
| uVar44 | (register, 0x4098, 4) | 0x37a9e0 | INT_ZEXT@0x37a9e0, INT_ZEXT@0x37a9e0, INT_ADD@0x37a9f4 |
| uVar44 | (register, 0x4098, 4) | 0x37aa68 | INT_ADD@0x37aa74 |
| uVar44 | (register, 0x40a0, 4) | 0x37aa3c | INT_ADD@0x37aa48 |
| iVar58 | (register, 0x5020, 4) | 0x37aed0 | INT_ADD@0x37af20 |
| iVar57 | (register, 0x500c, 4) | 0x37aed0 | INT_ADD@0x37af24 |
| iVar56 | (register, 0x5008, 4) | 0x37aed0 | INT_ADD@0x37af24 |
| iVar55 | (register, 0x5004, 4) | 0x37aed0 | INT_ADD@0x37af24 |
| uVar54 | (unique, 0x10000256, 4) | 0x37ad00 | MULTIEQUAL@0x37acfc, INT_OR@0x37ad0c, MULTIEQUAL@0x37ad20 |
| uVar54 | (unique, 0x1000025b, 4) | 0x37ad20 | INT_AND@0x37ad20, INT_RIGHT@0x37ad24 |
| uVar54 | (register, 0x4008, 4) | 0x37b32c | STORE@0x37b33c, CALL@0x37b348 |
| uVar54 | (register, 0x4008, 4) | 0x37b2c4 | INT_ZEXT@0x37b2f0, INT_ADD@0x37b2fc, MULTIEQUAL@0x37b310 |
| uVar54 | (register, 0x4008, 4) | 0x37b310 | MULTIEQUAL@0x37b2c4, MULTIEQUAL@0x37b32c |
| uVar54 | (register, 0x4040, 4) | 0x37a7ec | INT_ZEXT@0x37a7f0, INT_ZEXT@0x37a7f4, INT_ADD@0x37a888 |
| uVar54 | (register, 0x4040, 4) | 0x37ab8c | INT_ZEXT@0x37ab90, INT_AND@0x37abbc, INT_ADD@0x37acc8 |
| uVar54 | (register, 0x4048, 4) | 0x37a638 | INT_ZEXT@0x37a63c, INT_ZEXT@0x37a640, INT_ADD@0x37a7cc |
| uVar54 | (register, 0x4050, 4) | 0x37ab18 | INT_ZEXT@0x37ab1c, INT_ZEXT@0x37ab20, INT_ADD@0x37ab6c |
| uVar54 | (register, 0x4058, 4) | 0x37acfc | MULTIEQUAL@0x37ad00 |
| uVar54 | (register, 0x4088, 4) | 0x37a968 | INT_ZEXT@0x37a96c, INT_AND@0x37a9a8, INT_ZEXT@0x37a970, INT_ZEXT@0x37a970, INT_ADD@0x37... |
| uVar54 | (register, 0x4090, 4) | 0x37a8d0 | INT_ZEXT@0x37a8d4, INT_ZEXT@0x37a8dc, INT_ADD@0x37a950 |
| uVar54 | (register, 0x4098, 4) | 0x37afc8 | INT_NOTEQUAL@0x37b168, INT_LESS@0x37b18c |
| uVar54 | (register, 0x4098, 4) | 0x37afc0 | MULTIEQUAL@0x37af8c, MULTIEQUAL@0x37afc8 |
| uVar54 | (register, 0x4098, 4) | 0x37af8c | INT_ADD@0x37afbc, MULTIEQUAL@0x37afc0 |
| uVar54 | (register, 0x5000, 4) | 0x37aed0 | INT_ADD@0x37af24 |
| ppRVar53 | (unique, 0x1000115d, 8) | 0x37ac70 | COPY@0x37ac70 |
| pRVar52 | (register, 0x4040, 8) | 0x37b118 | PTRSUB@0x37b118 |
| iVar61 | (register, 0x502c, 4) | 0x37aed0 | INT_ADD@0x37af20 |
| iVar60 | (register, 0x5028, 4) | 0x37aed0 | INT_ADD@0x37af20 |
| iVar59 | (register, 0x5024, 4) | 0x37aed0 | INT_ADD@0x37af20 |
| pRVar13 | (unique, 0x10000d00, 8) | 0x37b028 | INT_EQUAL@0x37b028, INT_EQUAL@0x37b030, PTRSUB@0x37b038, INT_NOTEQUAL@0x37b058, PTRSUB@... |
| pRVar13 | (unique, 0x100011bd, 8) | 0x37ac34 | COPY@0x37ac34 |
| pRVar13 | (register, 0x4040, 8) | 0x37af8c | INT_NOTEQUAL@0x37af8c, PTRSUB@0x37af94, INT_NOTEQUAL@0x37afb4, PTRSUB@0x37afc0 |
| pRVar13 | (register, 0x4050, 8) | 0x37acf4 | COPY@0x37acf8, COPY@0x37ad34, PTRSUB@0x37ad64 |
| pRVar13 | (register, 0x4098, 8) | 0x37ab68 | COPY@0x37ab78, COPY@0x37ab7c |
| pRVar12 | (unique, 0x1000024d, 8) | 0x37ad00 | INT_NOTEQUAL@0x37ad00, PTRSUB@0x37ad04, PTRSUB@0x37ad04 |
| pRVar12 | (unique, 0x10000263, 8) | 0x37ad3c | INT_NOTEQUAL@0x37ad3c, PTRSUB@0x37ad40, PTRSUB@0x37ad44, PTRSUB@0x37ad54 |
| pRVar12 | (register, 0x4020, 8) | 0x37a908 | PTRSUB@0x37a908, INT_NOTEQUAL@0x37a928, PTRADD@0x37a91c |
| pRVar12 | (register, 0x4038, 8) | 0x37aaac | PTRSUB@0x37aaac, PTRSUB@0x37aab4 |
| pRVar12 | (register, 0x4038, 8) | 0x37aa3c | PTRSUB@0x37aa3c, INT_NOTEQUAL@0x37aa88, PTRADD@0x37aa50, MULTIEQUAL@0x37aaac |
| pRVar12 | (register, 0x4038, 8) | 0x37aa68 | PTRSUB@0x37aa68, INT_NOTEQUAL@0x37a9b8, PTRADD@0x37aa7c, MULTIEQUAL@0x37aaac |
| pRVar12 | (register, 0x4070, 8) | 0x37a730 | PTRSUB@0x37a730, INT_NOTEQUAL@0x37a76c, PTRSUB@0x37a778, PTRSUB@0x37a77c, PTRADD@0x37a744 |
| pRVar12 | (register, 0x4078, 8) | 0x37a828 | PTRSUB@0x37a828, INT_NOTEQUAL@0x37a848, PTRSUB@0x37a854, PTRSUB@0x37a858, PTRADD@0x37a83c |
| pRVar26 | (register, 0x4048, 8) | 0x37a8c0 | PTRSUB@0x37a8c0, PTRSUB@0x37a8e4, STORE@0x37a944, PTRSUB@0x37a95c, PTRSUB@0x37a968, PTR... |
| pRVar26 | (register, 0x40a8, 8) | 0x37ab00 | PTRSUB@0x37ab00, PTRSUB@0x37ab60, PTRSUB@0x37ab80, PTRSUB@0x37ab8c, PTRSUB@0x37abd8, PT... |
| pRVar26 | (register, 0x40b0, 8) | 0x37a580 | PTRSUB@0x37a580, PTRSUB@0x37ade8, PTRSUB@0x37ad7c, PTRSUB@0x37ae00, STORE@0x37a614, PTR... |
| pRVar22 | (register, 0x4038, 8) | 0x37aa10 | LOAD@0x37aa10 |
| pRVar21 | (register, 0x4020, 8) | 0x37aabc | MULTIEQUAL@0x37a9c0, PTRSUB@0x37aabc |
| pRVar21 | (register, 0x4020, 8) | 0x37a9c0 | MULTIEQUAL@0x37aabc, MULTIEQUAL@0x37aabc, MULTIEQUAL@0x37aabc, MULTIEQUAL@0x37aabc |
| pRVar21 | (register, 0x4040, 8) | 0x37ab68 | MULTIEQUAL@0x37ab18, PTRSUB@0x37ab68 |
| pRVar21 | (register, 0x4040, 8) | 0x37ab18 | MULTIEQUAL@0x37ab68 |
| pRVar21 | (register, 0x4058, 8) | 0x37b310 | MULTIEQUAL@0x37b2c4, PTRSUB@0x37b310 |
| pRVar21 | (register, 0x4058, 8) | 0x37b2c4 | MULTIEQUAL@0x37b310 |
| uVar20 | (register, 0x4010, 8) | 0x37a598 | PTRADD@0x37a5a0, SUBPIECE@0x37a5d0 |
| uVar20 | (register, 0x4068, 8) | 0x37b220 | PTRADD@0x37b220, SUBPIECE@0x37b258, INT_ADD@0x37b244 |
| uVar34 | (unique, 0x3b500, 8) | 0x37ae98 | INT_SUB@0x37ae9c |
| pRVar32 | (register, 0x4040, 8) | 0x37b044 | PTRSUB@0x37b044, PTRSUB@0x37b054 |
| pRVar32 | (register, 0x4050, 8) | 0x37afa0 | PTRSUB@0x37afa0, PTRSUB@0x37afb0 |
| pRVar32 | (register, 0x4060, 8) | 0x37acfc | PTRSUB@0x37acfc, PTRSUB@0x37ad14 |
| pRVar32 | (register, 0x4068, 8) | 0x37ad38 | PTRSUB@0x37ad38, PTRSUB@0x37ad5c |
| uVar31 | (register, 0x4058, 4) | 0x37b160 | INT_ZEXT@0x37b164, INT_ZEXT@0x37b164, INT_ADD@0x37b1a4, INT_ZEXT@0x37b164, INT_ZEXT@0x3... |
| uVar31 | (register, 0x4060, 4) | 0x37a6a8 | INT_ZEXT@0x37a6a8, INT_ZEXT@0x37a6a8, INT_ADD@0x37a6bc |
| uVar31 | (register, 0x4078, 4) | 0x37a730 | INT_ADD@0x37a73c |
| uVar30 | (register, 0x4028, 4) | 0x37a908 | INT_ADD@0x37a914 |
| uVar30 | (register, 0x4040, 4) | 0x37b0b0 | INT_ZEXT@0x37b0b8, INT_ZEXT@0x37b0b8, INT_ZEXT@0x37b0b8, INT_ZEXT@0x37b0b8, INT_ZEXT@0x... |
| uVar30 | (register, 0x4058, 4) | 0x37a684 | INT_ZEXT@0x37a690, INT_ZEXT@0x37a68c, INT_ZEXT@0x37a68c, INT_ZEXT@0x37a68c, INT_ZEXT@0x... |
| uVar30 | (register, 0x4060, 4) | 0x37a5ac | INT_LESS@0x37a5ac, INT_ZEXT@0x37a5b4, INT_ADD@0x37a5c0 |
| uVar30 | (register, 0x4080, 4) | 0x37a828 | INT_ADD@0x37a834 |
| pRVar29 | (register, 0x40c0, 8) | 0x37b06c | STORE@0x37b074, PTRSUB@0x37b078 |
| pRVar28 | (register, 0x4050, 8) | 0x37af64 | PTRADD@0x37af64, LOAD@0x37af64 |
| pRVar28 | (register, 0x4068, 8) | 0x37aed0 | PTRADD@0x37aed0, PTRADD@0x37aed4, PTRADD@0x37aed8, PTRADD@0x37aedc, PTRADD@0x37aeec, PT... |
| uVar27 | (register, 0x4048, 8) | 0x37af64 | INT_ADD@0x37af68 |
| uVar27 | (register, 0x4048, 8) | 0x37af58 | PTRADD@0x37af60, MULTIEQUAL@0x37af64 |
| pRVar41 | (unique, 0x10001175, 8) | 0x37ac58 | COPY@0x37ac58 |
| pRVar41 | (unique, 0x1000119d, 8) | 0x37ac40 | COPY@0x37ac40 |
| pRVar41 | (register, 0x4098, 8) | 0x37ab18 | COPY@0x37ab2c, COPY@0x37ae50, STORE@0x37ab3c |
| uVar40 | (register, 0x4078, 4) | 0x37b178 | INT_ZEXT@0x37b178, INT_ADD@0x37b188 |
| uVar39 | (register, 0x4070, 8) | 0x37aed0 | INT_SUB@0x37af00 |
| pRVar36 | (register, 0x4070, 8) | 0x37abf4 | PTRSUB@0x37abf4, INT_NOTEQUAL@0x37ac14, PTRSUB@0x37ac18, PTRSUB@0x37ac2c, PTRSUB@0x37ac... |
| pRVar35 | (register, 0x4068, 8) | 0x37b198 | STORE@0x37b1a8 |
| prVar11 | (register, 0x4028, 8) | 0x37a9c0 | PTRSUB@0x37a9c0 |
| prVar11 | (register, 0x4048, 8) | 0x37a684 | PTRSUB@0x37a684 |
| prVar11 | (register, 0x4048, 8) | 0x37ab18 | PTRSUB@0x37ab18 |
| prVar11 | (register, 0x4060, 8) | 0x37abc0 | PTRSUB@0x37abc0 |
| prVar11 | (register, 0x4060, 8) | 0x37b160 | PTRSUB@0x37b160 |
| prVar11 | (register, 0x4068, 8) | 0x37b2c4 | PTRSUB@0x37b2c4 |
| RVar10 | (register, 0x4040, 4) | 0x37a638 | MULTIEQUAL@0x37a7cc, MULTIEQUAL@0x37a7cc |
| RVar10 | (register, 0x4040, 4) | 0x37a7cc | MULTIEQUAL@0x37a638, INT_LESS@0x37a7d0 |
| RVar10 | (register, 0x4088, 4) | 0x37a8d0 | MULTIEQUAL@0x37a950, MULTIEQUAL@0x37a950 |
| RVar10 | (register, 0x4088, 4) | 0x37a950 | MULTIEQUAL@0x37a8d0, INT_LESS@0x37a954 |
| puVar8 | (unique, 0x10000cef, 8) | 0x37b028 | COPY@0x37b050, INT_NOTEQUAL@0x37b07c, COPY@0x37b080, PTRADD@0x37b178 |
| RVar7 | (unique, 0x10000248, 4) | 0x37a6fc | INT_EQUAL@0x37a6fc, INT_EQUAL@0x37a750, INT_NOTEQUAL@0x37a6e4 |
| local_70 | (unique, 0x10000cf8, 8) | 0x37b028 | INDIRECT@0x37b070, MULTIEQUAL@0x37b088, MULTIEQUAL@0x37b0b0, MULTIEQUAL@0x37b280 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37a580 | INDIRECT@0x37adf8, INDIRECT@0x37ad90, INDIRECT@0x37a5e4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37a638 | MULTIEQUAL@0x37a684, MULTIEQUAL@0x37a7cc, MULTIEQUAL@0x37a7cc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37a684 | INDIRECT@0x37a75c, INDIRECT@0x37addc, MULTIEQUAL@0x37a7a8, MULTIEQUAL@0x37a7a8, MULTIEQ... |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37a7a8 | MULTIEQUAL@0x37a684, MULTIEQUAL@0x37a7cc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37a7cc | MULTIEQUAL@0x37a638, MULTIEQUAL@0x37a7d8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37a7d8 | MULTIEQUAL@0x37a580, COPY@0x37a880, COPY@0x37a948, COPY@0x37aaa8, MULTIEQUAL@0x37ab00 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37ab00 | COPY@0x37ab14, MULTIEQUAL@0x37ab18, MULTIEQUAL@0x37ab80 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37ab18 | INDIRECT@0x37ab34, MULTIEQUAL@0x37ab68 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37ab68 | MULTIEQUAL@0x37ab18 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37ab80 | MULTIEQUAL@0x37ab8c, MULTIEQUAL@0x37acd4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37ab8c | MULTIEQUAL@0x37abc0, MULTIEQUAL@0x37acc4, MULTIEQUAL@0x37acc4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37abc0 | INDIRECT@0x37ac88, MULTIEQUAL@0x37acac, MULTIEQUAL@0x37acac, MULTIEQUAL@0x37acac, MULTI... |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37acac | MULTIEQUAL@0x37abc0, MULTIEQUAL@0x37acc4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37acc4 | MULTIEQUAL@0x37ab8c, MULTIEQUAL@0x37acd4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37acd4 | MULTIEQUAL@0x37ab00, COPY@0x37acd4, INT_EQUAL@0x37ace4, COPY@0x37acf0, INT_NOTEQUAL@0x3... |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37ae00 | MULTIEQUAL@0x37ae08 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37ae08 | INDIRECT@0x37ae14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37ae18 | INDIRECT@0x37ae20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37b088 | MULTIEQUAL@0x37b028 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37b0b0 | INDIRECT@0x37b0c8, MULTIEQUAL@0x37b0e0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37b0e0 | INDIRECT@0x37b0e8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37b118 | INDIRECT@0x37b128, MULTIEQUAL@0x37b138 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37b138 | MULTIEQUAL@0x37b0b0, MULTIEQUAL@0x37b280 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37b280 | INDIRECT@0x37b288, MULTIEQUAL@0x37b2a0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x37b2a0 | INDIRECT@0x37b348 |
| local_68 | (register, 0x4000, 4) | 0x37ae18 | INDIRECT@0x37ae20 |

### SSA Def-Use Graph

Nodes: 469 | Edges: 1445

## Decompiler AST

Nodes: 3218 | Edges: 3217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37a540 | — |
| block_1 | BlockNode | B1 | 0x37a580 | — |
| block_2 | BlockNode | B2 | 0x37a58c | — |
| block_3 | BlockNode | B3 | 0x37a598 | — |
| block_4 | BlockNode | B4 | 0x37ade4 | — |
| block_5 | BlockNode | B5 | 0x37a5ac | — |
| block_6 | BlockNode | B6 | 0x37a5b4 | — |
| block_7 | BlockNode | B7 | 0x37a5cc | — |
| block_8 | BlockNode | B8 | 0x37a5d0 | — |
| block_9 | BlockNode | B9 | 0x37a5e0 | — |
| block_10 | BlockNode | B10 | 0x37a5fc | — |
| block_11 | BlockNode | B11 | 0x37ae00 | — |
| block_12 | BlockNode | B12 | 0x37a60c | — |
| block_13 | BlockNode | B13 | 0x37a634 | — |
| block_14 | BlockNode | B14 | 0x37a638 | — |
| block_15 | BlockNode | B15 | 0x37a64c | — |
| block_16 | BlockNode | B16 | 0x37a674 | — |
| block_17 | BlockNode | B17 | 0x37a684 | — |
| block_18 | BlockNode | B18 | 0x37a6a0 | — |
| block_19 | BlockNode | B19 | 0x37a6a8 | — |
| block_20 | BlockNode | B20 | 0x37a6f0 | — |
| block_21 | BlockNode | B21 | 0x37a6bc | — |
| block_22 | BlockNode | B22 | 0x37a6cc | — |
| block_23 | BlockNode | B23 | 0x37a6fc | — |
| block_24 | BlockNode | B24 | 0x37a700 | — |
| block_25 | BlockNode | B25 | 0x37a728 | — |
| block_26 | BlockNode | B26 | 0x37a730 | — |
| block_27 | BlockNode | B27 | 0x37a76c | — |
| block_28 | BlockNode | B28 | 0x37a770 | — |
| block_29 | BlockNode | B29 | 0x37a778 | — |
| block_30 | BlockNode | B30 | 0x37a73c | — |
| block_31 | BlockNode | B31 | 0x37a784 | — |
| block_32 | BlockNode | B32 | 0x37a6d4 | — |
| block_33 | BlockNode | B33 | 0x37a750 | — |
| block_34 | BlockNode | B34 | 0x37a758 | — |
| block_35 | BlockNode | B35 | 0x37a6e4 | — |
| block_36 | BlockNode | B36 | 0x37a6ec | — |
| block_37 | BlockNode | B37 | 0x37a7a8 | — |
| block_38 | BlockNode | B38 | 0x37a7c0 | — |
| block_39 | BlockNode | B39 | 0x37a7cc | — |
| block_40 | BlockNode | B40 | 0x37a7d8 | — |
| block_41 | BlockNode | B41 | 0x37a7e8 | — |
| block_42 | BlockNode | B42 | 0x37a7ec | — |
| block_43 | BlockNode | B43 | 0x37a7fc | — |
| block_44 | BlockNode | B44 | 0x37a820 | — |
| block_45 | BlockNode | B45 | 0x37a828 | — |
| block_46 | BlockNode | B46 | 0x37a848 | — |
| block_47 | BlockNode | B47 | 0x37a84c | — |
| block_48 | BlockNode | B48 | 0x37a854 | — |
| block_49 | BlockNode | B49 | 0x37a834 | — |
| block_50 | BlockNode | B50 | 0x37a860 | — |
| block_51 | BlockNode | B51 | 0x37a884 | — |
| block_52 | BlockNode | B52 | 0x37a894 | — |
| block_53 | BlockNode | B53 | 0x37a8a0 | — |
| block_54 | BlockNode | B54 | 0x37a8c0 | — |
| block_55 | BlockNode | B55 | 0x37a8cc | — |
| block_56 | BlockNode | B56 | 0x37a8d0 | — |
| block_57 | BlockNode | B57 | 0x37a8e4 | — |
| block_58 | BlockNode | B58 | 0x37a900 | — |
| block_59 | BlockNode | B59 | 0x37a908 | — |
| block_60 | BlockNode | B60 | 0x37a928 | — |
| block_61 | BlockNode | B61 | 0x37a914 | — |
| block_62 | BlockNode | B62 | 0x37a92c | — |
| block_63 | BlockNode | B63 | 0x37a94c | — |
| block_64 | BlockNode | B64 | 0x37a950 | — |
| block_65 | BlockNode | B65 | 0x37a95c | — |
| block_66 | BlockNode | B66 | 0x37a964 | — |
| block_67 | BlockNode | B67 | 0x37a968 | — |
| block_68 | BlockNode | B68 | 0x37a97c | — |
| block_69 | BlockNode | B69 | 0x37a9a0 | — |
| block_70 | BlockNode | B70 | 0x37a9c0 | — |
| block_71 | BlockNode | B71 | 0x37a9d8 | — |
| block_72 | BlockNode | B72 | 0x37a9e0 | — |
| block_73 | BlockNode | B73 | 0x37aa08 | — |
| block_74 | BlockNode | B74 | 0x37a9f4 | — |
| block_75 | BlockNode | B75 | 0x37aa10 | — |
| block_76 | BlockNode | B76 | 0x37aa1c | — |
| block_77 | BlockNode | B77 | 0x37aa5c | — |
| block_78 | BlockNode | B78 | 0x37aa60 | — |
| block_79 | BlockNode | B79 | 0x37aa68 | — |
| block_80 | BlockNode | B80 | 0x37a9b8 | — |
| block_81 | BlockNode | B81 | 0x37aa74 | — |
| block_82 | BlockNode | B82 | 0x37aa2c | — |
| block_83 | BlockNode | B83 | 0x37aa34 | — |
| block_84 | BlockNode | B84 | 0x37aa3c | — |
| block_85 | BlockNode | B85 | 0x37aa88 | — |
| block_86 | BlockNode | B86 | 0x37aa48 | — |
| block_87 | BlockNode | B87 | 0x37aa8c | — |
| block_88 | BlockNode | B88 | 0x37aaac | — |
| block_89 | BlockNode | B89 | 0x37aabc | — |
| block_90 | BlockNode | B90 | 0x37aad0 | — |
| block_91 | BlockNode | B91 | 0x37aae0 | — |
| block_92 | BlockNode | B92 | 0x37aaec | — |
| block_93 | BlockNode | B93 | 0x37ab00 | — |
| block_94 | BlockNode | B94 | 0x37ab10 | — |
| block_95 | BlockNode | B95 | 0x37ab18 | — |
| block_96 | BlockNode | B96 | 0x37ab30 | — |
| block_97 | BlockNode | B97 | 0x37ae48 | — |
| block_98 | BlockNode | B98 | 0x37ae08 | — |
| block_99 | BlockNode | B99 | 0x37ae18 | — |
| block_100 | BlockNode | B100 | 0x37ab3c | — |
| block_101 | BlockNode | B101 | 0x37ab68 | — |
| block_102 | BlockNode | B102 | 0x37ab7c | — |
| block_103 | BlockNode | B103 | 0x37ab80 | — |
| block_104 | BlockNode | B104 | 0x37ab88 | — |
| block_105 | BlockNode | B105 | 0x37ab8c | — |
| block_106 | BlockNode | B106 | 0x37ab9c | — |
| block_107 | BlockNode | B107 | 0x37abb8 | — |
| block_108 | BlockNode | B108 | 0x37abc0 | — |
| block_109 | BlockNode | B109 | 0x37abd8 | — |
| block_110 | BlockNode | B110 | 0x37abe8 | — |
| block_111 | BlockNode | B111 | 0x37abf4 | — |
| block_112 | BlockNode | B112 | 0x37ac14 | — |
| block_113 | BlockNode | B113 | 0x37ac18 | — |
| block_114 | BlockNode | B114 | 0x37ac24 | — |
| block_115 | BlockNode | B115 | 0x37ac90 | — |
| block_116 | BlockNode | B116 | 0x37ac34 | — |
| block_117 | BlockNode | B117 | 0x37ac40 | — |
| block_118 | BlockNode | B118 | 0x37ac4c | — |
| block_119 | BlockNode | B119 | 0x37ac58 | — |
| block_120 | BlockNode | B120 | 0x37ac64 | — |
| block_121 | BlockNode | B121 | 0x37ac70 | — |
| block_122 | BlockNode | B122 | 0x37ac84 | — |
| block_123 | BlockNode | B123 | 0x37ac00 | — |
| block_124 | BlockNode | B124 | 0x37acac | — |
| block_125 | BlockNode | B125 | 0x37acc4 | — |
| block_126 | BlockNode | B126 | 0x37acd4 | — |
| block_127 | BlockNode | B127 | 0x37ace0 | — |
| block_128 | BlockNode | B128 | 0x37ae54 | — |
| block_129 | BlockNode | B129 | 0x37ace8 | — |
| block_130 | BlockNode | B130 | 0x37acf4 | — |
| block_131 | BlockNode | B131 | 0x37acfc | — |
| block_132 | BlockNode | B132 | 0x37ad00 | — |
| block_133 | BlockNode | B133 | 0x37ad04 | — |
| block_134 | BlockNode | B134 | 0x37ad14 | — |
| block_135 | BlockNode | B135 | 0x37ad1c | — |
| block_136 | BlockNode | B136 | 0x37ad20 | — |
| block_137 | BlockNode | B137 | 0x37ad24 | — |
| block_138 | BlockNode | B138 | 0x37ad30 | — |
| block_139 | BlockNode | B139 | 0x37ad38 | — |
| block_140 | BlockNode | B140 | 0x37ad3c | — |
| block_141 | BlockNode | B141 | 0x37ad40 | — |
| block_142 | BlockNode | B142 | 0x37ad5c | — |
| block_143 | BlockNode | B143 | 0x37ad64 | — |
| block_144 | BlockNode | B144 | 0x37ad6c | — |
| block_145 | BlockNode | B145 | 0x37ad6c | — |
| block_146 | BlockNode | B146 | 0x37ae58 | — |
| block_147 | BlockNode | B147 | 0x37af44 | — |
| block_148 | BlockNode | B148 | 0x37ae74 | — |
| block_149 | BlockNode | B149 | 0x37ae90 | — |
| block_150 | BlockNode | B150 | 0x37ae98 | — |
| block_151 | BlockNode | B151 | 0x37ae98 | — |
| block_152 | BlockNode | B152 | 0x37aea8 | — |
| block_153 | BlockNode | B153 | 0x37af54 | — |
| block_154 | BlockNode | B154 | 0x37aeb0 | — |
| block_155 | BlockNode | B155 | 0x37aed0 | — |
| block_156 | BlockNode | B156 | 0x37af2c | — |
| block_157 | BlockNode | B157 | 0x37af58 | — |
| block_158 | BlockNode | B158 | 0x37af64 | — |
| block_159 | BlockNode | B159 | 0x37af74 | — |
| block_160 | BlockNode | B160 | 0x37af74 | — |
| block_161 | BlockNode | B161 | 0x37af4c | — |
| block_162 | BlockNode | B162 | 0x37af88 | — |
| block_163 | BlockNode | B163 | 0x37af8c | — |
| block_164 | BlockNode | B164 | 0x37af94 | — |
| block_165 | BlockNode | B165 | 0x37afa0 | — |
| block_166 | BlockNode | B166 | 0x37afb0 | — |
| block_167 | BlockNode | B167 | 0x37afbc | — |
| block_168 | BlockNode | B168 | 0x37afc0 | — |
| block_169 | BlockNode | B169 | 0x37afc8 | — |
| block_170 | BlockNode | B170 | 0x37b004 | — |
| block_171 | BlockNode | B171 | 0x37b004 | — |
| block_172 | BlockNode | B172 | 0x37b028 | — |
| block_173 | BlockNode | B173 | 0x37b030 | — |
| block_174 | BlockNode | B174 | 0x37b064 | — |
| block_175 | BlockNode | B175 | 0x37b038 | — |
| block_176 | BlockNode | B176 | 0x37b044 | — |
| block_177 | BlockNode | B177 | 0x37b054 | — |
| block_178 | BlockNode | B178 | 0x37b06c | — |
| block_179 | BlockNode | B179 | 0x37b080 | — |
| block_180 | BlockNode | B180 | 0x37b080 | — |
| block_181 | BlockNode | B181 | 0x37b088 | — |
| block_182 | BlockNode | B182 | 0x37b090 | — |
| block_183 | BlockNode | B183 | 0x37b0a0 | — |
| block_184 | BlockNode | B184 | 0x37b0b0 | — |
| block_185 | BlockNode | B185 | 0x37b0dc | — |
| block_186 | BlockNode | B186 | 0x37b0c4 | — |
| block_187 | BlockNode | B187 | 0x37b0e0 | — |
| block_188 | BlockNode | B188 | 0x37b104 | — |
| block_189 | BlockNode | B189 | 0x37b118 | — |
| block_190 | BlockNode | B190 | 0x37b120 | — |
| block_191 | BlockNode | B191 | 0x37b138 | — |
| block_192 | BlockNode | B192 | 0x37b1dc | — |
| block_193 | BlockNode | B193 | 0x37b150 | — |
| block_194 | BlockNode | B194 | 0x37b160 | — |
| block_195 | BlockNode | B195 | 0x37b16c | — |
| block_196 | BlockNode | B196 | 0x37b178 | — |
| block_197 | BlockNode | B197 | 0x37b188 | — |
| block_198 | BlockNode | B198 | 0x37b194 | — |
| block_199 | BlockNode | B199 | 0x37b198 | — |
| block_200 | BlockNode | B200 | 0x37b1e0 | — |
| block_201 | BlockNode | B201 | 0x37b1f4 | — |
| block_202 | BlockNode | B202 | 0x37b204 | — |
| block_203 | BlockNode | B203 | 0x37b218 | — |
| block_204 | BlockNode | B204 | 0x37b220 | — |
| block_205 | BlockNode | B205 | 0x37b228 | — |
| block_206 | BlockNode | B206 | 0x37b254 | — |
| block_207 | BlockNode | B207 | 0x37b244 | — |
| block_208 | BlockNode | B208 | 0x37b25c | — |
| block_209 | BlockNode | B209 | 0x37b270 | — |
| block_210 | BlockNode | B210 | 0x37b280 | — |
| block_211 | BlockNode | B211 | 0x37b284 | — |
| block_212 | BlockNode | B212 | 0x37b2a0 | — |
| block_213 | BlockNode | B213 | 0x37b328 | — |
| block_214 | BlockNode | B214 | 0x37b2b8 | — |
| block_215 | BlockNode | B215 | 0x37b2c4 | — |
| block_216 | BlockNode | B216 | 0x37b2e4 | — |
| block_217 | BlockNode | B217 | 0x37b310 | — |
| block_218 | BlockNode | B218 | 0x37ae24 | — |
| stmt_0 | StmtNode | assignment | 0x37a560 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff90, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37a564 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37a564 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_6 | StmtNode | load | 0x37a568 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x37a568 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37a574 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37a578 | 6 |
| expr_13 | ExprNode | (unique, 0x83300, 8) (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x37a578 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_16 | StmtNode | load | 0x37a580 | 8 |
| expr_17 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0x10000286, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37a580 | 9 |
| expr_19 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x37a580 | 10 |
| expr_21 | ExprNode | (register, 0x40b8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x37a580 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x37a580 | 12 |
| expr_25 | ExprNode | (unique, 0x10000286, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x37a584 | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000d13, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37a584 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x40e0, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37a584 | 15 |
| expr_31 | ExprNode | (unique, 0x10000d13, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37a588 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x37a588 | 17 |
| expr_35 | ExprNode | None (ram, 0x37a5e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | load | 0x37a58c | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37a58c | 19 |
| expr_39 | ExprNode | (unique, 0x10000d1b, 8) (register, 0x40e0, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x37a58c | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d1b, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x37a590 | 21 |
| expr_43 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x37a594 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x37a598 | 23 |
| expr_47 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37a598 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | load | 0x37a5a0 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000d33, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37a5a0 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4010, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x37a5a0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000d33, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x37a5a8 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x37a5a8 | 29 |
| expr_59 | ExprNode | None (ram, 0x37ade4, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x37a5a8 | 30 |
| expr_61 | ExprNode | (unique, 0x100011e5, 4) (register, 0x4050, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x37a5ac | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (register, 0x4060, 4), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x37a5ac | 32 |
| expr_65 | ExprNode | (register, 0x4060, 4) (unique, 0x100011e5, 4), (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x37a5b0 | 33 |
| expr_67 | ExprNode | None (ram, 0x37a5d0, 1), (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x37a5b4 | 34 |
| expr_69 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 4) | — | — |
| stmt_70 | StmtNode | load | 0x37a5bc | 35 |
| expr_71 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x10000d43, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37a5bc | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_74 | StmtNode | assignment | 0x37a5bc | 37 |
| expr_75 | ExprNode | (unique, 0x10000d43, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37a5c0 | 38 |
| expr_77 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x37a5c4 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4068, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x37a5c8 | 40 |
| expr_81 | ExprNode | None (ram, 0x37a5ac, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x37a5d0 | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37a5d0 | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x37a5d0 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x37a5d4 | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x37a5d8 | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x37a5dc | 46 |
| expr_93 | ExprNode | None (ram, 0x37a598, 1), (register, 0x105, 1) | — | — |
| stmt_94 | StmtNode | call | 0x37a5e4 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x31aaa0, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37a5e4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe2, 4) | — | — |
| stmt_98 | StmtNode | call | 0x37a5f0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x321ce0, 8), (const, 0x20, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x37a5f0 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xe6, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37a5f8 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x37a5f8 | 52 |
| expr_105 | ExprNode | None (ram, 0x37ae00, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x37a5fc | 53 |
| expr_107 | ExprNode | (unique, 0x55e00, 4) (register, 0x4000, 4), (const, 0x38, 4) | — | — |
| stmt_108 | StmtNode | call | 0x37a600 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (ram, 0x321ce0, 8), (unique, 0x55e00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x37a600 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xed, 4) | — | — |
| stmt_112 | StmtNode | store | 0x37a604 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37a604 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37a608 | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x37a608 | 59 |
| expr_119 | ExprNode | None (ram, 0x37ae00, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | store | 0x37a610 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | store | 0x37a610 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37a610 | 62 |
| expr_125 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37a610 | 63 |
| expr_127 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | store | 0x37a614 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x37a614 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | store | 0x37a618 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x37a618 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x37a61c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37a61c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x38, 8) | — | — |
| stmt_140 | StmtNode | store | 0x37a624 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37a624 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x37a628 | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x37a628 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x37a630 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x37a630 | 75 |
| expr_151 | ExprNode | None (ram, 0x37a7d8, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x37a634 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | load | 0x37a638 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x37a638 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x37a638 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37a638 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x37a638 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37a63c | 82 |
| expr_165 | ExprNode | (register, 0x40a0, 8) (register, 0x4048, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x37a640 | 83 |
| expr_167 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_168 | StmtNode | load | 0x37a640 | 84 |
| expr_169 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x37a640 | 85 |
| expr_171 | ExprNode | (register, 0x4050, 8) (unique, 0x49a00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x37a640 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x37a644 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x37a648 | 88 |
| expr_177 | ExprNode | None (ram, 0x37a7cc, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | load | 0x37a64c | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x37a64c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x37a650 | 91 |
| expr_183 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100002e6, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x37a650 | 92 |
| expr_185 | ExprNode | (unique, 0x100002e6, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37a658 | 93 |
| expr_187 | ExprNode | (register, 0x40b8, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | load | 0x37a660 | 94 |
| expr_189 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x37a660 | 95 |
| expr_191 | ExprNode | (unique, 0x10000d4b, 8) (register, 0x4058, 8), (const, 0x40, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37a660 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000d4b, 8), (const, 0x20, 8) | — | — |
| stmt_194 | StmtNode | load | 0x37a664 | 97 |
| expr_195 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37a664 | 98 |
| expr_197 | ExprNode | (register, 0x40a8, 8) (register, 0x40b8, 8), (const, 0x38, 8) | — | — |
| stmt_198 | StmtNode | load | 0x37a668 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x37a668 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | load | 0x37a66c | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37a66c | 102 |
| expr_205 | ExprNode | (unique, 0x10000306, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x37a670 | 103 |
| expr_207 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x37a670 | 104 |
| expr_209 | ExprNode | None (ram, 0x37a7cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x37a678 | 105 |
| expr_211 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x37a67c | 106 |
| expr_213 | ExprNode | (unique, 0x10000d7b, 8) (register, 0x40d8, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_214 | StmtNode | assignment | 0x37a67c | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d7b, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x37a680 | 108 |
| expr_217 | ExprNode | (unique, 0x10000d8b, 8) (register, 0x40d8, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_218 | StmtNode | assignment | 0x37a680 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d8b, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x37a684 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37a684 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x37a684 | 112 |
| expr_225 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x37a684 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x37a684 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | load | 0x37a688 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000da3, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37a688 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x40e0, 8), (const, 0x40, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x37a688 | 117 |
| expr_235 | ExprNode | (unique, 0x10000da3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37a68c | 118 |
| expr_237 | ExprNode | (register, 0x40c8, 8) (register, 0x4058, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x37a68c | 119 |
| expr_239 | ExprNode | (register, 0x40c8, 8) (register, 0x4058, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x37a68c | 120 |
| expr_241 | ExprNode | (register, 0x40c8, 8) (register, 0x4058, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x37a68c | 121 |
| expr_243 | ExprNode | (register, 0x40c8, 8) (register, 0x4058, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x37a690 | 122 |
| expr_245 | ExprNode | (unique, 0x83300, 8) (register, 0x4058, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x37a690 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_248 | StmtNode | load | 0x37a694 | 124 |
| expr_249 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x1000031e, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x37a694 | 125 |
| expr_251 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37a69c | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x37a69c | 127 |
| expr_255 | ExprNode | None (ram, 0x37a6cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | load | 0x37a6a0 | 128 |
| expr_257 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x37a6a0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000dab, 8) (register, 0x40e0, 8), (const, 0x40, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x37a6a0 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000dab, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x37a6a4 | 131 |
| expr_263 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x37a6a8 | 132 |
| expr_265 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x22f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x37a6a8 | 133 |
| expr_267 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x37a6a8 | 134 |
| expr_269 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 4) | — | — |
| stmt_270 | StmtNode | load | 0x37a6b0 | 135 |
| expr_271 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0x10000dc3, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x37a6b0 | 136 |
| expr_273 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_274 | StmtNode | assignment | 0x37a6b0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000dc3, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x37a6b4 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (register, 0x4010, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x37a6b8 | 139 |
| expr_279 | ExprNode | None (ram, 0x37a6f0, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37a560 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x37a564 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x37a564 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 3 | 0x37a568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x37a568 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x37a574 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 6 | 0x37a578 | (unique, 0x83300, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x83300, 8) | (unique, 0x78c00, 4) | inferred |
| 7 | 0x37a578 | (register, 0x40b0, 8) = ptradd((register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (register, 0x40b0, 8) | (register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 8 | 0x37a580 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0x10000286, 8) | exact |
| 9 | 0x37a580 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 10 | 0x37a580 | (register, 0x40b8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 11 | 0x37a580 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 12 | 0x37a580 | (unique, 0x10000286, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x37a584 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d13, 8) | exact |
| 14 | 0x37a584 | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x40, 8) | inferred |
| 15 | 0x37a584 | (unique, 0x10000d13, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d13, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x37a588 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 17 | 0x37a588 | if ((unique, 0x31500, 1)) goto (ram, 0x37a5e0, 1) |  | (ram, 0x37a5e0, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x37a58c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x37a58c | (unique, 0x10000d1b, 8) = ptrsub((register, 0x40e0, 8), (const, 0x40, 8)) | (unique, 0x10000d1b, 8) | (register, 0x40e0, 8), (const, 0x40, 8) | inferred |
| 20 | 0x37a58c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d1b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d1b, 8), (const, 0x8, 8) | inferred |
| 21 | 0x37a590 | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x37a594 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x37a598 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 24 | 0x37a598 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 25 | 0x37a5a0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000d33, 8) | exact |
| 26 | 0x37a5a0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4010, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4010, 8), (const, 0x10, 8) | inferred |
| 27 | 0x37a5a0 | (unique, 0x10000d33, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000d33, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 28 | 0x37a5a8 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 29 | 0x37a5a8 | if ((unique, 0x31600, 1)) goto (ram, 0x37ade4, 1) |  | (ram, 0x37ade4, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x37a5a8 | (unique, 0x100011e5, 4) = copy((register, 0x4050, 4)) | (unique, 0x100011e5, 4) | (register, 0x4050, 4) | inferred |
| 31 | 0x37a5ac | (register, 0x105, 1) = int_less((register, 0x4060, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x4060, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x37a5ac | (register, 0x4060, 4) = phi((unique, 0x100011e5, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (unique, 0x100011e5, 4), (unique, 0x22f00, 4) | inferred |
| 33 | 0x37a5b0 | if ((register, 0x105, 1)) goto (ram, 0x37a5d0, 1) |  | (ram, 0x37a5d0, 1), (register, 0x105, 1) | inferred |
| 34 | 0x37a5b4 | (register, 0x4068, 8) = int_zext((register, 0x4060, 4)) | (register, 0x4068, 8) | (register, 0x4060, 4) | inferred |
| 35 | 0x37a5bc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x10000d43, 8) | exact |
| 36 | 0x37a5bc | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 37 | 0x37a5bc | (unique, 0x10000d43, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000d43, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 38 | 0x37a5c0 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 39 | 0x37a5c4 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4068, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4068, 8) | inferred |
| 40 | 0x37a5c8 | if ((register, 0x108, 1)) goto (ram, 0x37a5ac, 1) |  | (ram, 0x37a5ac, 1), (register, 0x108, 1) | inferred |
| 41 | 0x37a5d0 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 42 | 0x37a5d0 | (register, 0x4010, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4010, 8) | (unique, 0x22f00, 4) | inferred |
| 43 | 0x37a5d0 | (register, 0x4010, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 44 | 0x37a5d4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 45 | 0x37a5d8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 46 | 0x37a5dc | if ((register, 0x105, 1)) goto (ram, 0x37a598, 1) |  | (ram, 0x37a598, 1), (register, 0x105, 1) | inferred |
| 47 | 0x37a5e4 | (register, 0x4000, 4) = (ram, 0x31aaa0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31aaa0, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x37a5e4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe2, 4) | inferred |
| 49 | 0x37a5f0 | (register, 0x4000, 8) = (ram, 0x321ce0, 8)((const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x321ce0, 8), (const, 0x20, 4) | inferred |
| 50 | 0x37a5f0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xe6, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xe6, 4) | inferred |
| 51 | 0x37a5f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x37a5f8 | if ((unique, 0x31600, 1)) goto (ram, 0x37ae00, 1) |  | (ram, 0x37ae00, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x37a5fc | (unique, 0x55e00, 4) = int_mult((register, 0x4000, 4), (const, 0x38, 4)) | (unique, 0x55e00, 4) | (register, 0x4000, 4), (const, 0x38, 4) | inferred |
| 54 | 0x37a600 | (register, 0x4000, 8) = (ram, 0x321ce0, 8)((unique, 0x55e00, 4)) | (register, 0x4000, 8) | (ram, 0x321ce0, 8), (unique, 0x55e00, 4) | inferred |
| 55 | 0x37a600 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xed, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xed, 4) | inferred |
| 56 | 0x37a604 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 57 | 0x37a604 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 58 | 0x37a608 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x37a608 | if ((unique, 0x31600, 1)) goto (ram, 0x37ae00, 1) |  | (ram, 0x37ae00, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x37a610 | *((unique, 0x10000296, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x0, 4) | exact |
| 61 | 0x37a610 | *((unique, 0x73e00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | exact |
| 62 | 0x37a610 | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x37a610 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 64 | 0x37a614 | *((unique, 0xc200, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | exact |
| 65 | 0x37a614 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x37a618 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 67 | 0x37a618 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 68 | 0x37a61c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x37a61c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 70 | 0x37a624 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 71 | 0x37a624 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 72 | 0x37a628 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x37a628 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 74 | 0x37a630 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x37a630 | if ((unique, 0x31500, 1)) goto (ram, 0x37a7d8, 1) |  | (ram, 0x37a7d8, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x37a634 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x37a638 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x37a638 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 79 | 0x37a638 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 80 | 0x37a638 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 81 | 0x37a638 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 82 | 0x37a63c | (register, 0x40a0, 8) = int_zext((register, 0x4048, 4)) | (register, 0x40a0, 8) | (register, 0x4048, 4) | inferred |
| 83 | 0x37a640 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 84 | 0x37a640 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x37a640 | (register, 0x4050, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4050, 8) | (unique, 0x49a00, 4) | inferred |
| 86 | 0x37a640 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 87 | 0x37a644 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 88 | 0x37a648 | if ((register, 0x108, 1)) goto (ram, 0x37a7cc, 1) |  | (ram, 0x37a7cc, 1), (register, 0x108, 1) | inferred |
| 89 | 0x37a64c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x37a64c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 91 | 0x37a650 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100002e6, 8) | exact |
| 92 | 0x37a650 | (unique, 0x100002e6, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 93 | 0x37a658 | (register, 0x40b8, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8)) | (register, 0x40b8, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x50, 8) | inferred |
| 94 | 0x37a660 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x37a660 | (unique, 0x10000d4b, 8) = ptrsub((register, 0x4058, 8), (const, 0x40, 8)) | (unique, 0x10000d4b, 8) | (register, 0x4058, 8), (const, 0x40, 8) | inferred |
| 96 | 0x37a660 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000d4b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000d4b, 8), (const, 0x20, 8) | inferred |
| 97 | 0x37a664 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 98 | 0x37a664 | (register, 0x40a8, 8) = ptrsub((register, 0x40b8, 8), (const, 0x38, 8)) | (register, 0x40a8, 8) | (register, 0x40b8, 8), (const, 0x38, 8) | inferred |
| 99 | 0x37a668 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x37a668 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 101 | 0x37a66c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 102 | 0x37a66c | (unique, 0x10000306, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 103 | 0x37a670 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x37a670 | if ((unique, 0x31500, 1)) goto (ram, 0x37a7cc, 1) |  | (ram, 0x37a7cc, 1), (unique, 0x31500, 1) | inferred |
| 105 | 0x37a678 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x37a67c | (unique, 0x10000d7b, 8) = ptradd((register, 0x40d8, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000d7b, 8) | (register, 0x40d8, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 107 | 0x37a67c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000d7b, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d7b, 8), (const, 0x10, 8) | inferred |
| 108 | 0x37a680 | (unique, 0x10000d8b, 8) = ptradd((register, 0x40d8, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000d8b, 8) | (register, 0x40d8, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 109 | 0x37a680 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000d8b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d8b, 8), (const, 0x8, 8) | inferred |
| 110 | 0x37a684 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x37a684 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 112 | 0x37a684 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 113 | 0x37a684 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 114 | 0x37a684 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 115 | 0x37a688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000da3, 8) | exact |
| 116 | 0x37a688 | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x40, 8) | inferred |
| 117 | 0x37a688 | (unique, 0x10000da3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000da3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x37a68c | (register, 0x40c8, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40c8, 8) | (register, 0x4058, 4) | inferred |
| 119 | 0x37a68c | (register, 0x40c8, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40c8, 8) | (register, 0x4058, 4) | inferred |
| 120 | 0x37a68c | (register, 0x40c8, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40c8, 8) | (register, 0x4058, 4) | inferred |
| 121 | 0x37a68c | (register, 0x40c8, 8) = int_zext((register, 0x4058, 4)) | (register, 0x40c8, 8) | (register, 0x4058, 4) | inferred |
| 122 | 0x37a690 | (unique, 0x83300, 8) = int_zext((register, 0x4058, 4)) | (unique, 0x83300, 8) | (register, 0x4058, 4) | inferred |
| 123 | 0x37a690 | (register, 0x4040, 8) = ptradd((register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x38, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x38, 8) | inferred |
| 124 | 0x37a694 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 125 | 0x37a694 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x37a69c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 127 | 0x37a69c | if ((unique, 0x31500, 1)) goto (ram, 0x37a6cc, 1) |  | (ram, 0x37a6cc, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x37a6a0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x37a6a0 | (unique, 0x10000dab, 8) = ptrsub((register, 0x40e0, 8), (const, 0x40, 8)) | (unique, 0x10000dab, 8) | (register, 0x40e0, 8), (const, 0x40, 8) | inferred |
| 130 | 0x37a6a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000dab, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000dab, 8), (const, 0x8, 8) | inferred |
| 131 | 0x37a6a4 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x37a6a8 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 133 | 0x37a6a8 | (register, 0x4060, 8) = int_zext((register, 0x4060, 4)) | (register, 0x4060, 8) | (register, 0x4060, 4) | inferred |
| 134 | 0x37a6a8 | (register, 0x4060, 8) = int_zext((register, 0x4060, 4)) | (register, 0x4060, 8) | (register, 0x4060, 4) | inferred |
| 135 | 0x37a6b0 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x10000dc3, 8) | exact |
| 136 | 0x37a6b0 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 137 | 0x37a6b0 | (unique, 0x10000dc3, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000dc3, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 138 | 0x37a6b4 | (register, 0x108, 1) = int_equal((register, 0x4068, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (register, 0x4010, 8) | inferred |
| 139 | 0x37a6b8 | if ((register, 0x108, 1)) goto (ram, 0x37a6f0, 1) |  | (ram, 0x37a6f0, 1), (register, 0x108, 1) | inferred |
| 140 | 0x37a6bc | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 141 | 0x37a6c0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 142 | 0x37a6c4 | if ((register, 0x105, 1)) goto (ram, 0x37a6a8, 1) |  | (ram, 0x37a6a8, 1), (register, 0x105, 1) | inferred |
| 143 | 0x37a6cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 144 | 0x37a6d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x37a6d8 | (unique, 0x1000032e, 8) = ptradd((register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x1000032e, 8) | (register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 146 | 0x37a6d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032e, 8), (const, 0x8, 8) | inferred |
| 147 | 0x37a6dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 148 | 0x37a6e0 | if ((register, 0x108, 1)) goto (ram, 0x37a750, 1) |  | (ram, 0x37a750, 1), (register, 0x108, 1) | inferred |
| 149 | 0x37a6e4 | (register, 0x108, 1) = int_notequal((unique, 0x10000248, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x10000248, 4), (const, 0x1, 4) | inferred |
| 150 | 0x37a6e8 | if ((register, 0x108, 1)) goto (ram, 0x37a7a8, 1) |  | (ram, 0x37a7a8, 1), (register, 0x108, 1) | inferred |
| 151 | 0x37a6f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 152 | 0x37a6f4 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 153 | 0x37a6f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 154 | 0x37a6fc | (unique, 0x1000024c, 1) = int_equal((unique, 0x10000248, 4), (const, 0x0, 4)) | (unique, 0x1000024c, 1) | (unique, 0x10000248, 4), (const, 0x0, 4) | inferred |
| 155 | 0x37a6fc | if ((unique, 0x1000024c, 1)) goto (ram, 0x37a6d4, 1) |  | (ram, 0x37a6d4, 1), (unique, 0x1000024c, 1) | inferred |
| 156 | 0x37a6fc | (unique, 0x10000248, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000248, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 157 | 0x37a700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x37a700 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 159 | 0x37a70c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x37a70c | (unique, 0x10000366, 8) = ptradd((register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x10000366, 8) | (register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 161 | 0x37a70c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000366, 8), (const, 0x8, 8) | inferred |
| 162 | 0x37a710 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x37a710 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 164 | 0x37a714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000037e, 8) | exact |
| 165 | 0x37a714 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 166 | 0x37a718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x37a718 | (unique, 0x10000386, 8) = ptradd((register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x10000386, 8) | (register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 168 | 0x37a718 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000386, 8), (const, 0x30, 8) | inferred |
| 169 | 0x37a71c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000396, 8) | exact |
| 170 | 0x37a71c | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 171 | 0x37a71c | (unique, 0x10000396, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 172 | 0x37a720 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x37a720 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 174 | 0x37a724 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 175 | 0x37a724 | if ((unique, 0x31500, 1)) goto (ram, 0x37a784, 1) |  | (ram, 0x37a784, 1), (unique, 0x31500, 1) | inferred |
| 176 | 0x37a728 | (register, 0x4078, 4) = copy((const, 0x0, 4)) | (register, 0x4078, 4) | (const, 0x0, 4) | inferred |
| 177 | 0x37a72c | (unique, 0x10001185, 8) = copy((register, 0x4068, 8)) | (unique, 0x10001185, 8) | (register, 0x4068, 8) | inferred |
| 178 | 0x37a730 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x100003a6, 8) | exact |
| 179 | 0x37a730 | (register, 0x4070, 8) = phi((unique, 0x10001185, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (unique, 0x10001185, 8), (unique, 0x23700, 8) | inferred |
| 180 | 0x37a730 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x22f00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x22f00, 4) | inferred |
| 181 | 0x37a730 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 182 | 0x37a734 | (register, 0x108, 1) = int_equal((register, 0x4080, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4080, 8), (register, 0x4010, 8) | inferred |
| 183 | 0x37a738 | if ((register, 0x108, 1)) goto (ram, 0x37a76c, 1) |  | (ram, 0x37a76c, 1), (register, 0x108, 1) | inferred |
| 184 | 0x37a73c | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 185 | 0x37a740 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 186 | 0x37a744 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 187 | 0x37a748 | if ((register, 0x105, 1)) goto (ram, 0x37a730, 1) |  | (ram, 0x37a730, 1), (register, 0x105, 1) | inferred |
| 188 | 0x37a750 | (register, 0x108, 1) = int_equal((unique, 0x10000248, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x10000248, 4), (const, 0x2, 4) | inferred |
| 189 | 0x37a754 | if ((register, 0x108, 1)) goto (ram, 0x37a7a8, 1) |  | (ram, 0x37a7a8, 1), (register, 0x108, 1) | inferred |
| 190 | 0x37a75c | (ram, 0x37b354, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x4010, 8)) |  | (ram, 0x37b354, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 191 | 0x37a75c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xa9a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xa9a, 4) | inferred |
| 192 | 0x37a768 | branch((ram, 0x37a7a8, 1)) |  | (ram, 0x37a7a8, 1) | inferred |
| 193 | 0x37a76c | (unique, 0x31600, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 194 | 0x37a76c | if ((unique, 0x31600, 1)) goto (ram, 0x37a784, 1) |  | (ram, 0x37a784, 1), (unique, 0x31600, 1) | inferred |
| 195 | 0x37a770 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 196 | 0x37a774 | if ((register, 0x108, 1)) goto (ram, 0x37a7a8, 1) |  | (ram, 0x37a7a8, 1), (register, 0x108, 1) | inferred |
| 197 | 0x37a778 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 198 | 0x37a778 | (unique, 0xc000, 8) = ptrsub((register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 199 | 0x37a77c | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 200 | 0x37a77c | (unique, 0xc200, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 201 | 0x37a780 | branch((ram, 0x37a7a8, 1)) |  | (ram, 0x37a7a8, 1) | inferred |
| 202 | 0x37a784 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (register, 0x4060, 8), (const, 0x38, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4060, 8), (const, 0x38, 8) | inferred |
| 203 | 0x37a788 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 204 | 0x37a78c | *((unique, 0x100003ce, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ce, 8), (unique, 0x22f00, 4) | exact |
| 205 | 0x37a78c | (unique, 0x100003ce, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 206 | 0x37a790 | *((unique, 0x100003d6, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d6, 8), (register, 0x4010, 8) | exact |
| 207 | 0x37a790 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 208 | 0x37a794 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 209 | 0x37a794 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 210 | 0x37a794 | (unique, 0xef00, 8) = ptrsub((register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 211 | 0x37a794 | (unique, 0x73e00, 8) = ptrsub((register, 0x4068, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4068, 8), (const, 0xc, 8) | inferred |
| 212 | 0x37a798 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 213 | 0x37a798 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 214 | 0x37a798 | (unique, 0xef00, 8) = ptrsub((register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 215 | 0x37a798 | (unique, 0x74100, 8) = ptrsub((register, 0x4068, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4068, 8), (const, 0x18, 8) | inferred |
| 216 | 0x37a79c | *((unique, 0xef00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 8) | exact |
| 217 | 0x37a79c | *((unique, 0x1000105d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000105d, 8), (const, 0x0, 4) | exact |
| 218 | 0x37a79c | (unique, 0xef00, 8) = ptrsub((register, 0x4068, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4068, 8), (const, 0x20, 8) | inferred |
| 219 | 0x37a79c | (unique, 0x1000105d, 8) = ptrsub((register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x1000105d, 8) | (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 220 | 0x37a79c | (unique, 0x10001065, 8) = ptrsub((register, 0x4068, 8), (const, 0x2c, 8)) | (unique, 0x10001065, 8) | (register, 0x4068, 8), (const, 0x2c, 8) | inferred |
| 221 | 0x37a79c | *((unique, 0x10001065, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001065, 8), (const, 0xffffffff, 4) | exact |
| 222 | 0x37a7a0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 223 | 0x37a7a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 224 | 0x37a7a4 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 225 | 0x37a7a4 | if ((unique, 0x31600, 1)) goto (ram, 0x37ae08, 1) |  | (ram, 0x37ae08, 1), (unique, 0x31600, 1) | inferred |
| 226 | 0x37a7a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 227 | 0x37a7a8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 228 | 0x37a7ac | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 229 | 0x37a7b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x37a7b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 231 | 0x37a7b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000041e, 8) | exact |
| 232 | 0x37a7b4 | (unique, 0x1000041e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 233 | 0x37a7b8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 234 | 0x37a7bc | if ((register, 0x105, 1)) goto (ram, 0x37a684, 1) |  | (ram, 0x37a684, 1), (register, 0x105, 1) | inferred |
| 235 | 0x37a7c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 236 | 0x37a7c0 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 237 | 0x37a7cc | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 238 | 0x37a7cc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 239 | 0x37a7cc | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 240 | 0x37a7d0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 241 | 0x37a7d4 | if ((register, 0x105, 1)) goto (ram, 0x37a638, 1) |  | (ram, 0x37a638, 1), (register, 0x105, 1) | inferred |
| 242 | 0x37a7d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ddb, 8) | exact |
| 243 | 0x37a7d8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 244 | 0x37a7d8 | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x40, 8) | inferred |
| 245 | 0x37a7d8 | (unique, 0x10000ddb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000ddb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x37a7e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 247 | 0x37a7e4 | if ((unique, 0x31500, 1)) goto (ram, 0x37a894, 1) |  | (ram, 0x37a894, 1), (unique, 0x31500, 1) | inferred |
| 248 | 0x37a7e8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 249 | 0x37a7ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x37a7ec | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 251 | 0x37a7ec | (unique, 0x10000de3, 8) = ptrsub((register, 0x40e0, 8), (const, 0x40, 8)) | (unique, 0x10000de3, 8) | (register, 0x40e0, 8), (const, 0x40, 8) | inferred |
| 252 | 0x37a7ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000de3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000de3, 8), (const, 0x10, 8) | inferred |
| 253 | 0x37a7f0 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 254 | 0x37a7f0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 255 | 0x37a7f0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 256 | 0x37a7f4 | (register, 0x4040, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 257 | 0x37a7f8 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 258 | 0x37a7f8 | if ((unique, 0x31500, 1)) goto (ram, 0x37a884, 1) |  | (ram, 0x37a884, 1), (unique, 0x31500, 1) | inferred |
| 259 | 0x37a7fc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x37a7fc | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x38, 8) | inferred |
| 261 | 0x37a800 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x37a800 | (unique, 0x10000dfb, 8) = ptrsub((register, 0x40e0, 8), (const, 0x40, 8)) | (unique, 0x10000dfb, 8) | (register, 0x40e0, 8), (const, 0x40, 8) | inferred |
| 263 | 0x37a800 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000dfb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000dfb, 8), (const, 0x8, 8) | inferred |
| 264 | 0x37a808 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x37a808 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 266 | 0x37a80c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000e13, 8) | exact |
| 267 | 0x37a80c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 268 | 0x37a80c | (unique, 0x10000e13, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000e13, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 269 | 0x37a810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000043e, 8) | exact |
| 270 | 0x37a810 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 271 | 0x37a814 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000446, 8) | exact |
| 272 | 0x37a814 | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 273 | 0x37a814 | (unique, 0x10000446, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000446, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 274 | 0x37a818 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x37a818 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 276 | 0x37a81c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 277 | 0x37a81c | if ((unique, 0x31500, 1)) goto (ram, 0x37a860, 1) |  | (ram, 0x37a860, 1), (unique, 0x31500, 1) | inferred |
| 278 | 0x37a820 | (register, 0x4080, 4) = copy((const, 0x0, 4)) | (register, 0x4080, 4) | (const, 0x0, 4) | inferred |
| 279 | 0x37a824 | (unique, 0x100011a5, 8) = copy((register, 0x4070, 8)) | (unique, 0x100011a5, 8) | (register, 0x4070, 8) | inferred |
| 280 | 0x37a828 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000456, 8) | exact |
| 281 | 0x37a828 | (register, 0x4078, 8) = phi((unique, 0x100011a5, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x100011a5, 8), (unique, 0x23700, 8) | inferred |
| 282 | 0x37a828 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (unique, 0x22f00, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (unique, 0x22f00, 4) | inferred |
| 283 | 0x37a828 | (unique, 0x10000456, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 284 | 0x37a82c | (register, 0x108, 1) = int_equal((register, 0x4088, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4088, 8), (register, 0x4060, 8) | inferred |
| 285 | 0x37a830 | if ((register, 0x108, 1)) goto (ram, 0x37a848, 1) |  | (ram, 0x37a848, 1), (register, 0x108, 1) | inferred |
| 286 | 0x37a834 | (unique, 0x22f00, 4) = (register, 0x4080, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4080, 4), (const, 0x1, 4) | exact |
| 287 | 0x37a838 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 288 | 0x37a83c | (unique, 0x23700, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 289 | 0x37a840 | if ((register, 0x105, 1)) goto (ram, 0x37a828, 1) |  | (ram, 0x37a828, 1), (register, 0x105, 1) | inferred |
| 290 | 0x37a848 | (unique, 0x31600, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 291 | 0x37a848 | if ((unique, 0x31600, 1)) goto (ram, 0x37a860, 1) |  | (ram, 0x37a860, 1), (unique, 0x31600, 1) | inferred |
| 292 | 0x37a84c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 293 | 0x37a850 | if ((register, 0x108, 1)) goto (ram, 0x37a884, 1) |  | (ram, 0x37a884, 1), (register, 0x108, 1) | inferred |
| 294 | 0x37a854 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 295 | 0x37a854 | (unique, 0xc000, 8) = ptrsub((register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 296 | 0x37a858 | *((unique, 0xc200, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | exact |
| 297 | 0x37a858 | (unique, 0xc200, 8) = ptrsub((register, 0x4078, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4078, 8), (const, 0x30, 8) | inferred |
| 298 | 0x37a85c | branch((ram, 0x37a884, 1)) |  | (ram, 0x37a884, 1) | inferred |
| 299 | 0x37a860 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (register, 0x4068, 8), (const, 0x38, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x38, 8) | inferred |
| 300 | 0x37a864 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 301 | 0x37a868 | *((unique, 0x1000047e, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000047e, 8), (unique, 0x22f00, 4) | exact |
| 302 | 0x37a868 | (unique, 0x1000047e, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 303 | 0x37a86c | *((unique, 0x10000486, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000486, 8), (register, 0x4060, 8) | exact |
| 304 | 0x37a86c | (unique, 0x10000486, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 305 | 0x37a870 | *((unique, 0xef00, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x49a00, 4) | exact |
| 306 | 0x37a870 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 307 | 0x37a870 | (unique, 0xef00, 8) = ptrsub((register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 308 | 0x37a870 | (unique, 0x73e00, 8) = ptrsub((register, 0x4070, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4070, 8), (const, 0xc, 8) | inferred |
| 309 | 0x37a874 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 310 | 0x37a874 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 311 | 0x37a874 | (unique, 0xef00, 8) = ptrsub((register, 0x4070, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0x10, 8) | inferred |
| 312 | 0x37a874 | (unique, 0x74100, 8) = ptrsub((register, 0x4070, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4070, 8), (const, 0x18, 8) | inferred |
| 313 | 0x37a878 | *((unique, 0xef00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 8) | exact |
| 314 | 0x37a878 | *((unique, 0x1000106d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000106d, 8), (const, 0x0, 4) | exact |
| 315 | 0x37a878 | (unique, 0xef00, 8) = ptrsub((register, 0x4070, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4070, 8), (const, 0x20, 8) | inferred |
| 316 | 0x37a878 | (unique, 0x1000106d, 8) = ptrsub((register, 0x4070, 8), (const, 0x28, 8)) | (unique, 0x1000106d, 8) | (register, 0x4070, 8), (const, 0x28, 8) | inferred |
| 317 | 0x37a878 | (unique, 0x10001075, 8) = ptrsub((register, 0x4070, 8), (const, 0x2c, 8)) | (unique, 0x10001075, 8) | (register, 0x4070, 8), (const, 0x2c, 8) | inferred |
| 318 | 0x37a878 | *((unique, 0x10001075, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001075, 8), (const, 0xffffffff, 4) | exact |
| 319 | 0x37a87c | *((unique, 0xc200, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8) | exact |
| 320 | 0x37a87c | (unique, 0xc200, 8) = ptrsub((register, 0x4070, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4070, 8), (const, 0x30, 8) | inferred |
| 321 | 0x37a880 | (unique, 0x31600, 1) = int_equal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 322 | 0x37a880 | if ((unique, 0x31600, 1)) goto (ram, 0x37ae08, 1) |  | (ram, 0x37ae08, 1), (unique, 0x31600, 1) | inferred |
| 323 | 0x37a880 | (unique, 0x100011f1, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x100011f1, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 324 | 0x37a884 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e23, 8) | exact |
| 325 | 0x37a884 | (unique, 0xc000, 8) = ptrsub((register, 0x40e0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40e0, 8), (const, 0x40, 8) | inferred |
| 326 | 0x37a884 | (unique, 0x10000e23, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e23, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x37a888 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 328 | 0x37a88c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 329 | 0x37a890 | if ((register, 0x105, 1)) goto (ram, 0x37a7ec, 1) |  | (ram, 0x37a7ec, 1), (register, 0x105, 1) | inferred |
| 330 | 0x37a894 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 331 | 0x37a898 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x50, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x50... | inferred |
| 332 | 0x37a89c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 333 | 0x37a89c | if ((unique, 0x31300, 1)) goto (ram, 0x37a580, 1) |  | (ram, 0x37a580, 1), (unique, 0x31300, 1) | inferred |
| 334 | 0x37a8a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x37a8a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 336 | 0x37a8a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x37a8a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 338 | 0x37a8c0 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x100004de, 8) | exact |
| 339 | 0x37a8c0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 340 | 0x37a8c0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 341 | 0x37a8c0 | (unique, 0x100004de, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 342 | 0x37a8c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e33, 8) | exact |
| 343 | 0x37a8c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4080, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4080, 8), (const, 0x40, 8) | inferred |
| 344 | 0x37a8c4 | (unique, 0x10000e33, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e33, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x37a8c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 346 | 0x37a8c8 | if ((unique, 0x31500, 1)) goto (ram, 0x37a95c, 1) |  | (ram, 0x37a95c, 1), (unique, 0x31500, 1) | inferred |
| 347 | 0x37a8cc | (register, 0x4090, 4) = copy((const, 0x0, 4)) | (register, 0x4090, 4) | (const, 0x0, 4) | inferred |
| 348 | 0x37a8d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x37a8d0 | (register, 0x4088, 4) = phi((unique, 0x48f00, 4), (register, 0x4088, 4)) | (register, 0x4088, 4) | (unique, 0x48f00, 4), (register, 0x4088, 4) | inferred |
| 350 | 0x37a8d0 | (register, 0x4090, 4) = phi((register, 0x4090, 4), (unique, 0x22f00, 4)) | (register, 0x4090, 4) | (register, 0x4090, 4), (unique, 0x22f00, 4) | inferred |
| 351 | 0x37a8d0 | (unique, 0x10000e3b, 8) = ptrsub((register, 0x4080, 8), (const, 0x40, 8)) | (unique, 0x10000e3b, 8) | (register, 0x4080, 8), (const, 0x40, 8) | inferred |
| 352 | 0x37a8d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e3b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e3b, 8), (const, 0x8, 8) | inferred |
| 353 | 0x37a8d4 | (unique, 0xab00, 8) = int_zext((register, 0x4090, 4)) | (unique, 0xab00, 8) | (register, 0x4090, 4) | inferred |
| 354 | 0x37a8d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 355 | 0x37a8d8 | (unique, 0x10000e53, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x10, 8)) | (unique, 0x10000e53, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x10, 8) | inferred |
| 356 | 0x37a8d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e53, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e53, 8), (const, 0x8, 8) | inferred |
| 357 | 0x37a8dc | (register, 0x4090, 8) = int_zext((register, 0x4090, 4)) | (register, 0x4090, 8) | (register, 0x4090, 4) | inferred |
| 358 | 0x37a8e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 359 | 0x37a8e0 | if ((unique, 0x31500, 1)) goto (ram, 0x37a950, 1) |  | (ram, 0x37a950, 1), (unique, 0x31500, 1) | inferred |
| 360 | 0x37a8e4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x37a8e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 362 | 0x37a8e8 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x37a8e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8) | inferred |
| 364 | 0x37a8f0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000e6b, 8) | exact |
| 365 | 0x37a8f0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4090, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4090, 8), (const, 0x10, 8) | inferred |
| 366 | 0x37a8f0 | (unique, 0x10000e6b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000e6b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 367 | 0x37a8f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004f6, 8) | exact |
| 368 | 0x37a8f4 | (register, 0x4010, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4010, 8) | (unique, 0x48f00, 4) | inferred |
| 369 | 0x37a8f4 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 370 | 0x37a8f8 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x37a8f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4038, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4038, 8), (const, 0x10, 8) | inferred |
| 372 | 0x37a8fc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 373 | 0x37a8fc | if ((unique, 0x31500, 1)) goto (ram, 0x37a92c, 1) |  | (ram, 0x37a92c, 1), (unique, 0x31500, 1) | inferred |
| 374 | 0x37a900 | (register, 0x4028, 4) = copy((const, 0x0, 4)) | (register, 0x4028, 4) | (const, 0x0, 4) | inferred |
| 375 | 0x37a904 | (unique, 0x100010e5, 8) = copy((register, 0x4018, 8)) | (unique, 0x100010e5, 8) | (register, 0x4018, 8) | inferred |
| 376 | 0x37a908 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0x10000506, 8) | exact |
| 377 | 0x37a908 | (register, 0x4020, 8) = phi((unique, 0x100010e5, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x100010e5, 8), (unique, 0x23700, 8) | inferred |
| 378 | 0x37a908 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (unique, 0x22f00, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (unique, 0x22f00, 4) | inferred |
| 379 | 0x37a908 | (unique, 0x10000506, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 380 | 0x37a90c | (register, 0x108, 1) = int_equal((register, 0x4030, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4030, 8), (register, 0x4008, 8) | inferred |
| 381 | 0x37a910 | if ((register, 0x108, 1)) goto (ram, 0x37a928, 1) |  | (ram, 0x37a928, 1), (register, 0x108, 1) | inferred |
| 382 | 0x37a914 | (unique, 0x22f00, 4) = (register, 0x4028, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4028, 4), (const, 0x1, 4) | exact |
| 383 | 0x37a918 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 384 | 0x37a91c | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 385 | 0x37a920 | if ((register, 0x105, 1)) goto (ram, 0x37a908, 1) |  | (ram, 0x37a908, 1), (register, 0x105, 1) | inferred |
| 386 | 0x37a928 | (unique, 0x31400, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 387 | 0x37a928 | if ((unique, 0x31400, 1)) goto (ram, 0x37a950, 1) |  | (ram, 0x37a950, 1), (unique, 0x31400, 1) | inferred |
| 388 | 0x37a92c | (register, 0x4088, 8) = ptradd((register, 0x4018, 8), (register, 0x4010, 8), (const, 0x38, 8)) | (register, 0x4088, 8) | (register, 0x4018, 8), (register, 0x4010, 8), (const, 0x38, 8) | inferred |
| 389 | 0x37a930 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 390 | 0x37a934 | *((unique, 0x1000051e, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051e, 8), (unique, 0x22f00, 4) | exact |
| 391 | 0x37a934 | (unique, 0x1000051e, 8) = ptrsub((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x1000051e, 8) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 392 | 0x37a938 | *((unique, 0x10000526, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000526, 8), (register, 0x4008, 8) | exact |
| 393 | 0x37a938 | *((unique, 0x1000107d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000107d, 8), (const, 0x0, 4) | exact |
| 394 | 0x37a938 | (unique, 0x10000526, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x10000526, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 395 | 0x37a938 | (unique, 0x1000107d, 8) = ptrsub((register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0x1000107d, 8) | (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 396 | 0x37a938 | (unique, 0x10001085, 8) = ptrsub((register, 0x4088, 8), (const, 0xc, 8)) | (unique, 0x10001085, 8) | (register, 0x4088, 8), (const, 0xc, 8) | inferred |
| 397 | 0x37a938 | *((unique, 0x10001085, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x10001085, 8), (const, 0x1, 4) | exact |
| 398 | 0x37a93c | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 399 | 0x37a93c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 400 | 0x37a93c | (unique, 0xef00, 8) = ptrsub((register, 0x4088, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4088, 8), (const, 0x10, 8) | inferred |
| 401 | 0x37a93c | (unique, 0x74100, 8) = ptrsub((register, 0x4088, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4088, 8), (const, 0x18, 8) | inferred |
| 402 | 0x37a940 | *((unique, 0xef00, 8)) = (register, 0x4038, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4038, 8) | exact |
| 403 | 0x37a940 | *((unique, 0x1000108d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000108d, 8), (const, 0x0, 4) | exact |
| 404 | 0x37a940 | (unique, 0xef00, 8) = ptrsub((register, 0x4088, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4088, 8), (const, 0x20, 8) | inferred |
| 405 | 0x37a940 | (unique, 0x1000108d, 8) = ptrsub((register, 0x4088, 8), (const, 0x28, 8)) | (unique, 0x1000108d, 8) | (register, 0x4088, 8), (const, 0x28, 8) | inferred |
| 406 | 0x37a940 | (unique, 0x10001095, 8) = ptrsub((register, 0x4088, 8), (const, 0x2c, 8)) | (unique, 0x10001095, 8) | (register, 0x4088, 8), (const, 0x2c, 8) | inferred |
| 407 | 0x37a940 | *((unique, 0x10001095, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10001095, 8), (const, 0xffffffff, 4) | exact |
| 408 | 0x37a944 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 409 | 0x37a944 | (unique, 0xc200, 8) = ptrsub((register, 0x4088, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4088, 8), (const, 0x30, 8) | inferred |
| 410 | 0x37a948 | (unique, 0x31600, 1) = int_equal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 411 | 0x37a948 | if ((unique, 0x31600, 1)) goto (ram, 0x37ae08, 1) |  | (ram, 0x37ae08, 1), (unique, 0x31600, 1) | inferred |
| 412 | 0x37a948 | (unique, 0x100011f9, 8) = copy((stack, 0xffffffffffffff90, 8)) | (unique, 0x100011f9, 8) | (stack, 0xffffffffffffff90, 8) | inferred |
| 413 | 0x37a94c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e7b, 8) | exact |
| 414 | 0x37a94c | (unique, 0xc000, 8) = ptrsub((register, 0x4080, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4080, 8), (const, 0x40, 8) | inferred |
| 415 | 0x37a94c | (unique, 0x10000e7b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e7b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x37a950 | (unique, 0x22f00, 4) = (register, 0x4090, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4090, 4), (const, 0x1, 4) | exact |
| 417 | 0x37a950 | (register, 0x4088, 4) = phi((register, 0x4088, 4), (unique, 0x48f00, 4), (register, 0x4088, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (unique, 0x48f00, 4), (register, 0x4088, 4) | inferred |
| 418 | 0x37a954 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4088, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4088, 4) | inferred |
| 419 | 0x37a958 | if ((register, 0x105, 1)) goto (ram, 0x37a8d0, 1) |  | (ram, 0x37a8d0, 1), (register, 0x105, 1) | inferred |
| 420 | 0x37a95c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 421 | 0x37a95c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 422 | 0x37a960 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 423 | 0x37a960 | if ((unique, 0x31500, 1)) goto (ram, 0x37aae0, 1) |  | (ram, 0x37aae0, 1), (unique, 0x31500, 1) | inferred |
| 424 | 0x37a964 | (register, 0x4088, 4) = copy((const, 0x0, 4)) | (register, 0x4088, 4) | (const, 0x0, 4) | inferred |
| 425 | 0x37a968 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 426 | 0x37a968 | (register, 0x4088, 4) = phi((register, 0x4088, 4), (unique, 0x22f00, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (unique, 0x22f00, 4) | inferred |
| 427 | 0x37a968 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 428 | 0x37a96c | (unique, 0xab00, 8) = int_zext((register, 0x4088, 4)) | (unique, 0xab00, 8) | (register, 0x4088, 4) | inferred |
| 429 | 0x37a96c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 430 | 0x37a96c | (register, 0x4090, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4090, 8) | (unique, 0x49a00, 4) | inferred |
| 431 | 0x37a96c | (unique, 0xe300, 8) = ptradd((register, 0x4090, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4090, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 432 | 0x37a970 | (register, 0x4088, 8) = int_zext((register, 0x4088, 4)) | (register, 0x4088, 8) | (register, 0x4088, 4) | inferred |
| 433 | 0x37a970 | (register, 0x4088, 8) = int_zext((register, 0x4088, 4)) | (register, 0x4088, 8) | (register, 0x4088, 4) | inferred |
| 434 | 0x37a974 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 435 | 0x37a978 | if ((register, 0x108, 1)) goto (ram, 0x37aad0, 1) |  | (ram, 0x37aad0, 1), (register, 0x108, 1) | inferred |
| 436 | 0x37a97c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 437 | 0x37a97c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 438 | 0x37a980 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000057e, 8) | exact |
| 439 | 0x37a980 | (unique, 0x1000057e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 440 | 0x37a98c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 441 | 0x37a98c | (unique, 0x10000e83, 8) = ptrsub((register, 0x4008, 8), (const, 0x40, 8)) | (unique, 0x10000e83, 8) | (register, 0x4008, 8), (const, 0x40, 8) | inferred |
| 442 | 0x37a98c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e83, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e83, 8), (const, 0x20, 8) | inferred |
| 443 | 0x37a990 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 444 | 0x37a990 | (unique, 0x1000058e, 8) = ptradd((register, 0x4010, 8), (register, 0x4090, 8), (const, 0x50, 8)) | (unique, 0x1000058e, 8) | (register, 0x4010, 8), (register, 0x4090, 8), (const, 0x50, 8) | inferred |
| 445 | 0x37a990 | (register, 0x4090, 8) = ptrsub((unique, 0x1000058e, 8), (const, 0x38, 8)) | (register, 0x4090, 8) | (unique, 0x1000058e, 8), (const, 0x38, 8) | inferred |
| 446 | 0x37a994 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 447 | 0x37a994 | (unique, 0xc200, 8) = ptrsub((register, 0x4020, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4020, 8), (const, 0x8, 8) | inferred |
| 448 | 0x37a998 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005a6, 8) | exact |
| 449 | 0x37a998 | (unique, 0x100005a6, 8) = ptrsub((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 450 | 0x37a99c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 451 | 0x37a99c | if ((unique, 0x31500, 1)) goto (ram, 0x37aad0, 1) |  | (ram, 0x37aad0, 1), (unique, 0x31500, 1) | inferred |
| 452 | 0x37a9a4 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 453 | 0x37a9a8 | (unique, 0x4ee00, 4) = int_and((register, 0x4088, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4088, 4), (const, 0x1f, 4) | inferred |
| 454 | 0x37a9a8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 455 | 0x37a9a8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 456 | 0x37a9ac | (unique, 0x10000eb3, 8) = ptradd((register, 0x4008, 8), (register, 0x4088, 8), (const, 0x18, 8)) | (unique, 0x10000eb3, 8) | (register, 0x4008, 8), (register, 0x4088, 8), (const, 0x18, 8) | inferred |
| 457 | 0x37a9ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000eb3, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000eb3, 8), (const, 0x10, 8) | inferred |
| 458 | 0x37a9b0 | (unique, 0x10000ec3, 8) = ptradd((register, 0x4008, 8), (register, 0x4088, 8), (const, 0x18, 8)) | (unique, 0x10000ec3, 8) | (register, 0x4008, 8), (register, 0x4088, 8), (const, 0x18, 8) | inferred |
| 459 | 0x37a9b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000ec3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ec3, 8), (const, 0x8, 8) | inferred |
| 460 | 0x37a9b4 | branch((ram, 0x37a9c0, 1)) |  | (ram, 0x37a9c0, 1) | inferred |
| 461 | 0x37a9b8 | (unique, 0x31400, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 462 | 0x37a9b8 | if ((unique, 0x31400, 1)) goto (ram, 0x37aaac, 1) |  | (ram, 0x37aaac, 1), (unique, 0x31400, 1) | inferred |
| 463 | 0x37a9c0 | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 464 | 0x37a9c0 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 465 | 0x37a9c0 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 466 | 0x37a9c0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 467 | 0x37a9c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4028, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4028, 8), (const, 0x10, 8) | inferred |
| 468 | 0x37a9c4 | (unique, 0x85000, 8) = int_zext((register, 0x40b0, 4)) | (unique, 0x85000, 8) | (register, 0x40b0, 4) | inferred |
| 469 | 0x37a9c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000edb, 8) | exact |
| 470 | 0x37a9c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4080, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4080, 8), (const, 0x40, 8) | inferred |
| 471 | 0x37a9c8 | (unique, 0x10000edb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000edb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 472 | 0x37a9cc | (register, 0x4028, 8) = *((const, 0x1b1, 4)) | (register, 0x4028, 8) | (const, 0x1b1, 4), (unique, 0x100005be, 8) | exact |
| 473 | 0x37a9cc | (unique, 0xe300, 8) = ptradd((register, 0x4028, 8), (unique, 0x85000, 8), (const, 0x38, 8)) | (unique, 0xe300, 8) | (register, 0x4028, 8), (unique, 0x85000, 8), (const, 0x38, 8) | inferred |
| 474 | 0x37a9cc | (unique, 0x100005be, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 475 | 0x37a9d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 476 | 0x37a9d4 | if ((unique, 0x31500, 1)) goto (ram, 0x37aa10, 1) |  | (ram, 0x37aa10, 1), (unique, 0x31500, 1) | inferred |
| 477 | 0x37a9d4 | (unique, 0x100010f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100010f5, 8) | (unique, 0x23700, 8) | inferred |
| 478 | 0x37a9d8 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 479 | 0x37a9d8 | (unique, 0x10000ee3, 8) = ptrsub((register, 0x4080, 8), (const, 0x40, 8)) | (unique, 0x10000ee3, 8) | (register, 0x4080, 8), (const, 0x40, 8) | inferred |
| 480 | 0x37a9d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ee3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ee3, 8), (const, 0x8, 8) | inferred |
| 481 | 0x37a9dc | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 482 | 0x37a9e0 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 483 | 0x37a9e0 | (register, 0x4098, 8) = int_zext((register, 0x4098, 4)) | (register, 0x4098, 8) | (register, 0x4098, 4) | inferred |
| 484 | 0x37a9e0 | (register, 0x4098, 8) = int_zext((register, 0x4098, 4)) | (register, 0x4098, 8) | (register, 0x4098, 4) | inferred |
| 485 | 0x37a9e8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000efb, 8) | exact |
| 486 | 0x37a9e8 | (unique, 0xe300, 8) = ptradd((register, 0x4038, 8), (register, 0x4098, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4038, 8), (register, 0x4098, 8), (const, 0x10, 8) | inferred |
| 487 | 0x37a9e8 | (unique, 0x10000efb, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000efb, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 488 | 0x37a9ec | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (register, 0x4028, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4028, 8) | inferred |
| 489 | 0x37a9f0 | if ((register, 0x108, 1)) goto (ram, 0x37aa08, 1) |  | (ram, 0x37aa08, 1), (register, 0x108, 1) | inferred |
| 490 | 0x37a9f4 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 491 | 0x37a9f8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 492 | 0x37a9fc | if ((register, 0x105, 1)) goto (ram, 0x37a9e0, 1) |  | (ram, 0x37a9e0, 1), (register, 0x105, 1) | inferred |
| 493 | 0x37aa08 | (register, 0x4030, 8) = *((const, 0x1b1, 4)) | (register, 0x4030, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 494 | 0x37aa0c | (unique, 0x24100, 8) = ptradd((register, 0x4030, 8), (register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4030, 8), (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 495 | 0x37aa0c | (unique, 0x100010fd, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100010fd, 8) | (unique, 0x24100, 8) | inferred |
| 496 | 0x37aa10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4038, 8) | exact |
| 497 | 0x37aa10 | (register, 0x4038, 8) = phi((unique, 0x100010f5, 8), (unique, 0x100010fd, 8), (unique, 0x100010f5, 8)) | (register, 0x4038, 8) | (unique, 0x100010f5, 8), (unique, 0x100010fd, 8), (unique, 0x100010... | inferred |
| 498 | 0x37aa14 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 499 | 0x37aa18 | if ((register, 0x108, 1)) goto (ram, 0x37aabc, 1) |  | (ram, 0x37aabc, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 219 | **Edges:** 350

```mermaid
flowchart TD
    BB0["Block 0\n0x37a540\n0x37a57c"]
    BB1["Block 1\n0x37a580\n0x37a588"]
    BB2["Block 2\n0x37a58c\n0x37a594"]
    BB3["Block 3\n0x37a598\n0x37a5a8"]
    BB4["Block 4\n0x37ade4\n0x37adfc"]
    BB5["Block 5\n0x37a5ac\n0x37a5b0"]
    BB6["Block 6\n0x37a5b4\n0x37a5c8"]
    BB7["Block 7\n0x37a5cc\n0x37ad94"]
    BB8["Block 8\n0x37a5d0\n0x37a5dc"]
    BB9["Block 9\n0x37a5e0\n0x37a5f8"]
    BB10["Block 10\n0x37a5fc\n0x37a608"]
    BB11["Block 11\n0x37ae00\n0x37ae04"]
    BB12["Block 12\n0x37a60c\n0x37a630"]
    BB13["Block 13\n0x37a634\n0x37a634"]
    BB14["Block 14\n0x37a638\n0x37a648"]
    BB15["Block 15\n0x37a64c\n0x37a670"]
    BB16["Block 16\n0x37a674\n0x37a680"]
    BB17["Block 17\n0x37a684\n0x37a69c"]
    BB18["Block 18\n0x37a6a0\n0x37a6a4"]
    BB19["Block 19\n0x37a6a8\n0x37a6b8"]
    BB20["Block 20\n0x37a6f0\n0x37a6fc"]
    BB21["Block 21\n0x37a6bc\n0x37a6c4"]
    BB22["Block 22\n0x37a6cc\n0x37a6d0"]
    BB23["Block 23\n0x37a6fc\n0x37a6fc"]
    BB24["Block 24\n0x37a700\n0x37a724"]
    BB25["Block 25\n0x37a728\n0x37a72c"]
    BB26["Block 26\n0x37a730\n0x37a738"]
    BB27["Block 27\n0x37a76c\n0x37a76c"]
    BB28["Block 28\n0x37a770\n0x37a774"]
    BB29["Block 29\n0x37a778\n0x37a780"]
    BB30["Block 30\n0x37a73c\n0x37a748"]
    BB31["Block 31\n0x37a784\n0x37a7a4"]
    BB32["Block 32\n0x37a6d4\n0x37a6e0"]
    BB33["Block 33\n0x37a750\n0x37a754"]
    BB34["Block 34\n0x37a758\n0x37a768"]
    BB35["Block 35\n0x37a6e4\n0x37a6e8"]
    BB36["Block 36\n0x37a6ec\n0x37ade0"]
    BB37["Block 37\n0x37a7a8\n0x37a7bc"]
    BB38["Block 38\n0x37a7c0\n0x37a7c8"]
    BB39["Block 39\n0x37a7cc\n0x37a7d4"]
    BB40["Block 40\n0x37a7d8\n0x37a7e4"]
    BB41["Block 41\n0x37a7e8\n0x37a7e8"]
    BB42["Block 42\n0x37a7ec\n0x37a7f8"]
    BB43["Block 43\n0x37a7fc\n0x37a81c"]
    BB44["Block 44\n0x37a820\n0x37a824"]
    BB45["Block 45\n0x37a828\n0x37a830"]
    BB46["Block 46\n0x37a848\n0x37a848"]
    BB47["Block 47\n0x37a84c\n0x37a850"]
    BB48["Block 48\n0x37a854\n0x37a85c"]
    BB49["Block 49\n0x37a834\n0x37a840"]
    BB50["Block 50\n0x37a860\n0x37a880"]
    BB51["Block 51\n0x37a884\n0x37a890"]
    BB52["Block 52\n0x37a894\n0x37a89c"]
    BB53["Block 53\n0x37a8a0\n0x37a8bc"]
    BB54["Block 54\n0x37a8c0\n0x37a8c8"]
    BB55["Block 55\n0x37a8cc\n0x37a8cc"]
    BB56["Block 56\n0x37a8d0\n0x37a8e0"]
    BB57["Block 57\n0x37a8e4\n0x37a8fc"]
    BB58["Block 58\n0x37a900\n0x37a904"]
    BB59["Block 59\n0x37a908\n0x37a910"]
    BB60["Block 60\n0x37a928\n0x37a928"]
    BB61["Block 61\n0x37a914\n0x37a920"]
    BB62["Block 62\n0x37a92c\n0x37a948"]
    BB63["Block 63\n0x37a94c\n0x37a94c"]
    BB64["Block 64\n0x37a950\n0x37a958"]
    BB65["Block 65\n0x37a95c\n0x37a960"]
    BB66["Block 66\n0x37a964\n0x37a964"]
    BB67["Block 67\n0x37a968\n0x37a978"]
    BB68["Block 68\n0x37a97c\n0x37a99c"]
    BB69["Block 69\n0x37a9a0\n0x37a9b4"]
    BB70["Block 70\n0x37a9c0\n0x37a9d4"]
    BB71["Block 71\n0x37a9d8\n0x37a9dc"]
    BB72["Block 72\n0x37a9e0\n0x37a9f0"]
    BB73["Block 73\n0x37aa08\n0x37aa0c"]
    BB74["Block 74\n0x37a9f4\n0x37a9fc"]
    BB75["Block 75\n0x37aa10\n0x37aa18"]
    BB76["Block 76\n0x37aa1c\n0x37aa28"]
    BB77["Block 77\n0x37aa5c\n0x37aa5c"]
    BB78["Block 78\n0x37aa60\n0x37aa64"]
    BB79["Block 79\n0x37aa68\n0x37aa70"]
    BB80["Block 80\n0x37a9b8\n0x37a9b8"]
    BB81["Block 81\n0x37aa74\n0x37aa80"]
    BB82["Block 82\n0x37aa2c\n0x37aa30"]
    BB83["Block 83\n0x37aa34\n0x37aa38"]
    BB84["Block 84\n0x37aa3c\n0x37aa44"]
    BB85["Block 85\n0x37aa88\n0x37aa88"]
    BB86["Block 86\n0x37aa48\n0x37aa54"]
    BB87["Block 87\n0x37aa8c\n0x37aaa8"]
    BB88["Block 88\n0x37aaac\n0x37aab8"]
    BB89["Block 89\n0x37aabc\n0x37aacc"]
    BB90["Block 90\n0x37aad0\n0x37aadc"]
    BB91["Block 91\n0x37aae0\n0x37aae8"]
    BB92["Block 92\n0x37aaec\n0x37aafc"]
    BB93["Block 93\n0x37ab00\n0x37ab0c"]
    BB94["Block 94\n0x37ab10\n0x37ab14"]
    BB95["Block 95\n0x37ab18\n0x37ab2c"]
    BB96["Block 96\n0x37ab30\n0x37ab38"]
    BB97["Block 97\n0x37ae48\n0x37ae50"]
    BB98["Block 98\n0x37ae08\n0x37ae14"]
    BB99["Block 99\n0x37ae18\n0x37ae44"]
    BB100["Block 100\n0x37ab3c\n0x37ab64"]
    BB101["Block 101\n0x37ab68\n0x37ab78"]
    BB102["Block 102\n0x37ab7c\n0x37ab7c"]
    BB103["Block 103\n0x37ab80\n0x37ab84"]
    BB104["Block 104\n0x37ab88\n0x37ab88"]
    BB105["Block 105\n0x37ab8c\n0x37ab98"]
    BB106["Block 106\n0x37ab9c\n0x37abb4"]
    BB107["Block 107\n0x37abb8\n0x37abbc"]
    BB108["Block 108\n0x37abc0\n0x37abd4"]
    BB109["Block 109\n0x37abd8\n0x37abe4"]
    BB110["Block 110\n0x37abe8\n0x37abf0"]
    BB111["Block 111\n0x37abf4\n0x37abfc"]
    BB112["Block 112\n0x37ac14\n0x37ac14"]
    BB113["Block 113\n0x37ac18\n0x37ac20"]
    BB114["Block 114\n0x37ac24\n0x37ac30"]
    BB115["Block 115\n0x37ac90\n0x37aca8"]
    BB116["Block 116\n0x37ac34\n0x37ac3c"]
    BB117["Block 117\n0x37ac40\n0x37ac48"]
    BB118["Block 118\n0x37ac4c\n0x37ac50"]
    BB119["Block 119\n0x37ac58\n0x37ac60"]
    BB120["Block 120\n0x37ac64\n0x37ac6c"]
    BB121["Block 121\n0x37ac70\n0x37ac80"]
    BB122["Block 122\n0x37ac84\n0x37ac8c"]
    BB123["Block 123\n0x37ac00\n0x37ac0c"]
    BB124["Block 124\n0x37acac\n0x37acc0"]
    BB125["Block 125\n0x37acc4\n0x37acd0"]
    BB126["Block 126\n0x37acd4\n0x37acdc"]
    BB127["Block 127\n0x37ace0\n0x37ace4"]
    BB128["Block 128\n0x37ae54\n0x37ae54"]
    BB129["Block 129\n0x37ace8\n0x37acf0"]
    BB130["Block 130\n0x37acf4\n0x37acf8"]
    BB131["Block 131\n0x37acfc\n0x37ad00"]
    BB132["Block 132\n0x37ad00\n0x37ad00"]
    BB133["Block 133\n0x37ad04\n0x37ad10"]
    BB134["Block 134\n0x37ad14\n0x37ad18"]
    BB135["Block 135\n0x37ad1c\n0x37ad20"]
    BB136["Block 136\n0x37ad20\n0x37ad20"]
    BB137["Block 137\n0x37ad24\n0x37ad2c"]
    BB138["Block 138\n0x37ad30\n0x37ad34"]
    BB139["Block 139\n0x37ad38\n0x37ad3c"]
    BB140["Block 140\n0x37ad3c\n0x37ad3c"]
    BB141["Block 141\n0x37ad40\n0x37ad58"]
    BB142["Block 142\n0x37ad5c\n0x37ad60"]
    BB143["Block 143\n0x37ad64\n0x37ad6c"]
    BB144["Block 144\n0x37ad6c\n0x37ad6c"]
    BB145["Block 145\n0x37ad6c\n0x37ad70"]
    BB146["Block 146\n0x37ae58\n0x37ae70"]
    BB147["Block 147\n0x37af44\n0x37af4c"]
    BB148["Block 148\n0x37ae74\n0x37ae8c"]
    BB149["Block 149\n0x37ae90\n0x37ae98"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB99
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB5
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB99
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB98
    BB12 -->|"branch false"| BB40
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB39
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB39
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB19
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB37
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB26
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB98
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB99
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB17
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB14
    BB40 -->|"branch false"| BB52
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB51
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB50
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB45
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB98
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB42
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB1
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB65
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB64
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB64
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB59
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB98
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB56
    BB65 -->|"branch false"| BB91
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB90
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB90
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB75
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB75
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB72
    BB75 -->|"branch false"| BB89
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB82
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB89
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB89
    BB80 -->|"branch true"| BB88
    BB81 -->|"branch false"| BB89
    BB81 -->|"branch true"| BB79
    BB82 -->|"branch false"| BB87
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB88
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB84
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB98
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB70
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB67
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB54
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB103
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB101
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB100
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"fallthrough"| BB99
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB95
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB126
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB125
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB125
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB124
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB124
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB123
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB124
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB124
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB124
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB116
    BB117 -->|"branch false"| BB118
    BB117 -->|"branch true"| BB117
    BB118 -->|"branch false"| BB124
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB119
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB121
    BB122 -->|"fallthrough"| BB124
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB111
    BB124 -->|"branch false"| BB125
    BB124 -->|"branch true"| BB108
    BB125 -->|"branch false"| BB126
    BB125 -->|"branch true"| BB105
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB93
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB146
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB132
    BB134 -->|"branch false"| BB135
    BB134 -->|"branch true"| BB131
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB138
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB136
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB141
    BB141 -->|"fallthrough"| BB140
    BB142 -->|"branch false"| BB143
    BB142 -->|"branch true"| BB139
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB145
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch false"| BB146
    BB145 -->|"branch true"| BB130
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB147
    BB148 -->|"branch true"| BB149
    MORE["... 69 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37a540 | 0x37a57c | 0 | 1 |
| 1 | 0x37a580 | 0x37a588 | 2 | 2 |
| 2 | 0x37a58c | 0x37a594 | 1 | 1 |
| 3 | 0x37a598 | 0x37a5a8 | 2 | 2 |
| 4 | 0x37ade4 | 0x37adfc | 1 | 1 |
| 5 | 0x37a5ac | 0x37a5b0 | 2 | 2 |
| 6 | 0x37a5b4 | 0x37a5c8 | 1 | 2 |
| 7 | 0x37a5cc | 0x37ad94 | 1 | 1 |
| 8 | 0x37a5d0 | 0x37a5dc | 1 | 2 |
| 9 | 0x37a5e0 | 0x37a5f8 | 2 | 2 |
| 10 | 0x37a5fc | 0x37a608 | 1 | 2 |
| 11 | 0x37ae00 | 0x37ae04 | 2 | 1 |
| 12 | 0x37a60c | 0x37a630 | 1 | 2 |
| 13 | 0x37a634 | 0x37a634 | 1 | 1 |
| 14 | 0x37a638 | 0x37a648 | 2 | 2 |
| 15 | 0x37a64c | 0x37a670 | 1 | 2 |
| 16 | 0x37a674 | 0x37a680 | 1 | 1 |
| 17 | 0x37a684 | 0x37a69c | 2 | 2 |
| 18 | 0x37a6a0 | 0x37a6a4 | 1 | 1 |
| 19 | 0x37a6a8 | 0x37a6b8 | 2 | 2 |
| 20 | 0x37a6f0 | 0x37a6fc | 1 | 1 |
| 21 | 0x37a6bc | 0x37a6c4 | 1 | 2 |
| 22 | 0x37a6cc | 0x37a6d0 | 2 | 1 |
| 23 | 0x37a6fc | 0x37a6fc | 2 | 2 |
| 24 | 0x37a700 | 0x37a724 | 1 | 2 |
| 25 | 0x37a728 | 0x37a72c | 1 | 1 |
| 26 | 0x37a730 | 0x37a738 | 2 | 2 |
| 27 | 0x37a76c | 0x37a76c | 1 | 2 |
| 28 | 0x37a770 | 0x37a774 | 1 | 2 |
| 29 | 0x37a778 | 0x37a780 | 1 | 1 |
| 30 | 0x37a73c | 0x37a748 | 1 | 2 |
| 31 | 0x37a784 | 0x37a7a4 | 3 | 2 |
| 32 | 0x37a6d4 | 0x37a6e0 | 1 | 2 |
| 33 | 0x37a750 | 0x37a754 | 1 | 2 |
| 34 | 0x37a758 | 0x37a768 | 1 | 1 |
| 35 | 0x37a6e4 | 0x37a6e8 | 1 | 2 |
| 36 | 0x37a6ec | 0x37ade0 | 1 | 1 |
| 37 | 0x37a7a8 | 0x37a7bc | 6 | 2 |
| 38 | 0x37a7c0 | 0x37a7c8 | 1 | 1 |
| 39 | 0x37a7cc | 0x37a7d4 | 3 | 2 |
| 40 | 0x37a7d8 | 0x37a7e4 | 2 | 2 |
| 41 | 0x37a7e8 | 0x37a7e8 | 1 | 1 |
| 42 | 0x37a7ec | 0x37a7f8 | 2 | 2 |
| 43 | 0x37a7fc | 0x37a81c | 1 | 2 |
| 44 | 0x37a820 | 0x37a824 | 1 | 1 |
| 45 | 0x37a828 | 0x37a830 | 2 | 2 |
| 46 | 0x37a848 | 0x37a848 | 1 | 2 |
| 47 | 0x37a84c | 0x37a850 | 1 | 2 |
| 48 | 0x37a854 | 0x37a85c | 1 | 1 |
| 49 | 0x37a834 | 0x37a840 | 1 | 2 |
| 50 | 0x37a860 | 0x37a880 | 3 | 2 |
| 51 | 0x37a884 | 0x37a890 | 4 | 2 |
| 52 | 0x37a894 | 0x37a89c | 2 | 2 |
| 53 | 0x37a8a0 | 0x37a8bc | 1 | 1 |
| 54 | 0x37a8c0 | 0x37a8c8 | 2 | 2 |
| 55 | 0x37a8cc | 0x37a8cc | 1 | 1 |
| 56 | 0x37a8d0 | 0x37a8e0 | 2 | 2 |
| 57 | 0x37a8e4 | 0x37a8fc | 1 | 2 |
| 58 | 0x37a900 | 0x37a904 | 1 | 1 |
| 59 | 0x37a908 | 0x37a910 | 2 | 2 |
| 60 | 0x37a928 | 0x37a928 | 1 | 2 |
| 61 | 0x37a914 | 0x37a920 | 1 | 2 |
| 62 | 0x37a92c | 0x37a948 | 3 | 2 |
| 63 | 0x37a94c | 0x37a94c | 1 | 1 |
| 64 | 0x37a950 | 0x37a958 | 3 | 2 |
| 65 | 0x37a95c | 0x37a960 | 2 | 2 |
| 66 | 0x37a964 | 0x37a964 | 1 | 1 |
| 67 | 0x37a968 | 0x37a978 | 2 | 2 |
| 68 | 0x37a97c | 0x37a99c | 1 | 2 |
| 69 | 0x37a9a0 | 0x37a9b4 | 1 | 1 |
| 70 | 0x37a9c0 | 0x37a9d4 | 2 | 2 |
| 71 | 0x37a9d8 | 0x37a9dc | 1 | 1 |
| 72 | 0x37a9e0 | 0x37a9f0 | 2 | 2 |
| 73 | 0x37aa08 | 0x37aa0c | 1 | 1 |
| 74 | 0x37a9f4 | 0x37a9fc | 1 | 2 |
| 75 | 0x37aa10 | 0x37aa18 | 3 | 2 |
| 76 | 0x37aa1c | 0x37aa28 | 1 | 2 |
| 77 | 0x37aa5c | 0x37aa5c | 1 | 2 |
| 78 | 0x37aa60 | 0x37aa64 | 1 | 1 |
| 79 | 0x37aa68 | 0x37aa70 | 2 | 2 |
| 80 | 0x37a9b8 | 0x37a9b8 | 1 | 2 |
| 81 | 0x37aa74 | 0x37aa80 | 1 | 2 |
| 82 | 0x37aa2c | 0x37aa30 | 1 | 2 |
| 83 | 0x37aa34 | 0x37aa38 | 1 | 1 |
| 84 | 0x37aa3c | 0x37aa44 | 2 | 2 |
| 85 | 0x37aa88 | 0x37aa88 | 1 | 2 |
| 86 | 0x37aa48 | 0x37aa54 | 1 | 2 |
| 87 | 0x37aa8c | 0x37aaa8 | 3 | 2 |
| 88 | 0x37aaac | 0x37aab8 | 3 | 1 |
| 89 | 0x37aabc | 0x37aacc | 5 | 2 |
| 90 | 0x37aad0 | 0x37aadc | 3 | 2 |
| 91 | 0x37aae0 | 0x37aae8 | 2 | 2 |
| 92 | 0x37aaec | 0x37aafc | 1 | 1 |
| 93 | 0x37ab00 | 0x37ab0c | 2 | 2 |
| 94 | 0x37ab10 | 0x37ab14 | 1 | 1 |
| 95 | 0x37ab18 | 0x37ab2c | 2 | 2 |
| 96 | 0x37ab30 | 0x37ab38 | 1 | 2 |
| 97 | 0x37ae48 | 0x37ae50 | 1 | 1 |
| 98 | 0x37ae08 | 0x37ae14 | 6 | 1 |
| 99 | 0x37ae18 | 0x37ae44 | 4 | 0 |
| 100 | 0x37ab3c | 0x37ab64 | 1 | 1 |
| 101 | 0x37ab68 | 0x37ab78 | 2 | 2 |
| 102 | 0x37ab7c | 0x37ab7c | 1 | 1 |
| 103 | 0x37ab80 | 0x37ab84 | 2 | 2 |
| 104 | 0x37ab88 | 0x37ab88 | 1 | 1 |
| 105 | 0x37ab8c | 0x37ab98 | 2 | 2 |
| 106 | 0x37ab9c | 0x37abb4 | 1 | 2 |
| 107 | 0x37abb8 | 0x37abbc | 1 | 1 |
| 108 | 0x37abc0 | 0x37abd4 | 2 | 2 |
| 109 | 0x37abd8 | 0x37abe4 | 1 | 2 |
| 110 | 0x37abe8 | 0x37abf0 | 1 | 1 |
| 111 | 0x37abf4 | 0x37abfc | 2 | 2 |
| 112 | 0x37ac14 | 0x37ac14 | 1 | 2 |
| 113 | 0x37ac18 | 0x37ac20 | 1 | 2 |
| 114 | 0x37ac24 | 0x37ac30 | 1 | 2 |
| 115 | 0x37ac90 | 0x37aca8 | 1 | 1 |
| 116 | 0x37ac34 | 0x37ac3c | 2 | 2 |
| 117 | 0x37ac40 | 0x37ac48 | 2 | 2 |
| 118 | 0x37ac4c | 0x37ac50 | 1 | 2 |
| 119 | 0x37ac58 | 0x37ac60 | 2 | 2 |
| 120 | 0x37ac64 | 0x37ac6c | 1 | 1 |
| 121 | 0x37ac70 | 0x37ac80 | 2 | 2 |
| 122 | 0x37ac84 | 0x37ac8c | 1 | 1 |
| 123 | 0x37ac00 | 0x37ac0c | 1 | 2 |
| 124 | 0x37acac | 0x37acc0 | 8 | 2 |
| 125 | 0x37acc4 | 0x37acd0 | 3 | 2 |
| 126 | 0x37acd4 | 0x37acdc | 2 | 2 |
| 127 | 0x37ace0 | 0x37ace4 | 1 | 2 |
| 128 | 0x37ae54 | 0x37ae54 | 1 | 1 |
| 129 | 0x37ace8 | 0x37acf0 | 1 | 1 |
| 130 | 0x37acf4 | 0x37acf8 | 2 | 1 |
| 131 | 0x37acfc | 0x37ad00 | 2 | 1 |
| 132 | 0x37ad00 | 0x37ad00 | 2 | 2 |
| 133 | 0x37ad04 | 0x37ad10 | 1 | 1 |
| 134 | 0x37ad14 | 0x37ad18 | 1 | 2 |
| 135 | 0x37ad1c | 0x37ad20 | 1 | 1 |
| 136 | 0x37ad20 | 0x37ad20 | 2 | 2 |
| 137 | 0x37ad24 | 0x37ad2c | 1 | 1 |
| 138 | 0x37ad30 | 0x37ad34 | 1 | 1 |
| 139 | 0x37ad38 | 0x37ad3c | 2 | 1 |
| 140 | 0x37ad3c | 0x37ad3c | 2 | 2 |
| 141 | 0x37ad40 | 0x37ad58 | 1 | 1 |
| 142 | 0x37ad5c | 0x37ad60 | 1 | 2 |
| 143 | 0x37ad64 | 0x37ad6c | 1 | 2 |
| 144 | 0x37ad6c | 0x37ad6c | 1 | 1 |
| 145 | 0x37ad6c | 0x37ad70 | 2 | 2 |
| 146 | 0x37ae58 | 0x37ae70 | 2 | 2 |
| 147 | 0x37af44 | 0x37af4c | 1 | 1 |
| 148 | 0x37ae74 | 0x37ae8c | 1 | 2 |
| 149 | 0x37ae90 | 0x37ae98 | 1 | 2 |
| 150 | 0x37ae98 | 0x37ae98 | 1 | 1 |
| 151 | 0x37ae98 | 0x37aea4 | 2 | 2 |
| 152 | 0x37aea8 | 0x37aeac | 1 | 2 |
| 153 | 0x37af54 | 0x37af54 | 2 | 1 |
| 154 | 0x37aeb0 | 0x37aecc | 1 | 1 |
| 155 | 0x37aed0 | 0x37af28 | 2 | 2 |
| 156 | 0x37af2c | 0x37af3c | 1 | 2 |
| 157 | 0x37af58 | 0x37af60 | 2 | 1 |
| 158 | 0x37af64 | 0x37af74 | 2 | 2 |
| 159 | 0x37af74 | 0x37af74 | 1 | 1 |
| 160 | 0x37af74 | 0x37af7c | 2 | 2 |
| 161 | 0x37af4c | 0x37af4c | 4 | 2 |
| 162 | 0x37af88 | 0x37af88 | 1 | 1 |
| 163 | 0x37af8c | 0x37af90 | 2 | 2 |
| 164 | 0x37af94 | 0x37af9c | 1 | 1 |
| 165 | 0x37afa0 | 0x37afac | 2 | 2 |
| 166 | 0x37afb0 | 0x37afb8 | 1 | 2 |
| 167 | 0x37afbc | 0x37afbc | 2 | 1 |
| 168 | 0x37afc0 | 0x37afc4 | 2 | 2 |
| 169 | 0x37afc8 | 0x37b004 | 2 | 2 |
| 170 | 0x37b004 | 0x37b004 | 1 | 1 |
| 171 | 0x37b004 | 0x37b028 | 2 | 1 |
| 172 | 0x37b028 | 0x37b028 | 2 | 2 |
| 173 | 0x37b030 | 0x37b034 | 1 | 2 |
| 174 | 0x37b064 | 0x37b068 | 1 | 1 |
| 175 | 0x37b038 | 0x37b040 | 1 | 1 |
| 176 | 0x37b044 | 0x37b050 | 2 | 2 |
| 177 | 0x37b054 | 0x37b05c | 1 | 2 |
| 178 | 0x37b06c | 0x37b080 | 2 | 2 |
| 179 | 0x37b080 | 0x37b080 | 1 | 1 |
| 180 | 0x37b080 | 0x37b084 | 2 | 1 |
| 181 | 0x37b088 | 0x37b08c | 2 | 1 |
| 182 | 0x37b090 | 0x37b09c | 1 | 2 |
| 183 | 0x37b0a0 | 0x37b0ac | 1 | 1 |
| 184 | 0x37b0b0 | 0x37b0c0 | 2 | 2 |
| 185 | 0x37b0dc | 0x37b0dc | 1 | 1 |
| 186 | 0x37b0c4 | 0x37b0d8 | 1 | 1 |
| 187 | 0x37b0e0 | 0x37b100 | 2 | 2 |
| 188 | 0x37b104 | 0x37b114 | 1 | 1 |
| 189 | 0x37b118 | 0x37b11c | 2 | 2 |
| 190 | 0x37b120 | 0x37b130 | 1 | 1 |
| 191 | 0x37b138 | 0x37b14c | 2 | 2 |
| 192 | 0x37b1dc | 0x37b1dc | 1 | 1 |
| 193 | 0x37b150 | 0x37b15c | 1 | 1 |
| 194 | 0x37b160 | 0x37b168 | 2 | 2 |
| 195 | 0x37b16c | 0x37b174 | 1 | 1 |
| 196 | 0x37b178 | 0x37b184 | 2 | 2 |
| 197 | 0x37b188 | 0x37b190 | 1 | 2 |
| 198 | 0x37b194 | 0x37b194 | 2 | 1 |
| 199 | 0x37b198 | 0x37b1d4 | 2 | 2 |
| 200 | 0x37b1e0 | 0x37b1f0 | 2 | 2 |
| 201 | 0x37b1f4 | 0x37b200 | 1 | 1 |
| 202 | 0x37b204 | 0x37b214 | 2 | 2 |
| 203 | 0x37b218 | 0x37b21c | 1 | 1 |
| 204 | 0x37b220 | 0x37b224 | 2 | 2 |
| 205 | 0x37b228 | 0x37b240 | 1 | 2 |
| 206 | 0x37b254 | 0x37b258 | 1 | 1 |
| 207 | 0x37b244 | 0x37b24c | 2 | 2 |
| 208 | 0x37b25c | 0x37b26c | 3 | 2 |
| 209 | 0x37b270 | 0x37b27c | 2 | 2 |
| 210 | 0x37b280 | 0x37b280 | 2 | 2 |
| 211 | 0x37b284 | 0x37b294 | 1 | 1 |
| 212 | 0x37b2a0 | 0x37b2b4 | 2 | 2 |
| 213 | 0x37b328 | 0x37b328 | 1 | 1 |
| 214 | 0x37b2b8 | 0x37b2c0 | 1 | 1 |
| 215 | 0x37b2c4 | 0x37b2e0 | 2 | 2 |
| 216 | 0x37b2e4 | 0x37b30c | 1 | 1 |
| 217 | 0x37b310 | 0x37b320 | 2 | 2 |
| 218 | 0x37ae24 | 0x37b350 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 226 | **Edges:** 359

```mermaid
flowchart TD
    BB0["Block 0\n0x37a540\n0x37a57f"]
    BB1["Block 1\n0x37a580\n0x37a58b"]
    BB2["Block 2\n0x37a58c\n0x37a597"]
    BB3["Block 3\n0x37a598\n0x37a5ab"]
    BB4["Block 4\n0x37a5ac\n0x37a5b3"]
    BB5["Block 5\n0x37a5b4\n0x37a5cb"]
    BB6["Block 6\n0x37a5cc\n0x37a5cf"]
    BB7["Block 7\n0x37a5d0\n0x37a5df"]
    BB8["Block 8\n0x37a5e0\n0x37a5fb"]
    BB9["Block 9\n0x37a5fc\n0x37a60b"]
    BB10["Block 10\n0x37a60c\n0x37a633"]
    BB11["Block 11\n0x37a634\n0x37a637"]
    BB12["Block 12\n0x37a638\n0x37a64b"]
    BB13["Block 13\n0x37a64c\n0x37a673"]
    BB14["Block 14\n0x37a674\n0x37a683"]
    BB15["Block 15\n0x37a684\n0x37a69f"]
    BB16["Block 16\n0x37a6a0\n0x37a6a7"]
    BB17["Block 17\n0x37a6a8\n0x37a6bb"]
    BB18["Block 18\n0x37a6bc\n0x37a6c7"]
    BB19["Block 19\n0x37a6c8\n0x37a6cb"]
    BB20["Block 20\n0x37a6cc\n0x37a6d3"]
    BB21["Block 21\n0x37a6d4\n0x37a6e3"]
    BB22["Block 22\n0x37a6e4\n0x37a6eb"]
    BB23["Block 23\n0x37a6ec\n0x37a6ef"]
    BB24["Block 24\n0x37a6f0\n0x37a6ff"]
    BB25["Block 25\n0x37a700\n0x37a727"]
    BB26["Block 26\n0x37a728\n0x37a72f"]
    BB27["Block 27\n0x37a730\n0x37a73b"]
    BB28["Block 28\n0x37a73c\n0x37a74b"]
    BB29["Block 29\n0x37a74c\n0x37a74f"]
    BB30["Block 30\n0x37a750\n0x37a757"]
    BB31["Block 31\n0x37a758\n0x37a76b"]
    BB32["Block 32\n0x37a76c\n0x37a76f"]
    BB33["Block 33\n0x37a770\n0x37a777"]
    BB34["Block 34\n0x37a778\n0x37a783"]
    BB35["Block 35\n0x37a784\n0x37a7a7"]
    BB36["Block 36\n0x37a7a8\n0x37a7bf"]
    BB37["Block 37\n0x37a7c0\n0x37a7cb"]
    BB38["Block 38\n0x37a7cc\n0x37a7d7"]
    BB39["Block 39\n0x37a7d8\n0x37a7e7"]
    BB40["Block 40\n0x37a7e8\n0x37a7eb"]
    BB41["Block 41\n0x37a7ec\n0x37a7fb"]
    BB42["Block 42\n0x37a7fc\n0x37a81f"]
    BB43["Block 43\n0x37a820\n0x37a827"]
    BB44["Block 44\n0x37a828\n0x37a833"]
    BB45["Block 45\n0x37a834\n0x37a843"]
    BB46["Block 46\n0x37a844\n0x37a847"]
    BB47["Block 47\n0x37a848\n0x37a84b"]
    BB48["Block 48\n0x37a84c\n0x37a853"]
    BB49["Block 49\n0x37a854\n0x37a85f"]
    BB50["Block 50\n0x37a860\n0x37a883"]
    BB51["Block 51\n0x37a884\n0x37a893"]
    BB52["Block 52\n0x37a894\n0x37a89f"]
    BB53["Block 53\n0x37a8a0\n0x37a8bf"]
    BB54["Block 54\n0x37a8c0\n0x37a8cb"]
    BB55["Block 55\n0x37a8cc\n0x37a8cf"]
    BB56["Block 56\n0x37a8d0\n0x37a8e3"]
    BB57["Block 57\n0x37a8e4\n0x37a8ff"]
    BB58["Block 58\n0x37a900\n0x37a907"]
    BB59["Block 59\n0x37a908\n0x37a913"]
    BB60["Block 60\n0x37a914\n0x37a923"]
    BB61["Block 61\n0x37a924\n0x37a927"]
    BB62["Block 62\n0x37a928\n0x37a92b"]
    BB63["Block 63\n0x37a92c\n0x37a94b"]
    BB64["Block 64\n0x37a94c\n0x37a94f"]
    BB65["Block 65\n0x37a950\n0x37a95b"]
    BB66["Block 66\n0x37a95c\n0x37a963"]
    BB67["Block 67\n0x37a964\n0x37a967"]
    BB68["Block 68\n0x37a968\n0x37a97b"]
    BB69["Block 69\n0x37a97c\n0x37a99f"]
    BB70["Block 70\n0x37a9a0\n0x37a9b7"]
    BB71["Block 71\n0x37a9b8\n0x37a9bb"]
    BB72["Block 72\n0x37a9bc\n0x37a9bf"]
    BB73["Block 73\n0x37a9c0\n0x37a9d7"]
    BB74["Block 74\n0x37a9d8\n0x37a9df"]
    BB75["Block 75\n0x37a9e0\n0x37a9f3"]
    BB76["Block 76\n0x37a9f4\n0x37a9ff"]
    BB77["Block 77\n0x37aa00\n0x37aa07"]
    BB78["Block 78\n0x37aa08\n0x37aa0f"]
    BB79["Block 79\n0x37aa10\n0x37aa1b"]
    BB80["Block 80\n0x37aa1c\n0x37aa2b"]
    BB81["Block 81\n0x37aa2c\n0x37aa33"]
    BB82["Block 82\n0x37aa34\n0x37aa3b"]
    BB83["Block 83\n0x37aa3c\n0x37aa47"]
    BB84["Block 84\n0x37aa48\n0x37aa57"]
    BB85["Block 85\n0x37aa58\n0x37aa5b"]
    BB86["Block 86\n0x37aa5c\n0x37aa5f"]
    BB87["Block 87\n0x37aa60\n0x37aa67"]
    BB88["Block 88\n0x37aa68\n0x37aa73"]
    BB89["Block 89\n0x37aa74\n0x37aa83"]
    BB90["Block 90\n0x37aa84\n0x37aa87"]
    BB91["Block 91\n0x37aa88\n0x37aa8b"]
    BB92["Block 92\n0x37aa8c\n0x37aaab"]
    BB93["Block 93\n0x37aaac\n0x37aabb"]
    BB94["Block 94\n0x37aabc\n0x37aacf"]
    BB95["Block 95\n0x37aad0\n0x37aadf"]
    BB96["Block 96\n0x37aae0\n0x37aaeb"]
    BB97["Block 97\n0x37aaec\n0x37aaff"]
    BB98["Block 98\n0x37ab00\n0x37ab0f"]
    BB99["Block 99\n0x37ab10\n0x37ab17"]
    BB100["Block 100\n0x37ab18\n0x37ab2f"]
    BB101["Block 101\n0x37ab30\n0x37ab3b"]
    BB102["Block 102\n0x37ab3c\n0x37ab67"]
    BB103["Block 103\n0x37ab68\n0x37ab7b"]
    BB104["Block 104\n0x37ab7c\n0x37ab7f"]
    BB105["Block 105\n0x37ab80\n0x37ab87"]
    BB106["Block 106\n0x37ab88\n0x37ab8b"]
    BB107["Block 107\n0x37ab8c\n0x37ab9b"]
    BB108["Block 108\n0x37ab9c\n0x37abb7"]
    BB109["Block 109\n0x37abb8\n0x37abbf"]
    BB110["Block 110\n0x37abc0\n0x37abd7"]
    BB111["Block 111\n0x37abd8\n0x37abe7"]
    BB112["Block 112\n0x37abe8\n0x37abf3"]
    BB113["Block 113\n0x37abf4\n0x37abff"]
    BB114["Block 114\n0x37ac00\n0x37ac0f"]
    BB115["Block 115\n0x37ac10\n0x37ac13"]
    BB116["Block 116\n0x37ac14\n0x37ac17"]
    BB117["Block 117\n0x37ac18\n0x37ac23"]
    BB118["Block 118\n0x37ac24\n0x37ac33"]
    BB119["Block 119\n0x37ac34\n0x37ac3f"]
    BB120["Block 120\n0x37ac40\n0x37ac4b"]
    BB121["Block 121\n0x37ac4c\n0x37ac53"]
    BB122["Block 122\n0x37ac54\n0x37ac57"]
    BB123["Block 123\n0x37ac58\n0x37ac63"]
    BB124["Block 124\n0x37ac64\n0x37ac6f"]
    BB125["Block 125\n0x37ac70\n0x37ac83"]
    BB126["Block 126\n0x37ac84\n0x37ac8f"]
    BB127["Block 127\n0x37ac90\n0x37acab"]
    BB128["Block 128\n0x37acac\n0x37acc3"]
    BB129["Block 129\n0x37acc4\n0x37acd3"]
    BB130["Block 130\n0x37acd4\n0x37acdf"]
    BB131["Block 131\n0x37ace0\n0x37ace7"]
    BB132["Block 132\n0x37ace8\n0x37acf3"]
    BB133["Block 133\n0x37acf4\n0x37acfb"]
    BB134["Block 134\n0x37acfc\n0x37ad03"]
    BB135["Block 135\n0x37ad04\n0x37ad13"]
    BB136["Block 136\n0x37ad14\n0x37ad1b"]
    BB137["Block 137\n0x37ad1c\n0x37ad23"]
    BB138["Block 138\n0x37ad24\n0x37ad2f"]
    BB139["Block 139\n0x37ad30\n0x37ad37"]
    BB140["Block 140\n0x37ad38\n0x37ad3f"]
    BB141["Block 141\n0x37ad40\n0x37ad5b"]
    BB142["Block 142\n0x37ad5c\n0x37ad63"]
    BB143["Block 143\n0x37ad64\n0x37ad73"]
    BB144["Block 144\n0x37ad74\n0x37ad77"]
    BB145["Block 145\n0x37ad78\n0x37ad97"]
    BB146["Block 146\n0x37ad98\n0x37ade3"]
    BB147["Block 147\n0x37ade4\n0x37adff"]
    BB148["Block 148\n0x37ae00\n0x37ae07"]
    BB149["Block 149\n0x37ae08\n0x37ae17"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB147
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB145
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB148
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB148
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB39
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB38
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB38
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB36
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB146
    BB24 -->|"CONDITIONAL JUMP"| BB21
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB35
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB35
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"CONDITIONAL JUMP"| BB149
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB15
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB12
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB52
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB51
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB50
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB44
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB50
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"CONDITIONAL JUMP"| BB149
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB41
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB1
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB66
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB65
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB63
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB59
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB63
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB149
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB56
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB96
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB95
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB95
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB73
    BB71 -->|"CONDITIONAL JUMP"| BB93
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB94
    BB73 -->|"CONDITIONAL JUMP"| BB79
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB75
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB79
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB94
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB86
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB92
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB91
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB83
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB92
    BB86 -->|"CONDITIONAL JUMP"| BB94
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB71
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB88
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB94
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB149
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB73
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB68
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB54
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB105
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB103
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB100
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB130
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB129
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB129
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB128
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB128
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB116
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB113
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"UNCONDITIONAL JUMP"| BB128
    BB116 -->|"CONDITIONAL JUMP"| BB128
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB128
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB127
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB128
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"UNCONDITIONAL JUMP"| BB128
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB110
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB107
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB98
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB136
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB134
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB139
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB138
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB142
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB141
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB140
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB133
    BB143 -->|"FALL THROUGH"| BB144
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 76 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37a540 | 0x37a57f | 16 |
| 1 | 0x37a580 | 0x37a58b | 3 |
| 2 | 0x37a58c | 0x37a597 | 3 |
| 3 | 0x37a598 | 0x37a5ab | 5 |
| 4 | 0x37a5ac | 0x37a5b3 | 2 |
| 5 | 0x37a5b4 | 0x37a5cb | 6 |
| 6 | 0x37a5cc | 0x37a5cf | 1 |
| 7 | 0x37a5d0 | 0x37a5df | 4 |
| 8 | 0x37a5e0 | 0x37a5fb | 7 |
| 9 | 0x37a5fc | 0x37a60b | 4 |
| 10 | 0x37a60c | 0x37a633 | 10 |
| 11 | 0x37a634 | 0x37a637 | 1 |
| 12 | 0x37a638 | 0x37a64b | 5 |
| 13 | 0x37a64c | 0x37a673 | 10 |
| 14 | 0x37a674 | 0x37a683 | 4 |
| 15 | 0x37a684 | 0x37a69f | 7 |
| 16 | 0x37a6a0 | 0x37a6a7 | 2 |
| 17 | 0x37a6a8 | 0x37a6bb | 5 |
| 18 | 0x37a6bc | 0x37a6c7 | 3 |
| 19 | 0x37a6c8 | 0x37a6cb | 1 |
| 20 | 0x37a6cc | 0x37a6d3 | 2 |
| 21 | 0x37a6d4 | 0x37a6e3 | 4 |
| 22 | 0x37a6e4 | 0x37a6eb | 2 |
| 23 | 0x37a6ec | 0x37a6ef | 1 |
| 24 | 0x37a6f0 | 0x37a6ff | 4 |
| 25 | 0x37a700 | 0x37a727 | 10 |
| 26 | 0x37a728 | 0x37a72f | 2 |
| 27 | 0x37a730 | 0x37a73b | 3 |
| 28 | 0x37a73c | 0x37a74b | 4 |
| 29 | 0x37a74c | 0x37a74f | 1 |
| 30 | 0x37a750 | 0x37a757 | 2 |
| 31 | 0x37a758 | 0x37a76b | 5 |
| 32 | 0x37a76c | 0x37a76f | 1 |
| 33 | 0x37a770 | 0x37a777 | 2 |
| 34 | 0x37a778 | 0x37a783 | 3 |
| 35 | 0x37a784 | 0x37a7a7 | 9 |
| 36 | 0x37a7a8 | 0x37a7bf | 6 |
| 37 | 0x37a7c0 | 0x37a7cb | 3 |
| 38 | 0x37a7cc | 0x37a7d7 | 3 |
| 39 | 0x37a7d8 | 0x37a7e7 | 4 |
| 40 | 0x37a7e8 | 0x37a7eb | 1 |
| 41 | 0x37a7ec | 0x37a7fb | 4 |
| 42 | 0x37a7fc | 0x37a81f | 9 |
| 43 | 0x37a820 | 0x37a827 | 2 |
| 44 | 0x37a828 | 0x37a833 | 3 |
| 45 | 0x37a834 | 0x37a843 | 4 |
| 46 | 0x37a844 | 0x37a847 | 1 |
| 47 | 0x37a848 | 0x37a84b | 1 |
| 48 | 0x37a84c | 0x37a853 | 2 |
| 49 | 0x37a854 | 0x37a85f | 3 |
| 50 | 0x37a860 | 0x37a883 | 9 |
| 51 | 0x37a884 | 0x37a893 | 4 |
| 52 | 0x37a894 | 0x37a89f | 3 |
| 53 | 0x37a8a0 | 0x37a8bf | 8 |
| 54 | 0x37a8c0 | 0x37a8cb | 3 |
| 55 | 0x37a8cc | 0x37a8cf | 1 |
| 56 | 0x37a8d0 | 0x37a8e3 | 5 |
| 57 | 0x37a8e4 | 0x37a8ff | 7 |
| 58 | 0x37a900 | 0x37a907 | 2 |
| 59 | 0x37a908 | 0x37a913 | 3 |
| 60 | 0x37a914 | 0x37a923 | 4 |
| 61 | 0x37a924 | 0x37a927 | 1 |
| 62 | 0x37a928 | 0x37a92b | 1 |
| 63 | 0x37a92c | 0x37a94b | 8 |
| 64 | 0x37a94c | 0x37a94f | 1 |
| 65 | 0x37a950 | 0x37a95b | 3 |
| 66 | 0x37a95c | 0x37a963 | 2 |
| 67 | 0x37a964 | 0x37a967 | 1 |
| 68 | 0x37a968 | 0x37a97b | 5 |
| 69 | 0x37a97c | 0x37a99f | 9 |
| 70 | 0x37a9a0 | 0x37a9b7 | 6 |
| 71 | 0x37a9b8 | 0x37a9bb | 1 |
| 72 | 0x37a9bc | 0x37a9bf | 1 |
| 73 | 0x37a9c0 | 0x37a9d7 | 6 |
| 74 | 0x37a9d8 | 0x37a9df | 2 |
| 75 | 0x37a9e0 | 0x37a9f3 | 5 |
| 76 | 0x37a9f4 | 0x37a9ff | 3 |
| 77 | 0x37aa00 | 0x37aa07 | 2 |
| 78 | 0x37aa08 | 0x37aa0f | 2 |
| 79 | 0x37aa10 | 0x37aa1b | 3 |
| 80 | 0x37aa1c | 0x37aa2b | 4 |
| 81 | 0x37aa2c | 0x37aa33 | 2 |
| 82 | 0x37aa34 | 0x37aa3b | 2 |
| 83 | 0x37aa3c | 0x37aa47 | 3 |
| 84 | 0x37aa48 | 0x37aa57 | 4 |
| 85 | 0x37aa58 | 0x37aa5b | 1 |
| 86 | 0x37aa5c | 0x37aa5f | 1 |
| 87 | 0x37aa60 | 0x37aa67 | 2 |
| 88 | 0x37aa68 | 0x37aa73 | 3 |
| 89 | 0x37aa74 | 0x37aa83 | 4 |
| 90 | 0x37aa84 | 0x37aa87 | 1 |
| 91 | 0x37aa88 | 0x37aa8b | 1 |
| 92 | 0x37aa8c | 0x37aaab | 8 |
| 93 | 0x37aaac | 0x37aabb | 4 |
| 94 | 0x37aabc | 0x37aacf | 5 |
| 95 | 0x37aad0 | 0x37aadf | 4 |
| 96 | 0x37aae0 | 0x37aaeb | 3 |
| 97 | 0x37aaec | 0x37aaff | 5 |
| 98 | 0x37ab00 | 0x37ab0f | 4 |
| 99 | 0x37ab10 | 0x37ab17 | 2 |
| 100 | 0x37ab18 | 0x37ab2f | 6 |
| 101 | 0x37ab30 | 0x37ab3b | 3 |
| 102 | 0x37ab3c | 0x37ab67 | 11 |
| 103 | 0x37ab68 | 0x37ab7b | 5 |
| 104 | 0x37ab7c | 0x37ab7f | 1 |
| 105 | 0x37ab80 | 0x37ab87 | 2 |
| 106 | 0x37ab88 | 0x37ab8b | 1 |
| 107 | 0x37ab8c | 0x37ab9b | 4 |
| 108 | 0x37ab9c | 0x37abb7 | 7 |
| 109 | 0x37abb8 | 0x37abbf | 2 |
| 110 | 0x37abc0 | 0x37abd7 | 6 |
| 111 | 0x37abd8 | 0x37abe7 | 4 |
| 112 | 0x37abe8 | 0x37abf3 | 3 |
| 113 | 0x37abf4 | 0x37abff | 3 |
| 114 | 0x37ac00 | 0x37ac0f | 4 |
| 115 | 0x37ac10 | 0x37ac13 | 1 |
| 116 | 0x37ac14 | 0x37ac17 | 1 |
| 117 | 0x37ac18 | 0x37ac23 | 3 |
| 118 | 0x37ac24 | 0x37ac33 | 4 |
| 119 | 0x37ac34 | 0x37ac3f | 3 |
| 120 | 0x37ac40 | 0x37ac4b | 3 |
| 121 | 0x37ac4c | 0x37ac53 | 2 |
| 122 | 0x37ac54 | 0x37ac57 | 1 |
| 123 | 0x37ac58 | 0x37ac63 | 3 |
| 124 | 0x37ac64 | 0x37ac6f | 3 |
| 125 | 0x37ac70 | 0x37ac83 | 5 |
| 126 | 0x37ac84 | 0x37ac8f | 3 |
| 127 | 0x37ac90 | 0x37acab | 7 |
| 128 | 0x37acac | 0x37acc3 | 6 |
| 129 | 0x37acc4 | 0x37acd3 | 4 |
| 130 | 0x37acd4 | 0x37acdf | 3 |
| 131 | 0x37ace0 | 0x37ace7 | 2 |
| 132 | 0x37ace8 | 0x37acf3 | 3 |
| 133 | 0x37acf4 | 0x37acfb | 2 |
| 134 | 0x37acfc | 0x37ad03 | 2 |
| 135 | 0x37ad04 | 0x37ad13 | 4 |
| 136 | 0x37ad14 | 0x37ad1b | 2 |
| 137 | 0x37ad1c | 0x37ad23 | 2 |
| 138 | 0x37ad24 | 0x37ad2f | 3 |
| 139 | 0x37ad30 | 0x37ad37 | 2 |
| 140 | 0x37ad38 | 0x37ad3f | 2 |
| 141 | 0x37ad40 | 0x37ad5b | 7 |
| 142 | 0x37ad5c | 0x37ad63 | 2 |
| 143 | 0x37ad64 | 0x37ad73 | 4 |
| 144 | 0x37ad74 | 0x37ad77 | 1 |
| 145 | 0x37ad78 | 0x37ad97 | 8 |
| 146 | 0x37ad98 | 0x37ade3 | 19 |
| 147 | 0x37ade4 | 0x37adff | 7 |
| 148 | 0x37ae00 | 0x37ae07 | 2 |
| 149 | 0x37ae08 | 0x37ae17 | 4 |
| 150 | 0x37ae18 | 0x37ae23 | 3 |
| 151 | 0x37ae24 | 0x37ae47 | 9 |
| 152 | 0x37ae48 | 0x37ae53 | 3 |
| 153 | 0x37ae54 | 0x37ae57 | 1 |
| 154 | 0x37ae58 | 0x37ae73 | 7 |
| 155 | 0x37ae74 | 0x37ae8f | 7 |
| 156 | 0x37ae90 | 0x37aea7 | 6 |
| 157 | 0x37aea8 | 0x37aeaf | 2 |
| 158 | 0x37aeb0 | 0x37aecf | 8 |
| 159 | 0x37aed0 | 0x37af2b | 23 |
| 160 | 0x37af2c | 0x37af3f | 5 |
| 161 | 0x37af40 | 0x37af43 | 1 |
| 162 | 0x37af44 | 0x37af4f | 3 |
| 163 | 0x37af50 | 0x37af53 | 1 |
| 164 | 0x37af54 | 0x37af57 | 1 |
| 165 | 0x37af58 | 0x37af63 | 3 |
| 166 | 0x37af64 | 0x37af7f | 7 |
| 167 | 0x37af80 | 0x37af87 | 2 |
| 168 | 0x37af88 | 0x37af8b | 1 |
| 169 | 0x37af8c | 0x37af93 | 2 |
| 170 | 0x37af94 | 0x37af9f | 3 |
| 171 | 0x37afa0 | 0x37afaf | 4 |
| 172 | 0x37afb0 | 0x37afbb | 3 |
| 173 | 0x37afbc | 0x37afbf | 1 |
| 174 | 0x37afc0 | 0x37afc7 | 2 |
| 175 | 0x37afc8 | 0x37b02b | 25 |
| 176 | 0x37b02c | 0x37b02f | 1 |
| 177 | 0x37b030 | 0x37b037 | 2 |
| 178 | 0x37b038 | 0x37b043 | 3 |
| 179 | 0x37b044 | 0x37b053 | 4 |
| 180 | 0x37b054 | 0x37b05f | 3 |
| 181 | 0x37b060 | 0x37b063 | 1 |
| 182 | 0x37b064 | 0x37b06b | 2 |
| 183 | 0x37b06c | 0x37b087 | 7 |
| 184 | 0x37b088 | 0x37b08f | 2 |
| 185 | 0x37b090 | 0x37b09f | 4 |
| 186 | 0x37b0a0 | 0x37b0af | 4 |
| 187 | 0x37b0b0 | 0x37b0c3 | 5 |
| 188 | 0x37b0c4 | 0x37b0db | 6 |
| 189 | 0x37b0dc | 0x37b0df | 1 |
| 190 | 0x37b0e0 | 0x37b103 | 9 |
| 191 | 0x37b104 | 0x37b117 | 5 |
| 192 | 0x37b118 | 0x37b11f | 2 |
| 193 | 0x37b120 | 0x37b133 | 5 |
| 194 | 0x37b134 | 0x37b14f | 7 |
| 195 | 0x37b150 | 0x37b15f | 4 |
| 196 | 0x37b160 | 0x37b16b | 3 |
| 197 | 0x37b16c | 0x37b177 | 3 |
| 198 | 0x37b178 | 0x37b187 | 4 |
| 199 | 0x37b188 | 0x37b193 | 3 |
| 200 | 0x37b194 | 0x37b197 | 1 |
| 201 | 0x37b198 | 0x37b1d7 | 16 |
| 202 | 0x37b1d8 | 0x37b1db | 1 |
| 203 | 0x37b1dc | 0x37b1df | 1 |
| 204 | 0x37b1e0 | 0x37b1f3 | 5 |
| 205 | 0x37b1f4 | 0x37b203 | 4 |
| 206 | 0x37b204 | 0x37b217 | 5 |
| 207 | 0x37b218 | 0x37b21f | 2 |
| 208 | 0x37b220 | 0x37b227 | 2 |
| 209 | 0x37b228 | 0x37b243 | 7 |
| 210 | 0x37b244 | 0x37b24f | 3 |
| 211 | 0x37b250 | 0x37b253 | 1 |
| 212 | 0x37b254 | 0x37b25b | 2 |
| 213 | 0x37b25c | 0x37b26f | 5 |
| 214 | 0x37b270 | 0x37b27f | 4 |
| 215 | 0x37b280 | 0x37b283 | 1 |
| 216 | 0x37b284 | 0x37b297 | 5 |
| 217 | 0x37b298 | 0x37b29f | 2 |
| 218 | 0x37b2a0 | 0x37b2b7 | 6 |
| 219 | 0x37b2b8 | 0x37b2c3 | 3 |
| 220 | 0x37b2c4 | 0x37b2e3 | 8 |
| 221 | 0x37b2e4 | 0x37b30f | 11 |
| 222 | 0x37b310 | 0x37b323 | 5 |
| 223 | 0x37b324 | 0x37b327 | 1 |
| 224 | 0x37b328 | 0x37b32b | 1 |
| 225 | 0x37b32c | 0x37b353 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 1 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 17 | 22 |
| 17 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 26 | 30 |
| 24 | 31 |
| 23 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 35 | 36 |
| 23 | 37 |
| 37 | 38 |
| 14 | 39 |
| 12 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 45 | 49 |
| 43 | 50 |
| 42 | 51 |
| 40 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 57 | 62 |
| 62 | 63 |
| 56 | 64 |
| 54 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 72 | 74 |
| 70 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 79 | 81 |
| 76 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 84 | 86 |
| 82 | 87 |
| 76 | 88 |
| 75 | 89 |
| 67 | 90 |
| 65 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 96 | 97 |
| 9 | 98 |
| 1 | 99 |
| 96 | 100 |
| 95 | 101 |
| 101 | 102 |
| 93 | 103 |
| 103 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 111 | 112 |
| 112 | 113 |
| 113 | 114 |
| 114 | 115 |
| 114 | 116 |
| 116 | 117 |
| 117 | 118 |
| 118 | 119 |
| 119 | 120 |
| 120 | 121 |
| 121 | 122 |
| 111 | 123 |
| 108 | 124 |
| 105 | 125 |
| 103 | 126 |
| 126 | 127 |
| 127 | 128 |
| 127 | 129 |
| 130 | 131 |
| 131 | 132 |
| 132 | 133 |
| 132 | 134 |
| 134 | 135 |
| 135 | 136 |
| 136 | 137 |
| 136 | 138 |
| 138 | 139 |
| 139 | 140 |
| 140 | 141 |
| 140 | 142 |
| 142 | 143 |
| 146 | 147 |
| 146 | 148 |
| 148 | 149 |
| 151 | 152 |
| 151 | 153 |
| 152 | 154 |
| 154 | 155 |
| 155 | 156 |
| 151 | 157 |
| 161 | 162 |
| 162 | 163 |
| 163 | 164 |
| 164 | 165 |
| 165 | 166 |
| 163 | 167 |
| 163 | 168 |
| 161 | 169 |
| 172 | 173 |
| 173 | 174 |
| 173 | 175 |
| 175 | 176 |
| 176 | 177 |
| 173 | 178 |
| 172 | 182 |
| 182 | 183 |
| 183 | 184 |
| 184 | 185 |
| 184 | 186 |
| 184 | 187 |
| 187 | 188 |
| 187 | 189 |
| 189 | 190 |
| 189 | 191 |
| 191 | 192 |
| 191 | 193 |
| 193 | 194 |
| 194 | 195 |
| 195 | 196 |
| 196 | 197 |
| 194 | 198 |
| 194 | 199 |
| 191 | 200 |
| 200 | 201 |
| 201 | 202 |
| 202 | 203 |
| 203 | 204 |
| 204 | 205 |
| 205 | 206 |
| 204 | 207 |
| 202 | 208 |
| 200 | 209 |
| 182 | 210 |
| 210 | 211 |
| 210 | 212 |
| 212 | 213 |
| 212 | 214 |
| 214 | 215 |
| 215 | 216 |
| 215 | 217 |
| 212 | 218 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aaa0, 8) |
| call_arg | callee: (ram, 0x321ce0, 8) |
| call_arg | callee: (ram, 0x321ce0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000296, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x37b354, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003ce, 8) |
| global_write | addr: (unique, 0x100003d6, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000105d, 8) |
| global_write | addr: (unique, 0x10001065, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000047e, 8) |
| global_write | addr: (unique, 0x10000486, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |

## Call Graph

```mermaid
flowchart LR
    _rxChaseDependencies["_rxChaseDependencies"]
    _rxChaseDependencies_caller["_rxChaseDependencies"]
    _rxChaseDependencies_caller --> _rxChaseDependencies
    PipelineCalcNumUniqueClusters_callee["PipelineCalcNumUniqueClusters"]
    _rxChaseDependencies -->|"call"| PipelineCalcNumUniqueClusters_callee
    StalacTiteAlloc_callee["StalacTiteAlloc"]
    _rxChaseDependencies -->|"call"| StalacTiteAlloc_callee
    StalacTiteAlloc_callee["StalacTiteAlloc"]
    _rxChaseDependencies -->|"call"| StalacTiteAlloc_callee
    _PropDownElimPath_callee["_PropDownElimPath"]
    _rxChaseDependencies -->|"call"| _PropDownElimPath_callee
    StalacTiteAlloc_callee["StalacTiteAlloc"]
    _rxChaseDependencies -->|"call"| StalacTiteAlloc_callee
    _rwerror_callee["_rwerror"]
    _rxChaseDependencies -->|"call"| _rwerror_callee
    _rwerror_callee["_rwerror"]
    _rxChaseDependencies -->|"call"| _rwerror_callee
    _rwerror_callee["_rwerror"]
    _rxChaseDependencies -->|"call"| _rwerror_callee
    _rwerror_callee["_rwerror"]
    _rxChaseDependencies -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rxChaseDependencies -->|"call"| RwErrorSet_callee
    StalacTiteAlloc_callee["StalacTiteAlloc"]
    _rxChaseDependencies -->|"call"| StalacTiteAlloc_callee
    StalacMiteAlloc_callee["StalacMiteAlloc"]
    _rxChaseDependencies -->|"call"| StalacMiteAlloc_callee
    memset_callee["memset"]
    _rxChaseDependencies -->|"call"| memset_callee
    StalacMiteAlloc_callee["StalacMiteAlloc"]
    _rxChaseDependencies -->|"call"| StalacMiteAlloc_callee
    StalacMiteAlloc_callee["StalacMiteAlloc"]
    _rxChaseDependencies -->|"call"| StalacMiteAlloc_callee
    StalacMiteAlloc_callee["StalacMiteAlloc"]
    _rxChaseDependencies -->|"call"| StalacMiteAlloc_callee
    StalacMiteAlloc_callee["StalacMiteAlloc"]
    _rxChaseDependencies -->|"call"| StalacMiteAlloc_callee
    StalacMiteAlloc_callee["StalacMiteAlloc"]
    _rxChaseDependencies -->|"call"| StalacMiteAlloc_callee
    StalacMiteAlloc_callee["StalacMiteAlloc"]
    _rxChaseDependencies -->|"call"| StalacMiteAlloc_callee
    StalacMiteAlloc_callee["StalacMiteAlloc"]
    _rxChaseDependencies -->|"call"| StalacMiteAlloc_callee
    _rx_rxRadixExchangeSort_callee["_rx_rxRadixExchangeSort"]
    _rxChaseDependencies -->|"call"| _rx_rxRadixExchangeSort_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxChaseDependencies` | `—` | `0x3292a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PipelineCalcNumUniqueClusters` | `—` | `0x31aaa0` | `0x37a5e4` | No | Yes | PipelineCalcNumUniqueClusters |
| `StalacTiteAlloc` | `—` | `0x321ce0` | `0x37a5f0` | No | Yes | StalacTiteAlloc |
| `StalacTiteAlloc` | `—` | `0x321ce0` | `0x37a600` | No | Yes | StalacTiteAlloc |
| `_PropDownElimPath` | `—` | `0x37b354` | `0x37a75c` | No | No |  |
| `StalacTiteAlloc` | `—` | `0x321ce0` | `0x37ab34` | No | Yes | StalacTiteAlloc |
| `_rwerror` | `—` | `0x32c620` | `0x37ad90` | No | Yes | _rwerror |
| `_rwerror` | `—` | `0x32c620` | `0x37addc` | No | Yes | _rwerror |
| `_rwerror` | `—` | `0x32c620` | `0x37adf8` | No | Yes | _rwerror |
| `_rwerror` | `—` | `0x32c620` | `0x37ae14` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x37ae20` | No | Yes | RwErrorSet |
| `StalacTiteAlloc` | `—` | `0x321ce0` | `0x37afcc` | No | Yes | StalacTiteAlloc |
| `StalacMiteAlloc` | `—` | `0x32c500` | `0x37afd8` | No | Yes | StalacMiteAlloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x37afe4` | No | Yes | memset |
| `StalacMiteAlloc` | `—` | `0x32c500` | `0x37b008` | No | Yes | StalacMiteAlloc |
| `StalacMiteAlloc` | `—` | `0x32c500` | `0x37b070` | No | Yes | StalacMiteAlloc |
| `StalacMiteAlloc` | `—` | `0x32c500` | `0x37b0c8` | No | Yes | StalacMiteAlloc |
| `StalacMiteAlloc` | `—` | `0x32c500` | `0x37b0e8` | No | Yes | StalacMiteAlloc |
| `StalacMiteAlloc` | `—` | `0x32c500` | `0x37b108` | No | Yes | StalacMiteAlloc |
| `StalacMiteAlloc` | `—` | `0x32c500` | `0x37b128` | No | Yes | StalacMiteAlloc |
| `StalacMiteAlloc` | `—` | `0x32c500` | `0x37b288` | No | Yes | StalacMiteAlloc |
| `_rx_rxRadixExchangeSort` | `—` | `0x32ad60` | `0x37b348` | No | Yes | _rx_rxRadixExchangeSort |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945a00` | — | — | DATA | No | Yes |
| `0x3292ac` | _rxChaseDependencies | — | COMPUTED_CALL | Yes | Yes |
| `0x869160` | — | — | INDIRECTION | No | Yes |
| `0x890f90` | — | — | DATA | No | Yes |
