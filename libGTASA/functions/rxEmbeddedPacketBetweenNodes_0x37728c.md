# Function: `_rxEmbeddedPacketBetweenNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37728c` |
| **Signature** | `RxPipelineNode * _rxEmbeddedPacketBetweenNodes(RxPipeline * pipeline, RxPipelineNode * nodeFrom, RwUInt32 whichOutput)` |
| **Return Type** | `RxPipelineNode *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x37728c` .. `0x3773c3` |

## Function Metadata

**Comment:**

p2altmdl.cpp:204
DWARF DIE: 100b52
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37728c
 * Signature: RxPipelineNode * _rxEmbeddedPacketBetweenNodes(RxPipeline * pipeline, RxPipelineNode * nodeFrom, RwUInt32 whichOutput)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapFree @ 0x3299d0 | (global)
 * TYPE: void * * | void
 * TYPE: uint | uint
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxPacket * | RxPacket
 * TYPE: RxCluster * | RxCluster
 */

/* p2altmdl.cpp:204
   DWARF DIE: 100b52
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxPipelineNode *
_rxEmbeddedPacketBetweenNodes(RxPipeline *pipeline,RxPipelineNode *nodeFrom,RwUInt32 whichOutput)

{
  RxCluster *pRVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  RxPipelineNode *pRVar5;
  void *block;
  uint *puVar6;
  RxPipelineNode *pRVar7;
  RxPacket *pRVar8;
  uint uVar9;
  void **ppvVar10;
  
                    /* Unresolved local var: RxPipelineNode * result@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 outputIndex@[???] */
  uVar2 = nodeFrom->outputs[whichOutput];
  if (uVar2 == 0xffffffff) {
    pRVar5 = (RxPipelineNode *)0x0;
  }
  else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RxPacket * packet@[???]
                       Unresolved local var: RwUInt32 outputMask@[???]
                       Unresolved local var: RxPipelineNode * nodeTo@[???] */
    pRVar7 = pipeline->nodes;
    pRVar5 = pRVar7 + uVar2;
    if (1 < (int)pipeline->embeddedPacketState) {
      pRVar8 = pipeline->embeddedPacket;
      uVar3 = 1 << (ulong)(whichOutput & 0x1f);
      puVar6 = pRVar8->slotsContinue;
      if ((*puVar6 & uVar3) == 0) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwUInt32 n@[???] */
        uVar4 = (uint)pRVar8->numClusters;
        while( true ) {
          uVar9 = uVar4 - 1;
          if (((puVar6[uVar4] & uVar3) == 0) &&
             (pRVar8->clusters[uVar9].clusterRef != (RxPipelineCluster *)0x0)) {
            ppvVar10 = &pRVar8->clusters[uVar9].data;
            block = *ppvVar10;
            pRVar1 = pRVar8->clusters + uVar9;
            if ((block != (void *)0x0) && (((byte)pRVar1->flags >> 1 & 1) == 0)) {
              RxHeapFree(_rxHeapGlobal,block);
            }
            pRVar1->flags = 0;
            pRVar1->stride = 0;
            *ppvVar10 = (void *)0x0;
            pRVar8->clusters[uVar9].numAlloced = 0;
            pRVar8->clusters[uVar9].numUsed = 0;
            pRVar8->clusters[uVar9].clusterRef = (RxPipelineCluster *)0x0;
          }
          if (uVar9 == 0) break;
          puVar6 = pRVar8->slotsContinue;
          uVar4 = uVar9;
        }
      }
      pRVar8->inputToClusterSlot = pRVar7[uVar2].inputToClusterSlot;
      pRVar8->slotsContinue = pRVar7[uVar2].slotsContinue;
      pRVar8->slotClusterRefs = pRVar7[uVar2].slotClusterRefs;
      pipeline->embeddedPacketState = rxPKST_PENDING;
    }
  }
  return pRVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3772ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3772ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3772b4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3772b4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x3772b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3772b4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x3772b4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x3772b4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3772b4` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x3772b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 10 | `0x3772bc` | **CBRANCH** | `` | `(ram, 0x3773a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3772c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x3772c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3772c4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x3772c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3772d0` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3772d4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x10000244, 4)` | Signed integer less-than (<) |
| 17 | `0x3772d4` | **CBRANCH** | `` | `(ram, 0x3773a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3772d4` | **CAST** | `(unique, 0x10000244, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 19 | `0x3772d8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x3772d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3772e0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4010, 4), (const, 0x1f, 4)` | Bitwise AND |
| 22 | `0x3772e0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x3772e0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 24 | `0x3772e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x3772e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3772e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 27 | `0x3772ec` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 28 | `0x3772f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 29 | `0x3772f0` | **CBRANCH** | `` | `(ram, 0x377374, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3772f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x3772f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x377300` | **INT_SUB** | `(register, 0x40d0, 4)` | `(unique, 0x1000001f, 4), (const, 0x1, 4)` | Integer subtraction |
| 33 | `0x377300` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x377304` | **BRANCH** | `` | `(ram, 0x377310, 1)` | Unconditional jump to target address |
| 35 | `0x377304` | **COPY** | `(unique, 0x1000023c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 36 | `0x377308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x377308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x37730c` | **COPY** | `(unique, 0x10000240, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 39 | `0x377310` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x377310` | **MULTIEQUAL** | `(unique, 0x1000001f, 4)` | `(unique, 0x1000023c, 4), (unique, 0x10000240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x377310` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x377314` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x1000001f, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x377314` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x377314` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x377318` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (unique, 0x4f200, 4)` | Bitwise AND |
| 46 | `0x37731c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x37731c` | **CBRANCH** | `` | `(ram, 0x377370, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x377320` | **INT_ZEXT** | `(unique, 0x1000009a, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x377320` | **INT_ZEXT** | `(unique, 0x100000a2, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x377324` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x377324` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x377324` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100000b2, 8), (unique, 0x1000009a, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x377324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ca, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x377328` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x377328` | **CBRANCH** | `` | `(ram, 0x377370, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 56 | `0x37732c` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x37732c` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x37732c` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x377334` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 60 | `0x377334` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x377334` | **PTRADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100000d2, 8), (register, 0x40e0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x377334` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100001da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x377338` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x377338` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000ea, 8), (unique, 0x100000a2, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x37733c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x37733c` | **CBRANCH** | `` | `(ram, 0x377360, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x377340` | **LOAD** | `(unique, 0x1000021a, 2)` | `(const, 0x1b1, 4), (unique, 0x10000212, 8)` | Load value from memory address |
| 68 | `0x377340` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x377340` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000021a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x377344` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 71 | `0x377344` | **CBRANCH** | `` | `(ram, 0x377360, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x377344` | **INT_RIGHT** | `(unique, 0x1000001d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x377344` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x1000001d, 1), (const, 0x1, 1)` | Bitwise AND |
| 74 | `0x377354` | **CALL** | `` | `(ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8)` | Direct function call |
| 75 | `0x377354` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x377360` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x377364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 2)` | Store value to memory address |
| 78 | `0x377364` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x377364` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x377364` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x377364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 2)` | Store value to memory address |
| 82 | `0x377368` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x377368` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x37736c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x37736c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 86 | `0x37736c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x37736c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x37736c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x37736c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x40b0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x37736c` | **PTRADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000122, 8), (register, 0x40e0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x37736c` | **PTRADD** | `(unique, 0x10000202, 8)` | `(unique, 0x1000013a, 8), (register, 0x40e0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x37736c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000202, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x37736c` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x100001f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x37736c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x100001f2, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x37736c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x377370` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x377370` | **CBRANCH** | `` | `(ram, 0x377308, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x377370` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x377374` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x37737c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x37737c` | **PTRADD** | `(unique, 0x1000017a, 8)` | `(register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x37737c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017a, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x377380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 104 | `0x377380` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x377380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x377384` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x377384` | **PTRADD** | `(unique, 0x10000192, 8)` | `(register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x377384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x377388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 110 | `0x377388` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x377388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x37738c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x37738c` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x37738c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001aa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x377394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 116 | `0x377394` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x377394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x377398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4)` | Store value to memory address |
| 119 | `0x377398` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x377398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x37739c` | **BRANCH** | `` | `(ram, 0x3773a4, 1)` | Unconditional jump to target address |
| 122 | `0x3773a0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 123 | `0x3773a4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3773a4` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3773c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 126 | `0x3773c0` | **COPY** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppvVar10 | (register, 0x40d8, 8) | ? | — | 140 | 719 | 579 |
| uVar9 | (register, 0x40d0, 4) | ? | — | 108 | 741 | 633 |
| pipeline | (register, 0x4000, 8) | ? | — | 666 | 715 | 49 |
| nodeFrom | (register, 0x4008, 8) | ? | — | 664 | 664 | 0 |
| uVar3 | (unique, 0x4f200, 4) | ? | — | 89 | 124 | 35 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 51 | 729 | 678 |
| whichOutput | (register, 0x4010, 4) | ? | — | 47 | 87 | 40 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 250 | 461 | 211 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 461 | 668 | 207 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 255 | 461 | 206 |
| uVar4 | (unique, 0x1000001f, 4) | ? | — | 108 | 563 | 455 |
| uVar4 | (unique, 0x1000023c, 4) | ? | — | 563 | 740 | 177 |
| uVar4 | (unique, 0x10000240, 4) | ? | — | 563 | 741 | 178 |
| puVar6 | (register, 0x4040, 8) | ? | — | 486 | 673 | 187 |
| puVar6 | (register, 0x4040, 8) | ? | — | 92 | 486 | 394 |
| puVar6 | (register, 0x4040, 8) | ? | — | 252 | 486 | 234 |
| block | (register, 0x4008, 8) | ? | — | 140 | 164 | 24 |
| pRVar8 | (register, 0x40b0, 8) | ? | — | 85 | 714 | 629 |
| pRVar7 | (register, 0x40a0, 8) | ? | — | 68 | 712 | 644 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 720 | 735 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| nodeFrom | RxPipelineNode * | 1 |
| whichOutput | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pipeline | RxPipeline * | (register, 0x4000, 8) |
| pRVar5 | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar5 | RxPipelineNode * | (register, 0x4000, 8) |
| pRVar5 | RxPipelineNode * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar5 | (register, 0x4000, 8) | 0x3773a4 | RETURN@0x3773c0 |
| uVar4 | (unique, 0x1000001f, 4) | 0x377310 | INT_SUB@0x377300, INT_ZEXT@0x377314 |
| puVar6 | (register, 0x4040, 8) | 0x377310 | PTRADD@0x377314 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 72

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37728c | — |
| block_1 | BlockNode | B1 | 0x3773a0 | — |
| block_2 | BlockNode | B2 | 0x3772c0 | — |
| block_3 | BlockNode | B3 | 0x3772d8 | — |
| block_4 | BlockNode | B4 | 0x3772f4 | — |
| block_5 | BlockNode | B5 | 0x377310 | — |
| block_6 | BlockNode | B6 | 0x377320 | — |
| block_7 | BlockNode | B7 | 0x37732c | — |
| block_8 | BlockNode | B8 | 0x377340 | — |
| block_9 | BlockNode | B9 | 0x377348 | — |
| block_10 | BlockNode | B10 | 0x377360 | — |
| block_11 | BlockNode | B11 | 0x377370 | — |
| block_12 | BlockNode | B12 | 0x377308 | — |
| block_13 | BlockNode | B13 | 0x377374 | — |
| block_14 | BlockNode | B14 | 0x3773a4 | — |
| stmt_0 | StmtNode | load | 0x3772ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3772ac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3772b4 | 2 |
| expr_5 | ExprNode | (unique, 0xab00, 8) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | load | 0x3772b4 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3772b4 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3772b4 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3772b4 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3772b4 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3772b4 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (unique, 0x49a00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3772b8 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3772bc | 10 |
| expr_21 | ExprNode | None (ram, 0x3773a0, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3772c0 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3772c0 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3772c4 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3772c4 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3772d0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | assignment | 0x3772d4 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x10000244, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3772d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x3773a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3772d4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000244, 4) (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x3772d8 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3772d8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3772e0 | 21 |
| expr_43 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4010, 4), (const, 0x1f, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3772e0 | 22 |
| expr_45 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3772e0 | 23 |
| expr_47 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3772e4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3772e4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3772e8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3772ec | 27 |
| expr_55 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3772f0 | 28 |
| expr_57 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3772f0 | 29 |
| expr_59 | ExprNode | None (ram, 0x377374, 1), (unique, 0x31300, 1) | — | — |
| stmt_60 | StmtNode | load | 0x3772f4 | 30 |
| expr_61 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3772f4 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x40b0, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x377300 | 32 |
| expr_65 | ExprNode | (register, 0x40d0, 4) (unique, 0x1000001f, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x377300 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x377304 | 34 |
| expr_69 | ExprNode | None (ram, 0x377310, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x377304 | 35 |
| expr_71 | ExprNode | (unique, 0x1000023c, 4) (register, 0x4048, 4) | — | — |
| stmt_72 | StmtNode | load | 0x377308 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x377308 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x37730c | 38 |
| expr_77 | ExprNode | (unique, 0x10000240, 4) (register, 0x40d0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x377310 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x377310 | 40 |
| expr_81 | ExprNode | (unique, 0x1000001f, 4) (unique, 0x1000023c, 4), (unique, 0x10000240, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x377310 | 41 |
| expr_83 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x377314 | 42 |
| expr_85 | ExprNode | (unique, 0xab00, 8) (unique, 0x1000001f, 4) | — | — |
| stmt_86 | StmtNode | load | 0x377314 | 43 |
| expr_87 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x377314 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x377318 | 45 |
| expr_91 | ExprNode | (unique, 0x24900, 4) (unique, 0x49a00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x37731c | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x37731c | 47 |
| expr_95 | ExprNode | None (ram, 0x377370, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x377320 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009a, 8) (register, 0x40d0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x377320 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a2, 8) (register, 0x40d0, 4) | — | — |
| stmt_100 | StmtNode | load | 0x377324 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x377324 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b2, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x377324 | 52 |
| expr_105 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100000b2, 8), (unique, 0x1000009a, 8), (co... | — | — |
| stmt_106 | StmtNode | assignment | 0x377324 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ca, 8), (const, 0x20, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x377328 | 54 |
| expr_109 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x377328 | 55 |
| expr_111 | ExprNode | None (ram, 0x377370, 1), (unique, 0x31600, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x37732c | 56 |
| expr_113 | ExprNode | (register, 0x40e0, 8) (register, 0x40d0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x37732c | 57 |
| expr_115 | ExprNode | (register, 0x40e0, 8) (register, 0x40d0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x37732c | 58 |
| expr_117 | ExprNode | (register, 0x40e0, 8) (register, 0x40d0, 4) | — | — |
| stmt_118 | StmtNode | load | 0x377334 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x377334 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d2, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x377334 | 61 |
| expr_123 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000d2, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x377334 | 62 |
| expr_125 | ExprNode | (register, 0x40d8, 8) (unique, 0x100001da, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x377338 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ea, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x377338 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ea, 8), (unique, 0x100000a2, 8), (const... | — | — |
| stmt_130 | StmtNode | assignment | 0x37733c | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x37733c | 66 |
| expr_133 | ExprNode | None (ram, 0x377360, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x377340 | 67 |
| expr_135 | ExprNode | (unique, 0x1000021a, 2) (const, 0x1b1, 4), (unique, 0x10000212, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x377340 | 68 |
| expr_137 | ExprNode | (unique, 0x10000212, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x377340 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000021a, 2), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x377344 | 70 |
| expr_141 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001e, 1), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | branch | 0x377344 | 71 |
| expr_143 | ExprNode | None (ram, 0x377360, 1), (unique, 0x30c00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x377344 | 72 |
| expr_145 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x377344 | 73 |
| expr_147 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x1000001d, 1), (const, 0x1, 1) | — | — |
| stmt_148 | StmtNode | call | 0x377354 | 74 |
| expr_149 | ExprNode | None (ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x377354 | 75 |
| expr_151 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xa4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x377360 | 76 |
| expr_153 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_154 | StmtNode | store | 0x377364 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x377364 | 78 |
| expr_157 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xab, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x377364 | 79 |
| expr_159 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x377364 | 80 |
| expr_161 | ExprNode | (unique, 0x10000224, 8) (unique, 0x23700, 8), (const, 0x2, 8) | — | — |
| stmt_162 | StmtNode | store | 0x377364 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | store | 0x377368 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x377368 | 83 |
| expr_167 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xae, 4) | — | — |
| stmt_168 | StmtNode | store | 0x37736c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | store | 0x37736c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x37736c | 86 |
| expr_173 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xb4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x37736c | 87 |
| expr_175 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xb6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x37736c | 88 |
| expr_177 | ExprNode | (unique, 0x10000122, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x37736c | 89 |
| expr_179 | ExprNode | (unique, 0x1000013a, 8) (register, 0x40b0, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x37736c | 90 |
| expr_181 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000122, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x37736c | 91 |
| expr_183 | ExprNode | (unique, 0x10000202, 8) (unique, 0x1000013a, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_184 | StmtNode | assignment | 0x37736c | 92 |
| expr_185 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000202, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x37736c | 93 |
| expr_187 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x100001f2, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x37736c | 94 |
| expr_189 | ExprNode | (unique, 0x10000234, 8) (unique, 0x100001f2, 8), (const, 0x1c, 8) | — | — |
| stmt_190 | StmtNode | store | 0x37736c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x377370 | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x377370 | 97 |
| expr_195 | ExprNode | None (ram, 0x377308, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x377370 | 98 |
| expr_197 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x377374 | 99 |
| expr_199 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_200 | StmtNode | load | 0x37737c | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x37737c | 101 |
| expr_203 | ExprNode | (unique, 0x1000017a, 8) (register, 0x40a0, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_204 | StmtNode | assignment | 0x37737c | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017a, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | store | 0x377380 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x377380 | 104 |
| expr_209 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xbf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x377380 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | load | 0x377384 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x377384 | 107 |
| expr_215 | ExprNode | (unique, 0x10000192, 8) (register, 0x40a0, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_216 | StmtNode | assignment | 0x377384 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x20, 8) | — | — |
| stmt_218 | StmtNode | store | 0x377388 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x377388 | 110 |
| expr_221 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xc3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x377388 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | load | 0x37738c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x37738c | 113 |
| expr_227 | ExprNode | (unique, 0x100001aa, 8) (register, 0x40a0, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_228 | StmtNode | assignment | 0x37738c | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001aa, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | store | 0x377394 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x377394 | 116 |
| expr_233 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xca, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x377394 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | store | 0x377398 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x377398 | 119 |
| expr_239 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xcc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x377398 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x37739c | 121 |
| expr_243 | ExprNode | None (ram, 0x3773a4, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3773a0 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3773a4 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x3773a4 | 124 |
| expr_249 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_250 | StmtNode | return | 0x3773c0 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3773c0 | 126 |
| expr_253 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3772ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3772ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x3772b4 | (unique, 0xab00, 8) = int_zext((register, 0x4010, 4)) | (unique, 0xab00, 8) | (register, 0x4010, 4) | inferred |
| 3 | 0x3772b4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x3772b4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 5 | 0x3772b4 | (register, 0x40a8, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 6 | 0x3772b4 | (register, 0x40a8, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 7 | 0x3772b4 | (register, 0x40a8, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 8 | 0x3772b4 | (register, 0x40a8, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x40a8, 8) | (unique, 0x49a00, 4) | inferred |
| 9 | 0x3772b8 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 10 | 0x3772bc | if ((register, 0x108, 1)) goto (ram, 0x3773a0, 1) |  | (ram, 0x3773a0, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3772c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x3772c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 13 | 0x3772c4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x3772c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 15 | 0x3772d0 | (register, 0x4000, 8) = ptradd((register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0x50, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 16 | 0x3772d4 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x10000244, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x10000244, 4) | inferred |
| 17 | 0x3772d4 | if ((unique, 0x2400, 1)) goto (ram, 0x3773a4, 1) |  | (ram, 0x3773a4, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x3772d4 | (unique, 0x10000244, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000244, 4) | (unique, 0x48f00, 4) | inferred |
| 19 | 0x3772d8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x3772d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x3772e0 | (unique, 0x4ee00, 4) = int_and((register, 0x4010, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4010, 4), (const, 0x1f, 4) | inferred |
| 22 | 0x3772e0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 23 | 0x3772e0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 24 | 0x3772e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x3772e4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 26 | 0x3772e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 27 | 0x3772ec | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x4f200, 4) | inferred |
| 28 | 0x3772f0 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3772f0 | if ((unique, 0x31300, 1)) goto (ram, 0x377374, 1) |  | (ram, 0x377374, 1), (unique, 0x31300, 1) | inferred |
| 30 | 0x3772f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x3772f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x40b0, 8), (const, 0x2, 8) | inferred |
| 32 | 0x377300 | (register, 0x40d0, 4) = (unique, 0x1000001f, 4) - (const, 0x1, 4) | (register, 0x40d0, 4) | (unique, 0x1000001f, 4), (const, 0x1, 4) | exact |
| 33 | 0x377300 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 34 | 0x377304 | branch((ram, 0x377310, 1)) |  | (ram, 0x377310, 1) | inferred |
| 35 | 0x377304 | (unique, 0x1000023c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000023c, 4) | (register, 0x4048, 4) | inferred |
| 36 | 0x377308 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x377308 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 38 | 0x37730c | (unique, 0x10000240, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000240, 4) | (register, 0x40d0, 4) | inferred |
| 39 | 0x377310 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 40 | 0x377310 | (unique, 0x1000001f, 4) = phi((unique, 0x1000023c, 4), (unique, 0x10000240, 4)) | (unique, 0x1000001f, 4) | (unique, 0x1000023c, 4), (unique, 0x10000240, 4) | inferred |
| 41 | 0x377310 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 42 | 0x377314 | (unique, 0xab00, 8) = int_zext((unique, 0x1000001f, 4)) | (unique, 0xab00, 8) | (unique, 0x1000001f, 4) | inferred |
| 43 | 0x377314 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x377314 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 45 | 0x377318 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (unique, 0x4f200, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (unique, 0x4f200, 4) | inferred |
| 46 | 0x37731c | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 47 | 0x37731c | if ((unique, 0x31300, 1)) goto (ram, 0x377370, 1) |  | (ram, 0x377370, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x377320 | (unique, 0x1000009a, 8) = int_zext((register, 0x40d0, 4)) | (unique, 0x1000009a, 8) | (register, 0x40d0, 4) | inferred |
| 49 | 0x377320 | (unique, 0x100000a2, 8) = int_zext((register, 0x40d0, 4)) | (unique, 0x100000a2, 8) | (register, 0x40d0, 4) | inferred |
| 50 | 0x377324 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x377324 | (unique, 0x100000b2, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x100000b2, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 52 | 0x377324 | (unique, 0x100001ca, 8) = ptradd((unique, 0x100000b2, 8), (unique, 0x1000009a, 8), (const, 0x30, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100000b2, 8), (unique, 0x1000009a, 8), (const, 0x30, 8) | inferred |
| 53 | 0x377324 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ca, 8), (const, 0x20, 8) | inferred |
| 54 | 0x377328 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 55 | 0x377328 | if ((unique, 0x31600, 1)) goto (ram, 0x377370, 1) |  | (ram, 0x377370, 1), (unique, 0x31600, 1) | inferred |
| 56 | 0x37732c | (register, 0x40e0, 8) = int_zext((register, 0x40d0, 4)) | (register, 0x40e0, 8) | (register, 0x40d0, 4) | inferred |
| 57 | 0x37732c | (register, 0x40e0, 8) = int_zext((register, 0x40d0, 4)) | (register, 0x40e0, 8) | (register, 0x40d0, 4) | inferred |
| 58 | 0x37732c | (register, 0x40e0, 8) = int_zext((register, 0x40d0, 4)) | (register, 0x40e0, 8) | (register, 0x40d0, 4) | inferred |
| 59 | 0x377334 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 60 | 0x377334 | (unique, 0x100000d2, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x100000d2, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 61 | 0x377334 | (unique, 0x100001da, 8) = ptradd((unique, 0x100000d2, 8), (register, 0x40e0, 8), (const, 0x30, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000d2, 8), (register, 0x40e0, 8), (const, 0x30, 8) | inferred |
| 62 | 0x377334 | (register, 0x40d8, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x8, 8)) | (register, 0x40d8, 8) | (unique, 0x100001da, 8), (const, 0x8, 8) | inferred |
| 63 | 0x377338 | (unique, 0x100000ea, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x100000ea, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 64 | 0x377338 | (unique, 0x23700, 8) = ptradd((unique, 0x100000ea, 8), (unique, 0x100000a2, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ea, 8), (unique, 0x100000a2, 8), (const, 0x30, 8) | inferred |
| 65 | 0x37733c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x37733c | if ((unique, 0x31600, 1)) goto (ram, 0x377360, 1) |  | (ram, 0x377360, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x377340 | (unique, 0x1000021a, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000021a, 2) | (const, 0x1b1, 4), (unique, 0x10000212, 8) | exact |
| 68 | 0x377340 | (unique, 0x10000212, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 69 | 0x377340 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000021a, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000021a, 2), (const, 0x0, 4) | inferred |
| 70 | 0x377344 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000001e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001e, 1), (const, 0x0, 1) | inferred |
| 71 | 0x377344 | if ((unique, 0x30c00, 1)) goto (ram, 0x377360, 1) |  | (ram, 0x377360, 1), (unique, 0x30c00, 1) | inferred |
| 72 | 0x377344 | (unique, 0x1000001d, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000001d, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 73 | 0x377344 | (unique, 0x1000001e, 1) = int_and((unique, 0x1000001d, 1), (const, 0x1, 1)) | (unique, 0x1000001e, 1) | (unique, 0x1000001d, 1), (const, 0x1, 1) | inferred |
| 74 | 0x377354 | (ram, 0x3299d0, 8)((ram, 0x99a7d8, 8), (register, 0x4008, 8)) |  | (ram, 0x3299d0, 8), (ram, 0x99a7d8, 8), (register, 0x4008, 8) | inferred |
| 75 | 0x377354 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xa4, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xa4, 4) | inferred |
| 76 | 0x377360 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 77 | 0x377364 | *((unique, 0x1000021c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 2) | exact |
| 78 | 0x377364 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xab, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xab, 4) | inferred |
| 79 | 0x377364 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 80 | 0x377364 | (unique, 0x10000224, 8) = ptrsub((unique, 0x23700, 8), (const, 0x2, 8)) | (unique, 0x10000224, 8) | (unique, 0x23700, 8), (const, 0x2, 8) | inferred |
| 81 | 0x377364 | *((unique, 0x10000224, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 2) | exact |
| 82 | 0x377368 | *((register, 0x40d8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40d8, 8), (const, 0x0, 8) | exact |
| 83 | 0x377368 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xae, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xae, 4) | inferred |
| 84 | 0x37736c | *((unique, 0x1000022c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4) | exact |
| 85 | 0x37736c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 86 | 0x37736c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xb4, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xb4, 4) | inferred |
| 87 | 0x37736c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xb6, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xb6, 4) | inferred |
| 88 | 0x37736c | (unique, 0x10000122, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x10000122, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 89 | 0x37736c | (unique, 0x1000013a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x28, 8)) | (unique, 0x1000013a, 8) | (register, 0x40b0, 8), (const, 0x28, 8) | inferred |
| 90 | 0x37736c | (unique, 0x100001f2, 8) = ptradd((unique, 0x10000122, 8), (register, 0x40e0, 8), (const, 0x30, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000122, 8), (register, 0x40e0, 8), (const, 0x30, 8) | inferred |
| 91 | 0x37736c | (unique, 0x10000202, 8) = ptradd((unique, 0x1000013a, 8), (register, 0x40e0, 8), (const, 0x30, 8)) | (unique, 0x10000202, 8) | (unique, 0x1000013a, 8), (register, 0x40e0, 8), (const, 0x30, 8) | inferred |
| 92 | 0x37736c | (unique, 0x74100, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x20, 8)) | (unique, 0x74100, 8) | (unique, 0x10000202, 8), (const, 0x20, 8) | inferred |
| 93 | 0x37736c | (unique, 0x1000022c, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x18, 8)) | (unique, 0x1000022c, 8) | (unique, 0x100001f2, 8), (const, 0x18, 8) | inferred |
| 94 | 0x37736c | (unique, 0x10000234, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x1c, 8)) | (unique, 0x10000234, 8) | (unique, 0x100001f2, 8), (const, 0x1c, 8) | inferred |
| 95 | 0x37736c | *((unique, 0x10000234, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 4) | exact |
| 96 | 0x377370 | (unique, 0x31300, 1) = int_equal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 97 | 0x377370 | if ((unique, 0x31300, 1)) goto (ram, 0x377308, 1) |  | (ram, 0x377308, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x377370 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 99 | 0x377374 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 100 | 0x37737c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x37737c | (unique, 0x1000017a, 8) = ptradd((register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0x1000017a, 8) | (register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 102 | 0x37737c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017a, 8), (const, 0x30, 8) | inferred |
| 103 | 0x377380 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 104 | 0x377380 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xbf, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xbf, 4) | inferred |
| 105 | 0x377380 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 106 | 0x377384 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x377384 | (unique, 0x10000192, 8) = ptradd((register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0x10000192, 8) | (register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 108 | 0x377384 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x20, 8) | inferred |
| 109 | 0x377388 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 110 | 0x377388 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xc3, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xc3, 4) | inferred |
| 111 | 0x377388 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 112 | 0x37738c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x37738c | (unique, 0x100001aa, 8) = ptradd((register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0x50, 8)) | (unique, 0x100001aa, 8) | (register, 0x40a0, 8), (register, 0x40a8, 8), (const, 0x50, 8) | inferred |
| 114 | 0x37738c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001aa, 8), (const, 0x18, 8) | inferred |
| 115 | 0x377394 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 116 | 0x377394 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xca, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xca, 4) | inferred |
| 117 | 0x377394 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x20, 8) | inferred |
| 118 | 0x377398 | *((unique, 0xc000, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3, 4) | exact |
| 119 | 0x377398 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xcc, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xcc, 4) | inferred |
| 120 | 0x377398 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 121 | 0x37739c | branch((ram, 0x3773a4, 1)) |  | (ram, 0x3773a4, 1) | inferred |
| 122 | 0x3773a0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 123 | 0x3773a4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x3773a4 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 125 | 0x3773c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x3773c0 | (ram, 0x99a7d8, 8) = copy((ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x37728c\n0x3772bc"]
    BB1["Block 1\n0x3773a0\n0x3773a0"]
    BB2["Block 2\n0x3772c0\n0x3772d4"]
    BB3["Block 3\n0x3772d8\n0x3772f0"]
    BB4["Block 4\n0x3772f4\n0x377304"]
    BB5["Block 5\n0x377310\n0x37731c"]
    BB6["Block 6\n0x377320\n0x377328"]
    BB7["Block 7\n0x37732c\n0x37733c"]
    BB8["Block 8\n0x377340\n0x377344"]
    BB9["Block 9\n0x377348\n0x377358"]
    BB10["Block 10\n0x377360\n0x37736c"]
    BB11["Block 11\n0x377370\n0x377370"]
    BB12["Block 12\n0x377308\n0x37730c"]
    BB13["Block 13\n0x377374\n0x37739c"]
    BB14["Block 14\n0x3773a4\n0x3773c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB5
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37728c | 0x3772bc | 0 | 2 |
| 1 | 0x3773a0 | 0x3773a0 | 1 | 1 |
| 2 | 0x3772c0 | 0x3772d4 | 1 | 2 |
| 3 | 0x3772d8 | 0x3772f0 | 1 | 2 |
| 4 | 0x3772f4 | 0x377304 | 1 | 1 |
| 5 | 0x377310 | 0x37731c | 2 | 2 |
| 6 | 0x377320 | 0x377328 | 1 | 2 |
| 7 | 0x37732c | 0x37733c | 1 | 2 |
| 8 | 0x377340 | 0x377344 | 1 | 2 |
| 9 | 0x377348 | 0x377358 | 1 | 1 |
| 10 | 0x377360 | 0x37736c | 3 | 1 |
| 11 | 0x377370 | 0x377370 | 3 | 2 |
| 12 | 0x377308 | 0x37730c | 1 | 1 |
| 13 | 0x377374 | 0x37739c | 2 | 1 |
| 14 | 0x3773a4 | 0x3773c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x37728c\n0x3772bf"]
    BB1["Block 1\n0x3772c0\n0x3772d7"]
    BB2["Block 2\n0x3772d8\n0x3772f3"]
    BB3["Block 3\n0x3772f4\n0x377307"]
    BB4["Block 4\n0x377308\n0x37730f"]
    BB5["Block 5\n0x377310\n0x37731f"]
    BB6["Block 6\n0x377320\n0x37732b"]
    BB7["Block 7\n0x37732c\n0x37733f"]
    BB8["Block 8\n0x377340\n0x377347"]
    BB9["Block 9\n0x377348\n0x37735f"]
    BB10["Block 10\n0x377360\n0x37736f"]
    BB11["Block 11\n0x377370\n0x377373"]
    BB12["Block 12\n0x377374\n0x37739f"]
    BB13["Block 13\n0x3773a0\n0x3773a3"]
    BB14["Block 14\n0x3773a4\n0x3773c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37728c | 0x3772bf | 13 |
| 1 | 0x3772c0 | 0x3772d7 | 6 |
| 2 | 0x3772d8 | 0x3772f3 | 7 |
| 3 | 0x3772f4 | 0x377307 | 5 |
| 4 | 0x377308 | 0x37730f | 2 |
| 5 | 0x377310 | 0x37731f | 4 |
| 6 | 0x377320 | 0x37732b | 3 |
| 7 | 0x37732c | 0x37733f | 5 |
| 8 | 0x377340 | 0x377347 | 2 |
| 9 | 0x377348 | 0x37735f | 6 |
| 10 | 0x377360 | 0x37736f | 4 |
| 11 | 0x377370 | 0x377373 | 1 |
| 12 | 0x377374 | 0x37739f | 11 |
| 13 | 0x3773a0 | 0x3773a3 | 1 |
| 14 | 0x3773a4 | 0x3773c3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 5 | 11 |
| 11 | 12 |
| 3 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | nodeFrom | RxPipelineNode * |
| parameter | whichOutput | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299d0, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (unique, 0x10000224, 8) |
| global_write | addr: (register, 0x40d8, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000234, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rxEmbeddedPacketBetweenNodes["_rxEmbeddedPacketBetweenNodes"]
    RxHeapFree_callee["RxHeapFree"]
    _rxEmbeddedPacketBetweenNodes -->|"call"| RxHeapFree_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapFree` | `—` | `0x3299d0` | `0x377354` | No | Yes | RxHeapFree |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868fb0` | — | — | INDIRECTION | No | Yes |
| `0x8908b0` | — | — | DATA | No | Yes |
