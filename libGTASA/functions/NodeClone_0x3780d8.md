# Function: `_NodeClone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3780d8` |
| **Signature** | `RxNodeDefinition * _NodeClone(RxPipelineNode * node, RxClusterDefinition * cluster2add)` |
| **Return Type** | `RxNodeDefinition *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 214 |
| **Body Range** | `0x3780d8` .. `0x37842f` |

## Function Metadata

**Comment:**

p2define.cpp:473
DWARF DIE: 108016
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3780d8
 * Signature: RxNodeDefinition * _NodeClone(RxPipelineNode * node, RxClusterDefinition * cluster2add)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxClusterValid * | RxClusterValid
 * TYPE: ulong | ulong
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 * TYPE: RwChar * | RwChar
 * TYPE: RxOutputSpec * | RxOutputSpec
 * TYPE: typedef RxPipelineNodeTermFn _func_void_RxPipelineNode_ptr * | typedef RxPipelineNodeTermFn _func_void_RxPipelineNode_ptr
 * TYPE: RxClusterRef * | RxClusterRef
 * TYPE: typedef RxNodeInitFn _func_RwBool_RxNodeDefinition_ptr * | typedef RxNodeInitFn _func_RwBool_RxNodeDefinition_ptr
 * TYPE: typedef RxNodeTermFn _func_void_RxNodeDefinition_ptr * | typedef RxNodeTermFn _func_void_RxNodeDefinition_ptr
 * TYPE: typedef RxNodeBodyFn _func_RwBool_RxPipelineNode_ptr_RxPipelineNodeParam_ptr * | typedef RxNodeBodyFn _func_RwBool_RxPipelineNode_ptr_RxPipelineNodeParam_ptr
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
 * TYPE: RxClusterDefinition * | RxClusterDefinition
 * TYPE: long | long
 */

/* p2define.cpp:473
   DWARF DIE: 108016
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxNodeDefinition * _NodeClone(RxPipelineNode *node,RxClusterDefinition *cluster2add)

{
  long lVar1;
  RxNodeDefinition *__dest;
  RxClusterRef *__dest_00;
  RxClusterValid *pRVar2;
  uint uVar3;
  uint uVar4;
  RwUInt32 RVar5;
  size_t sVar6;
  RxNodeDefinition *pRVar7;
  uint uVar8;
  ulong uVar9;
  RxNodeDefinition *pRVar10;
  RxOutputSpec *pRVar11;
  RwChar *pRVar12;
  ulong uVar13;
  ulong uVar14;
  RxClusterRef *pRVar15;
  RxOutputSpec *pRVar16;
  RxPipelineNodeTermFn p_Var17;
  RxNodeTermFn p_Var18;
  RxNodeBodyFn p_Var19;
  RxNodeInitFn p_Var20;
  RwError local_68;
  
                    /* Unresolved local var: RxNodeDefinition * source@[???]
                       Unresolved local var: RwUInt32 destnumcli@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt8 * block@[???]
                       Unresolved local var: RxNodeDefinition * result@[???]
                       Unresolved local var: RwUInt32 size@[???] */
  pRVar10 = node->nodeDef;
  uVar3 = (pRVar10->io).numClustersOfInterest;
  if (cluster2add != (RxClusterDefinition *)0x0) {
    uVar3 = uVar3 + 1;
  }
  sVar6 = strlen((char *)pRVar10->name);
  uVar4 = (pRVar10->io).numOutputs;
  uVar13 = (ulong)uVar3 * 4 + 7 & 0x7fffffff8;
  uVar9 = (ulong)(uVar3 << 4) + ((ulong)((int)sVar6 + 8) & 0xfffffff8) + (ulong)uVar4 * 0x18 +
          uVar13 + 0x78;
  if (uVar4 != 0) {
    uVar14 = 0;
    pRVar11 = (pRVar10->io).outputs;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: RxOutputSpec * outputspec@[???] */
      sVar6 = strlen((char *)pRVar11->name);
      uVar14 = uVar14 + 1;
      uVar9 = (((int)sVar6 + 8U & 0xfffffff8) + (int)uVar9) + uVar13;
      pRVar11 = pRVar11 + 1;
    } while (uVar14 < uVar4);
  }
  pRVar7 = (RxNodeDefinition *)(**(code **)((long)RwEngineInstance + 0x248))(uVar9 & 0xffffffff);
  if (pRVar7 == (RxNodeDefinition *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_68.pluginID = 0;
    local_68.errorCode = _rwerror(-0x7fffffed,uVar9 & 0xffffffff);
    RwErrorSet(&local_68);
  }
  else {
    __dest = pRVar7 + 1;
    pRVar7->name = (RwChar *)__dest;
    pRVar12 = pRVar10->name;
    sVar6 = strlen((char *)pRVar12);
    pRVar15 = (RxClusterRef *)((long)&__dest->name + (sVar6 + 8 & 0xfffffffffffffff8));
    strcpy((char *)__dest,(char *)pRVar12);
    __dest_00 = pRVar15 + uVar3;
    (pRVar7->nodeMethods).configMsgHandler = (pRVar10->nodeMethods).configMsgHandler;
    p_Var17 = (pRVar10->nodeMethods).pipelineNodeTerm;
    (pRVar7->nodeMethods).pipelineNodeConfig = (pRVar10->nodeMethods).pipelineNodeConfig;
    (pRVar7->nodeMethods).pipelineNodeTerm = p_Var17;
    p_Var18 = (pRVar10->nodeMethods).nodeTerm;
    (pRVar7->nodeMethods).pipelineNodeInit = (pRVar10->nodeMethods).pipelineNodeInit;
    (pRVar7->nodeMethods).nodeTerm = p_Var18;
    p_Var20 = (pRVar10->nodeMethods).nodeInit;
    p_Var19 = (pRVar10->nodeMethods).nodeBody;
    (pRVar7->io).numClustersOfInterest = uVar3;
    (pRVar7->io).clustersOfInterest = pRVar15;
    (pRVar7->nodeMethods).nodeInit = p_Var20;
    (pRVar7->nodeMethods).nodeBody = p_Var19;
    if ((pRVar10->io).numClustersOfInterest == 0) {
      uVar9 = 0;
    }
    else {
      uVar14 = 0;
      while( true ) {
        uVar4 = (int)uVar14 + 1;
        uVar9 = (ulong)uVar4;
        pRVar15[uVar14].forcePresent = (pRVar10->io).clustersOfInterest[uVar14].forcePresent;
        (pRVar7->io).clustersOfInterest[uVar14].clusterDef =
             (pRVar10->io).clustersOfInterest[uVar14].clusterDef;
        (pRVar7->io).clustersOfInterest[uVar14].reserved =
             (pRVar10->io).clustersOfInterest[uVar14].reserved;
        if ((pRVar10->io).numClustersOfInterest <= uVar4) break;
        pRVar15 = (pRVar7->io).clustersOfInterest;
        uVar14 = uVar9;
      }
    }
    if (cluster2add != (RxClusterDefinition *)0x0) {
      (pRVar7->io).clustersOfInterest[uVar9].forcePresent = rxCLALLOWABSENT;
      (pRVar7->io).clustersOfInterest[uVar9].clusterDef = cluster2add;
      (pRVar7->io).clustersOfInterest[uVar9].reserved = 0;
    }
    (pRVar7->io).inputRequirements = (RxClusterValidityReq *)__dest_00;
    pRVar11 = (RxOutputSpec *)((long)&__dest_00->clusterDef + uVar13);
    memcpy(__dest_00,(pRVar10->io).inputRequirements,(ulong)(pRVar10->io).numClustersOfInterest << 2
          );
    if (cluster2add != (RxClusterDefinition *)0x0) {
      (pRVar7->io).inputRequirements[uVar3 - 1] = rxCLREQ_DONTWANT;
    }
    RVar5 = (pRVar10->io).numOutputs;
    (pRVar7->io).outputs = pRVar11;
    (pRVar7->io).numOutputs = RVar5;
    uVar4 = (pRVar10->io).numOutputs;
    if (uVar4 != 0) {
      uVar8 = 0;
      pRVar16 = pRVar11 + uVar4;
      while( true ) {
        uVar9 = (ulong)uVar8;
        lVar1 = uVar9 + (ulong)uVar8 * 2;
        (&pRVar11->name)[lVar1] = (RwChar *)pRVar16;
        pRVar12 = (&((pRVar10->io).outputs)->name)[lVar1];
        sVar6 = strlen((char *)pRVar12);
        pRVar2 = (RxClusterValid *)((long)&pRVar16->name + (sVar6 + 8 & 0xfffffffffffffff8));
        strcpy((char *)(&((pRVar7->io).outputs)->name)[lVar1],(char *)pRVar12);
        (&((pRVar7->io).outputs)->outputClusters)[lVar1] = pRVar2;
        memcpy((&((pRVar7->io).outputs)->outputClusters)[lVar1],
               (&((pRVar10->io).outputs)->outputClusters)[lVar1],
               (ulong)(pRVar10->io).numClustersOfInterest << 2);
        if (cluster2add != (RxClusterDefinition *)0x0) {
          (pRVar7->io).outputs[uVar9].outputClusters[uVar3 - 1] =
               (pRVar10->io).outputs[uVar9].allOtherClusters;
        }
        (pRVar7->io).outputs[uVar9].allOtherClusters = (pRVar10->io).outputs[uVar9].allOtherClusters
        ;
        uVar8 = uVar8 + 1;
        if ((pRVar10->io).numOutputs <= uVar8) break;
        pRVar11 = (pRVar7->io).outputs;
        pRVar16 = (RxOutputSpec *)((long)pRVar2 + uVar13);
      }
    }
    RVar5 = pRVar10->pipelineNodePrivateDataSize;
    pRVar7->editable = rxNODEDEFEDITABLE;
    pRVar7->InputPipesCnt = 0;
    pRVar7->pipelineNodePrivateDataSize = RVar5;
    if ((pRVar10->InputPipesCnt == 0) && (pRVar10->editable != rxNODEDEFCONST)) {
      (**(code **)((long)RwEngineInstance + 0x250))(pRVar10);
    }
    node->nodeDef = pRVar7;
  }
  return pRVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3780fc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8)` | Load value from memory address |
| 1 | `0x3780fc` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x378104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x378108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e7, 8)` | Load value from memory address |
| 4 | `0x378108` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x378108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37810c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f7, 8)` | Load value from memory address |
| 7 | `0x37810c` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x378110` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x378110` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x378110` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x378110` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x48f00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x378114` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100008ff, 8)` | Direct function call |
| 13 | `0x378114` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x378114` | **CAST** | `(unique, 0x100008ff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x378118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x378118` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x378118` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x378118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x37811c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x37811c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x37811c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x378120` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x40d8, 8), (const, 0x4, 8)` | Integer multiplication |
| 23 | `0x378124` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x34700, 4), (const, 0x4, 4)` | Left bit shift |
| 24 | `0x378124` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x378128` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffff8, 8)` | Bitwise AND |
| 26 | `0x37812c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x7, 8)` | Integer addition |
| 27 | `0x378130` | **INT_AND** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (const, 0x7fffffff8, 8)` | Bitwise AND |
| 28 | `0x378138` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 29 | `0x37813c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Integer multiplication |
| 30 | `0x37813c` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x51700, 8)` | Integer addition |
| 31 | `0x378140` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer addition |
| 32 | `0x378144` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x78, 8)` | Integer addition |
| 33 | `0x378148` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x378148` | **CBRANCH** | `` | `(ram, 0x378178, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x37814c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x37814c` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x37814c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000050f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x378150` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 39 | `0x378150` | **COPY** | `(unique, 0x100008ef, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 40 | `0x378154` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8)` | Load value from memory address |
| 41 | `0x378154` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x378154` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100008ef, 8), (unique, 0x100008f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x378154` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x378154` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x378154` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x378154` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x378158` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000907, 8)` | Direct function call |
| 48 | `0x378158` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x378158` | **CAST** | `(unique, 0x10000907, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x37815c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer addition |
| 51 | `0x37815c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x378160` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 53 | `0x378164` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x378168` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x24300, 4), (register, 0x40b8, 4)` | Integer addition |
| 55 | `0x378168` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x378168` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x37816c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Unsigned integer less-than (<) |
| 58 | `0x378170` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x40c8, 8)` | Integer addition |
| 59 | `0x378174` | **CBRANCH** | `` | `(ram, 0x378154, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 60 | `0x378174` | **COPY** | `(unique, 0x100008f7, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 61 | `0x378178` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x378178` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x378180` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 64 | `0x378188` | **INT_ADD** | `(unique, 0x10000917, 8)` | `(unique, 0x1000090f, 8), (const, 0x248, 8)` | Integer addition |
| 65 | `0x378188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x378188` | **CAST** | `(unique, 0x1000090f, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 67 | `0x378188` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000917, 8)` | Type cast without changing bit representation |
| 68 | `0x37818c` | **CALLIND** | `(unique, 0x1000091f, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 69 | `0x37818c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x37818c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000091f, 8)` | Type cast without changing bit representation |
| 71 | `0x378194` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x378194` | **CBRANCH** | `` | `(ram, 0x3783e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x378198` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x37819c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8), (unique, 0x10000927, 8)` | Store value to memory address |
| 75 | `0x37819c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x37819c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x37819c` | **CAST** | `(unique, 0x10000927, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x3781a0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8)` | Load value from memory address |
| 79 | `0x3781a0` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3781a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x1000092f, 8)` | Direct function call |
| 81 | `0x3781a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3781a8` | **CAST** | `(unique, 0x1000092f, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 83 | `0x3781ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Integer addition |
| 84 | `0x3781b0` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 85 | `0x3781bc` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3781bc` | **INT_ADD** | `(unique, 0x1000093f, 8)` | `(unique, 0x10000937, 8), (register, 0x4040, 8)` | Integer addition |
| 87 | `0x3781bc` | **CAST** | `(unique, 0x10000937, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 88 | `0x3781bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000093f, 8)` | Type cast without changing bit representation |
| 89 | `0x3781c0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000947, 8), (unique, 0x1000094f, 8)` | Direct function call |
| 90 | `0x3781c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3781c0` | **CAST** | `(unique, 0x10000947, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x3781c0` | **CAST** | `(unique, 0x1000094f, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 93 | `0x3781c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x3781c4` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3781c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000537, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3781c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x40d8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3781cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 98 | `0x3781cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3781cc` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3781cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000126, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3781d0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 102 | `0x3781d0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 103 | `0x3781d0` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3781d0` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3781d0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000054f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3781d0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000055f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3781d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (register, 0x5008, 8)` | Store value to memory address |
| 108 | `0x3781d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 109 | `0x3781d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3781d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3781d4` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3781d4` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3781d4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000146, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3781d4` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x10000156, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3781d8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 116 | `0x3781d8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 117 | `0x3781d8` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3781d8` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3781d8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000057f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3781d8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000058f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3781dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 122 | `0x3781dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 123 | `0x3781dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3781dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3781dc` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3781dc` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3781dc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000176, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3781dc` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000186, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3781e0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 130 | `0x3781e0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005af, 8)` | Load value from memory address |
| 131 | `0x3781e0` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3781e0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3781e0` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3781e0` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x100005bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3781e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x34700, 4)` | Store value to memory address |
| 136 | `0x3781e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3781e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3781e4` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3781e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 140 | `0x3781e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3781e8` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3781e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3781ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x5008, 8)` | Store value to memory address |
| 144 | `0x3781ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x5000, 8)` | Store value to memory address |
| 145 | `0x3781ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3781ec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3781ec` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3781ec` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3781ec` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3781ec` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x100001d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3781f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005df, 8)` | Load value from memory address |
| 152 | `0x3781f0` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3781f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3781f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 155 | `0x3781f4` | **CBRANCH** | `` | `(ram, 0x378424, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3781f8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 157 | `0x3781fc` | **BRANCH** | `` | `(ram, 0x378204, 1)` | Unconditional jump to target address |
| 158 | `0x3781fc` | **COPY** | `(unique, 0x100008df, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 159 | `0x378200` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x378200` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x378200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x378200` | **COPY** | `(unique, 0x100008e7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 163 | `0x378204` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x378204` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100008df, 8), (unique, 0x100008e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x378204` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x24100, 8), (register, 0x40e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x378204` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x378204` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x378204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x378218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x378218` | **PTRADD** | `(unique, 0x1000060f, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x378218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x37821c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 173 | `0x37821c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 174 | `0x37821c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x378220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 176 | `0x378220` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x378220` | **PTRADD** | `(unique, 0x1000020e, 8)` | `(register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x378220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x378224` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x378224` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x378224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x378228` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x378228` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x378228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000226, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x37822c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063f, 8)` | Load value from memory address |
| 186 | `0x37822c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x37822c` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x378230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8), (register, 0x4048, 8)` | Store value to memory address |
| 189 | `0x378230` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x378230` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x378230` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x378234` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x378234` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x378234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000647, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x378238` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x378238` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x378238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x378240` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x378240` | **PTRADD** | `(unique, 0x10000667, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x378240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000667, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x378248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 202 | `0x378248` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x378248` | **PTRADD** | `(unique, 0x10000266, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x378248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000266, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x37824c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000677, 8)` | Load value from memory address |
| 206 | `0x37824c` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x37824c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x378250` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 209 | `0x378254` | **CBRANCH** | `` | `(ram, 0x378200, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 210 | `0x37825c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x37825c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x37825c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x378268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x378268` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100004df, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x378268` | **PTRADD** | `(unique, 0x10000296, 8)` | `(register, 0x4048, 8), (unique, 0x100004d6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x378268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000296, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x37826c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x37826c` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x37826c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x378270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002be, 8), (register, 0x4008, 8)` | Store value to memory address |
| 221 | `0x378270` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x378270` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0x100004d6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x378270` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x378274` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x378274` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x378274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x37827c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 228 | `0x37827c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x37827c` | **PTRADD** | `(unique, 0x100002de, 8)` | `(register, 0x4048, 8), (unique, 0x100004d6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x37827c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002de, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x378280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000957, 8)` | Store value to memory address |
| 232 | `0x378280` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x378280` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100004df, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x378280` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x378280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x378280` | **CAST** | `(unique, 0x10000957, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 237 | `0x378284` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8)` | Load value from memory address |
| 238 | `0x378284` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 239 | `0x378284` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x378284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x378288` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x378288` | **PTRSUB** | `(unique, 0x100006b7, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x378288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x37828c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x37828c` | **INT_ADD** | `(unique, 0x10000967, 8)` | `(unique, 0x1000095f, 8), (register, 0x40c8, 8)` | Integer addition |
| 246 | `0x37828c` | **CAST** | `(unique, 0x1000095f, 8)` | `(unique, 0x1000030e, 8)` | Type cast without changing bit representation |
| 247 | `0x37828c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000967, 8)` | Type cast without changing bit representation |
| 248 | `0x378290` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 249 | `0x378294` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 250 | `0x378294` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x378298` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 252 | `0x378298` | **CBRANCH** | `` | `(ram, 0x3782a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 253 | `0x37829c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x37829c` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x37829c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x3782a0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer subtraction |
| 257 | `0x3782a4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 258 | `0x3782a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 259 | `0x3782a4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3782a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3782a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 262 | `0x3782a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3782a8` | **PTRSUB** | `(unique, 0x100006cf, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3782a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x3782ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 266 | `0x3782ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3782ac` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3782ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3782b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 270 | `0x3782b0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3782b0` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3782b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3782b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x3782b4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 275 | `0x3782b4` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3782b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3782b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 278 | `0x3782b8` | **CBRANCH** | `` | `(ram, 0x3783a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 279 | `0x3782c0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 280 | `0x3782c4` | **PTRADD** | `(register, 0x40e0, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x3782c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer subtraction |
| 282 | `0x3782c8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 283 | `0x3782cc` | **BRANCH** | `` | `(ram, 0x3782d8, 1)` | Unconditional jump to target address |
| 284 | `0x3782d0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x3782d0` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3782d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x3782d4` | **INT_ADD** | `(unique, 0x100009a7, 8)` | `(unique, 0x1000099f, 8), (register, 0x40c8, 8)` | Integer addition |
| 288 | `0x3782d4` | **CAST** | `(unique, 0x1000099f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 289 | `0x3782d4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100009a7, 8)` | Type cast without changing bit representation |
| 290 | `0x3782d8` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 291 | `0x3782d8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x24100, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3782d8` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(register, 0x40e0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3782d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3782d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3782dc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 296 | `0x3782dc` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 297 | `0x3782dc` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40d8, 8), (unique, 0xb900, 8)` | Integer addition |
| 298 | `0x3782e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000096f, 8)` | Store value to memory address |
| 299 | `0x3782e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3782e4` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x3782e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000037e, 8), (unique, 0x22800, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3782e4` | **CAST** | `(unique, 0x1000096f, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 303 | `0x3782e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x3782e8` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3782e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000070f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3782ec` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 307 | `0x3782ec` | **PTRSUB** | `(unique, 0x1000071f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3782ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000071f, 8), (unique, 0x22800, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x3782f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10000977, 8)` | Direct function call |
| 310 | `0x3782f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3782f4` | **CAST** | `(unique, 0x10000977, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 312 | `0x3782f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x3782f8` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3782f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000396, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x3782fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Integer addition |
| 316 | `0x378300` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 317 | `0x378308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 318 | `0x378308` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x378308` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003a6, 8), (unique, 0x22800, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x37830c` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x37830c` | **INT_ADD** | `(unique, 0x10000987, 8)` | `(unique, 0x1000097f, 8), (register, 0x4048, 8)` | Integer addition |
| 322 | `0x37830c` | **CAST** | `(unique, 0x1000097f, 8)` | `(unique, 0x100003b6, 8)` | Type cast without changing bit representation |
| 323 | `0x37830c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000987, 8)` | Type cast without changing bit representation |
| 324 | `0x378314` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000098f, 8), (unique, 0x10000997, 8)` | Direct function call |
| 325 | `0x378314` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x378314` | **CAST** | `(unique, 0x1000098f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 327 | `0x378314` | **CAST** | `(unique, 0x10000997, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 328 | `0x378318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x378318` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x378318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x378320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 332 | `0x378320` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x378320` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x378320` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100003e6, 8), (unique, 0x22800, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x378324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x378324` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x378324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x378328` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x378328` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x378328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000757, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x37832c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000767, 8)` | Load value from memory address |
| 342 | `0x37832c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 343 | `0x37832c` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x37832c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x378338` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x378338` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x378338` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000426, 8), (unique, 0x22800, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x37833c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 349 | `0x37833c` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x37833c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000078f, 8), (unique, 0x22800, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x378340` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Left bit shift |
| 352 | `0x378344` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 353 | `0x378344` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x378348` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 355 | `0x378348` | **CBRANCH** | `` | `(ram, 0x378370, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 356 | `0x37834c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 357 | `0x37834c` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x37834c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000079f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x378350` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x378350` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x378350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x378364` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x378364` | **PTRADD** | `(unique, 0x100007bf, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x378364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007bf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x378368` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x378368` | **PTRADD** | `(unique, 0x10000456, 8)` | `(register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x378368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000456, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x37836c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 369 | `0x37836c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x37836c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x378370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x378370` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x378370` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x378370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007cf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x37837c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 376 | `0x37837c` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x37837c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000476, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x378384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x378384` | **PTRADD** | `(unique, 0x100007ef, 8)` | `(register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x378384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x37838c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 382 | `0x37838c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x37838c` | **PTRADD** | `(unique, 0x1000048e, 8)` | `(register, 0x4050, 8), (register, 0x40d8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x37838c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x378390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 386 | `0x378390` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x378390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x378394` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 389 | `0x378398` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 390 | `0x37839c` | **CBRANCH** | `` | `(ram, 0x3782d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 391 | `0x3783a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 392 | `0x3783a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3783a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x3783a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cf, 8), (const, 0x1, 4)` | Store value to memory address |
| 395 | `0x3783a8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3783a8` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x3783a8` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x3783a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d7, 8), (const, 0x0, 4)` | Store value to memory address |
| 399 | `0x3783ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 400 | `0x3783ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3783ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x3783b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x3783b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x3783b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 405 | `0x3783b4` | **CBRANCH** | `` | `(ram, 0x3783d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 406 | `0x3783b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 407 | `0x3783b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x3783bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 409 | `0x3783bc` | **CBRANCH** | `` | `(ram, 0x3783d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 410 | `0x3783d0` | **INT_ADD** | `(unique, 0x100009b7, 8)` | `(unique, 0x100009af, 8), (const, 0x250, 8)` | Integer addition |
| 411 | `0x3783d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x3783d0` | **CAST** | `(unique, 0x100009af, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 413 | `0x3783d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100009b7, 8)` | Type cast without changing bit representation |
| 414 | `0x3783d4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 415 | `0x3783d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3783d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c6, 8), (register, 0x4000, 8)` | Store value to memory address |
| 417 | `0x3783d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3783d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x3783d8` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x3783dc` | **BRANCH** | `` | `(ram, 0x378400, 1)` | Unconditional jump to target address |
| 421 | `0x3783e8` | **INT_AND** | `(register, 0x4008, 8)` | `(register, 0x40b8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 422 | `0x3783ec` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 423 | `0x3783f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 424 | `0x3783f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3783f0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3783f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x3783fc` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 428 | `0x3783fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x3783fc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4000, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x3783fc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x378400` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 432 | `0x378400` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x378420` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 434 | `0x378420` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 435 | `0x378424` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 436 | `0x378428` | **INT_NOTEQUAL** | `(unique, 0x100004de, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 437 | `0x378428` | **CBRANCH** | `` | `(ram, 0x37825c, 1), (unique, 0x100004de, 1)` | Conditional branch based on boolean condition |
| 438 | `0x378428` | **MULTIEQUAL** | `(unique, 0x100004d6, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x378428` | **MULTIEQUAL** | `(unique, 0x100004df, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 283 | 330 | 47 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 72 | 119 | 47 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 414 | 416 | 2 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 407 | 412 | 5 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 615 | 622 | 7 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 492 | 2058 | 1566 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 68 | 914 | 846 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 67 | 914 | 847 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 59 | 914 | 855 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 599 | 1447 | 848 |
| uVar8 | (register, 0x4040, 4) | ? | — | 428 | 1447 | 1019 |
| uVar8 | (register, 0x4040, 4) | ? | — | 1446 | 1447 | 1 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 115 | 1329 | 1214 |
| uVar9 | (unique, 0x24100, 8) | ? | — | 164 | 1329 | 1165 |
| uVar9 | (unique, 0x100004d6, 8) | ? | — | 1831 | 1903 | 72 |
| uVar9 | (register, 0x4040, 8) | ? | — | 704 | 1903 | 1199 |
| uVar9 | (register, 0x4040, 8) | ? | — | 286 | 2035 | 1749 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 1323 | 1329 | 6 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 173 | 1328 | 1155 |
| uVar9 | (register, 0x40d8, 8) | ? | — | 428 | 2003 | 1575 |
| sVar6 | (register, 0x4000, 8) | ? | — | 70 | 1143 | 1073 |
| sVar6 | (register, 0x4000, 8) | ? | — | 128 | 1146 | 1018 |
| sVar6 | (register, 0x4000, 8) | ? | — | 197 | 201 | 4 |
| sVar6 | (register, 0x4000, 8) | ? | — | 455 | 461 | 6 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 182 | 2042 | 1860 |
| pRVar12 | (register, 0x40b8, 8) | ? | — | 452 | 2057 | 1605 |
| pRVar12 | (register, 0x40c0, 8) | ? | — | 194 | 2048 | 1854 |
| uVar13 | (register, 0x40c8, 8) | ? | — | 92 | 1847 | 1755 |
| pRVar10 | (register, 0x40a0, 8) | ? | — | 46 | 2009 | 1963 |
| pRVar11 | (unique, 0x24100, 8) | ? | — | 410 | 2051 | 1641 |
| pRVar11 | (unique, 0x100008ef, 8) | ? | — | 1333 | 2036 | 703 |
| pRVar11 | (unique, 0x100008f7, 8) | ? | — | 1333 | 2037 | 704 |
| pRVar11 | (register, 0x40b8, 8) | ? | — | 1325 | 1860 | 535 |
| pRVar11 | (register, 0x40b8, 8) | ? | — | 694 | 1325 | 631 |
| pRVar11 | (register, 0x40c0, 8) | ? | — | 1333 | 1914 | 581 |
| pRVar16 | (unique, 0x24100, 8) | ? | — | 1349 | 2059 | 710 |
| pRVar16 | (register, 0x40e0, 8) | ? | — | 1349 | 2052 | 703 |
| pRVar16 | (register, 0x40e0, 8) | ? | — | 1349 | 1857 | 508 |
| p_Var17 | (register, 0x5000, 8) | ? | — | 755 | 764 | 9 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 141 | 1338 | 1197 |
| uVar14 | (unique, 0x100008df, 8) | ? | — | 1241 | 2034 | 793 |
| uVar14 | (unique, 0x100008e7, 8) | ? | — | 1241 | 2035 | 794 |
| uVar14 | (register, 0x4040, 8) | ? | — | 1208 | 1954 | 746 |
| uVar14 | (register, 0x40d0, 8) | ? | — | 141 | 1338 | 1197 |
| uVar14 | (register, 0x40d0, 8) | ? | — | 123 | 1338 | 1215 |
| pRVar15 | (unique, 0x24100, 8) | ? | — | 248 | 2046 | 1798 |
| pRVar15 | (register, 0x40e0, 8) | ? | — | 1352 | 1814 | 462 |
| pRVar15 | (register, 0x40e0, 8) | ? | — | 703 | 1352 | 649 |
| p_Var20 | (register, 0x5008, 8) | ? | — | 760 | 769 | 9 |
| p_Var18 | (register, 0x5000, 8) | ? | — | 758 | 767 | 9 |
| p_Var19 | (register, 0x5000, 8) | ? | — | 761 | 770 | 9 |
| local_68 | (register, 0x4000, 4) | ? | — | 717 | 1483 | 766 |
| local_68 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1483 | 1483 | 0 |
| __dest | (unique, 0x23700, 8) | ? | — | 1779 | 2047 | 268 |
| node | (register, 0x4000, 8) | ? | — | 1774 | 1901 | 127 |
| __dest_00 | (unique, 0x24100, 8) | ? | — | 392 | 2049 | 1657 |
| cluster2add | (register, 0x4008, 8) | ? | — | 53 | 705 | 652 |
| lVar1 | (unique, 0x22800, 8) | ? | — | 435 | 2027 | 1592 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| node | RxPipelineNode * | 1 |
| cluster2add | RxClusterDefinition * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar6 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar6 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar6 | typedef size_t ulong | (register, 0x4000, 8) |
| sVar6 | typedef size_t ulong | (register, 0x4000, 8) |
| pRVar7 | RxNodeDefinition * | (register, 0x4000, 8) |
| node | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x378110 | INT_ZEXT@0x378110, INT_LEFT@0x378124, STORE@0x3781e4, INT_SUB@0x3782a0, INT_SUB@0x3782c8 |
| uVar8 | (register, 0x4040, 4) | 0x3782d8 | INT_ZEXT@0x3782d8, INT_ZEXT@0x3782dc, INT_ADD@0x378394 |
| uVar9 | (unique, 0x100004d6, 8) | 0x378428 | PTRADD@0x378268, PTRADD@0x378270, PTRADD@0x37827c |
| uVar9 | (register, 0x40b8, 8) | 0x378154 | SUBPIECE@0x378168 |
| uVar9 | (register, 0x40b8, 8) | 0x378178 | INT_AND@0x378180, INT_AND@0x3783e8 |
| pRVar11 | (register, 0x40b8, 8) | 0x3782d8 | PTRSUB@0x3782e4 |
| pRVar11 | (register, 0x40c0, 8) | 0x378154 | PTRADD@0x378154, PTRSUB@0x378154 |
| pRVar16 | (register, 0x40e0, 8) | 0x3782d8 | CAST@0x3782e4, PTRSUB@0x37830c |
| uVar14 | (register, 0x4040, 8) | 0x378204 | PTRADD@0x378218, SUBPIECE@0x37821c, PTRADD@0x378220, PTRADD@0x37822c, PTRADD@0x378230, ... |
| uVar14 | (register, 0x40d0, 8) | 0x378154 | INT_ADD@0x378164 |
| pRVar15 | (register, 0x40e0, 8) | 0x378204 | PTRADD@0x378220 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 229

## Decompiler AST

Nodes: 908 | Edges: 907

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3780d8 | — |
| block_1 | BlockNode | B1 | 0x378110 | — |
| block_2 | BlockNode | B2 | 0x378110 | — |
| block_3 | BlockNode | B3 | 0x37814c | — |
| block_4 | BlockNode | B4 | 0x378154 | — |
| block_5 | BlockNode | B5 | 0x378178 | — |
| block_6 | BlockNode | B6 | 0x3783e0 | — |
| block_7 | BlockNode | B7 | 0x378198 | — |
| block_8 | BlockNode | B8 | 0x378424 | — |
| block_9 | BlockNode | B9 | 0x3781f8 | — |
| block_10 | BlockNode | B10 | 0x378204 | — |
| block_11 | BlockNode | B11 | 0x378428 | — |
| block_12 | BlockNode | B12 | 0x37825c | — |
| block_13 | BlockNode | B13 | 0x378280 | — |
| block_14 | BlockNode | B14 | 0x37829c | — |
| block_15 | BlockNode | B15 | 0x3782a8 | — |
| block_16 | BlockNode | B16 | 0x3782bc | — |
| block_17 | BlockNode | B17 | 0x3782d8 | — |
| block_18 | BlockNode | B18 | 0x37834c | — |
| block_19 | BlockNode | B19 | 0x378370 | — |
| block_20 | BlockNode | B20 | 0x3782d0 | — |
| block_21 | BlockNode | B21 | 0x3783a0 | — |
| block_22 | BlockNode | B22 | 0x3783b8 | — |
| block_23 | BlockNode | B23 | 0x3783c0 | — |
| block_24 | BlockNode | B24 | 0x3783d8 | — |
| block_25 | BlockNode | B25 | 0x378400 | — |
| block_26 | BlockNode | B26 | 0x378200 | — |
| stmt_0 | StmtNode | load | 0x3780fc | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100000ce, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3780fc | 1 |
| expr_3 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x378104 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x378108 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100004e7, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x378108 | 4 |
| expr_9 | ExprNode | (unique, 0x100004e7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x378108 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | load | 0x37810c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100004f7, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37810c | 7 |
| expr_15 | ExprNode | (unique, 0x100004f7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x378110 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x378110 | 9 |
| expr_19 | ExprNode | (unique, 0x34700, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x378110 | 10 |
| expr_21 | ExprNode | (register, 0x40d8, 8) (unique, 0x34700, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x378110 | 11 |
| expr_23 | ExprNode | (unique, 0x34700, 4) (unique, 0x48f00, 4), (unique, 0x34700, 4) | — | — |
| stmt_24 | StmtNode | call | 0x378114 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x100008ff, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x378114 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x378114 | 14 |
| expr_29 | ExprNode | (unique, 0x100008ff, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x378118 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x378118 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x378118 | 17 |
| expr_35 | ExprNode | (unique, 0x100004ff, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x378118 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ff, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x37811c | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37811c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37811c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x378120 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (register, 0x40d8, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x378124 | 23 |
| expr_47 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x34700, 4), (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x378124 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x378128 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffff8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37812c | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x7, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x378130 | 27 |
| expr_55 | ExprNode | (register, 0x40c8, 8) (unique, 0x23700, 8), (const, 0x7fffffff8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x378138 | 28 |
| expr_57 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x37813c | 29 |
| expr_59 | ExprNode | (unique, 0x51700, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37813c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x51700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x378140 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40c8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x378144 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x78, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x378148 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x378148 | 34 |
| expr_69 | ExprNode | None (ram, 0x378178, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x37814c | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x37814c | 36 |
| expr_73 | ExprNode | (unique, 0x1000050f, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37814c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000050f, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x378150 | 38 |
| expr_77 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x378150 | 39 |
| expr_79 | ExprNode | (unique, 0x100008ef, 8) (register, 0x40c0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x378154 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000051f, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x378154 | 41 |
| expr_83 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x378154 | 42 |
| expr_85 | ExprNode | (register, 0x40c0, 8) (unique, 0x100008ef, 8), (unique, 0x100008f7, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x378154 | 43 |
| expr_87 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x378154 | 44 |
| expr_89 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x378154 | 45 |
| expr_91 | ExprNode | (unique, 0x1000051f, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x378154 | 46 |
| expr_93 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | call | 0x378158 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x10000907, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x378158 | 48 |
| expr_97 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x80, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x378158 | 49 |
| expr_99 | ExprNode | (unique, 0x10000907, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37815c | 50 |
| expr_101 | ExprNode | (unique, 0x22f00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x37815c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x378160 | 52 |
| expr_105 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x378164 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x378168 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (unique, 0x24300, 4), (register, 0x40b8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x378168 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x378168 | 56 |
| expr_113 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x37816c | 57 |
| expr_115 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x378170 | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x40c8, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x378174 | 59 |
| expr_119 | ExprNode | None (ram, 0x378154, 1), (register, 0x105, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x378174 | 60 |
| expr_121 | ExprNode | (unique, 0x100008f7, 8) (register, 0x40c0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x378178 | 61 |
| expr_123 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x378178 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x378180 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x40b8, 8), (const, 0xffffffff, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x378188 | 64 |
| expr_129 | ExprNode | (unique, 0x10000917, 8) (unique, 0x1000090f, 8), (const, 0x248, 8) | — | — |
| stmt_130 | StmtNode | load | 0x378188 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x378188 | 66 |
| expr_133 | ExprNode | (unique, 0x1000090f, 8) (ram, 0x99a358, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x378188 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000917, 8) | — | — |
| stmt_136 | StmtNode | call | 0x37818c | 68 |
| expr_137 | ExprNode | (unique, 0x1000091f, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x37818c | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x37818c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (unique, 0x1000091f, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x378194 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x378194 | 72 |
| expr_145 | ExprNode | None (ram, 0x3783e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x378198 | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_148 | StmtNode | store | 0x37819c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fe, 8), (unique, 0x10000927, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x37819c | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x37819c | 76 |
| expr_153 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x37819c | 77 |
| expr_155 | ExprNode | (unique, 0x10000927, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3781a0 | 78 |
| expr_157 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x1000052f, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3781a0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000052f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | call | 0x3781a8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x1000092f, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3781a8 | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3781a8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000092f, 8) (register, 0x40c0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3781ac | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3781b0 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3781bc | 85 |
| expr_171 | ExprNode | (unique, 0x10000106, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3781bc | 86 |
| expr_173 | ExprNode | (unique, 0x1000093f, 8) (unique, 0x10000937, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3781bc | 87 |
| expr_175 | ExprNode | (unique, 0x10000937, 8) (unique, 0x10000106, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3781bc | 88 |
| expr_177 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000093f, 8) | — | — |
| stmt_178 | StmtNode | call | 0x3781c0 | 89 |
| expr_179 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000947, 8), (unique, 0x1000094f, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3781c0 | 90 |
| expr_181 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3781c0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000947, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3781c0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000094f, 8) (register, 0x40c0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3781c4 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3781c4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000537, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3781c4 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000537, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3781c8 | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x40d8, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | store | 0x3781cc | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3781cc | 98 |
| expr_197 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3781cc | 99 |
| expr_199 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3781cc | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000126, 8), (const, 0x30, 8) | — | — |
| stmt_202 | StmtNode | load | 0x3781d0 | 101 |
| expr_203 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_204 | StmtNode | load | 0x3781d0 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3781d0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000054f, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3781d0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000055f, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3781d0 | 105 |
| expr_211 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000054f, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3781d0 | 106 |
| expr_213 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000055f, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | store | 0x3781d4 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (register, 0x5008, 8) | — | — |
| stmt_216 | StmtNode | store | 0x3781d4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3781d4 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2fb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3781d4 | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2fc, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3781d4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3781d4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3781d4 | 113 |
| expr_227 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000146, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3781d4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000156, 8), (const, 0x28, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3781d8 | 115 |
| expr_231 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_232 | StmtNode | load | 0x3781d8 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3781d8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000057f, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3781d8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000058f, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3781d8 | 119 |
| expr_239 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000057f, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3781d8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000058f, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | store | 0x3781dc | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008c, 8), (register, 0x5008, 8) | — | — |
| stmt_244 | StmtNode | store | 0x3781dc | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3781dc | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2fe, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3781dc | 124 |
| expr_249 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2ff, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3781dc | 125 |
| expr_251 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3781dc | 126 |
| expr_253 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3781dc | 127 |
| expr_255 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000176, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3781dc | 128 |
| expr_257 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000186, 8), (const, 0x18, 8) | — | — |
| stmt_258 | StmtNode | load | 0x3781e0 | 129 |
| expr_259 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3781e0 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100005af, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3781e0 | 131 |
| expr_263 | ExprNode | (unique, 0x100005af, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3781e0 | 132 |
| expr_265 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3781e0 | 133 |
| expr_267 | ExprNode | (unique, 0x100005bf, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3781e0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x100005bf, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | store | 0x3781e4 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x34700, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3781e4 | 136 |
| expr_273 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf6, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3781e4 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3781e4 | 138 |
| expr_277 | ExprNode | (unique, 0x100001ae, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | store | 0x3781e8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3781e8 | 140 |
| expr_281 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3781e8 | 141 |
| expr_283 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3781e8 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b6, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | store | 0x3781ec | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x5008, 8) | — | — |
| stmt_288 | StmtNode | store | 0x3781ec | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x5000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3781ec | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x301, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3781ec | 146 |
| expr_293 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x302, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3781ec | 147 |
| expr_295 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3781ec | 148 |
| expr_297 | ExprNode | (unique, 0x100001ce, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3781ec | 149 |
| expr_299 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3781ec | 150 |
| expr_301 | ExprNode | (unique, 0x10000094, 8) (unique, 0x100001d6, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3781f0 | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005df, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3781f0 | 152 |
| expr_305 | ExprNode | (unique, 0x100005df, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3781f0 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3781f4 | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x3781f4 | 155 |
| expr_311 | ExprNode | None (ram, 0x378424, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3781f8 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x3781fc | 157 |
| expr_315 | ExprNode | None (ram, 0x378204, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3781fc | 158 |
| expr_317 | ExprNode | (unique, 0x100008df, 8) (register, 0x4040, 8) | — | — |
| stmt_318 | StmtNode | load | 0x378200 | 159 |
| expr_319 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x378200 | 160 |
| expr_321 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x378200 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ee, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x378200 | 162 |
| expr_325 | ExprNode | (unique, 0x100008e7, 8) (register, 0x4040, 8) | — | — |
| stmt_326 | StmtNode | load | 0x378204 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x378204 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (unique, 0x100008df, 8), (unique, 0x100008e7, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x378204 | 165 |
| expr_331 | ExprNode | (register, 0x40e0, 8) (unique, 0x24100, 8), (register, 0x40e0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x378204 | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x378204 | 167 |
| expr_335 | ExprNode | (unique, 0x100005f7, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x378204 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f7, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | load | 0x378218 | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x378218 | 170 |
| expr_341 | ExprNode | (unique, 0x1000060f, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_342 | StmtNode | assignment | 0x378218 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000060f, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x37821c | 172 |
| expr_345 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x37821c | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x37821c | 174 |
| expr_349 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_350 | StmtNode | store | 0x378220 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x378220 | 176 |
| expr_353 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x120, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x378220 | 177 |
| expr_355 | ExprNode | (unique, 0x1000020e, 8) (register, 0x40e0, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_356 | StmtNode | assignment | 0x378220 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020e, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | load | 0x378224 | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x378224 | 180 |
| expr_361 | ExprNode | (unique, 0x1000061f, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x378224 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000061f, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | load | 0x378228 | 182 |
| expr_365 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x378228 | 183 |
| expr_367 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x378228 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000226, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | load | 0x37822c | 185 |
| expr_371 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000063f, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x37822c | 186 |
| expr_373 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_374 | StmtNode | assignment | 0x37822c | 187 |
| expr_375 | ExprNode | (unique, 0x1000063f, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | store | 0x378230 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023e, 8), (register, 0x4048, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x378230 | 189 |
| expr_379 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x378230 | 190 |
| expr_381 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_382 | StmtNode | assignment | 0x378230 | 191 |
| expr_383 | ExprNode | (unique, 0x1000023e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | load | 0x378234 | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x378234 | 193 |
| expr_387 | ExprNode | (unique, 0x10000647, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x378234 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000647, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | load | 0x378238 | 195 |
| expr_391 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x378238 | 196 |
| expr_393 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x378238 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | load | 0x378240 | 198 |
| expr_397 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x378240 | 199 |
| expr_399 | ExprNode | (unique, 0x10000667, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_400 | StmtNode | assignment | 0x378240 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000667, 8), (const, 0xc, 8) | — | — |
| stmt_402 | StmtNode | store | 0x378248 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x378248 | 202 |
| expr_405 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x146, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x378248 | 203 |
| expr_407 | ExprNode | (unique, 0x10000266, 8) (register, 0x4058, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_408 | StmtNode | assignment | 0x378248 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000266, 8), (const, 0xc, 8) | — | — |
| stmt_410 | StmtNode | load | 0x37824c | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000677, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x37824c | 206 |
| expr_413 | ExprNode | (unique, 0x10000677, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x37824c | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x378250 | 208 |
| expr_417 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x378254 | 209 |
| expr_419 | ExprNode | None (ram, 0x378200, 1), (register, 0x105, 1) | — | — |
| stmt_420 | StmtNode | load | 0x37825c | 210 |
| expr_421 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x37825c | 211 |
| expr_423 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x37825c | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027e, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | store | 0x378268 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x378268 | 214 |
| expr_429 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100004df, 8), (const, 0x163, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x378268 | 215 |
| expr_431 | ExprNode | (unique, 0x10000296, 8) (register, 0x4048, 8), (unique, 0x100004d6, 8), (cons... | — | — |
| stmt_432 | StmtNode | assignment | 0x378268 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000296, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | load | 0x37826c | 217 |
| expr_435 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x37826c | 218 |
| expr_437 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x37826c | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a6, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | store | 0x378270 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002be, 8), (register, 0x4008, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x378270 | 221 |
| expr_443 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x16b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x378270 | 222 |
| expr_445 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0x100004d6, 8), (const, 0... | — | — |
| stmt_446 | StmtNode | assignment | 0x378270 | 223 |
| expr_447 | ExprNode | (unique, 0x100002be, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | load | 0x378274 | 224 |
| expr_449 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x378274 | 225 |
| expr_451 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x378274 | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c6, 8), (const, 0x8, 8) | — | — |
| stmt_454 | StmtNode | store | 0x37827c | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x37827c | 228 |
| expr_457 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x177, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x37827c | 229 |
| expr_459 | ExprNode | (unique, 0x100002de, 8) (register, 0x4048, 8), (unique, 0x100004d6, 8), (cons... | — | — |
| stmt_460 | StmtNode | assignment | 0x37827c | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002de, 8), (const, 0xc, 8) | — | — |
| stmt_462 | StmtNode | store | 0x378280 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000957, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x378280 | 232 |
| expr_465 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x179, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x378280 | 233 |
| expr_467 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100004df, 8), (ram, 0x99a358, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x378280 | 234 |
| expr_469 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x378280 | 235 |
| expr_471 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ee, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3780fc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100000ce, 8) | exact |
| 1 | 0x3780fc | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x378104 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x378108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004e7, 8) | exact |
| 4 | 0x378108 | (unique, 0x100004e7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x378108 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 6 | 0x37810c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100004f7, 8) | exact |
| 7 | 0x37810c | (unique, 0x100004f7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x378110 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x378110 | (unique, 0x34700, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 10 | 0x378110 | (register, 0x40d8, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x40d8, 8) | (unique, 0x34700, 4) | inferred |
| 11 | 0x378110 | (unique, 0x34700, 4) = phi((unique, 0x48f00, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x48f00, 4), (unique, 0x34700, 4) | inferred |
| 12 | 0x378114 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100008ff, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100008ff, 8) | inferred |
| 13 | 0x378114 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x46, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x46, 4) | inferred |
| 14 | 0x378114 | (unique, 0x100008ff, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008ff, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x378118 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x378118 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 17 | 0x378118 | (unique, 0x100004ff, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x100004ff, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 18 | 0x378118 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ff, 8), (const, 0x18, 8) | inferred |
| 19 | 0x37811c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 20 | 0x37811c | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 21 | 0x37811c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x378120 | (register, 0x4050, 8) = int_mult((register, 0x40d8, 8), (const, 0x4, 8)) | (register, 0x4050, 8) | (register, 0x40d8, 8), (const, 0x4, 8) | inferred |
| 23 | 0x378124 | (unique, 0x4fd00, 4) = int_left((unique, 0x34700, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x34700, 4), (const, 0x4, 4) | inferred |
| 24 | 0x378124 | (register, 0x4048, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4048, 8) | (unique, 0x4fd00, 4) | inferred |
| 25 | 0x378128 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffff8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffff8, 8) | inferred |
| 26 | 0x37812c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x7, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x7, 8) | exact |
| 27 | 0x378130 | (register, 0x40c8, 8) = int_and((unique, 0x23700, 8), (const, 0x7fffffff8, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (const, 0x7fffffff8, 8) | inferred |
| 28 | 0x378138 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 29 | 0x37813c | (unique, 0x51700, 8) = int_mult((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x51700, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 30 | 0x37813c | (register, 0x4040, 8) = (unique, 0x24100, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x51700, 8) | exact |
| 31 | 0x378140 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40c8, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40c8, 8) | exact |
| 32 | 0x378144 | (unique, 0x23700, 8) = (unique, 0x24100, 8) + (const, 0x78, 8) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x78, 8) | exact |
| 33 | 0x378148 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x378148 | if ((unique, 0x31500, 1)) goto (ram, 0x378178, 1) |  | (ram, 0x378178, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x37814c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x37814c | (unique, 0x1000050f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x1000050f, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 37 | 0x37814c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050f, 8), (const, 0x20, 8) | inferred |
| 38 | 0x378150 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 39 | 0x378150 | (unique, 0x100008ef, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100008ef, 8) | (register, 0x40c0, 8) | inferred |
| 40 | 0x378154 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000051f, 8) | exact |
| 41 | 0x378154 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 42 | 0x378154 | (register, 0x40c0, 8) = phi((unique, 0x100008ef, 8), (unique, 0x100008f7, 8)) | (register, 0x40c0, 8) | (unique, 0x100008ef, 8), (unique, 0x100008f7, 8) | inferred |
| 43 | 0x378154 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x378154 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 45 | 0x378154 | (unique, 0x1000051f, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x378154 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 47 | 0x378158 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000907, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000907, 8) | inferred |
| 48 | 0x378158 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x80, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x80, 4) | inferred |
| 49 | 0x378158 | (unique, 0x10000907, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000907, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x37815c | (unique, 0x22f00, 4) = (register, 0x4000, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | exact |
| 51 | 0x37815c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x378160 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 53 | 0x378164 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 54 | 0x378168 | (unique, 0x23d00, 4) = (unique, 0x24300, 4) + (register, 0x40b8, 4) | (unique, 0x23d00, 4) | (unique, 0x24300, 4), (register, 0x40b8, 4) | exact |
| 55 | 0x378168 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 56 | 0x378168 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 57 | 0x37816c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 58 | 0x378170 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x40c8, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x40c8, 8) | exact |
| 59 | 0x378174 | if ((register, 0x105, 1)) goto (ram, 0x378154, 1) |  | (ram, 0x378154, 1), (register, 0x105, 1) | inferred |
| 60 | 0x378174 | (unique, 0x100008f7, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100008f7, 8) | (register, 0x40c0, 8) | inferred |
| 61 | 0x378178 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 62 | 0x378178 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 63 | 0x378180 | (register, 0x4000, 8) = int_and((register, 0x40b8, 8), (const, 0xffffffff, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8), (const, 0xffffffff, 8) | inferred |
| 64 | 0x378188 | (unique, 0x10000917, 8) = (unique, 0x1000090f, 8) + (const, 0x248, 8) | (unique, 0x10000917, 8) | (unique, 0x1000090f, 8), (const, 0x248, 8) | exact |
| 65 | 0x378188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x378188 | (unique, 0x1000090f, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000090f, 8) | (ram, 0x99a358, 8) | inferred |
| 67 | 0x378188 | (unique, 0xc200, 8) = cast((unique, 0x10000917, 8)) | (unique, 0xc200, 8) | (unique, 0x10000917, 8) | inferred |
| 68 | 0x37818c | (unique, 0x1000091f, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (unique, 0x1000091f, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x37818c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb4, 4) | inferred |
| 70 | 0x37818c | (register, 0x4000, 8) = cast((unique, 0x1000091f, 8)) | (register, 0x4000, 8) | (unique, 0x1000091f, 8) | inferred |
| 71 | 0x378194 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x378194 | if ((unique, 0x31600, 1)) goto (ram, 0x3783e0, 1) |  | (ram, 0x3783e0, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x378198 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 74 | 0x37819c | *((unique, 0x100000fe, 8)) = (unique, 0x10000927, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fe, 8), (unique, 0x10000927, 8) | exact |
| 75 | 0x37819c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc0, 4) | inferred |
| 76 | 0x37819c | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x37819c | (unique, 0x10000927, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000927, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x3781a0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x1000052f, 8) | exact |
| 79 | 0x3781a0 | (unique, 0x1000052f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 80 | 0x3781a8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x1000092f, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x1000092f, 8) | inferred |
| 81 | 0x3781a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc5, 4) | inferred |
| 82 | 0x3781a8 | (unique, 0x1000092f, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000092f, 8) | (register, 0x40c0, 8) | inferred |
| 83 | 0x3781ac | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | exact |
| 84 | 0x3781b0 | (register, 0x4040, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 85 | 0x3781bc | (unique, 0x10000106, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3781bc | (unique, 0x1000093f, 8) = (unique, 0x10000937, 8) + (register, 0x4040, 8) | (unique, 0x1000093f, 8) | (unique, 0x10000937, 8), (register, 0x4040, 8) | exact |
| 87 | 0x3781bc | (unique, 0x10000937, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x10000937, 8) | (unique, 0x10000106, 8) | inferred |
| 88 | 0x3781bc | (unique, 0x24100, 8) = cast((unique, 0x1000093f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000093f, 8) | inferred |
| 89 | 0x3781c0 | (ram, 0x32b850, 8)((unique, 0x10000947, 8), (unique, 0x1000094f, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000947, 8), (unique, 0x1000094f, 8) | inferred |
| 90 | 0x3781c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd8, 4) | inferred |
| 91 | 0x3781c0 | (unique, 0x10000947, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000947, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x3781c0 | (unique, 0x1000094f, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000094f, 8) | (register, 0x40c0, 8) | inferred |
| 93 | 0x3781c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x3781c4 | (unique, 0x10000537, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000537, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 95 | 0x3781c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000537, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000537, 8), (const, 0x30, 8) | inferred |
| 96 | 0x3781c8 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x40d8, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x40d8, 8), (const, 0x10, 8) | inferred |
| 97 | 0x3781cc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 98 | 0x3781cc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe4, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe4, 4) | inferred |
| 99 | 0x3781cc | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 100 | 0x3781cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000126, 8), (const, 0x30, 8) | inferred |
| 101 | 0x3781d0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 102 | 0x3781d0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 103 | 0x3781d0 | (unique, 0x1000054f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x1000054f, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 104 | 0x3781d0 | (unique, 0x1000055f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x1000055f, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 105 | 0x3781d0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000054f, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000054f, 8), (const, 0x20, 8) | inferred |
| 106 | 0x3781d0 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x28, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000055f, 8), (const, 0x28, 8) | inferred |
| 107 | 0x3781d4 | *((unique, 0x10000084, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (register, 0x5008, 8) | exact |
| 108 | 0x3781d4 | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 109 | 0x3781d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2fb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2fb, 4) | inferred |
| 110 | 0x3781d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2fc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2fc, 4) | inferred |
| 111 | 0x3781d4 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3781d4 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 113 | 0x3781d4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000146, 8), (const, 0x20, 8) | inferred |
| 114 | 0x3781d4 | (unique, 0x10000084, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x28, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000156, 8), (const, 0x28, 8) | inferred |
| 115 | 0x3781d8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 116 | 0x3781d8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 117 | 0x3781d8 | (unique, 0x1000057f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x1000057f, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 118 | 0x3781d8 | (unique, 0x1000058f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x1000058f, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 119 | 0x3781d8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000057f, 8), (const, 0x10, 8) | inferred |
| 120 | 0x3781d8 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000058f, 8), (const, 0x18, 8) | inferred |
| 121 | 0x3781dc | *((unique, 0x1000008c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008c, 8), (register, 0x5008, 8) | exact |
| 122 | 0x3781dc | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 123 | 0x3781dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2fe, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2fe, 4) | inferred |
| 124 | 0x3781dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2ff, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2ff, 4) | inferred |
| 125 | 0x3781dc | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 126 | 0x3781dc | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 127 | 0x3781dc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000176, 8), (const, 0x10, 8) | inferred |
| 128 | 0x3781dc | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x18, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000186, 8), (const, 0x18, 8) | inferred |
| 129 | 0x3781e0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 130 | 0x3781e0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100005af, 8) | exact |
| 131 | 0x3781e0 | (unique, 0x100005af, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100005af, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 132 | 0x3781e0 | (unique, 0xcb00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 133 | 0x3781e0 | (unique, 0x100005bf, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100005bf, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 134 | 0x3781e0 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x8, 8)) | (unique, 0x1000007c, 8) | (unique, 0x100005bf, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3781e4 | *((unique, 0x100001ae, 8)) = (unique, 0x34700, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x34700, 4) | exact |
| 136 | 0x3781e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf6, 4) | inferred |
| 137 | 0x3781e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 138 | 0x3781e4 | (unique, 0x100001ae, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x3781e8 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 140 | 0x3781e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf8, 4) | inferred |
| 141 | 0x3781e8 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 142 | 0x3781e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 143 | 0x3781ec | *((unique, 0x10000094, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000094, 8), (register, 0x5008, 8) | exact |
| 144 | 0x3781ec | *((unique, 0x100001ce, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x5000, 8) | exact |
| 145 | 0x3781ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x301, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x301, 4) | inferred |
| 146 | 0x3781ec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x302, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x302, 4) | inferred |
| 147 | 0x3781ec | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 148 | 0x3781ec | (unique, 0x100001ce, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 149 | 0x3781ec | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 150 | 0x3781ec | (unique, 0x10000094, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x8, 8)) | (unique, 0x10000094, 8) | (unique, 0x100001d6, 8), (const, 0x8, 8) | inferred |
| 151 | 0x3781f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005df, 8) | exact |
| 152 | 0x3781f0 | (unique, 0x100005df, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x3781f0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 154 | 0x3781f4 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 155 | 0x3781f4 | if ((unique, 0x31500, 1)) goto (ram, 0x378424, 1) |  | (ram, 0x378424, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x3781f8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 157 | 0x3781fc | branch((ram, 0x378204, 1)) |  | (ram, 0x378204, 1) | inferred |
| 158 | 0x3781fc | (unique, 0x100008df, 8) = copy((register, 0x4040, 8)) | (unique, 0x100008df, 8) | (register, 0x4040, 8) | inferred |
| 159 | 0x378200 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x378200 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 161 | 0x378200 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ee, 8), (const, 0x8, 8) | inferred |
| 162 | 0x378200 | (unique, 0x100008e7, 8) = copy((register, 0x4040, 8)) | (unique, 0x100008e7, 8) | (register, 0x4040, 8) | inferred |
| 163 | 0x378204 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x378204 | (register, 0x4040, 8) = phi((unique, 0x100008df, 8), (unique, 0x100008e7, 8)) | (register, 0x4040, 8) | (unique, 0x100008df, 8), (unique, 0x100008e7, 8) | inferred |
| 165 | 0x378204 | (register, 0x40e0, 8) = phi((unique, 0x24100, 8), (register, 0x40e0, 8)) | (register, 0x40e0, 8) | (unique, 0x24100, 8), (register, 0x40e0, 8) | inferred |
| 166 | 0x378204 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 167 | 0x378204 | (unique, 0x100005f7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x100005f7, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 168 | 0x378204 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f7, 8), (const, 0x8, 8) | inferred |
| 169 | 0x378218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x378218 | (unique, 0x1000060f, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000060f, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 171 | 0x378218 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000060f, 8), (const, 0x8, 8) | inferred |
| 172 | 0x37821c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 173 | 0x37821c | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 174 | 0x37821c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 175 | 0x378220 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 176 | 0x378220 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x120, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x120, 4) | inferred |
| 177 | 0x378220 | (unique, 0x1000020e, 8) = ptradd((register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000020e, 8) | (register, 0x40e0, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 178 | 0x378220 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020e, 8), (const, 0x8, 8) | inferred |
| 179 | 0x378224 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x378224 | (unique, 0x1000061f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x1000061f, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 181 | 0x378224 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000061f, 8), (const, 0x8, 8) | inferred |
| 182 | 0x378228 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x378228 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 184 | 0x378228 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000226, 8), (const, 0x8, 8) | inferred |
| 185 | 0x37822c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000063f, 8) | exact |
| 186 | 0x37822c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 187 | 0x37822c | (unique, 0x1000063f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 188 | 0x378230 | *((unique, 0x1000023e, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023e, 8), (register, 0x4048, 8) | exact |
| 189 | 0x378230 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12f, 4) | inferred |
| 190 | 0x378230 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 191 | 0x378230 | (unique, 0x1000023e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 192 | 0x378234 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x378234 | (unique, 0x10000647, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x10000647, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 194 | 0x378234 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000647, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000647, 8), (const, 0x8, 8) | inferred |
| 195 | 0x378238 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x378238 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 197 | 0x378238 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8) | inferred |
| 198 | 0x378240 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x378240 | (unique, 0x10000667, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000667, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 200 | 0x378240 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000667, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000667, 8), (const, 0xc, 8) | inferred |
| 201 | 0x378248 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 202 | 0x378248 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x146, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x146, 4) | inferred |
| 203 | 0x378248 | (unique, 0x10000266, 8) = ptradd((register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000266, 8) | (register, 0x4058, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 204 | 0x378248 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000266, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000266, 8), (const, 0xc, 8) | inferred |
| 205 | 0x37824c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000677, 8) | exact |
| 206 | 0x37824c | (unique, 0x10000677, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x37824c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 208 | 0x378250 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 209 | 0x378254 | if ((register, 0x105, 1)) goto (ram, 0x378200, 1) |  | (ram, 0x378200, 1), (register, 0x105, 1) | inferred |
| 210 | 0x37825c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x37825c | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 212 | 0x37825c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027e, 8), (const, 0x8, 8) | inferred |
| 213 | 0x378268 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 214 | 0x378268 | (ram, 0x99a358, 8) = indirect((unique, 0x100004df, 8), (const, 0x163, 4)) | (ram, 0x99a358, 8) | (unique, 0x100004df, 8), (const, 0x163, 4) | inferred |
| 215 | 0x378268 | (unique, 0x10000296, 8) = ptradd((register, 0x4048, 8), (unique, 0x100004d6, 8), (const, 0x10, 8)) | (unique, 0x10000296, 8) | (register, 0x4048, 8), (unique, 0x100004d6, 8), (const, 0x10, 8) | inferred |
| 216 | 0x378268 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000296, 8), (const, 0x8, 8) | inferred |
| 217 | 0x37826c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x37826c | (unique, 0x100002a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 219 | 0x37826c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a6, 8), (const, 0x8, 8) | inferred |
| 220 | 0x378270 | *((unique, 0x100002be, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100002be, 8), (register, 0x4008, 8) | exact |
| 221 | 0x378270 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16b, 4) | inferred |
| 222 | 0x378270 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0x100004d6, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0x100004d6, 8), (const, 0x10, 8) | inferred |
| 223 | 0x378270 | (unique, 0x100002be, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 224 | 0x378274 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x378274 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 226 | 0x378274 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c6, 8), (const, 0x8, 8) | inferred |
| 227 | 0x37827c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 228 | 0x37827c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x177, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x177, 4) | inferred |
| 229 | 0x37827c | (unique, 0x100002de, 8) = ptradd((register, 0x4048, 8), (unique, 0x100004d6, 8), (const, 0x10, 8)) | (unique, 0x100002de, 8) | (register, 0x4048, 8), (unique, 0x100004d6, 8), (const, 0x10, 8) | inferred |
| 230 | 0x37827c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002de, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002de, 8), (const, 0xc, 8) | inferred |
| 231 | 0x378280 | *((unique, 0xc200, 8)) = (unique, 0x10000957, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000957, 8) | exact |
| 232 | 0x378280 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x179, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x179, 4) | inferred |
| 233 | 0x378280 | (ram, 0x99a358, 8) = phi((unique, 0x100004df, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100004df, 8), (ram, 0x99a358, 8) | inferred |
| 234 | 0x378280 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 235 | 0x378280 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ee, 8), (const, 0x10, 8) | inferred |
| 236 | 0x378280 | (unique, 0x10000957, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000957, 8) | (unique, 0x24100, 8) | inferred |
| 237 | 0x378284 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006a7, 8) | exact |
| 238 | 0x378284 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 239 | 0x378284 | (unique, 0x100006a7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100006a7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x378284 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 241 | 0x378288 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x378288 | (unique, 0x100006b7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x100006b7, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 243 | 0x378288 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b7, 8), (const, 0x10, 8) | inferred |
| 244 | 0x37828c | (unique, 0x1000030e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 245 | 0x37828c | (unique, 0x10000967, 8) = (unique, 0x1000095f, 8) + (register, 0x40c8, 8) | (unique, 0x10000967, 8) | (unique, 0x1000095f, 8), (register, 0x40c8, 8) | exact |
| 246 | 0x37828c | (unique, 0x1000095f, 8) = cast((unique, 0x1000030e, 8)) | (unique, 0x1000095f, 8) | (unique, 0x1000030e, 8) | inferred |
| 247 | 0x37828c | (unique, 0x24100, 8) = cast((unique, 0x10000967, 8)) | (unique, 0x24100, 8) | (unique, 0x10000967, 8) | inferred |
| 248 | 0x378290 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 249 | 0x378294 | (ram, 0x31bd80, 8)((unique, 0x24100, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (r... | inferred |
| 250 | 0x378294 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x188, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x188, 4) | inferred |
| 251 | 0x378298 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 252 | 0x378298 | if ((unique, 0x31600, 1)) goto (ram, 0x3782a8, 1) |  | (ram, 0x3782a8, 1), (unique, 0x31600, 1) | inferred |
| 253 | 0x37829c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x37829c | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 255 | 0x37829c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031e, 8), (const, 0x10, 8) | inferred |
| 256 | 0x3782a0 | (unique, 0x78c00, 4) = (unique, 0x34700, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 257 | 0x3782a4 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 258 | 0x3782a4 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 259 | 0x3782a4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x195, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x195, 4) | inferred |
| 260 | 0x3782a4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 261 | 0x3782a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 262 | 0x3782a8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 263 | 0x3782a8 | (unique, 0x100006cf, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x100006cf, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 264 | 0x3782a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006cf, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100006cf, 8), (const, 0x18, 8) | inferred |
| 265 | 0x3782ac | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 266 | 0x3782ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19a, 4) | inferred |
| 267 | 0x3782ac | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 268 | 0x3782ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033e, 8), (const, 0x20, 8) | inferred |
| 269 | 0x3782b0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 270 | 0x3782b0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19c, 4) | inferred |
| 271 | 0x3782b0 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 272 | 0x3782b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034e, 8), (const, 0x18, 8) | inferred |
| 273 | 0x3782b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x3782b4 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 275 | 0x3782b4 | (unique, 0x100006ef, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x100006ef, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 276 | 0x3782b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ef, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ef, 8), (const, 0x18, 8) | inferred |
| 277 | 0x3782b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 278 | 0x3782b8 | if ((unique, 0x31500, 1)) goto (ram, 0x3783a0, 1) |  | (ram, 0x3783a0, 1), (unique, 0x31500, 1) | inferred |
| 279 | 0x3782c0 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 280 | 0x3782c4 | (register, 0x40e0, 8) = ptradd((unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (register, 0x40e0, 8) | (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 281 | 0x3782c8 | (unique, 0x78c00, 4) = (unique, 0x34700, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | exact |
| 282 | 0x3782c8 | (register, 0x40c0, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40c0, 8) | (unique, 0x78c00, 4) | inferred |
| 283 | 0x3782cc | branch((ram, 0x3782d8, 1)) |  | (ram, 0x3782d8, 1) | inferred |
| 284 | 0x3782d0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x3782d0 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 286 | 0x3782d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036e, 8), (const, 0x20, 8) | inferred |
| 287 | 0x3782d4 | (unique, 0x100009a7, 8) = (unique, 0x1000099f, 8) + (register, 0x40c8, 8) | (unique, 0x100009a7, 8) | (unique, 0x1000099f, 8), (register, 0x40c8, 8) | exact |
| 288 | 0x3782d4 | (unique, 0x1000099f, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000099f, 8) | (unique, 0x24100, 8) | inferred |
| 289 | 0x3782d4 | (unique, 0x24100, 8) = cast((unique, 0x100009a7, 8)) | (unique, 0x24100, 8) | (unique, 0x100009a7, 8) | inferred |
| 290 | 0x3782d8 | (register, 0x40d8, 8) = int_zext((register, 0x4040, 4)) | (register, 0x40d8, 8) | (register, 0x4040, 4) | inferred |
| 291 | 0x3782d8 | (register, 0x40b8, 8) = phi((unique, 0x24100, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x24100, 8), (register, 0x40b8, 8) | inferred |
| 292 | 0x3782d8 | (register, 0x40e0, 8) = phi((register, 0x40e0, 8), (unique, 0x24100, 8)) | (register, 0x40e0, 8) | (register, 0x40e0, 8), (unique, 0x24100, 8) | inferred |
| 293 | 0x3782d8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 294 | 0x3782d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 295 | 0x3782dc | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 296 | 0x3782dc | (unique, 0xb900, 8) = int_mult((unique, 0xab00, 8), (const, 0x2, 8)) | (unique, 0xb900, 8) | (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 297 | 0x3782dc | (unique, 0x22800, 8) = (register, 0x40d8, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40d8, 8), (unique, 0xb900, 8) | exact |
| 298 | 0x3782e4 | *((unique, 0xe300, 8)) = (unique, 0x1000096f, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000096f, 8) | exact |
| 299 | 0x3782e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1bd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1bd, 4) | inferred |
| 300 | 0x3782e4 | (unique, 0x1000037e, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 301 | 0x3782e4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000037e, 8), (unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000037e, 8), (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 302 | 0x3782e4 | (unique, 0x1000096f, 8) = cast((register, 0x40e0, 8)) | (unique, 0x1000096f, 8) | (register, 0x40e0, 8) | inferred |
| 303 | 0x3782e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x3782e8 | (unique, 0x1000070f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x1000070f, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 305 | 0x3782e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000070f, 8), (const, 0x20, 8) | inferred |
| 306 | 0x3782ec | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 307 | 0x3782ec | (unique, 0x1000071f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000071f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 308 | 0x3782ec | (unique, 0xe300, 8) = ptradd((unique, 0x1000071f, 8), (unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000071f, 8), (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 309 | 0x3782f4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x10000977, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x10000977, 8) | inferred |
| 310 | 0x3782f4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c7, 4) | inferred |
| 311 | 0x3782f4 | (unique, 0x10000977, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000977, 8) | (register, 0x40b8, 8) | inferred |
| 312 | 0x3782f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x3782f8 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 314 | 0x3782f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000396, 8), (const, 0x20, 8) | inferred |
| 315 | 0x3782fc | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | exact |
| 316 | 0x378300 | (register, 0x4048, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 317 | 0x378308 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 318 | 0x378308 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 319 | 0x378308 | (unique, 0xe300, 8) = ptradd((unique, 0x100003a6, 8), (unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003a6, 8), (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 320 | 0x37830c | (unique, 0x100003b6, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 321 | 0x37830c | (unique, 0x10000987, 8) = (unique, 0x1000097f, 8) + (register, 0x4048, 8) | (unique, 0x10000987, 8) | (unique, 0x1000097f, 8), (register, 0x4048, 8) | exact |
| 322 | 0x37830c | (unique, 0x1000097f, 8) = cast((unique, 0x100003b6, 8)) | (unique, 0x1000097f, 8) | (unique, 0x100003b6, 8) | inferred |
| 323 | 0x37830c | (unique, 0x24100, 8) = cast((unique, 0x10000987, 8)) | (unique, 0x24100, 8) | (unique, 0x10000987, 8) | inferred |
| 324 | 0x378314 | (ram, 0x32b850, 8)((unique, 0x1000098f, 8), (unique, 0x10000997, 8)) |  | (ram, 0x32b850, 8), (unique, 0x1000098f, 8), (unique, 0x10000997, 8) | inferred |
| 325 | 0x378314 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1e1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1e1, 4) | inferred |
| 326 | 0x378314 | (unique, 0x1000098f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000098f, 8) | (register, 0x4040, 8) | inferred |
| 327 | 0x378314 | (unique, 0x10000997, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000997, 8) | (register, 0x40b8, 8) | inferred |
| 328 | 0x378318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x378318 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 330 | 0x378318 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c6, 8), (const, 0x20, 8) | inferred |
| 331 | 0x378320 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 332 | 0x378320 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1ec, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1ec, 4) | inferred |
| 333 | 0x378320 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100003e6, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 334 | 0x378320 | (unique, 0xc200, 8) = ptradd((unique, 0x100003e6, 8), (unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e6, 8), (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 335 | 0x378324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x378324 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 337 | 0x378324 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f6, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f6, 8), (const, 0x20, 8) | inferred |
| 338 | 0x378328 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x378328 | (unique, 0x10000757, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x10000757, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 340 | 0x378328 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000757, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000757, 8), (const, 0x20, 8) | inferred |
| 341 | 0x37832c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000767, 8) | exact |
| 342 | 0x37832c | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 343 | 0x37832c | (unique, 0x10000767, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000767, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x37832c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 345 | 0x378338 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 346 | 0x378338 | (unique, 0x10000426, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000426, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 347 | 0x378338 | (unique, 0xc200, 8) = ptradd((unique, 0x10000426, 8), (unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000426, 8), (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 348 | 0x37833c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 349 | 0x37833c | (unique, 0x1000078f, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x1000078f, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 350 | 0x37833c | (unique, 0xc200, 8) = ptradd((unique, 0x1000078f, 8), (unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078f, 8), (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 351 | 0x378340 | (register, 0x4010, 8) = int_left((register, 0x4050, 8), (const, 0x2, 8)) | (register, 0x4010, 8) | (register, 0x4050, 8), (const, 0x2, 8) | inferred |
| 352 | 0x378344 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 353 | 0x378344 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x208, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x208, 4) | inferred |
| 354 | 0x378348 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 355 | 0x378348 | if ((unique, 0x31600, 1)) goto (ram, 0x378370, 1) |  | (ram, 0x378370, 1), (unique, 0x31600, 1) | inferred |
| 356 | 0x37834c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 357 | 0x37834c | (unique, 0x1000079f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x1000079f, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 358 | 0x37834c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000079f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000079f, 8), (const, 0x20, 8) | inferred |
| 359 | 0x378350 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x378350 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 361 | 0x378350 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043e, 8), (const, 0x20, 8) | inferred |
| 362 | 0x378364 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x378364 | (unique, 0x100007bf, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x18, 8)) | (unique, 0x100007bf, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x18, 8) | inferred |
| 364 | 0x378364 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007bf, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100007bf, 8), (const, 0x10, 8) | inferred |
| 365 | 0x378368 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x378368 | (unique, 0x10000456, 8) = ptradd((register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x18, 8)) | (unique, 0x10000456, 8) | (register, 0x4048, 8), (register, 0x40d8, 8), (const, 0x18, 8) | inferred |
| 367 | 0x378368 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000456, 8), (const, 0x8, 8) | inferred |
| 368 | 0x37836c | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 369 | 0x37836c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x230, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x230, 4) | inferred |
| 370 | 0x37836c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x4, 8) | inferred |
| 371 | 0x378370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x378370 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 373 | 0x378370 | (unique, 0x100007cf, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x100007cf, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 374 | 0x378370 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007cf, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100007cf, 8), (const, 0x20, 8) | inferred |
| 375 | 0x37837c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 376 | 0x37837c | (unique, 0x10000476, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000476, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 377 | 0x37837c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000476, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000476, 8), (const, 0x20, 8) | inferred |
| 378 | 0x378384 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x378384 | (unique, 0x100007ef, 8) = ptradd((register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x18, 8)) | (unique, 0x100007ef, 8) | (register, 0x4040, 8), (register, 0x40d8, 8), (const, 0x18, 8) | inferred |
| 380 | 0x378384 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ef, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ef, 8), (const, 0x10, 8) | inferred |
| 381 | 0x37838c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 382 | 0x37838c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x250, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x250, 4) | inferred |
| 383 | 0x37838c | (unique, 0x1000048e, 8) = ptradd((register, 0x4050, 8), (register, 0x40d8, 8), (const, 0x18, 8)) | (unique, 0x1000048e, 8) | (register, 0x4050, 8), (register, 0x40d8, 8), (const, 0x18, 8) | inferred |
| 384 | 0x37838c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048e, 8), (const, 0x10, 8) | inferred |
| 385 | 0x378390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 386 | 0x378390 | (unique, 0x100007ff, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x100007ff, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 387 | 0x378390 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ff, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ff, 8), (const, 0x18, 8) | inferred |
| 388 | 0x378394 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 389 | 0x378398 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 390 | 0x37839c | if ((register, 0x105, 1)) goto (ram, 0x3782d0, 1) |  | (ram, 0x3782d0, 1), (register, 0x105, 1) | inferred |
| 391 | 0x3783a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 392 | 0x3783a0 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 393 | 0x3783a0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x68, 8) | inferred |
| 394 | 0x3783a8 | *((unique, 0x100008cf, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100008cf, 8), (const, 0x1, 4) | exact |
| 395 | 0x3783a8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26c, 4) | inferred |
| 396 | 0x3783a8 | (unique, 0x100008cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x100008cf, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 397 | 0x3783a8 | (unique, 0x100008d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x100008d7, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 398 | 0x3783a8 | *((unique, 0x100008d7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008d7, 8), (const, 0x0, 4) | exact |
| 399 | 0x3783ac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 400 | 0x3783ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x26e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x26e, 4) | inferred |
| 401 | 0x3783ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 402 | 0x3783b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 403 | 0x3783b0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 404 | 0x3783b4 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 405 | 0x3783b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3783d8, 1) |  | (ram, 0x3783d8, 1), (unique, 0x31300, 1) | inferred |
| 406 | 0x3783b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 407 | 0x3783b8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x6c, 8) | inferred |
| 408 | 0x3783bc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 409 | 0x3783bc | if ((unique, 0x31500, 1)) goto (ram, 0x3783d8, 1) |  | (ram, 0x3783d8, 1), (unique, 0x31500, 1) | inferred |
| 410 | 0x3783d0 | (unique, 0x100009b7, 8) = (unique, 0x100009af, 8) + (const, 0x250, 8) | (unique, 0x100009b7, 8) | (unique, 0x100009af, 8), (const, 0x250, 8) | exact |
| 411 | 0x3783d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x3783d0 | (unique, 0x100009af, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100009af, 8) | (ram, 0x99a358, 8) | inferred |
| 413 | 0x3783d0 | (unique, 0xc200, 8) = cast((unique, 0x100009b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100009b7, 8) | inferred |
| 414 | 0x3783d4 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 415 | 0x3783d4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x283, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x283, 4) | inferred |
| 416 | 0x3783d8 | *((unique, 0x100004c6, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100004c6, 8), (register, 0x4000, 8) | exact |
| 417 | 0x3783d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x285, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x285, 4) | inferred |
| 418 | 0x3783d8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 419 | 0x3783d8 | (unique, 0x100004c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 420 | 0x3783dc | branch((ram, 0x378400, 1)) |  | (ram, 0x378400, 1) | inferred |
| 421 | 0x3783e8 | (register, 0x4008, 8) = int_and((register, 0x40b8, 8), (const, 0xffffffff, 8)) | (register, 0x4008, 8) | (register, 0x40b8, 8), (const, 0xffffffff, 8) | inferred |
| 422 | 0x3783ec | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 423 | 0x3783f0 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8) | inferred |
| 424 | 0x3783f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2cd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2cd, 4) | inferred |
| 425 | 0x3783f0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2cd, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2cd, 4) | inferred |
| 426 | 0x3783f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 427 | 0x3783fc | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 428 | 0x3783fc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2d8, 4) | inferred |
| 429 | 0x3783fc | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x4000, 4), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x4000, 4), (const, 0x2d8, 4) | inferred |
| 430 | 0x3783fc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d8, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d8, 4) | inferred |
| 431 | 0x378400 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 432 | 0x378400 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 433 | 0x378420 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 434 | 0x378420 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 435 | 0x378424 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 436 | 0x378428 | (unique, 0x100004de, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004de, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 437 | 0x378428 | if ((unique, 0x100004de, 1)) goto (ram, 0x37825c, 1) |  | (ram, 0x37825c, 1), (unique, 0x100004de, 1) | inferred |
| 438 | 0x378428 | (unique, 0x100004d6, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100004d6, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 439 | 0x378428 | (unique, 0x100004df, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (unique, 0x100004df, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3780d8\n0x378110"]
    BB1["Block 1\n0x378110\n0x378110"]
    BB2["Block 2\n0x378110\n0x378148"]
    BB3["Block 3\n0x37814c\n0x378150"]
    BB4["Block 4\n0x378154\n0x378174"]
    BB5["Block 5\n0x378178\n0x378194"]
    BB6["Block 6\n0x3783e0\n0x3783fc"]
    BB7["Block 7\n0x378198\n0x3781f4"]
    BB8["Block 8\n0x378424\n0x378428"]
    BB9["Block 9\n0x3781f8\n0x3781fc"]
    BB10["Block 10\n0x378204\n0x378254"]
    BB11["Block 11\n0x378428\n0x378428"]
    BB12["Block 12\n0x37825c\n0x37827c"]
    BB13["Block 13\n0x378280\n0x378298"]
    BB14["Block 14\n0x37829c\n0x3782a4"]
    BB15["Block 15\n0x3782a8\n0x3782b8"]
    BB16["Block 16\n0x3782bc\n0x3782cc"]
    BB17["Block 17\n0x3782d8\n0x378348"]
    BB18["Block 18\n0x37834c\n0x37836c"]
    BB19["Block 19\n0x378370\n0x37839c"]
    BB20["Block 20\n0x3782d0\n0x3782d4"]
    BB21["Block 21\n0x3783a0\n0x3783b4"]
    BB22["Block 22\n0x3783b8\n0x3783bc"]
    BB23["Block 23\n0x3783c0\n0x3783d4"]
    BB24["Block 24\n0x3783d8\n0x3783dc"]
    BB25["Block 25\n0x378400\n0x378420"]
    BB26["Block 26\n0x378200\n0x378200"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB25
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB17
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3780d8 | 0x378110 | 0 | 2 |
| 1 | 0x378110 | 0x378110 | 1 | 1 |
| 2 | 0x378110 | 0x378148 | 2 | 2 |
| 3 | 0x37814c | 0x378150 | 1 | 1 |
| 4 | 0x378154 | 0x378174 | 2 | 2 |
| 5 | 0x378178 | 0x378194 | 2 | 2 |
| 6 | 0x3783e0 | 0x3783fc | 1 | 1 |
| 7 | 0x378198 | 0x3781f4 | 1 | 2 |
| 8 | 0x378424 | 0x378428 | 1 | 1 |
| 9 | 0x3781f8 | 0x3781fc | 1 | 1 |
| 10 | 0x378204 | 0x378254 | 2 | 2 |
| 11 | 0x378428 | 0x378428 | 2 | 2 |
| 12 | 0x37825c | 0x37827c | 1 | 1 |
| 13 | 0x378280 | 0x378298 | 2 | 2 |
| 14 | 0x37829c | 0x3782a4 | 1 | 1 |
| 15 | 0x3782a8 | 0x3782b8 | 2 | 2 |
| 16 | 0x3782bc | 0x3782cc | 1 | 1 |
| 17 | 0x3782d8 | 0x378348 | 2 | 2 |
| 18 | 0x37834c | 0x37836c | 1 | 1 |
| 19 | 0x378370 | 0x37839c | 2 | 2 |
| 20 | 0x3782d0 | 0x3782d4 | 1 | 1 |
| 21 | 0x3783a0 | 0x3783b4 | 2 | 2 |
| 22 | 0x3783b8 | 0x3783bc | 1 | 2 |
| 23 | 0x3783c0 | 0x3783d4 | 1 | 1 |
| 24 | 0x3783d8 | 0x3783dc | 3 | 1 |
| 25 | 0x378400 | 0x378420 | 2 | 0 |
| 26 | 0x378200 | 0x378200 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x3780d8\n0x37814b"]
    BB1["Block 1\n0x37814c\n0x378153"]
    BB2["Block 2\n0x378154\n0x378177"]
    BB3["Block 3\n0x378178\n0x378197"]
    BB4["Block 4\n0x378198\n0x3781f7"]
    BB5["Block 5\n0x3781f8\n0x3781ff"]
    BB6["Block 6\n0x378200\n0x378203"]
    BB7["Block 7\n0x378204\n0x378257"]
    BB8["Block 8\n0x378258\n0x37825b"]
    BB9["Block 9\n0x37825c\n0x37827f"]
    BB10["Block 10\n0x378280\n0x37829b"]
    BB11["Block 11\n0x37829c\n0x3782a7"]
    BB12["Block 12\n0x3782a8\n0x3782bb"]
    BB13["Block 13\n0x3782bc\n0x3782cf"]
    BB14["Block 14\n0x3782d0\n0x3782d7"]
    BB15["Block 15\n0x3782d8\n0x37834b"]
    BB16["Block 16\n0x37834c\n0x37836f"]
    BB17["Block 17\n0x378370\n0x37839f"]
    BB18["Block 18\n0x3783a0\n0x3783b7"]
    BB19["Block 19\n0x3783b8\n0x3783bf"]
    BB20["Block 20\n0x3783c0\n0x3783d7"]
    BB21["Block 21\n0x3783d8\n0x3783df"]
    BB22["Block 22\n0x3783e0\n0x3783ff"]
    BB23["Block 23\n0x378400\n0x378423"]
    BB24["Block 24\n0x378424\n0x37842b"]
    BB25["Block 25\n0x37842c\n0x37842f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB14
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB9
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3780d8 | 0x37814b | 29 |
| 1 | 0x37814c | 0x378153 | 2 |
| 2 | 0x378154 | 0x378177 | 9 |
| 3 | 0x378178 | 0x378197 | 8 |
| 4 | 0x378198 | 0x3781f7 | 24 |
| 5 | 0x3781f8 | 0x3781ff | 2 |
| 6 | 0x378200 | 0x378203 | 1 |
| 7 | 0x378204 | 0x378257 | 21 |
| 8 | 0x378258 | 0x37825b | 1 |
| 9 | 0x37825c | 0x37827f | 9 |
| 10 | 0x378280 | 0x37829b | 7 |
| 11 | 0x37829c | 0x3782a7 | 3 |
| 12 | 0x3782a8 | 0x3782bb | 5 |
| 13 | 0x3782bc | 0x3782cf | 5 |
| 14 | 0x3782d0 | 0x3782d7 | 2 |
| 15 | 0x3782d8 | 0x37834b | 29 |
| 16 | 0x37834c | 0x37836f | 9 |
| 17 | 0x378370 | 0x37839f | 12 |
| 18 | 0x3783a0 | 0x3783b7 | 6 |
| 19 | 0x3783b8 | 0x3783bf | 2 |
| 20 | 0x3783c0 | 0x3783d7 | 6 |
| 21 | 0x3783d8 | 0x3783df | 2 |
| 22 | 0x3783e0 | 0x3783ff | 8 |
| 23 | 0x378400 | 0x378423 | 9 |
| 24 | 0x378424 | 0x37842b | 2 |
| 25 | 0x37842c | 0x37842f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 15 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 5 | 25 |
| 10 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | node | RxPipelineNode * |
| parameter | cluster2add | RxClusterDefinition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000fe, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000008c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000094, 8) |
| global_write | addr: (unique, 0x100001ce, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000023e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002be, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    _NodeClone["_NodeClone"]
    RxPipelineNodeReplaceCluster_caller["RxPipelineNodeReplaceCluster"]
    RxPipelineNodeReplaceCluster_caller --> _NodeClone
    RxPipelineNodeCloneDefinition_caller["RxPipelineNodeCloneDefinition"]
    RxPipelineNodeCloneDefinition_caller --> _NodeClone
    RxPipelineInsertDebugNode_caller["RxPipelineInsertDebugNode"]
    RxPipelineInsertDebugNode_caller --> _NodeClone
    RxPipelineNodeRequestCluster_caller["RxPipelineNodeRequestCluster"]
    RxPipelineNodeRequestCluster_caller --> _NodeClone
    strlen_callee["strlen"]
    _NodeClone -->|"call"| strlen_callee
    strlen_callee["strlen"]
    _NodeClone -->|"call"| strlen_callee
    None_callee[""]
    _NodeClone --->|"indirect"| None_callee
    strlen_callee["strlen"]
    _NodeClone -->|"call"| strlen_callee
    strcpy_callee["strcpy"]
    _NodeClone -->|"call"| strcpy_callee
    memcpy_callee["memcpy"]
    _NodeClone -->|"call"| memcpy_callee
    strlen_callee["strlen"]
    _NodeClone -->|"call"| strlen_callee
    strcpy_callee["strcpy"]
    _NodeClone -->|"call"| strcpy_callee
    memcpy_callee["memcpy"]
    _NodeClone -->|"call"| memcpy_callee
    None_callee[""]
    _NodeClone --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _NodeClone -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _NodeClone -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxPipelineNodeReplaceCluster` | `—` | `0x3785c0` |
| `RxPipelineNodeCloneDefinition` | `—` | `0x378090` |
| `RxPipelineInsertDebugNode` | `—` | `0x379d24` |
| `RxPipelineNodeRequestCluster` | `—` | `0x378524` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x378114` | No | Yes | strlen |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x378158` | No | Yes | strlen |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37818c` | Yes | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3781a8` | No | Yes | strlen |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x3781c0` | No | Yes | strcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x378294` | No | Yes | memcpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3782f4` | No | Yes | strlen |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x378314` | No | Yes | strcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x378344` | No | Yes | memcpy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3783d4` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x3783f0` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3783fc` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8690a0` | — | — | INDIRECTION | No | Yes |
| `0x890c50` | — | — | DATA | No | Yes |
| `0x37858c` | RxPipelineNodeRequestCluster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x378650` | RxPipelineNodeReplaceCluster | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37a020` | RxPipelineInsertDebugNode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3780cc` | RxPipelineNodeCloneDefinition | — | UNCONDITIONAL_CALL | Yes | Yes |
