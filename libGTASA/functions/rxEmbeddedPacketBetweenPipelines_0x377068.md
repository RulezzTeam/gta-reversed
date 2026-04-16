# Function: `_rxEmbeddedPacketBetweenPipelines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377068` |
| **Signature** | `void _rxEmbeddedPacketBetweenPipelines(RxPipeline * fromPipeline, RxPipeline * toPipeline)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x377068` .. `0x37720b` |

## Function Metadata

**Comment:**

p2altmdl.cpp:169
DWARF DIE: 100a48
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377068
 * Signature: void _rxEmbeddedPacketBetweenPipelines(RxPipeline * fromPipeline, RxPipeline * toPipeline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapFree @ 0x3299d0 | (global)
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: void * | void
 * TYPE: RxPacket * | RxPacket
 * TYPE: RxPipelineCluster * * | RxPipelineCluster
 * TYPE: RxCluster * | RxCluster
 * TYPE: int | int
 * TYPE: typedef RwUInt16 word | typedef RwUInt16 word
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 * TYPE: ulong | ulong
 * TYPE: RxPipelineRequiresCluster * | RxPipelineRequiresCluster
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 */

/* p2altmdl.cpp:169
   DWARF DIE: 100a48
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rxEmbeddedPacketBetweenPipelines(RxPipeline *fromPipeline,RxPipeline *toPipeline)

{
  ushort uVar1;
  undefined4 uVar2;
  RwUInt16 RVar3;
  RwUInt16 RVar4;
  RwUInt32 RVar5;
  uint uVar6;
  RxPipelineRequiresCluster *pRVar7;
  ulong uVar8;
  RxCluster *pRVar9;
  void **ppvVar10;
  RxPipelineCluster **ppRVar11;
  RxPacket *pRVar12;
  RxPacket *pRVar13;
  RxCluster *pRVar14;
  int iVar15;
  RxPipelineCluster *pRVar16;
  void *pvVar17;
  
  if (1 < (int)fromPipeline->embeddedPacketState) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RxPacket * oldPacket@[???]
                       Unresolved local var: RxPacket * newPacket@[???] */
    pRVar13 = fromPipeline->embeddedPacket;
                    /* Begin: inline void rxPacketCrossPipelineAlignClusters(RxPacket * packet,
                       RxPipeline * toPipeline, RxPacket * oldPacket)
                       Unresolved local var: RwUInt32 i@[???]
                       Unresolved local var: RwUInt32 j@[???] */
    RVar5 = toPipeline->numInputRequirements;
    pRVar12 = toPipeline->embeddedPacket;
    if (RVar5 != 0) {
      uVar6 = 0;
      do {
        uVar1 = pRVar13->numClusters;
        pRVar7 = toPipeline->inputRequirements;
        if (uVar1 != 0) {
          uVar8 = 0;
          ppRVar11 = &pRVar13->clusters[0].clusterRef;
          do {
            if ((*ppRVar11 != (RxPipelineCluster *)0x0) &&
               ((*ppRVar11)->clusterRef == pRVar7[uVar6].clusterDef)) break;
            uVar8 = uVar8 + 1;
            ppRVar11 = ppRVar11 + 6;
          } while (uVar8 < uVar1);
          if (((uint)uVar8 != (uint)uVar1) &&
             (ppvVar10 = &pRVar13->clusters[uVar8 & 0xffffffff].data, *ppvVar10 != (void *)0x0)) {
            uVar8 = uVar8 & 0xffffffff;
            uVar2 = *(undefined4 *)&pRVar13->clusters[uVar8].field_0x2c;
            pRVar16 = pRVar13->clusters[uVar8].clusterRef;
            pRVar9 = pRVar12->clusters + pRVar7[uVar6].slotIndex;
            pRVar9->attributes = pRVar13->clusters[uVar8].attributes;
            *(undefined4 *)&pRVar9->field_0x2c = uVar2;
            pRVar9->clusterRef = pRVar16;
            RVar5 = pRVar13->clusters[uVar8].numUsed;
            pvVar17 = pRVar13->clusters[uVar8].currentData;
            pRVar9->numAlloced = pRVar13->clusters[uVar8].numAlloced;
            pRVar9->numUsed = RVar5;
            pRVar9->currentData = pvVar17;
            pRVar14 = pRVar13->clusters + uVar8;
            RVar3 = pRVar14->flags;
            RVar4 = pRVar14->stride;
            uVar2 = *(undefined4 *)&pRVar14->field_0x4;
            pRVar9->data = pRVar13->clusters[uVar8].data;
            pRVar9->flags = RVar3;
            pRVar9->stride = RVar4;
            *(undefined4 *)&pRVar9->field_0x4 = uVar2;
            pRVar12->clusters[pRVar7[uVar6].slotIndex].clusterRef =
                 toPipeline->nodes->slotClusterRefs[pRVar7[uVar6].slotIndex];
            *ppvVar10 = (void *)0x0;
            RVar5 = toPipeline->numInputRequirements;
          }
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < RVar5);
    }
                    /* Begin: inline void _rxPacketDestroy(RxPacket * packet)
                       Unresolved local var: RxPipeline * pipeline@[???]
                       Unresolved local var: RxCluster * cl@[???]
                       Unresolved local var: RwUInt32 n@[???] */
    pRVar14 = pRVar13->clusters;
    pRVar13->pipeline->embeddedPacketState = rxPKST_UNUSED;
    iVar15 = -(uint)pRVar13->numClusters;
    do {
      if (pRVar14->clusterRef != (RxPipelineCluster *)0x0) {
        if ((pRVar14->data != (void *)0x0) && (((byte)pRVar14->flags >> 1 & 1) == 0)) {
          RxHeapFree(_rxHeapGlobal,pRVar14->data);
        }
        pRVar14->flags = 0;
        pRVar14->stride = 0;
        pRVar14->data = (void *)0x0;
        pRVar14->numAlloced = 0;
        pRVar14->numUsed = 0;
        pRVar14->clusterRef = (RxPipelineCluster *)0x0;
      }
      iVar15 = iVar15 + 1;
      pRVar14 = pRVar14 + 1;
    } while (iVar15 != 0);
    pRVar13->flags = 0;
    pRVar12->slotClusterRefs = toPipeline->nodes->slotClusterRefs;
    pRVar12->inputToClusterSlot = toPipeline->nodes->inputToClusterSlot;
    pRVar12->slotsContinue = toPipeline->nodes->slotsContinue;
    toPipeline->embeddedPacketState = rxPKST_PENDING;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37707c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x37707c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x377088` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x100004d2, 4)` | Signed integer less-than (<) |
| 3 | `0x377088` | **CBRANCH** | `` | `(ram, 0x3771f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x377088` | **CAST** | `(unique, 0x100004d2, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 5 | `0x37708c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x37708c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x377090` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x377090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x377094` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x377094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x377098` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x377098` | **CBRANCH** | `` | `(ram, 0x377170, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x37709c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x3770a0` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3770a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000077, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3770a8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x3770a8` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 18 | `0x3770a8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3770a8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3770a8` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3770a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3770ac` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x3770ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3770b0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x3770b0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x3770b0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x3770b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 28 | `0x3770b4` | **CBRANCH** | `` | `(ram, 0x3770f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3770b8` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x3770bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x3770c0` | **COPY** | `(unique, 0x100004ca, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x3770c4` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 33 | `0x3770c4` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3770c4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100004ca, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3770c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x3770c8` | **CBRANCH** | `` | `(ram, 0x3770dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3770cc` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8)` | Load value from memory address |
| 38 | `0x3770cc` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3770d0` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 40 | `0x3770d0` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3770d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (register, 0x4090, 8)` | Integer equality comparison (==) |
| 42 | `0x3770d8` | **CBRANCH** | `` | `(ram, 0x3770ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3770dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x3770e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4070, 8)` | Unsigned integer less-than (<) |
| 45 | `0x3770e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3770e8` | **CBRANCH** | `` | `(ram, 0x3770c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3770ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4070, 4)` | Integer inequality comparison (!=) |
| 48 | `0x3770ec` | **SUBPIECE** | `(register, 0x4068, 4)` | `(register, 0x4068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x3770ec` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3770ec` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3770f0` | **CBRANCH** | `` | `(ram, 0x377104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x377104` | **INT_AND** | `(unique, 0x83300, 8)` | `(register, 0x4068, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 53 | `0x377108` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 54 | `0x377108` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x377108` | **PTRADD** | `(unique, 0x10000350, 8)` | `(unique, 0x100000c7, 8), (unique, 0x83300, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x377108` | **PTRSUB** | `(register, 0x4070, 8)` | `(unique, 0x10000350, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x37710c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x37710c` | **CBRANCH** | `` | `(ram, 0x377164, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x377110` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4068, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 60 | `0x37711c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x37711c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x37711c` | **PTRADD** | `(unique, 0x10000157, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x37711c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x377120` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 65 | `0x377120` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x377120` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x377120` | **PTRADD** | `(unique, 0x10000360, 8)` | `(unique, 0x1000016f, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x377120` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000360, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x377120` | **PTRADD** | `(unique, 0x10000370, 8)` | `(unique, 0x10000187, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x377120` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000370, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x377120` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000370, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x377120` | **LOAD** | `(unique, 0x10000430, 4)` | `(const, 0x1b1, 4), (unique, 0x10000420, 8)` | Load value from memory address |
| 73 | `0x377120` | **LOAD** | `(unique, 0x10000434, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d6, 8)` | Load value from memory address |
| 74 | `0x377120` | **CAST** | `(unique, 0x100004d6, 8)` | `(unique, 0x10000428, 8)` | Type cast without changing bit representation |
| 75 | `0x377128` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x377128` | **PTRADD** | `(register, 0x4068, 8)` | `(unique, 0x100001af, 8), (register, 0x4068, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x37712c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000438, 8), (unique, 0x10000430, 4)` | Store value to memory address |
| 78 | `0x37712c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 79 | `0x37712c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x37712c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x37712c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4068, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x37712c` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4068, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x37712c` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4068, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x37712c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004de, 8), (unique, 0x10000434, 4)` | Store value to memory address |
| 85 | `0x37712c` | **CAST** | `(unique, 0x100004de, 8)` | `(unique, 0x10000440, 8)` | Type cast without changing bit representation |
| 86 | `0x377130` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 87 | `0x377130` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x377130` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x377130` | **PTRADD** | `(unique, 0x10000398, 8)` | `(unique, 0x100001d7, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x377130` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000398, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x377130` | **PTRADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x100001ef, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x377130` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x100003a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x377130` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x100003a8, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x377130` | **LOAD** | `(unique, 0x10000458, 4)` | `(const, 0x1b1, 4), (unique, 0x10000448, 8)` | Load value from memory address |
| 95 | `0x377130` | **LOAD** | `(unique, 0x1000045c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000450, 8)` | Load value from memory address |
| 96 | `0x377134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000460, 8), (unique, 0x10000458, 4)` | Store value to memory address |
| 97 | `0x377134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 98 | `0x377134` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x377134` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x377134` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4068, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x377134` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4068, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x377134` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4068, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x377134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000468, 8), (unique, 0x1000045c, 4)` | Store value to memory address |
| 104 | `0x377138` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000019, 8)` | Load value from memory address |
| 105 | `0x377138` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x377138` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x377138` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000217, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x377138` | **PTRADD** | `(unique, 0x100003d0, 8)` | `(unique, 0x1000022f, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x377138` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(unique, 0x100003d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x377138` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x377138` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0xcb00, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x377138` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x377138` | **LOAD** | `(unique, 0x10000488, 2)` | `(const, 0x1b1, 4), (unique, 0x10000470, 8)` | Load value from memory address |
| 114 | `0x377138` | **LOAD** | `(unique, 0x1000048a, 2)` | `(const, 0x1b1, 4), (unique, 0x10000478, 8)` | Load value from memory address |
| 115 | `0x377138` | **LOAD** | `(unique, 0x1000048c, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e6, 8)` | Load value from memory address |
| 116 | `0x377138` | **CAST** | `(unique, 0x100004e6, 8)` | `(unique, 0x10000480, 8)` | Type cast without changing bit representation |
| 117 | `0x37713c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5008, 8)` | Store value to memory address |
| 118 | `0x37713c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000490, 8), (unique, 0x10000488, 2)` | Store value to memory address |
| 119 | `0x37713c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x37713c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x37713c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x37713c` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x37713c` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x37713c` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4068, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x37713c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000498, 8), (unique, 0x1000048a, 2)` | Store value to memory address |
| 126 | `0x37713c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ee, 8), (unique, 0x1000048c, 4)` | Store value to memory address |
| 127 | `0x37713c` | **CAST** | `(unique, 0x100004ee, 8)` | `(unique, 0x100004a0, 8)` | Type cast without changing bit representation |
| 128 | `0x377140` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x377140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x377144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x377144` | **PTRADD** | `(unique, 0x1000024f, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x377144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x377144` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x377144` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 135 | `0x377148` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x377148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x37714c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 138 | `0x37714c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x377158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 140 | `0x377158` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x377158` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x377158` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(unique, 0x1000027f, 8), (register, 0x4060, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x377158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x37715c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (const, 0x0, 8)` | Store value to memory address |
| 145 | `0x37715c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x377160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x377160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x377164` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x377164` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4), (register, 0x4050, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x377164` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x377168` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 152 | `0x37716c` | **CBRANCH** | `` | `(ram, 0x3770a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 153 | `0x377170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x377170` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x377170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x37717c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x377180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 158 | `0x377180` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x377180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x377184` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 161 | `0x377184` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x37718c` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 163 | `0x37718c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 164 | `0x377190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x377190` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x377190` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x56900, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x377190` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x377190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x377194` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 170 | `0x377194` | **CBRANCH** | `` | `(ram, 0x3771bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 171 | `0x377198` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x377198` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x37719c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x37719c` | **CBRANCH** | `` | `(ram, 0x3771b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x3771a0` | **LOAD** | `(unique, 0x100004a8, 2)` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8)` | Load value from memory address |
| 176 | `0x3771a0` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3771a0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100004a8, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x3771a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 179 | `0x3771a4` | **CBRANCH** | `` | `(ram, 0x3771b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x3771a4` | **INT_RIGHT** | `(unique, 0x1000004d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 181 | `0x3771a4` | **INT_AND** | `(unique, 0x1000004e, 1)` | `(unique, 0x1000004d, 1), (const, 0x1, 1)` | Bitwise AND |
| 182 | `0x3771ac` | **CALL** | `` | `(ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8)` | Direct function call |
| 183 | `0x3771ac` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3771b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8), (const, 0x0, 2)` | Store value to memory address |
| 185 | `0x3771b0` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3771b0` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3771b0` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3771b0` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3771b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x0, 2)` | Store value to memory address |
| 190 | `0x3771b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 191 | `0x3771b4` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3771b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3771b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ba, 8), (const, 0x0, 4)` | Store value to memory address |
| 194 | `0x3771b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 195 | `0x3771b8` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3771b8` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3771b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3771b8` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3771b8` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x40b0, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3771b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0x0, 4)` | Store value to memory address |
| 201 | `0x3771bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 202 | `0x3771bc` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3771c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3771c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 205 | `0x3771c4` | **CBRANCH** | `` | `(ram, 0x377190, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3771c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ef, 8), (const, 0x0, 2)` | Store value to memory address |
| 207 | `0x3771c8` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3771c8` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3771cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x3771cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3771d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x3771d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3771d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 214 | `0x3771d8` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3771d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3771dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x3771dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3771e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x3771e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3771e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 221 | `0x3771e4` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3771e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3771e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x3771e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3771ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x3771ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3771f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 228 | `0x3771f0` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3771f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3771f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 231 | `0x3771f4` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3771f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3771f8` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x377208` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 235 | `0x377208` | **COPY** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fromPipeline | (register, 0x4000, 8) | ? | — | 981 | 982 | 1 |
| toPipeline | (register, 0x4008, 8) | ? | — | 983 | 1074 | 91 |
| pvVar17 | (register, 0x5000, 8) | ? | — | 372 | 381 | 9 |
| pRVar12 | (register, 0x40a0, 8) | ? | — | 53 | 1073 | 1020 |
| ppRVar11 | (unique, 0x23700, 8) | ? | — | 808 | 992 | 184 |
| ppRVar11 | (unique, 0x100004ca, 8) | ? | — | 808 | 1140 | 332 |
| ppRVar11 | (register, 0x4080, 8) | ? | — | 87 | 992 | 905 |
| ppvVar10 | (register, 0x4070, 8) | ? | — | 288 | 1078 | 790 |
| pRVar9 | (register, 0x4068, 8) | ? | — | 1083 | 1128 | 45 |
| pRVar16 | (register, 0x5000, 8) | ? | — | 369 | 378 | 9 |
| iVar15 | (unique, 0x22f00, 4) | ? | — | 216 | 901 | 685 |
| iVar15 | (unique, 0x56900, 4) | ? | — | 177 | 901 | 724 |
| iVar15 | (register, 0x40b8, 4) | ? | — | 216 | 901 | 685 |
| pRVar14 | (unique, 0xcb00, 8) | ? | — | 1092 | 1122 | 30 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 843 | 1054 | 211 |
| pRVar14 | (unique, 0x23700, 8) | ? | — | 843 | 1063 | 220 |
| pRVar14 | (register, 0x40b0, 8) | ? | — | 843 | 1138 | 295 |
| pRVar13 | (register, 0x40a8, 8) | ? | — | 48 | 1064 | 1016 |
| RVar4 | (unique, 0x1000048a, 2) | ? | — | 1124 | 1129 | 5 |
| RVar3 | (unique, 0x10000488, 2) | ? | — | 384 | 1123 | 739 |
| uVar2 | (unique, 0x10000434, 4) | ? | — | 1109 | 1112 | 3 |
| uVar2 | (unique, 0x1000048c, 4) | ? | — | 1125 | 1130 | 5 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 69 | 785 | 716 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 107 | 774 | 667 |
| uVar8 | (register, 0x4050, 8) | ? | — | 291 | 1093 | 802 |
| uVar8 | (register, 0x4068, 8) | ? | — | 283 | 774 | 491 |
| uVar8 | (register, 0x4068, 8) | ? | — | 107 | 774 | 667 |
| uVar8 | (register, 0x4068, 8) | ? | — | 76 | 773 | 697 |
| pRVar7 | (register, 0x4060, 8) | ? | — | 72 | 1044 | 972 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 144 | 895 | 751 |
| uVar6 | (register, 0x4058, 4) | ? | — | 144 | 1105 | 961 |
| uVar6 | (register, 0x4058, 4) | ? | — | 894 | 895 | 1 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 50 | 891 | 841 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 352 | 892 | 540 |
| RVar5 | (unique, 0x1000045c, 4) | ? | — | 1116 | 1119 | 3 |
| RVar5 | (register, 0x4050, 4) | ? | — | 891 | 892 | 1 |
| RVar5 | (register, 0x4050, 4) | ? | — | 148 | 892 | 744 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fromPipeline | RxPipeline * | 1 |
| toPipeline | RxPipeline * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppRVar11 | (register, 0x4080, 8) | 0x3770c4 | LOAD@0x3770c4, PTRADD@0x3770e4 |
| iVar15 | (register, 0x40b8, 4) | 0x377190 | INT_ADD@0x3771bc |
| pRVar14 | (register, 0x40b0, 8) | 0x377190 | PTRSUB@0x377190, PTRSUB@0x377198, PTRSUB@0x3771a0, PTRSUB@0x3771b0, PTRSUB@0x3771b0, PT... |
| uVar8 | (register, 0x4068, 8) | 0x3770ec | SUBPIECE@0x3770ec, INT_AND@0x377104, INT_AND@0x377110 |
| uVar8 | (register, 0x4068, 8) | 0x3770c4 | INT_ADD@0x3770dc, MULTIEQUAL@0x3770ec |
| uVar6 | (register, 0x4058, 4) | 0x3770a8 | INT_ZEXT@0x3770b0, INT_ZEXT@0x3770b0, INT_ZEXT@0x3770b0, INT_ADD@0x377164 |
| RVar5 | (register, 0x4050, 4) | 0x3770a8 | MULTIEQUAL@0x377164, MULTIEQUAL@0x377164, MULTIEQUAL@0x377164 |
| RVar5 | (register, 0x4050, 4) | 0x377164 | MULTIEQUAL@0x3770a8, INT_LESS@0x377168 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 142

## Decompiler AST

Nodes: 494 | Edges: 493

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377068 | — |
| block_1 | BlockNode | B1 | 0x37708c | — |
| block_2 | BlockNode | B2 | 0x37709c | — |
| block_3 | BlockNode | B3 | 0x3770a8 | — |
| block_4 | BlockNode | B4 | 0x3770b8 | — |
| block_5 | BlockNode | B5 | 0x3770c4 | — |
| block_6 | BlockNode | B6 | 0x3770cc | — |
| block_7 | BlockNode | B7 | 0x3770dc | — |
| block_8 | BlockNode | B8 | 0x3770ec | — |
| block_9 | BlockNode | B9 | 0x377104 | — |
| block_10 | BlockNode | B10 | 0x377110 | — |
| block_11 | BlockNode | B11 | 0x377164 | — |
| block_12 | BlockNode | B12 | 0x377170 | — |
| block_13 | BlockNode | B13 | 0x377190 | — |
| block_14 | BlockNode | B14 | 0x377198 | — |
| block_15 | BlockNode | B15 | 0x3771a0 | — |
| block_16 | BlockNode | B16 | 0x3771a8 | — |
| block_17 | BlockNode | B17 | 0x3771b0 | — |
| block_18 | BlockNode | B18 | 0x3771bc | — |
| block_19 | BlockNode | B19 | 0x3771c8 | — |
| block_20 | BlockNode | B20 | 0x3771f8 | — |
| stmt_0 | StmtNode | load | 0x37707c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37707c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x377088 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x100004d2, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x377088 | 3 |
| expr_7 | ExprNode | None (ram, 0x3771f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x377088 | 4 |
| expr_9 | ExprNode | (unique, 0x100004d2, 4) (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | load | 0x37708c | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x37708c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x377090 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x377090 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | load | 0x377094 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x377094 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x377098 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x377098 | 12 |
| expr_25 | ExprNode | None (ram, 0x377170, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x37709c | 13 |
| expr_27 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3770a0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000077, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3770a0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000077, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3770a8 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3770a8 | 17 |
| expr_35 | ExprNode | (register, 0x4070, 8) (unique, 0x4a500, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x3770a8 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3770a8 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3770a8 | 20 |
| expr_41 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3770a8 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3770ac | 22 |
| expr_45 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3770ac | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3770b0 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3770b0 | 25 |
| expr_51 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3770b0 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3770b4 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x3770b4 | 28 |
| expr_57 | ExprNode | None (ram, 0x3770f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3770b8 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3770bc | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x3770c0 | 31 |
| expr_63 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3770c4 | 32 |
| expr_65 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (register, 0x4080, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3770c4 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3770c4 | 34 |
| expr_69 | ExprNode | (register, 0x4080, 8) (unique, 0x100004ca, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3770c8 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3770c8 | 36 |
| expr_73 | ExprNode | None (ram, 0x3770dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x3770cc | 37 |
| expr_75 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x1000009f, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3770cc | 38 |
| expr_77 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3770d0 | 39 |
| expr_79 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3770d0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3770d4 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4088, 8), (register, 0x4090, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x3770d8 | 42 |
| expr_85 | ExprNode | None (ram, 0x3770ec, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3770dc | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3770e0 | 44 |
| expr_89 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4070, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3770e4 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3770e8 | 46 |
| expr_93 | ExprNode | None (ram, 0x3770c4, 1), (register, 0x105, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3770ec | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4070, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3770ec | 48 |
| expr_97 | ExprNode | (register, 0x4068, 4) (register, 0x4068, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3770ec | 49 |
| expr_99 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3770ec | 50 |
| expr_101 | ExprNode | (register, 0x4070, 4) (unique, 0x4a500, 2) | — | — |
| stmt_102 | StmtNode | branch | 0x3770f0 | 51 |
| expr_103 | ExprNode | None (ram, 0x377104, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x377104 | 52 |
| expr_105 | ExprNode | (unique, 0x83300, 8) (register, 0x4068, 8), (const, 0xffffffff, 8) | — | — |
| stmt_106 | StmtNode | load | 0x377108 | 53 |
| expr_107 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x377108 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c7, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x377108 | 55 |
| expr_111 | ExprNode | (unique, 0x10000350, 8) (unique, 0x100000c7, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_112 | StmtNode | assignment | 0x377108 | 56 |
| expr_113 | ExprNode | (register, 0x4070, 8) (unique, 0x10000350, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x37710c | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x37710c | 58 |
| expr_117 | ExprNode | None (ram, 0x377164, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x377110 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (register, 0x4068, 8), (const, 0xffffffff, 8) | — | — |
| stmt_120 | StmtNode | load | 0x37711c | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x37711c | 61 |
| expr_123 | ExprNode | (register, 0x4068, 8) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x37711c | 62 |
| expr_125 | ExprNode | (unique, 0x10000157, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x37711c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8), (const, 0xc, 8) | — | — |
| stmt_128 | StmtNode | load | 0x377120 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x377120 | 65 |
| expr_131 | ExprNode | (unique, 0x1000016f, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x377120 | 66 |
| expr_133 | ExprNode | (unique, 0x10000187, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x377120 | 67 |
| expr_135 | ExprNode | (unique, 0x10000360, 8) (unique, 0x1000016f, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_136 | StmtNode | assignment | 0x377120 | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000360, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x377120 | 69 |
| expr_139 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000187, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x377120 | 70 |
| expr_141 | ExprNode | (unique, 0x10000420, 8) (unique, 0x10000370, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x377120 | 71 |
| expr_143 | ExprNode | (unique, 0x10000428, 8) (unique, 0x10000370, 8), (const, 0x2c, 8) | — | — |
| stmt_144 | StmtNode | load | 0x377120 | 72 |
| expr_145 | ExprNode | (unique, 0x10000430, 4) (const, 0x1b1, 4), (unique, 0x10000420, 8) | — | — |
| stmt_146 | StmtNode | load | 0x377120 | 73 |
| expr_147 | ExprNode | (unique, 0x10000434, 4) (const, 0x1b1, 4), (unique, 0x100004d6, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x377120 | 74 |
| expr_149 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x10000428, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x377128 | 75 |
| expr_151 | ExprNode | (unique, 0x100001af, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x377128 | 76 |
| expr_153 | ExprNode | (register, 0x4068, 8) (unique, 0x100001af, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_154 | StmtNode | store | 0x37712c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000438, 8), (unique, 0x10000430, 4) | — | — |
| stmt_156 | StmtNode | store | 0x37712c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x37712c | 79 |
| expr_159 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x179, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x37712c | 80 |
| expr_161 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x17a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x37712c | 81 |
| expr_163 | ExprNode | (unique, 0xc400, 8) (register, 0x4068, 8), (const, 0x20, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x37712c | 82 |
| expr_165 | ExprNode | (unique, 0x10000438, 8) (register, 0x4068, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x37712c | 83 |
| expr_167 | ExprNode | (unique, 0x10000440, 8) (register, 0x4068, 8), (const, 0x2c, 8) | — | — |
| stmt_168 | StmtNode | store | 0x37712c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004de, 8), (unique, 0x10000434, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x37712c | 85 |
| expr_171 | ExprNode | (unique, 0x100004de, 8) (unique, 0x10000440, 8) | — | — |
| stmt_172 | StmtNode | load | 0x377130 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x377130 | 87 |
| expr_175 | ExprNode | (unique, 0x100001d7, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x377130 | 88 |
| expr_177 | ExprNode | (unique, 0x100001ef, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x377130 | 89 |
| expr_179 | ExprNode | (unique, 0x10000398, 8) (unique, 0x100001d7, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_180 | StmtNode | assignment | 0x377130 | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000398, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x377130 | 91 |
| expr_183 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100001ef, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_184 | StmtNode | assignment | 0x377130 | 92 |
| expr_185 | ExprNode | (unique, 0x10000448, 8) (unique, 0x100003a8, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x377130 | 93 |
| expr_187 | ExprNode | (unique, 0x10000450, 8) (unique, 0x100003a8, 8), (const, 0x1c, 8) | — | — |
| stmt_188 | StmtNode | load | 0x377130 | 94 |
| expr_189 | ExprNode | (unique, 0x10000458, 4) (const, 0x1b1, 4), (unique, 0x10000448, 8) | — | — |
| stmt_190 | StmtNode | load | 0x377130 | 95 |
| expr_191 | ExprNode | (unique, 0x1000045c, 4) (const, 0x1b1, 4), (unique, 0x10000450, 8) | — | — |
| stmt_192 | StmtNode | store | 0x377134 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000460, 8), (unique, 0x10000458, 4) | — | — |
| stmt_194 | StmtNode | store | 0x377134 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x377134 | 98 |
| expr_197 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x17c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x377134 | 99 |
| expr_199 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x17d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x377134 | 100 |
| expr_201 | ExprNode | (unique, 0xc400, 8) (register, 0x4068, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x377134 | 101 |
| expr_203 | ExprNode | (unique, 0x10000460, 8) (register, 0x4068, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x377134 | 102 |
| expr_205 | ExprNode | (unique, 0x10000468, 8) (register, 0x4068, 8), (const, 0x1c, 8) | — | — |
| stmt_206 | StmtNode | store | 0x377134 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000468, 8), (unique, 0x1000045c, 4) | — | — |
| stmt_208 | StmtNode | load | 0x377138 | 104 |
| expr_209 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000019, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x377138 | 105 |
| expr_211 | ExprNode | (unique, 0x10000217, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x377138 | 106 |
| expr_213 | ExprNode | (unique, 0x1000022f, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x377138 | 107 |
| expr_215 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000217, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x377138 | 108 |
| expr_217 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x1000022f, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_218 | StmtNode | assignment | 0x377138 | 109 |
| expr_219 | ExprNode | (unique, 0x10000019, 8) (unique, 0x100003d0, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x377138 | 110 |
| expr_221 | ExprNode | (unique, 0x10000470, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x377138 | 111 |
| expr_223 | ExprNode | (unique, 0x10000478, 8) (unique, 0xcb00, 8), (const, 0x2, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x377138 | 112 |
| expr_225 | ExprNode | (unique, 0x10000480, 8) (unique, 0xcb00, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | load | 0x377138 | 113 |
| expr_227 | ExprNode | (unique, 0x10000488, 2) (const, 0x1b1, 4), (unique, 0x10000470, 8) | — | — |
| stmt_228 | StmtNode | load | 0x377138 | 114 |
| expr_229 | ExprNode | (unique, 0x1000048a, 2) (const, 0x1b1, 4), (unique, 0x10000478, 8) | — | — |
| stmt_230 | StmtNode | load | 0x377138 | 115 |
| expr_231 | ExprNode | (unique, 0x1000048c, 4) (const, 0x1b1, 4), (unique, 0x100004e6, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x377138 | 116 |
| expr_233 | ExprNode | (unique, 0x100004e6, 8) (unique, 0x10000480, 8) | — | — |
| stmt_234 | StmtNode | store | 0x37713c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5008, 8) | — | — |
| stmt_236 | StmtNode | store | 0x37713c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000490, 8), (unique, 0x10000488, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x37713c | 119 |
| expr_239 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x17f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x37713c | 120 |
| expr_241 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x180, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x37713c | 121 |
| expr_243 | ExprNode | (unique, 0x10000031, 8) (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x37713c | 122 |
| expr_245 | ExprNode | (unique, 0x10000490, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x37713c | 123 |
| expr_247 | ExprNode | (unique, 0x10000498, 8) (register, 0x4068, 8), (const, 0x2, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x37713c | 124 |
| expr_249 | ExprNode | (unique, 0x100004a0, 8) (register, 0x4068, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | store | 0x37713c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000498, 8), (unique, 0x1000048a, 2) | — | — |
| stmt_252 | StmtNode | store | 0x37713c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ee, 8), (unique, 0x1000048c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x37713c | 127 |
| expr_255 | ExprNode | (unique, 0x100004ee, 8) (unique, 0x100004a0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x377140 | 128 |
| expr_257 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x377140 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | load | 0x377144 | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x377144 | 131 |
| expr_263 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_264 | StmtNode | assignment | 0x377144 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024f, 8), (const, 0xc, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x377144 | 133 |
| expr_267 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x377144 | 134 |
| expr_269 | ExprNode | (register, 0x4060, 8) (unique, 0x48f00, 4) | — | — |
| stmt_270 | StmtNode | load | 0x377148 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x377148 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | load | 0x37714c | 137 |
| expr_275 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x37714c | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x8... | — | — |
| stmt_278 | StmtNode | store | 0x377158 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x377158 | 140 |
| expr_281 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x15b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x377158 | 141 |
| expr_283 | ExprNode | (unique, 0x1000027f, 8) (register, 0x40a0, 8), (const, 0x28, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x377158 | 142 |
| expr_285 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x1000027f, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_286 | StmtNode | assignment | 0x377158 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003e8, 8), (const, 0x20, 8) | — | — |
| stmt_288 | StmtNode | store | 0x37715c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x37715c | 145 |
| expr_291 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x15e, 4) | — | — |
| stmt_292 | StmtNode | load | 0x377160 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x377160 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x377164 | 148 |
| expr_297 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x377164 | 149 |
| expr_299 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x48f00, 4), (register,... | — | — |
| stmt_300 | StmtNode | assignment | 0x377164 | 150 |
| expr_301 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)... | — | — |
| stmt_302 | StmtNode | assignment | 0x377168 | 151 |
| expr_303 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x37716c | 152 |
| expr_305 | ExprNode | None (ram, 0x3770a8, 1), (register, 0x105, 1) | — | — |
| stmt_306 | StmtNode | load | 0x377170 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x377170 | 154 |
| expr_309 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x377170 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x37717c | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x28, 8) | — | — |
| stmt_314 | StmtNode | store | 0x377180 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x377180 | 158 |
| expr_317 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xab, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x377180 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_320 | StmtNode | load | 0x377184 | 160 |
| expr_321 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x377184 | 161 |
| expr_323 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x37718c | 162 |
| expr_325 | ExprNode | (unique, 0x56900, 4) (register, 0x4040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x37718c | 163 |
| expr_327 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_328 | StmtNode | load | 0x377190 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x377190 | 165 |
| expr_331 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x377190 | 166 |
| expr_333 | ExprNode | (register, 0x40b8, 4) (unique, 0x56900, 4), (unique, 0x22f00, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x377190 | 167 |
| expr_335 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x377190 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x377194 | 169 |
| expr_339 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x377194 | 170 |
| expr_341 | ExprNode | None (ram, 0x3771bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_342 | StmtNode | load | 0x377198 | 171 |
| expr_343 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x377198 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x37719c | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x37719c | 174 |
| expr_349 | ExprNode | None (ram, 0x3771b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | load | 0x3771a0 | 175 |
| expr_351 | ExprNode | (unique, 0x100004a8, 2) (const, 0x1b1, 4), (unique, 0x100002c7, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3771a0 | 176 |
| expr_353 | ExprNode | (unique, 0x100002c7, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3771a0 | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100004a8, 2), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3771a4 | 178 |
| expr_357 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004e, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x3771a4 | 179 |
| expr_359 | ExprNode | None (ram, 0x3771b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3771a4 | 180 |
| expr_361 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3771a4 | 181 |
| expr_363 | ExprNode | (unique, 0x1000004e, 1) (unique, 0x1000004d, 1), (const, 0x1, 1) | — | — |
| stmt_364 | StmtNode | call | 0x3771ac | 182 |
| expr_365 | ExprNode | None (ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3771ac | 183 |
| expr_367 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xc6, 4) | — | — |
| stmt_368 | StmtNode | store | 0x3771b0 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004aa, 8), (const, 0x0, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x3771b0 | 185 |
| expr_371 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xc9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3771b0 | 186 |
| expr_373 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3771b0 | 187 |
| expr_375 | ExprNode | (unique, 0x100004aa, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3771b0 | 188 |
| expr_377 | ExprNode | (unique, 0x100004b2, 8) (register, 0x40b0, 8), (const, 0x2, 8) | — | — |
| stmt_378 | StmtNode | store | 0x3771b0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x0, 2) | — | — |
| stmt_380 | StmtNode | store | 0x3771b4 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3771b4 | 191 |
| expr_383 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xcc, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3771b4 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | store | 0x3771b8 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004ba, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | store | 0x3771b8 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3771b8 | 195 |
| expr_391 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xd2, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3771b8 | 196 |
| expr_393 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xd4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3771b8 | 197 |
| expr_395 | ExprNode | (unique, 0x74100, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3771b8 | 198 |
| expr_397 | ExprNode | (unique, 0x100004ba, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3771b8 | 199 |
| expr_399 | ExprNode | (unique, 0x100004c2, 8) (register, 0x40b0, 8), (const, 0x1c, 8) | — | — |
| stmt_400 | StmtNode | store | 0x3771b8 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3771bc | 201 |
| expr_403 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3771bc | 202 |
| expr_405 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3771c0 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x30, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3771c4 | 204 |
| expr_409 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | branch | 0x3771c4 | 205 |
| expr_411 | ExprNode | None (ram, 0x377190, 1), (unique, 0x31300, 1) | — | — |
| stmt_412 | StmtNode | store | 0x3771c8 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ef, 8), (const, 0x0, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x3771c8 | 207 |
| expr_415 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xe8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3771c8 | 208 |
| expr_417 | ExprNode | (unique, 0x100002ef, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | load | 0x3771cc | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3771cc | 210 |
| expr_421 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | load | 0x3771d4 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3771d4 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | store | 0x3771d8 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3771d8 | 214 |
| expr_429 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xf1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3771d8 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x20, 8) | — | — |
| stmt_432 | StmtNode | load | 0x3771dc | 216 |
| expr_433 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3771dc | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | load | 0x3771e0 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3771e0 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_440 | StmtNode | store | 0x3771e4 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3771e4 | 221 |
| expr_443 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xf7, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x3771e4 | 222 |
| expr_445 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_446 | StmtNode | load | 0x3771e8 | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3771e8 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | load | 0x3771ec | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3771ec | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_454 | StmtNode | store | 0x3771f0 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3771f0 | 228 |
| expr_457 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xfd, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3771f0 | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_460 | StmtNode | store | 0x3771f4 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x3771f4 | 231 |
| expr_463 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xff, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x3771f4 | 232 |
| expr_465 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3771f8 | 233 |
| expr_467 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_468 | StmtNode | return | 0x377208 | 234 |
| expr_469 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x377208 | 235 |
| expr_471 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37707c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x37707c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x377088 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x100004d2, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x100004d2, 4) | inferred |
| 3 | 0x377088 | if ((unique, 0x2400, 1)) goto (ram, 0x3771f8, 1) |  | (ram, 0x3771f8, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x377088 | (unique, 0x100004d2, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100004d2, 4) | (unique, 0x48f00, 4) | inferred |
| 5 | 0x37708c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x37708c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 7 | 0x377090 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x377090 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 9 | 0x377094 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x377094 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 11 | 0x377098 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x377098 | if ((unique, 0x31500, 1)) goto (ram, 0x377170, 1) |  | (ram, 0x377170, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x37709c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x3770a0 | (unique, 0x10000077, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x10000077, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 15 | 0x3770a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000077, 8), (const, 0x20, 8) | inferred |
| 16 | 0x3770a8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x3770a8 | (register, 0x4070, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 8) | (unique, 0x4a500, 2) | inferred |
| 18 | 0x3770a8 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 19 | 0x3770a8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 20 | 0x3770a8 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 21 | 0x3770a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 22 | 0x3770ac | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x3770ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 24 | 0x3770b0 | (register, 0x4058, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 25 | 0x3770b0 | (register, 0x4058, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 26 | 0x3770b0 | (register, 0x4058, 8) = int_zext((register, 0x4058, 4)) | (register, 0x4058, 8) | (register, 0x4058, 4) | inferred |
| 27 | 0x3770b4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 28 | 0x3770b4 | if ((unique, 0x31500, 1)) goto (ram, 0x3770f8, 1) |  | (ram, 0x3770f8, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x3770b8 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x3770bc | (unique, 0x24100, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 31 | 0x3770c0 | (unique, 0x100004ca, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004ca, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x3770c4 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (register, 0x4080, 8) | exact |
| 33 | 0x3770c4 | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x3770c4 | (register, 0x4080, 8) = phi((unique, 0x100004ca, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (unique, 0x100004ca, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x3770c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3770c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3770dc, 1) |  | (ram, 0x3770dc, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x3770cc | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x1000009f, 8) | exact |
| 38 | 0x3770cc | (unique, 0x1000009f, 8) = ptrsub((register, 0x4088, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3770d0 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 40 | 0x3770d0 | (unique, 0x100000a7, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3770d4 | (register, 0x108, 1) = int_equal((register, 0x4088, 8), (register, 0x4090, 8)) | (register, 0x108, 1) | (register, 0x4088, 8), (register, 0x4090, 8) | inferred |
| 42 | 0x3770d8 | if ((register, 0x108, 1)) goto (ram, 0x3770ec, 1) |  | (ram, 0x3770ec, 1), (register, 0x108, 1) | inferred |
| 43 | 0x3770dc | (unique, 0x23700, 8) = (register, 0x4068, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 44 | 0x3770e0 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4070, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4070, 8) | inferred |
| 45 | 0x3770e4 | (unique, 0x23700, 8) = ptradd((register, 0x4080, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 46 | 0x3770e8 | if ((register, 0x105, 1)) goto (ram, 0x3770c4, 1) |  | (ram, 0x3770c4, 1), (register, 0x105, 1) | inferred |
| 47 | 0x3770ec | (register, 0x108, 1) = int_notequal((register, 0x4068, 4), (register, 0x4070, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4070, 4) | inferred |
| 48 | 0x3770ec | (register, 0x4068, 4) = subpiece((register, 0x4068, 8), (const, 0x0, 4)) | (register, 0x4068, 4) | (register, 0x4068, 8), (const, 0x0, 4) | inferred |
| 49 | 0x3770ec | (register, 0x4068, 8) = phi((register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x3770ec | (register, 0x4070, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4070, 4) | (unique, 0x4a500, 2) | inferred |
| 51 | 0x3770f0 | if ((register, 0x108, 1)) goto (ram, 0x377104, 1) |  | (ram, 0x377104, 1), (register, 0x108, 1) | inferred |
| 52 | 0x377104 | (unique, 0x83300, 8) = int_and((register, 0x4068, 8), (const, 0xffffffff, 8)) | (unique, 0x83300, 8) | (register, 0x4068, 8), (const, 0xffffffff, 8) | inferred |
| 53 | 0x377108 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 54 | 0x377108 | (unique, 0x100000c7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x100000c7, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 55 | 0x377108 | (unique, 0x10000350, 8) = ptradd((unique, 0x100000c7, 8), (unique, 0x83300, 8), (const, 0x30, 8)) | (unique, 0x10000350, 8) | (unique, 0x100000c7, 8), (unique, 0x83300, 8), (const, 0x30, 8) | inferred |
| 56 | 0x377108 | (register, 0x4070, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x8, 8)) | (register, 0x4070, 8) | (unique, 0x10000350, 8), (const, 0x8, 8) | inferred |
| 57 | 0x37710c | (unique, 0x31600, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 58 | 0x37710c | if ((unique, 0x31600, 1)) goto (ram, 0x377164, 1) |  | (ram, 0x377164, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x377110 | (register, 0x4050, 8) = int_and((register, 0x4068, 8), (const, 0xffffffff, 8)) | (register, 0x4050, 8) | (register, 0x4068, 8), (const, 0xffffffff, 8) | inferred |
| 60 | 0x37711c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x37711c | (register, 0x4068, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x37711c | (unique, 0x10000157, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x10000157, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 63 | 0x37711c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000157, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8), (const, 0xc, 8) | inferred |
| 64 | 0x377120 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 65 | 0x377120 | (unique, 0x1000016f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x1000016f, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 66 | 0x377120 | (unique, 0x10000187, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x10000187, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 67 | 0x377120 | (unique, 0x10000360, 8) = ptradd((unique, 0x1000016f, 8), (register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x10000360, 8) | (unique, 0x1000016f, 8), (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 68 | 0x377120 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000360, 8), (const, 0x20, 8) | inferred |
| 69 | 0x377120 | (unique, 0x10000370, 8) = ptradd((unique, 0x10000187, 8), (register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000187, 8), (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 70 | 0x377120 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x28, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000370, 8), (const, 0x28, 8) | inferred |
| 71 | 0x377120 | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x2c, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000370, 8), (const, 0x2c, 8) | inferred |
| 72 | 0x377120 | (unique, 0x10000430, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000430, 4) | (const, 0x1b1, 4), (unique, 0x10000420, 8) | exact |
| 73 | 0x377120 | (unique, 0x10000434, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000434, 4) | (const, 0x1b1, 4), (unique, 0x100004d6, 8) | exact |
| 74 | 0x377120 | (unique, 0x100004d6, 8) = cast((unique, 0x10000428, 8)) | (unique, 0x100004d6, 8) | (unique, 0x10000428, 8) | inferred |
| 75 | 0x377128 | (unique, 0x100001af, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x100001af, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 76 | 0x377128 | (register, 0x4068, 8) = ptradd((unique, 0x100001af, 8), (register, 0x4068, 8), (const, 0x30, 8)) | (register, 0x4068, 8) | (unique, 0x100001af, 8), (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 77 | 0x37712c | *((unique, 0x10000438, 8)) = (unique, 0x10000430, 4) |  | (const, 0x1b1, 4), (unique, 0x10000438, 8), (unique, 0x10000430, 4) | exact |
| 78 | 0x37712c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 79 | 0x37712c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x179, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x179, 4) | inferred |
| 80 | 0x37712c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x17a, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x17a, 4) | inferred |
| 81 | 0x37712c | (unique, 0xc400, 8) = ptrsub((register, 0x4068, 8), (const, 0x20, 8)) | (unique, 0xc400, 8) | (register, 0x4068, 8), (const, 0x20, 8) | inferred |
| 82 | 0x37712c | (unique, 0x10000438, 8) = ptrsub((register, 0x4068, 8), (const, 0x28, 8)) | (unique, 0x10000438, 8) | (register, 0x4068, 8), (const, 0x28, 8) | inferred |
| 83 | 0x37712c | (unique, 0x10000440, 8) = ptrsub((register, 0x4068, 8), (const, 0x2c, 8)) | (unique, 0x10000440, 8) | (register, 0x4068, 8), (const, 0x2c, 8) | inferred |
| 84 | 0x37712c | *((unique, 0x100004de, 8)) = (unique, 0x10000434, 4) |  | (const, 0x1b1, 4), (unique, 0x100004de, 8), (unique, 0x10000434, 4) | exact |
| 85 | 0x37712c | (unique, 0x100004de, 8) = cast((unique, 0x10000440, 8)) | (unique, 0x100004de, 8) | (unique, 0x10000440, 8) | inferred |
| 86 | 0x377130 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 87 | 0x377130 | (unique, 0x100001d7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x100001d7, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 88 | 0x377130 | (unique, 0x100001ef, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x100001ef, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 89 | 0x377130 | (unique, 0x10000398, 8) = ptradd((unique, 0x100001d7, 8), (register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x10000398, 8) | (unique, 0x100001d7, 8), (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 90 | 0x377130 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000398, 8), (const, 0x10, 8) | inferred |
| 91 | 0x377130 | (unique, 0x100003a8, 8) = ptradd((unique, 0x100001ef, 8), (register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100001ef, 8), (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 92 | 0x377130 | (unique, 0x10000448, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x18, 8)) | (unique, 0x10000448, 8) | (unique, 0x100003a8, 8), (const, 0x18, 8) | inferred |
| 93 | 0x377130 | (unique, 0x10000450, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x1c, 8)) | (unique, 0x10000450, 8) | (unique, 0x100003a8, 8), (const, 0x1c, 8) | inferred |
| 94 | 0x377130 | (unique, 0x10000458, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000458, 4) | (const, 0x1b1, 4), (unique, 0x10000448, 8) | exact |
| 95 | 0x377130 | (unique, 0x1000045c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000045c, 4) | (const, 0x1b1, 4), (unique, 0x10000450, 8) | exact |
| 96 | 0x377134 | *((unique, 0x10000460, 8)) = (unique, 0x10000458, 4) |  | (const, 0x1b1, 4), (unique, 0x10000460, 8), (unique, 0x10000458, 4) | exact |
| 97 | 0x377134 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 98 | 0x377134 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x17c, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x17c, 4) | inferred |
| 99 | 0x377134 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x17d, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x17d, 4) | inferred |
| 100 | 0x377134 | (unique, 0xc400, 8) = ptrsub((register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 101 | 0x377134 | (unique, 0x10000460, 8) = ptrsub((register, 0x4068, 8), (const, 0x18, 8)) | (unique, 0x10000460, 8) | (register, 0x4068, 8), (const, 0x18, 8) | inferred |
| 102 | 0x377134 | (unique, 0x10000468, 8) = ptrsub((register, 0x4068, 8), (const, 0x1c, 8)) | (unique, 0x10000468, 8) | (register, 0x4068, 8), (const, 0x1c, 8) | inferred |
| 103 | 0x377134 | *((unique, 0x10000468, 8)) = (unique, 0x1000045c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000468, 8), (unique, 0x1000045c, 4) | exact |
| 104 | 0x377138 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000019, 8) | exact |
| 105 | 0x377138 | (unique, 0x10000217, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x10000217, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 106 | 0x377138 | (unique, 0x1000022f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x1000022f, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 107 | 0x377138 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000217, 8), (register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000217, 8), (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 108 | 0x377138 | (unique, 0x100003d0, 8) = ptradd((unique, 0x1000022f, 8), (register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x100003d0, 8) | (unique, 0x1000022f, 8), (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 109 | 0x377138 | (unique, 0x10000019, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x8, 8)) | (unique, 0x10000019, 8) | (unique, 0x100003d0, 8), (const, 0x8, 8) | inferred |
| 110 | 0x377138 | (unique, 0x10000470, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 111 | 0x377138 | (unique, 0x10000478, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x2, 8)) | (unique, 0x10000478, 8) | (unique, 0xcb00, 8), (const, 0x2, 8) | inferred |
| 112 | 0x377138 | (unique, 0x10000480, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x4, 8)) | (unique, 0x10000480, 8) | (unique, 0xcb00, 8), (const, 0x4, 8) | inferred |
| 113 | 0x377138 | (unique, 0x10000488, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000488, 2) | (const, 0x1b1, 4), (unique, 0x10000470, 8) | exact |
| 114 | 0x377138 | (unique, 0x1000048a, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000048a, 2) | (const, 0x1b1, 4), (unique, 0x10000478, 8) | exact |
| 115 | 0x377138 | (unique, 0x1000048c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000048c, 4) | (const, 0x1b1, 4), (unique, 0x100004e6, 8) | exact |
| 116 | 0x377138 | (unique, 0x100004e6, 8) = cast((unique, 0x10000480, 8)) | (unique, 0x100004e6, 8) | (unique, 0x10000480, 8) | inferred |
| 117 | 0x37713c | *((unique, 0x10000031, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000031, 8), (register, 0x5008, 8) | exact |
| 118 | 0x37713c | *((unique, 0x10000490, 8)) = (unique, 0x10000488, 2) |  | (const, 0x1b1, 4), (unique, 0x10000490, 8), (unique, 0x10000488, 2) | exact |
| 119 | 0x37713c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x17f, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x17f, 4) | inferred |
| 120 | 0x37713c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x180, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x180, 4) | inferred |
| 121 | 0x37713c | (unique, 0x10000031, 8) = ptrsub((register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0x10000031, 8) | (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 122 | 0x37713c | (unique, 0x10000490, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 123 | 0x37713c | (unique, 0x10000498, 8) = ptrsub((register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0x10000498, 8) | (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 124 | 0x37713c | (unique, 0x100004a0, 8) = ptrsub((register, 0x4068, 8), (const, 0x4, 8)) | (unique, 0x100004a0, 8) | (register, 0x4068, 8), (const, 0x4, 8) | inferred |
| 125 | 0x37713c | *((unique, 0x10000498, 8)) = (unique, 0x1000048a, 2) |  | (const, 0x1b1, 4), (unique, 0x10000498, 8), (unique, 0x1000048a, 2) | exact |
| 126 | 0x37713c | *((unique, 0x100004ee, 8)) = (unique, 0x1000048c, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ee, 8), (unique, 0x1000048c, 4) | exact |
| 127 | 0x37713c | (unique, 0x100004ee, 8) = cast((unique, 0x100004a0, 8)) | (unique, 0x100004ee, 8) | (unique, 0x100004a0, 8) | inferred |
| 128 | 0x377140 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x377140 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 130 | 0x377144 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x377144 | (unique, 0x1000024f, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0x1000024f, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 132 | 0x377144 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024f, 8), (const, 0xc, 8) | inferred |
| 133 | 0x377144 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 134 | 0x377144 | (register, 0x4060, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4060, 8) | (unique, 0x48f00, 4) | inferred |
| 135 | 0x377148 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x377148 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 137 | 0x37714c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 138 | 0x37714c | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 139 | 0x377158 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 140 | 0x377158 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x15b, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x15b, 4) | inferred |
| 141 | 0x377158 | (unique, 0x1000027f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x1000027f, 8) | (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 142 | 0x377158 | (unique, 0x100003e8, 8) = ptradd((unique, 0x1000027f, 8), (register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x100003e8, 8) | (unique, 0x1000027f, 8), (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 143 | 0x377158 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e8, 8), (const, 0x20, 8) | inferred |
| 144 | 0x37715c | *((register, 0x4070, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4070, 8), (const, 0x0, 8) | exact |
| 145 | 0x37715c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x15e, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x15e, 4) | inferred |
| 146 | 0x377160 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x377160 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 148 | 0x377164 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 149 | 0x377164 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4), (register, 0x4050, 4),... | inferred |
| 150 | 0x377164 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0... | inferred |
| 151 | 0x377168 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 152 | 0x37716c | if ((register, 0x105, 1)) goto (ram, 0x3770a8, 1) |  | (ram, 0x3770a8, 1), (register, 0x105, 1) | inferred |
| 153 | 0x377170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x377170 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 155 | 0x377170 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 156 | 0x37717c | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x28, 8) | inferred |
| 157 | 0x377180 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 158 | 0x377180 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xab, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xab, 4) | inferred |
| 159 | 0x377180 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 160 | 0x377184 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 161 | 0x377184 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | inferred |
| 162 | 0x37718c | (unique, 0x56900, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x56900, 4) | (register, 0x4040, 4) | inferred |
| 163 | 0x37718c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 164 | 0x377190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x377190 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 166 | 0x377190 | (register, 0x40b8, 4) = phi((unique, 0x56900, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (unique, 0x56900, 4), (unique, 0x22f00, 4) | inferred |
| 167 | 0x377190 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 168 | 0x377190 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 169 | 0x377194 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 170 | 0x377194 | if ((unique, 0x31600, 1)) goto (ram, 0x3771bc, 1) |  | (ram, 0x3771bc, 1), (unique, 0x31600, 1) | inferred |
| 171 | 0x377198 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x377198 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 173 | 0x37719c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 174 | 0x37719c | if ((unique, 0x31600, 1)) goto (ram, 0x3771b0, 1) |  | (ram, 0x3771b0, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x3771a0 | (unique, 0x100004a8, 2) = *((const, 0x1b1, 4)) | (unique, 0x100004a8, 2) | (const, 0x1b1, 4), (unique, 0x100002c7, 8) | exact |
| 176 | 0x3771a0 | (unique, 0x100002c7, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3771a0 | (unique, 0x4a100, 1) = subpiece((unique, 0x100004a8, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100004a8, 2), (const, 0x0, 4) | inferred |
| 178 | 0x3771a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000004e, 1), (const, 0x0, 1) | inferred |
| 179 | 0x3771a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3771b0, 1) |  | (ram, 0x3771b0, 1), (unique, 0x30c00, 1) | inferred |
| 180 | 0x3771a4 | (unique, 0x1000004d, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000004d, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 181 | 0x3771a4 | (unique, 0x1000004e, 1) = int_and((unique, 0x1000004d, 1), (const, 0x1, 1)) | (unique, 0x1000004e, 1) | (unique, 0x1000004d, 1), (const, 0x1, 1) | inferred |
| 182 | 0x3771ac | (ram, 0x3299d0, 8)((ram, 0x99a7d8, 8), (register, 0x4008, 8)) |  | (ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8) | inferred |
| 183 | 0x3771ac | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xc6, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xc6, 4) | inferred |
| 184 | 0x3771b0 | *((unique, 0x100004aa, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100004aa, 8), (const, 0x0, 2) | exact |
| 185 | 0x3771b0 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xc9, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xc9, 4) | inferred |
| 186 | 0x3771b0 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 187 | 0x3771b0 | (unique, 0x100004aa, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 188 | 0x3771b0 | (unique, 0x100004b2, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2, 8)) | (unique, 0x100004b2, 8) | (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 189 | 0x3771b0 | *((unique, 0x100004b2, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100004b2, 8), (const, 0x0, 2) | exact |
| 190 | 0x3771b4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 191 | 0x3771b4 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xcc, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xcc, 4) | inferred |
| 192 | 0x3771b4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 193 | 0x3771b8 | *((unique, 0x100004ba, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004ba, 8), (const, 0x0, 4) | exact |
| 194 | 0x3771b8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 195 | 0x3771b8 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xd2, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xd2, 4) | inferred |
| 196 | 0x3771b8 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xd4, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xd4, 4) | inferred |
| 197 | 0x3771b8 | (unique, 0x74100, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 198 | 0x3771b8 | (unique, 0x100004ba, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x100004ba, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 199 | 0x3771b8 | (unique, 0x100004c2, 8) = ptrsub((register, 0x40b0, 8), (const, 0x1c, 8)) | (unique, 0x100004c2, 8) | (register, 0x40b0, 8), (const, 0x1c, 8) | inferred |
| 200 | 0x3771b8 | *((unique, 0x100004c2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004c2, 8), (const, 0x0, 4) | exact |
| 201 | 0x3771bc | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 202 | 0x3771bc | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 203 | 0x3771c0 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 204 | 0x3771c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 205 | 0x3771c4 | if ((unique, 0x31300, 1)) goto (ram, 0x377190, 1) |  | (ram, 0x377190, 1), (unique, 0x31300, 1) | inferred |
| 206 | 0x3771c8 | *((unique, 0x100002ef, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002ef, 8), (const, 0x0, 2) | exact |
| 207 | 0x3771c8 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xe8, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xe8, 4) | inferred |
| 208 | 0x3771c8 | (unique, 0x100002ef, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 209 | 0x3771cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x3771cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 211 | 0x3771d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x3771d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 213 | 0x3771d8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 214 | 0x3771d8 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xf1, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xf1, 4) | inferred |
| 215 | 0x3771d8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x20, 8) | inferred |
| 216 | 0x3771dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x3771dc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 218 | 0x3771e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x3771e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 220 | 0x3771e4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 221 | 0x3771e4 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xf7, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xf7, 4) | inferred |
| 222 | 0x3771e4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 223 | 0x3771e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x3771e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 225 | 0x3771ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x3771ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 227 | 0x3771f0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 228 | 0x3771f0 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xfd, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xfd, 4) | inferred |
| 229 | 0x3771f0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 230 | 0x3771f4 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 231 | 0x3771f4 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xff, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xff, 4) | inferred |
| 232 | 0x3771f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 233 | 0x3771f8 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 234 | 0x377208 | return  |  | (const, 0x0, 8) | inferred |
| 235 | 0x377208 | (ram, 0x99a7d8, 8) = copy((ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x377068\n0x377088"]
    BB1["Block 1\n0x37708c\n0x377098"]
    BB2["Block 2\n0x37709c\n0x3770a4"]
    BB3["Block 3\n0x3770a8\n0x3770b4"]
    BB4["Block 4\n0x3770b8\n0x3770c0"]
    BB5["Block 5\n0x3770c4\n0x3770c8"]
    BB6["Block 6\n0x3770cc\n0x3770d8"]
    BB7["Block 7\n0x3770dc\n0x3770e8"]
    BB8["Block 8\n0x3770ec\n0x3770f0"]
    BB9["Block 9\n0x377104\n0x37710c"]
    BB10["Block 10\n0x377110\n0x377160"]
    BB11["Block 11\n0x377164\n0x37716c"]
    BB12["Block 12\n0x377170\n0x37718c"]
    BB13["Block 13\n0x377190\n0x377194"]
    BB14["Block 14\n0x377198\n0x37719c"]
    BB15["Block 15\n0x3771a0\n0x3771a4"]
    BB16["Block 16\n0x3771a8\n0x3771ac"]
    BB17["Block 17\n0x3771b0\n0x3771b8"]
    BB18["Block 18\n0x3771bc\n0x3771c4"]
    BB19["Block 19\n0x3771c8\n0x3771f4"]
    BB20["Block 20\n0x3771f8\n0x377208"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377068 | 0x377088 | 0 | 2 |
| 1 | 0x37708c | 0x377098 | 1 | 2 |
| 2 | 0x37709c | 0x3770a4 | 1 | 1 |
| 3 | 0x3770a8 | 0x3770b4 | 2 | 2 |
| 4 | 0x3770b8 | 0x3770c0 | 1 | 1 |
| 5 | 0x3770c4 | 0x3770c8 | 2 | 2 |
| 6 | 0x3770cc | 0x3770d8 | 1 | 2 |
| 7 | 0x3770dc | 0x3770e8 | 2 | 2 |
| 8 | 0x3770ec | 0x3770f0 | 2 | 2 |
| 9 | 0x377104 | 0x37710c | 1 | 2 |
| 10 | 0x377110 | 0x377160 | 1 | 1 |
| 11 | 0x377164 | 0x37716c | 4 | 2 |
| 12 | 0x377170 | 0x37718c | 2 | 1 |
| 13 | 0x377190 | 0x377194 | 2 | 2 |
| 14 | 0x377198 | 0x37719c | 1 | 2 |
| 15 | 0x3771a0 | 0x3771a4 | 1 | 2 |
| 16 | 0x3771a8 | 0x3771ac | 1 | 1 |
| 17 | 0x3771b0 | 0x3771b8 | 3 | 1 |
| 18 | 0x3771bc | 0x3771c4 | 2 | 2 |
| 19 | 0x3771c8 | 0x3771f4 | 1 | 1 |
| 20 | 0x3771f8 | 0x377208 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x377068\n0x37708b"]
    BB1["Block 1\n0x37708c\n0x37709b"]
    BB2["Block 2\n0x37709c\n0x3770a7"]
    BB3["Block 3\n0x3770a8\n0x3770b7"]
    BB4["Block 4\n0x3770b8\n0x3770c3"]
    BB5["Block 5\n0x3770c4\n0x3770cb"]
    BB6["Block 6\n0x3770cc\n0x3770db"]
    BB7["Block 7\n0x3770dc\n0x3770eb"]
    BB8["Block 8\n0x3770ec\n0x3770f3"]
    BB9["Block 9\n0x3770f4\n0x3770f7"]
    BB10["Block 10\n0x3770f8\n0x377103"]
    BB11["Block 11\n0x377104\n0x37710f"]
    BB12["Block 12\n0x377110\n0x377163"]
    BB13["Block 13\n0x377164\n0x37716f"]
    BB14["Block 14\n0x377170\n0x37718f"]
    BB15["Block 15\n0x377190\n0x377197"]
    BB16["Block 16\n0x377198\n0x37719f"]
    BB17["Block 17\n0x3771a0\n0x3771a7"]
    BB18["Block 18\n0x3771a8\n0x3771af"]
    BB19["Block 19\n0x3771b0\n0x3771bb"]
    BB20["Block 20\n0x3771bc\n0x3771c7"]
    BB21["Block 21\n0x3771c8\n0x3771f7"]
    BB22["Block 22\n0x3771f8\n0x37720b"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB3
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377068 | 0x37708b | 9 |
| 1 | 0x37708c | 0x37709b | 4 |
| 2 | 0x37709c | 0x3770a7 | 3 |
| 3 | 0x3770a8 | 0x3770b7 | 4 |
| 4 | 0x3770b8 | 0x3770c3 | 3 |
| 5 | 0x3770c4 | 0x3770cb | 2 |
| 6 | 0x3770cc | 0x3770db | 4 |
| 7 | 0x3770dc | 0x3770eb | 4 |
| 8 | 0x3770ec | 0x3770f3 | 2 |
| 9 | 0x3770f4 | 0x3770f7 | 1 |
| 10 | 0x3770f8 | 0x377103 | 3 |
| 11 | 0x377104 | 0x37710f | 3 |
| 12 | 0x377110 | 0x377163 | 21 |
| 13 | 0x377164 | 0x37716f | 3 |
| 14 | 0x377170 | 0x37718f | 8 |
| 15 | 0x377190 | 0x377197 | 2 |
| 16 | 0x377198 | 0x37719f | 2 |
| 17 | 0x3771a0 | 0x3771a7 | 2 |
| 18 | 0x3771a8 | 0x3771af | 2 |
| 19 | 0x3771b0 | 0x3771bb | 3 |
| 20 | 0x3771bc | 0x3771c7 | 3 |
| 21 | 0x3771c8 | 0x3771f7 | 12 |
| 22 | 0x3771f8 | 0x37720b | 5 |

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
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 3 | 11 |
| 1 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 13 | 18 |
| 18 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fromPipeline | RxPipeline * |
| parameter | toPipeline | RxPipeline * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000438, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x100004de, 8) |
| global_write | addr: (unique, 0x10000460, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000468, 8) |
| global_write | addr: (unique, 0x10000031, 8) |
| global_write | addr: (unique, 0x10000490, 8) |
| global_write | addr: (unique, 0x10000498, 8) |
| global_write | addr: (unique, 0x100004ee, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4070, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3299d0, 8) |
| global_write | addr: (unique, 0x100004aa, 8) |
| global_write | addr: (unique, 0x100004b2, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100004ba, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100004c2, 8) |
| global_write | addr: (unique, 0x100002ef, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rxEmbeddedPacketBetweenPipelines["_rxEmbeddedPacketBetweenPipelines"]
    RxHeapFree_callee["RxHeapFree"]
    _rxEmbeddedPacketBetweenPipelines -->|"call"| RxHeapFree_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapFree` | `—` | `0x3299d0` | `0x3771ac` | No | Yes | RxHeapFree |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868fa0` | — | — | INDIRECTION | No | Yes |
| `0x890860` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | _rxEmbeddedPacketBetweenPipelines | — | WRITE | Yes | Yes |
