# Function: `_PropDownElimPath`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37b354` |
| **Signature** | `void _PropDownElimPath(RxPipeline * pipeline, RxPipelineNode * node, RxClusterDefinition * clusterDef)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x37b354` .. `0x37b4df` |

## Function Metadata

**Comment:**

p2dep.cpp:197
DWARF DIE: 10ca35
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37b354
 * Signature: void _PropDownElimPath(RxPipeline * pipeline, RxPipelineNode * node, RxClusterDefinition * clusterDef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _PropDownElimPath @ 0x37b354 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxClusterDefinition * | RxClusterDefinition
 * TYPE: rxReq * | rxReq
 * TYPE: RwReqEntry * | RwReqEntry
 * TYPE: RxClusterValid | RxClusterValid
 * TYPE: uint | uint
 * TYPE: RxOutputSpec * | RxOutputSpec
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxNodeDefinition * | RxNodeDefinition
 * TYPE: RwScopeTrace * | RwScopeTrace
 */

/* p2dep.cpp:197
   DWARF DIE: 10ca35
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _PropDownElimPath(RxPipeline *pipeline,RxPipelineNode *node,RxClusterDefinition *clusterDef)

{
  RxClusterValid RVar1;
  rxReq *prVar2;
  RwReqEntry *pRVar3;
  uint uVar4;
  RwUInt32 RVar5;
  uint uVar6;
  RxOutputSpec *pRVar7;
  RwReqEntry *pRVar8;
  uint uVar9;
  RxNodeDefinition *pRVar10;
  rxReq *prVar11;
  RwScopeTrace *pRVar12;
  RxClusterDefinition *pRVar13;
  
                    /* Unresolved local var: RxIoSpec * iospec@[???]
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwReqEntry * reqentry@[???] */
  prVar2 = node->topSortData->req;
                    /* Begin: inline RwReqEntry * _ReqSearch4Cluster(rxReq * req,
                       RxClusterDefinition * clusterDef) */
  uVar6 = prVar2->numused;
  if (uVar6 != 0) {
    pRVar10 = node->nodeDef;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwUInt32 n@[???]
                       Unresolved local var: RwReqEntry * reqentry@[???] */
    pRVar3 = prVar2->reqentries;
    uVar4 = 0;
    do {
      if (pRVar3->clusterDef == clusterDef) {
        if (pRVar3 == (RwReqEntry *)0x0) {
          return;
        }
        RVar5 = pRVar3->inputs - 1;
        pRVar3->inputs = RVar5;
        if (RVar5 != 0) {
          return;
        }
                    /* Begin: inline void _ReqDeleteEntry(rxReq * req, RwReqEntry * reqentry) */
        prVar2 = node->topSortData->req;
        RVar5 = prVar2->numused;
        pRVar8 = prVar2->reqentries + (RVar5 - 1);
        if (pRVar8 != pRVar3) {
          pRVar3->originatingNode = pRVar8->originatingNode;
          RVar5 = pRVar8->assignedslot;
          prVar11 = pRVar8->req;
          pRVar3->outbf = pRVar8->outbf;
          pRVar3->assignedslot = RVar5;
          pRVar3->req = prVar11;
          pRVar12 = pRVar8->st;
          pRVar3->next = pRVar8->next;
          pRVar3->st = pRVar12;
          RVar5 = pRVar8->inputs;
          pRVar13 = pRVar8->clusterDef;
          pRVar3->required = pRVar8->required;
          pRVar3->inputs = RVar5;
          pRVar3->clusterDef = pRVar13;
          RVar5 = prVar2->numused;
        }
        prVar2->numused = RVar5 - 1;
        RVar5 = node->numOutputs;
        if (RVar5 == 0) {
          return;
        }
        uVar6 = 0;
        do {
          if (node->outputs[uVar6] != 0xffffffff) {
                    /* Begin: inline RwUInt32 _IoSpecSearch4Cluster(RxIoSpec * iospec,
                       RxClusterDefinition * clusterDef)
                       Unresolved local var: RwUInt32 i@[???] */
            uVar4 = (pRVar10->io).numClustersOfInterest;
            pRVar7 = (node->nodeDef->io).outputs;
            if (uVar4 != 0) {
              uVar9 = 0;
              do {
                if ((pRVar10->io).clustersOfInterest[uVar9].clusterDef == clusterDef) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RxClusterValid presinout@[???]
                       Unresolved local var: RxOutputSpec * outspec@[???]
                       Unresolved local var: RwUInt32 n@[???] */
                  RVar1 = pRVar7[uVar6].outputClusters[uVar9];
                  goto joined_r0x0037b440;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar4);
            }
            RVar1 = pRVar7[uVar6].allOtherClusters;
joined_r0x0037b440:
            if (RVar1 == rxCLVALID_NOCHANGE) {
              _PropDownElimPath(pipeline,pipeline->nodes + node->outputs[uVar6],clusterDef);
              RVar5 = node->numOutputs;
            }
          }
          uVar6 = uVar6 + 1;
          if (RVar5 <= uVar6) {
            return;
          }
        } while( true );
      }
      uVar4 = uVar4 + 1;
      pRVar3 = pRVar3 + 1;
    } while (uVar4 < uVar6);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37b370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x37b370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37b37c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x37b37c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x37b380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 5 | `0x37b380` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x37b384` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x37b384` | **CBRANCH** | `` | `(ram, 0x37b4c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x37b388` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 9 | `0x37b388` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x37b38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x37b38c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x37b390` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x37b394` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 14 | `0x37b394` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x37b394` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x37b394` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x37b398` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 18 | `0x37b39c` | **CBRANCH** | `` | `(ram, 0x37b3b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x37b3a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x37b3a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 21 | `0x37b3a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x37b3ac` | **CBRANCH** | `` | `(ram, 0x37b394, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x37b3b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 24 | `0x37b3b4` | **CBRANCH** | `` | `(ram, 0x37b4c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 25 | `0x37b3b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x37b3b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x37b3bc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 28 | `0x37b3c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 29 | `0x37b3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x37b3c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x37b3c4` | **CBRANCH** | `` | `(ram, 0x37b4c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x37b3c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x37b3c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x37b3d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x37b3d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x37b3d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 37 | `0x37b3d4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37b3d8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x37b3d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x37b3dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 41 | `0x37b3e0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x37b3e0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x83300, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x37b3e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 44 | `0x37b3e8` | **CBRANCH** | `` | `(ram, 0x37b410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x37b3ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x37b3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x37b3f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 48 | `0x37b3f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x37b3f4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 50 | `0x37b3f4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x37b3f4` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x37b3f4` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4058, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x37b3f4` | **LOAD** | `(unique, 0x1000022b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8)` | Load value from memory address |
| 54 | `0x37b3f4` | **LOAD** | `(unique, 0x1000022f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000223, 8)` | Load value from memory address |
| 55 | `0x37b3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (unique, 0x1000022b, 4)` | Store value to memory address |
| 56 | `0x37b3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 57 | `0x37b3f8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x37b3f8` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x37b3f8` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x37b3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x1000022f, 4)` | Store value to memory address |
| 61 | `0x37b3fc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 62 | `0x37b3fc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc400, 8)` | Load value from memory address |
| 63 | `0x37b3fc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x37b3fc` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x37b400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8)` | Store value to memory address |
| 66 | `0x37b400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 67 | `0x37b400` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x37b400` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x37b404` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000125, 8)` | Load value from memory address |
| 70 | `0x37b404` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x37b404` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x37b404` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4058, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x37b404` | **LOAD** | `(unique, 0x10000253, 4)` | `(const, 0x1b1, 4), (unique, 0x10000243, 8)` | Load value from memory address |
| 74 | `0x37b404` | **LOAD** | `(unique, 0x10000257, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8)` | Load value from memory address |
| 75 | `0x37b408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8), (unique, 0x10000253, 4)` | Store value to memory address |
| 76 | `0x37b408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000135, 8), (register, 0x5000, 8)` | Store value to memory address |
| 77 | `0x37b408` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x37b408` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x37b408` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x37b408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x10000257, 4)` | Store value to memory address |
| 81 | `0x37b40c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000145, 8)` | Load value from memory address |
| 82 | `0x37b40c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x37b410` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 84 | `0x37b410` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x37b414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 86 | `0x37b414` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x37b418` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x37b418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x37b41c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x37b41c` | **CBRANCH** | `` | `(ram, 0x37b4c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 91 | `0x37b420` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x37b42c` | **BRANCH** | `` | `(ram, 0x37b448, 1)` | Unconditional jump to target address |
| 93 | `0x37b434` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x37b434` | **PTRADD** | `(unique, 0x10000196, 8)` | `(register, 0x4050, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x37b434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x37b438` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x37b43c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 98 | `0x37b440` | **INT_EQUAL** | `(unique, 0x10000206, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x37b440` | **CBRANCH** | `` | `(ram, 0x37b4bc, 1), (unique, 0x10000206, 1)` | Conditional branch based on boolean condition |
| 100 | `0x37b440` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x37b448` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x37b448` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x37b448` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x37b448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x37b44c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x37b44c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x37b450` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x37b450` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 109 | `0x37b450` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x37b450` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x37b454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 112 | `0x37b458` | **CBRANCH** | `` | `(ram, 0x37b4bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x37b45c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 114 | `0x37b45c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x37b460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 116 | `0x37b460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x37b460` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x37b464` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x37b464` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4050, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x37b464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001be, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x37b468` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 122 | `0x37b468` | **CBRANCH** | `` | `(ram, 0x37b494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 123 | `0x37b46c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x37b46c` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x40b0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x37b46c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x37b470` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x37b474` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x37b474` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x37b474` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4068, 4)` | Zero-extend integer to a larger bit-width |
| 130 | `0x37b47c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 131 | `0x37b47c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x37b47c` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x37b480` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 134 | `0x37b484` | **CBRANCH** | `` | `(ram, 0x37b430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x37b488` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 136 | `0x37b48c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 137 | `0x37b490` | **CBRANCH** | `` | `(ram, 0x37b474, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 138 | `0x37b498` | **PTRADD** | `(unique, 0x100001f6, 8)` | `(register, 0x4050, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x37b498` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x37b49c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 141 | `0x37b4a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x37b4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x37b4b0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x37b4b4` | **CALL** | `` | `(ram, 0x37b354, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 145 | `0x37b4b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x37b4b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x37b4bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 148 | `0x37b4bc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x37b4c0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 150 | `0x37b4c4` | **CBRANCH** | `` | `(ram, 0x37b448, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 151 | `0x37b4dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 152 | `0x37b4dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 153 | `0x37b4dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 154 | `0x37b4dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 155 | `0x37b4dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pipeline | (register, 0x4000, 8) | ? | — | 288 | 787 | 499 |
| node | (register, 0x4008, 8) | ? | — | 753 | 789 | 36 |
| clusterDef | (register, 0x4010, 8) | ? | — | 58 | 288 | 230 |
| prVar2 | (register, 0x4040, 8) | ? | — | 40 | 757 | 717 |
| prVar2 | (register, 0x4048, 8) | ? | — | 136 | 782 | 646 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 572 | 759 | 187 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 119 | 830 | 711 |
| pRVar3 | (register, 0x4040, 8) | ? | — | 49 | 572 | 523 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 325 | 807 | 482 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 323 | 807 | 484 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 277 | 807 | 530 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 295 | 700 | 405 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 42 | 71 | 29 |
| uVar6 | (register, 0x4050, 4) | ? | — | 202 | 833 | 631 |
| uVar6 | (register, 0x4050, 4) | ? | — | 699 | 700 | 1 |
| pRVar7 | (register, 0x4050, 8) | ? | — | 225 | 804 | 579 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 67 | 680 | 613 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 222 | 256 | 34 |
| uVar4 | (register, 0x4050, 4) | ? | — | 67 | 680 | 613 |
| uVar4 | (register, 0x4050, 4) | ? | — | 679 | 680 | 1 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 138 | 688 | 550 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 181 | 688 | 507 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 188 | 696 | 508 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 290 | 697 | 407 |
| RVar5 | (unique, 0x78c00, 4) | ? | — | 124 | 128 | 4 |
| RVar5 | (unique, 0x1000022f, 4) | ? | — | 821 | 824 | 3 |
| RVar5 | (unique, 0x10000257, 4) | ? | — | 828 | 831 | 3 |
| RVar5 | (register, 0x4040, 4) | ? | — | 696 | 697 | 1 |
| RVar5 | (register, 0x4040, 4) | ? | — | 299 | 697 | 398 |
| RVar5 | (register, 0x4050, 4) | ? | — | 183 | 688 | 505 |
| pRVar10 | (register, 0x40b0, 8) | ? | — | 47 | 799 | 752 |
| prVar11 | (register, 0x5000, 8) | ? | — | 331 | 340 | 9 |
| pRVar8 | (register, 0x4058, 8) | ? | — | 152 | 826 | 674 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 252 | 705 | 453 |
| uVar9 | (register, 0x4068, 4) | ? | — | 252 | 835 | 583 |
| uVar9 | (register, 0x4068, 4) | ? | — | 704 | 705 | 1 |
| pRVar12 | (register, 0x5000, 8) | ? | — | 334 | 343 | 9 |
| pRVar13 | (register, 0x5000, 8) | ? | — | 337 | 346 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| node | RxPipelineNode * | 1 |
| clusterDef | RxClusterDefinition * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar3 | (register, 0x4040, 8) | 0x37b394 | PTRSUB@0x37b394, INT_EQUAL@0x37b3b4, PTRSUB@0x37b3b8, PTRSUB@0x37b3c0, INT_NOTEQUAL@0x3... |
| RVar1 | (unique, 0x48f00, 4) | 0x37b440 | INT_EQUAL@0x37b440 |
| uVar6 | (register, 0x4050, 4) | 0x37b448 | INT_ZEXT@0x37b450, INT_ZEXT@0x37b44c, INT_ZEXT@0x37b44c, INT_ADD@0x37b4bc |
| uVar4 | (register, 0x4050, 4) | 0x37b394 | INT_ADD@0x37b3a0 |
| RVar5 | (register, 0x4040, 4) | 0x37b448 | MULTIEQUAL@0x37b4bc, MULTIEQUAL@0x37b4bc |
| RVar5 | (register, 0x4040, 4) | 0x37b4bc | MULTIEQUAL@0x37b448, INT_LESSEQUAL@0x37b4c0 |
| RVar5 | (register, 0x4050, 4) | 0x37b410 | INT_SUB@0x37b410 |
| uVar9 | (register, 0x4068, 4) | 0x37b474 | INT_ZEXT@0x37b474, INT_ZEXT@0x37b474, INT_ADD@0x37b488 |

### SSA Def-Use Graph

Nodes: 38 | Edges: 126

## Decompiler AST

Nodes: 338 | Edges: 337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37b354 | — |
| block_1 | BlockNode | B1 | 0x37b388 | — |
| block_2 | BlockNode | B2 | 0x37b394 | — |
| block_3 | BlockNode | B3 | 0x37b3b4 | — |
| block_4 | BlockNode | B4 | 0x37b3b8 | — |
| block_5 | BlockNode | B5 | 0x37b3c8 | — |
| block_6 | BlockNode | B6 | 0x37b3ec | — |
| block_7 | BlockNode | B7 | 0x37b410 | — |
| block_8 | BlockNode | B8 | 0x37b420 | — |
| block_9 | BlockNode | B9 | 0x37b448 | — |
| block_10 | BlockNode | B10 | 0x37b45c | — |
| block_11 | BlockNode | B11 | 0x37b46c | — |
| block_12 | BlockNode | B12 | 0x37b474 | — |
| block_13 | BlockNode | B13 | 0x37b430 | — |
| block_14 | BlockNode | B14 | 0x37b488 | — |
| block_15 | BlockNode | B15 | 0x37b494 | — |
| block_16 | BlockNode | B16 | 0x37b440 | — |
| block_17 | BlockNode | B17 | 0x37b4a4 | — |
| block_18 | BlockNode | B18 | 0x37b4bc | — |
| block_19 | BlockNode | B19 | 0x37b4c8 | — |
| block_20 | BlockNode | B20 | 0x37b4c8 | — |
| block_21 | BlockNode | B21 | 0x37b4c8 | — |
| block_22 | BlockNode | B22 | 0x37b4c8 | — |
| block_23 | BlockNode | B23 | 0x37b3a0 | — |
| block_24 | BlockNode | B24 | 0x37b4c8 | — |
| stmt_0 | StmtNode | load | 0x37b370 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37b370 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37b37c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37b37c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x37b380 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37b380 | 5 |
| expr_11 | ExprNode | (unique, 0x10000075, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37b384 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x37b384 | 7 |
| expr_15 | ExprNode | None (ram, 0x37b4c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x37b388 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x37b388 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x37b38c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x37b38c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x37b390 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x37b394 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x37b394 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37b394 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x37b394 | 16 |
| expr_33 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x37b398 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x37b39c | 18 |
| expr_37 | ExprNode | None (ram, 0x37b3b4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x37b3a0 | 19 |
| expr_39 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x37b3a4 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x37b3a8 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x37b3ac | 22 |
| expr_45 | ExprNode | None (ram, 0x37b394, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x37b3b4 | 23 |
| expr_47 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x37b3b4 | 24 |
| expr_49 | ExprNode | None (ram, 0x37b4c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_50 | StmtNode | load | 0x37b3b8 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x37b3b8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x37b3bc | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | store | 0x37b3c0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x37b3c0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x37b3c4 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x37b3c4 | 31 |
| expr_63 | ExprNode | None (ram, 0x37b4c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | load | 0x37b3c8 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37b3c8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | load | 0x37b3d0 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x37b3d0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x37b3d4 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x37b3d4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x37b3d8 | 38 |
| expr_77 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x37b3d8 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x37b3dc | 40 |
| expr_81 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x37b3e0 | 41 |
| expr_83 | ExprNode | (unique, 0x83300, 8) (unique, 0x78c00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37b3e0 | 42 |
| expr_85 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x83300, 8), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x37b3e4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x37b3e8 | 44 |
| expr_89 | ExprNode | None (ram, 0x37b410, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x37b3ec | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x37b3ec | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | store | 0x37b3f0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37b3f0 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | load | 0x37b3f4 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37b3f4 | 50 |
| expr_101 | ExprNode | (unique, 0xc400, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x37b3f4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x37b3f4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000223, 8) (register, 0x4058, 8), (const, 0x2c, 8) | — | — |
| stmt_106 | StmtNode | load | 0x37b3f4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000022b, 4) (const, 0x1b1, 4), (unique, 0x1000021b, 8) | — | — |
| stmt_108 | StmtNode | load | 0x37b3f4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000022f, 4) (const, 0x1b1, 4), (unique, 0x10000223, 8) | — | — |
| stmt_110 | StmtNode | store | 0x37b3f8 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (unique, 0x1000022b, 4) | — | — |
| stmt_112 | StmtNode | store | 0x37b3f8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37b3f8 | 57 |
| expr_115 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x37b3f8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000233, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x37b3f8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_120 | StmtNode | store | 0x37b3f8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x1000022f, 4) | — | — |
| stmt_122 | StmtNode | load | 0x37b3fc | 61 |
| expr_123 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_124 | StmtNode | load | 0x37b3fc | 62 |
| expr_125 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc400, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x37b3fc | 63 |
| expr_127 | ExprNode | (unique, 0xc400, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x37b3fc | 64 |
| expr_129 | ExprNode | (unique, 0x10000011, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | store | 0x37b400 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8) | — | — |
| stmt_132 | StmtNode | store | 0x37b400 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x37b400 | 67 |
| expr_135 | ExprNode | (unique, 0xc400, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x37b400 | 68 |
| expr_137 | ExprNode | (unique, 0x10000029, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | load | 0x37b404 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000125, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x37b404 | 70 |
| expr_141 | ExprNode | (unique, 0x10000125, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x37b404 | 71 |
| expr_143 | ExprNode | (unique, 0x10000243, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x37b404 | 72 |
| expr_145 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4058, 8), (const, 0xc, 8) | — | — |
| stmt_146 | StmtNode | load | 0x37b404 | 73 |
| expr_147 | ExprNode | (unique, 0x10000253, 4) (const, 0x1b1, 4), (unique, 0x10000243, 8) | — | — |
| stmt_148 | StmtNode | load | 0x37b404 | 74 |
| expr_149 | ExprNode | (unique, 0x10000257, 4) (const, 0x1b1, 4), (unique, 0x1000024b, 8) | — | — |
| stmt_150 | StmtNode | store | 0x37b408 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025b, 8), (unique, 0x10000253, 4) | — | — |
| stmt_152 | StmtNode | store | 0x37b408 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000135, 8), (register, 0x5000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x37b408 | 77 |
| expr_155 | ExprNode | (unique, 0x10000135, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x37b408 | 78 |
| expr_157 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37b408 | 79 |
| expr_159 | ExprNode | (unique, 0x10000263, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | store | 0x37b408 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x10000257, 4) | — | — |
| stmt_162 | StmtNode | load | 0x37b40c | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000145, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37b40c | 82 |
| expr_165 | ExprNode | (unique, 0x10000145, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37b410 | 83 |
| expr_167 | ExprNode | (unique, 0x78c00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x37b410 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | store | 0x37b414 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014d, 8), (unique, 0x78c00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x37b414 | 86 |
| expr_173 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x37b418 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x37b418 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37b41c | 89 |
| expr_179 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x37b41c | 90 |
| expr_181 | ExprNode | None (ram, 0x37b4c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x37b420 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x37b42c | 92 |
| expr_185 | ExprNode | None (ram, 0x37b448, 1) | — | — |
| stmt_186 | StmtNode | load | 0x37b434 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37b434 | 94 |
| expr_189 | ExprNode | (unique, 0x10000196, 8) (register, 0x4050, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_190 | StmtNode | assignment | 0x37b434 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000196, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x37b438 | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4068, 8), (const, 0x... | — | — |
| stmt_194 | StmtNode | load | 0x37b43c | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x37b440 | 98 |
| expr_197 | ExprNode | (unique, 0x10000206, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x37b440 | 99 |
| expr_199 | ExprNode | None (ram, 0x37b4bc, 1), (unique, 0x10000206, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x37b440 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | load | 0x37b448 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x37b448 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x37b448 | 103 |
| expr_207 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x37b448 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x37b44c | 105 |
| expr_211 | ExprNode | (register, 0x40c8, 8) (register, 0x4050, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x37b44c | 106 |
| expr_213 | ExprNode | (register, 0x40c8, 8) (register, 0x4050, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x37b450 | 107 |
| expr_215 | ExprNode | (unique, 0xab00, 8) (register, 0x4050, 4) | — | — |
| stmt_216 | StmtNode | load | 0x37b450 | 108 |
| expr_217 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x37b450 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (unique, 0x49a00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x37b450 | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x37b454 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x37b458 | 112 |
| expr_225 | ExprNode | None (ram, 0x37b4bc, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | load | 0x37b45c | 113 |
| expr_227 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x37b45c | 114 |
| expr_229 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x37b460 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b6, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37b460 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x40, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x37b460 | 117 |
| expr_235 | ExprNode | (unique, 0x100001b6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x37b464 | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37b464 | 119 |
| expr_239 | ExprNode | (unique, 0x100001be, 8) (register, 0x4050, 8), (const, 0x40, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x37b464 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001be, 8), (const, 0x20, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x37b468 | 121 |
| expr_243 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x37b468 | 122 |
| expr_245 | ExprNode | None (ram, 0x37b494, 1), (unique, 0x31500, 1) | — | — |
| stmt_246 | StmtNode | load | 0x37b46c | 123 |
| expr_247 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37b46c | 124 |
| expr_249 | ExprNode | (unique, 0x100001ce, 8) (register, 0x40b0, 8), (const, 0x40, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x37b46c | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ce, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x37b470 | 126 |
| expr_253 | ExprNode | (register, 0x4068, 4) (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x37b474 | 127 |
| expr_255 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 4), (unique, 0x22f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x37b474 | 128 |
| expr_257 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x37b474 | 129 |
| expr_259 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 4) | — | — |
| stmt_260 | StmtNode | load | 0x37b47c | 130 |
| expr_261 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x37b47c | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_264 | StmtNode | assignment | 0x37b47c | 132 |
| expr_265 | ExprNode | (unique, 0x100001e6, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x37b480 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4010, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x37b484 | 134 |
| expr_269 | ExprNode | None (ram, 0x37b430, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x37b488 | 135 |
| expr_271 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x37b48c | 136 |
| expr_273 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x37b490 | 137 |
| expr_275 | ExprNode | None (ram, 0x37b474, 1), (register, 0x105, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x37b498 | 138 |
| expr_277 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4050, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_278 | StmtNode | assignment | 0x37b498 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f6, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | load | 0x37b49c | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | load | 0x37b4a4 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x37b4a4 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x37b4b0 | 143 |
| expr_287 | ExprNode | (register, 0x4008, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_288 | StmtNode | call | 0x37b4b4 | 144 |
| expr_289 | ExprNode | None (ram, 0x37b354, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_290 | StmtNode | load | 0x37b4b8 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x37b4b8 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x37b4bc | 147 |
| expr_295 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x37b4bc | 148 |
| expr_297 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_298 | StmtNode | assignment | 0x37b4c0 | 149 |
| expr_299 | ExprNode | (register, 0x105, 1) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x37b4c4 | 150 |
| expr_301 | ExprNode | None (ram, 0x37b448, 1), (register, 0x105, 1) | — | — |
| stmt_302 | StmtNode | return | 0x37b4dc | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | return | 0x37b4dc | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | return | 0x37b4dc | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | return | 0x37b4dc | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | return | 0x37b4dc | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37b370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x37b370 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 2 | 0x37b37c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x37b37c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 4 | 0x37b380 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 5 | 0x37b380 | (unique, 0x10000075, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x37b384 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x37b384 | if ((unique, 0x31500, 1)) goto (ram, 0x37b4c8, 1) |  | (ram, 0x37b4c8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x37b388 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 9 | 0x37b388 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x37b38c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x37b38c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 12 | 0x37b390 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x37b394 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 14 | 0x37b394 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x37b394 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 16 | 0x37b394 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x37b398 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4010, 8) | inferred |
| 18 | 0x37b39c | if ((register, 0x108, 1)) goto (ram, 0x37b3b4, 1) |  | (ram, 0x37b3b4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x37b3a0 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 20 | 0x37b3a4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x37b3a8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 22 | 0x37b3ac | if ((register, 0x105, 1)) goto (ram, 0x37b394, 1) |  | (ram, 0x37b394, 1), (register, 0x105, 1) | inferred |
| 23 | 0x37b3b4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x37b3b4 | if ((unique, 0x31600, 1)) goto (ram, 0x37b4c8, 1) |  | (ram, 0x37b4c8, 1), (unique, 0x31600, 1) | inferred |
| 25 | 0x37b3b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x37b3b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 27 | 0x37b3bc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 28 | 0x37b3c0 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 29 | 0x37b3c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 30 | 0x37b3c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x37b3c4 | if ((unique, 0x31300, 1)) goto (ram, 0x37b4c8, 1) |  | (ram, 0x37b4c8, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x37b3c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x37b3c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 34 | 0x37b3d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x37b3d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 36 | 0x37b3d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 37 | 0x37b3d4 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 38 | 0x37b3d8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x37b3d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 40 | 0x37b3dc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 41 | 0x37b3e0 | (unique, 0x83300, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x83300, 8) | (unique, 0x78c00, 4) | inferred |
| 42 | 0x37b3e0 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (unique, 0x83300, 8), (const, 0x38, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x83300, 8), (const, 0x38, 8) | inferred |
| 43 | 0x37b3e4 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 44 | 0x37b3e8 | if ((register, 0x108, 1)) goto (ram, 0x37b410, 1) |  | (ram, 0x37b410, 1), (register, 0x108, 1) | inferred |
| 45 | 0x37b3ec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x37b3ec | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 47 | 0x37b3f0 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 48 | 0x37b3f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 49 | 0x37b3f4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 50 | 0x37b3f4 | (unique, 0xc400, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xc400, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 51 | 0x37b3f4 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0x1000021b, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 52 | 0x37b3f4 | (unique, 0x10000223, 8) = ptrsub((register, 0x4058, 8), (const, 0x2c, 8)) | (unique, 0x10000223, 8) | (register, 0x4058, 8), (const, 0x2c, 8) | inferred |
| 53 | 0x37b3f4 | (unique, 0x1000022b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000022b, 4) | (const, 0x1b1, 4), (unique, 0x1000021b, 8) | exact |
| 54 | 0x37b3f4 | (unique, 0x1000022f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000022f, 4) | (const, 0x1b1, 4), (unique, 0x10000223, 8) | exact |
| 55 | 0x37b3f8 | *((unique, 0x10000233, 8)) = (unique, 0x1000022b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (unique, 0x1000022b, 4) | exact |
| 56 | 0x37b3f8 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 57 | 0x37b3f8 | (unique, 0xc400, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 58 | 0x37b3f8 | (unique, 0x10000233, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000233, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 59 | 0x37b3f8 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x1000023b, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 60 | 0x37b3f8 | *((unique, 0x1000023b, 8)) = (unique, 0x1000022f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023b, 8), (unique, 0x1000022f, 4) | exact |
| 61 | 0x37b3fc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 62 | 0x37b3fc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc400, 8) | exact |
| 63 | 0x37b3fc | (unique, 0xc400, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 64 | 0x37b3fc | (unique, 0x10000011, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10000011, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 65 | 0x37b400 | *((unique, 0x10000029, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (register, 0x5008, 8) | exact |
| 66 | 0x37b400 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 67 | 0x37b400 | (unique, 0xc400, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 68 | 0x37b400 | (unique, 0x10000029, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000029, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 69 | 0x37b404 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000125, 8) | exact |
| 70 | 0x37b404 | (unique, 0x10000125, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 71 | 0x37b404 | (unique, 0x10000243, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x10000243, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 72 | 0x37b404 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4058, 8), (const, 0xc, 8)) | (unique, 0x1000024b, 8) | (register, 0x4058, 8), (const, 0xc, 8) | inferred |
| 73 | 0x37b404 | (unique, 0x10000253, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000253, 4) | (const, 0x1b1, 4), (unique, 0x10000243, 8) | exact |
| 74 | 0x37b404 | (unique, 0x10000257, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000257, 4) | (const, 0x1b1, 4), (unique, 0x1000024b, 8) | exact |
| 75 | 0x37b408 | *((unique, 0x1000025b, 8)) = (unique, 0x10000253, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025b, 8), (unique, 0x10000253, 4) | exact |
| 76 | 0x37b408 | *((unique, 0x10000135, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000135, 8), (register, 0x5000, 8) | exact |
| 77 | 0x37b408 | (unique, 0x10000135, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x37b408 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000025b, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 79 | 0x37b408 | (unique, 0x10000263, 8) = ptrsub((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000263, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 80 | 0x37b408 | *((unique, 0x10000263, 8)) = (unique, 0x10000257, 4) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (unique, 0x10000257, 4) | exact |
| 81 | 0x37b40c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000145, 8) | exact |
| 82 | 0x37b40c | (unique, 0x10000145, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 83 | 0x37b410 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 84 | 0x37b410 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 85 | 0x37b414 | *((unique, 0x1000014d, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014d, 8), (unique, 0x78c00, 4) | exact |
| 86 | 0x37b414 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 87 | 0x37b418 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x37b418 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 89 | 0x37b41c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 90 | 0x37b41c | if ((unique, 0x31500, 1)) goto (ram, 0x37b4c8, 1) |  | (ram, 0x37b4c8, 1), (unique, 0x31500, 1) | inferred |
| 91 | 0x37b420 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x37b42c | branch((ram, 0x37b448, 1)) |  | (ram, 0x37b448, 1) | inferred |
| 93 | 0x37b434 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x37b434 | (unique, 0x10000196, 8) = ptradd((register, 0x4050, 8), (register, 0x40c8, 8), (const, 0x18, 8)) | (unique, 0x10000196, 8) | (register, 0x4050, 8), (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 95 | 0x37b434 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000196, 8), (const, 0x8, 8) | inferred |
| 96 | 0x37b438 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 97 | 0x37b43c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 98 | 0x37b440 | (unique, 0x10000206, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x10000206, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 99 | 0x37b440 | if ((unique, 0x10000206, 1)) goto (ram, 0x37b4bc, 1) |  | (ram, 0x37b4bc, 1), (unique, 0x10000206, 1) | inferred |
| 100 | 0x37b440 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 101 | 0x37b448 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x37b448 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 103 | 0x37b448 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 104 | 0x37b448 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 105 | 0x37b44c | (register, 0x40c8, 8) = int_zext((register, 0x4050, 4)) | (register, 0x40c8, 8) | (register, 0x4050, 4) | inferred |
| 106 | 0x37b44c | (register, 0x40c8, 8) = int_zext((register, 0x4050, 4)) | (register, 0x40c8, 8) | (register, 0x4050, 4) | inferred |
| 107 | 0x37b450 | (unique, 0xab00, 8) = int_zext((register, 0x4050, 4)) | (unique, 0xab00, 8) | (register, 0x4050, 4) | inferred |
| 108 | 0x37b450 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 109 | 0x37b450 | (register, 0x4048, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4048, 8) | (unique, 0x49a00, 4) | inferred |
| 110 | 0x37b450 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 111 | 0x37b454 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 112 | 0x37b458 | if ((register, 0x108, 1)) goto (ram, 0x37b4bc, 1) |  | (ram, 0x37b4bc, 1), (register, 0x108, 1) | inferred |
| 113 | 0x37b45c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 114 | 0x37b45c | (unique, 0x1000016d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x37b460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 116 | 0x37b460 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | inferred |
| 117 | 0x37b460 | (unique, 0x100001b6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x37b464 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x37b464 | (unique, 0x100001be, 8) = ptrsub((register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0x100001be, 8) | (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 120 | 0x37b464 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001be, 8), (const, 0x20, 8) | inferred |
| 121 | 0x37b468 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 122 | 0x37b468 | if ((unique, 0x31500, 1)) goto (ram, 0x37b494, 1) |  | (ram, 0x37b494, 1), (unique, 0x31500, 1) | inferred |
| 123 | 0x37b46c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x37b46c | (unique, 0x100001ce, 8) = ptrsub((register, 0x40b0, 8), (const, 0x40, 8)) | (unique, 0x100001ce, 8) | (register, 0x40b0, 8), (const, 0x40, 8) | inferred |
| 125 | 0x37b46c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ce, 8), (const, 0x8, 8) | inferred |
| 126 | 0x37b470 | (register, 0x4068, 4) = copy((const, 0x0, 4)) | (register, 0x4068, 4) | (const, 0x0, 4) | inferred |
| 127 | 0x37b474 | (register, 0x4068, 4) = phi((register, 0x4068, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (register, 0x4068, 4), (unique, 0x22f00, 4) | inferred |
| 128 | 0x37b474 | (register, 0x4068, 8) = int_zext((register, 0x4068, 4)) | (register, 0x4068, 8) | (register, 0x4068, 4) | inferred |
| 129 | 0x37b474 | (register, 0x4068, 8) = int_zext((register, 0x4068, 4)) | (register, 0x4068, 8) | (register, 0x4068, 4) | inferred |
| 130 | 0x37b47c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 131 | 0x37b47c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 132 | 0x37b47c | (unique, 0x100001e6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 133 | 0x37b480 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4010, 8) | inferred |
| 134 | 0x37b484 | if ((register, 0x108, 1)) goto (ram, 0x37b430, 1) |  | (ram, 0x37b430, 1), (register, 0x108, 1) | inferred |
| 135 | 0x37b488 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 136 | 0x37b48c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 137 | 0x37b490 | if ((register, 0x105, 1)) goto (ram, 0x37b474, 1) |  | (ram, 0x37b474, 1), (register, 0x105, 1) | inferred |
| 138 | 0x37b498 | (unique, 0x100001f6, 8) = ptradd((register, 0x4050, 8), (register, 0x40c8, 8), (const, 0x18, 8)) | (unique, 0x100001f6, 8) | (register, 0x4050, 8), (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 139 | 0x37b498 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f6, 8), (const, 0x10, 8) | inferred |
| 140 | 0x37b49c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 141 | 0x37b4a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x37b4a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 143 | 0x37b4b0 | (register, 0x4008, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8)) | (register, 0x4008, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x50, 8) | inferred |
| 144 | 0x37b4b4 | (ram, 0x37b354, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x37b354, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 145 | 0x37b4b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x37b4b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 147 | 0x37b4bc | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 148 | 0x37b4bc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 149 | 0x37b4c0 | (register, 0x105, 1) = int_lessequal((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 150 | 0x37b4c4 | if ((register, 0x105, 1)) goto (ram, 0x37b448, 1) |  | (ram, 0x37b448, 1), (register, 0x105, 1) | inferred |
| 151 | 0x37b4dc | return  |  | (const, 0x0, 8) | inferred |
| 152 | 0x37b4dc | return  |  | (const, 0x0, 8) | inferred |
| 153 | 0x37b4dc | return  |  | (const, 0x0, 8) | inferred |
| 154 | 0x37b4dc | return  |  | (const, 0x0, 8) | inferred |
| 155 | 0x37b4dc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x37b354\n0x37b384"]
    BB1["Block 1\n0x37b388\n0x37b390"]
    BB2["Block 2\n0x37b394\n0x37b39c"]
    BB3["Block 3\n0x37b3b4\n0x37b3b4"]
    BB4["Block 4\n0x37b3b8\n0x37b3c4"]
    BB5["Block 5\n0x37b3c8\n0x37b3e8"]
    BB6["Block 6\n0x37b3ec\n0x37b40c"]
    BB7["Block 7\n0x37b410\n0x37b41c"]
    BB8["Block 8\n0x37b420\n0x37b42c"]
    BB9["Block 9\n0x37b448\n0x37b458"]
    BB10["Block 10\n0x37b45c\n0x37b468"]
    BB11["Block 11\n0x37b46c\n0x37b470"]
    BB12["Block 12\n0x37b474\n0x37b484"]
    BB13["Block 13\n0x37b430\n0x37b440"]
    BB14["Block 14\n0x37b488\n0x37b490"]
    BB15["Block 15\n0x37b494\n0x37b4a0"]
    BB16["Block 16\n0x37b440\n0x37b440"]
    BB17["Block 17\n0x37b4a4\n0x37b4b8"]
    BB18["Block 18\n0x37b4bc\n0x37b4c4"]
    BB19["Block 19\n0x37b4c8\n0x37b4dc"]
    BB20["Block 20\n0x37b4c8\n0x37b4dc"]
    BB21["Block 21\n0x37b4c8\n0x37b4dc"]
    BB22["Block 22\n0x37b4c8\n0x37b4dc"]
    BB23["Block 23\n0x37b3a0\n0x37b3ac"]
    BB24["Block 24\n0x37b4c8\n0x37b4dc"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB24
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB24
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB24
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB9
    BB18 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37b354 | 0x37b384 | 0 | 2 |
| 1 | 0x37b388 | 0x37b390 | 1 | 1 |
| 2 | 0x37b394 | 0x37b39c | 2 | 2 |
| 3 | 0x37b3b4 | 0x37b3b4 | 1 | 2 |
| 4 | 0x37b3b8 | 0x37b3c4 | 1 | 2 |
| 5 | 0x37b3c8 | 0x37b3e8 | 1 | 2 |
| 6 | 0x37b3ec | 0x37b40c | 1 | 1 |
| 7 | 0x37b410 | 0x37b41c | 2 | 2 |
| 8 | 0x37b420 | 0x37b42c | 1 | 1 |
| 9 | 0x37b448 | 0x37b458 | 2 | 2 |
| 10 | 0x37b45c | 0x37b468 | 1 | 2 |
| 11 | 0x37b46c | 0x37b470 | 1 | 1 |
| 12 | 0x37b474 | 0x37b484 | 2 | 2 |
| 13 | 0x37b430 | 0x37b440 | 1 | 1 |
| 14 | 0x37b488 | 0x37b490 | 1 | 2 |
| 15 | 0x37b494 | 0x37b4a0 | 2 | 1 |
| 16 | 0x37b440 | 0x37b440 | 2 | 2 |
| 17 | 0x37b4a4 | 0x37b4b8 | 1 | 1 |
| 18 | 0x37b4bc | 0x37b4c4 | 3 | 2 |
| 19 | 0x37b4c8 | 0x37b4dc | 1 | 0 |
| 20 | 0x37b4c8 | 0x37b4dc | 1 | 0 |
| 21 | 0x37b4c8 | 0x37b4dc | 1 | 0 |
| 22 | 0x37b4c8 | 0x37b4dc | 1 | 0 |
| 23 | 0x37b3a0 | 0x37b3ac | 1 | 2 |
| 24 | 0x37b4c8 | 0x37b4dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x37b354\n0x37b387"]
    BB1["Block 1\n0x37b388\n0x37b393"]
    BB2["Block 2\n0x37b394\n0x37b39f"]
    BB3["Block 3\n0x37b3a0\n0x37b3af"]
    BB4["Block 4\n0x37b3b0\n0x37b3b3"]
    BB5["Block 5\n0x37b3b4\n0x37b3b7"]
    BB6["Block 6\n0x37b3b8\n0x37b3c7"]
    BB7["Block 7\n0x37b3c8\n0x37b3eb"]
    BB8["Block 8\n0x37b3ec\n0x37b40f"]
    BB9["Block 9\n0x37b410\n0x37b41f"]
    BB10["Block 10\n0x37b420\n0x37b42f"]
    BB11["Block 11\n0x37b430\n0x37b443"]
    BB12["Block 12\n0x37b444\n0x37b447"]
    BB13["Block 13\n0x37b448\n0x37b45b"]
    BB14["Block 14\n0x37b45c\n0x37b46b"]
    BB15["Block 15\n0x37b46c\n0x37b473"]
    BB16["Block 16\n0x37b474\n0x37b487"]
    BB17["Block 17\n0x37b488\n0x37b493"]
    BB18["Block 18\n0x37b494\n0x37b4a3"]
    BB19["Block 19\n0x37b4a4\n0x37b4bb"]
    BB20["Block 20\n0x37b4bc\n0x37b4c7"]
    BB21["Block 21\n0x37b4c8\n0x37b4df"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB21
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB11
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL CALL"| BB0
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB13
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37b354 | 0x37b387 | 13 |
| 1 | 0x37b388 | 0x37b393 | 3 |
| 2 | 0x37b394 | 0x37b39f | 3 |
| 3 | 0x37b3a0 | 0x37b3af | 4 |
| 4 | 0x37b3b0 | 0x37b3b3 | 1 |
| 5 | 0x37b3b4 | 0x37b3b7 | 1 |
| 6 | 0x37b3b8 | 0x37b3c7 | 4 |
| 7 | 0x37b3c8 | 0x37b3eb | 9 |
| 8 | 0x37b3ec | 0x37b40f | 9 |
| 9 | 0x37b410 | 0x37b41f | 4 |
| 10 | 0x37b420 | 0x37b42f | 4 |
| 11 | 0x37b430 | 0x37b443 | 5 |
| 12 | 0x37b444 | 0x37b447 | 1 |
| 13 | 0x37b448 | 0x37b45b | 5 |
| 14 | 0x37b45c | 0x37b46b | 4 |
| 15 | 0x37b46c | 0x37b473 | 2 |
| 16 | 0x37b474 | 0x37b487 | 5 |
| 17 | 0x37b488 | 0x37b493 | 3 |
| 18 | 0x37b494 | 0x37b4a3 | 4 |
| 19 | 0x37b4a4 | 0x37b4bb | 6 |
| 20 | 0x37b4bc | 0x37b4c7 | 3 |
| 21 | 0x37b4c8 | 0x37b4df | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |
| 10 | 16 |
| 16 | 17 |
| 9 | 18 |
| 2 | 23 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | node | RxPipelineNode * |
| parameter | clusterDef | RxClusterDefinition * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x1000023b, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x1000025b, 8) |
| global_write | addr: (unique, 0x10000135, 8) |
| global_write | addr: (unique, 0x10000263, 8) |
| global_write | addr: (unique, 0x1000014d, 8) |
| call_arg | callee: (ram, 0x37b354, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _PropDownElimPath["_PropDownElimPath"]
    _rxChaseDependencies_caller["_rxChaseDependencies"]
    _rxChaseDependencies_caller --> _PropDownElimPath
    _PropDownElimPath_caller["_PropDownElimPath"]
    _PropDownElimPath_caller --> _PropDownElimPath
    _PropDownElimPath_callee["_PropDownElimPath"]
    _PropDownElimPath -->|"call"| _PropDownElimPath_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rxChaseDependencies` | `—` | `0x37a540` |
| `_PropDownElimPath` | `—` | `0x37b354` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_PropDownElimPath` | `—` | `0x37b354` | `0x37b4b4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x869168` | — | — | INDIRECTION | No | Yes |
| `0x890fc0` | — | — | DATA | No | Yes |
| `0x37a75c` | _rxChaseDependencies | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x37b4b4` | _PropDownElimPath | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | _PropDownElimPath | — | WRITE | Yes | Yes |
