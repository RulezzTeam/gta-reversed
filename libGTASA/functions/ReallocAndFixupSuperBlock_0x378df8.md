# Function: `ReallocAndFixupSuperBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x378df8` |
| **Signature** | `RwBool ReallocAndFixupSuperBlock(RxPipeline * pipeline, RwUInt32 newSize)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x378df8` .. `0x378f4f` |

## Function Metadata

**Comment:**

p2define.cpp:237
DWARF DIE: 10888f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x378df8
 * Signature: RwBool ReallocAndFixupSuperBlock(RxPipeline * pipeline, RwUInt32 newSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RxPipeline * | RxPipeline
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: int | int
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
 * TYPE: void * | void
 */

/* p2define.cpp:237
   DWARF DIE: 10888f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool ReallocAndFixupSuperBlock(RxPipeline *pipeline,RwUInt32 newSize)

{
  RwBool RVar1;
  RxPipelineNode *pRVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  void *pvVar8;
  RwError local_28;
  
                    /* Unresolved local var: void * oldBlock@[???]
                       Unresolved local var: void * newBlock@[???]
                       Unresolved local var: RwUInt32 i@[???] */
  pvVar8 = pipeline->superBlock;
  pRVar2 = (RxPipelineNode *)(**(code **)((long)RwEngineInstance + 600))(pvVar8,(ulong)newSize);
  if (pRVar2 == (RxPipelineNode *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: RwError _rwErrorCode@[???] */
    local_28.pluginID = 0;
    local_28.errorCode = _rwerror(-0x7fffffed,(ulong)newSize);
    RwErrorSet(&local_28);
    RVar1 = 0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt32 numNodes@[???]
                       Unresolved local var: RwInt32 diff@[???] */
    uVar6 = (ulong)pipeline->numNodes;
    iVar4 = (int)pRVar2 - (int)pvVar8;
    pipeline->superBlock = pRVar2;
    pipeline->superBlockSize = newSize;
    pipeline->nodes = pRVar2;
    if (pipeline->embeddedPacket != (RxPacket *)0x0) {
      pipeline->embeddedPacket =
           (RxPacket *)((long)pipeline->embeddedPacket->clusters + (long)iVar4 + -0x28);
    }
    if (pipeline->inputRequirements != (RxPipelineRequiresCluster *)0x0) {
      pipeline->inputRequirements =
           (RxPipelineRequiresCluster *)
           ((long)&pipeline->inputRequirements->clusterDef + (long)iVar4);
    }
    if (pipeline->numNodes != 0) {
      lVar3 = 0;
      lVar5 = (long)iVar4;
      while( true ) {
        lVar7 = *(long *)((long)&pRVar2->outputs + lVar3);
        uVar6 = uVar6 - 1;
        if (lVar7 != 0) {
          *(long *)((long)&pRVar2->outputs + lVar3) = lVar7 + lVar5;
          pRVar2 = pipeline->nodes;
        }
        lVar7 = *(long *)((long)&pRVar2->slotClusterRefs + lVar3);
        if (lVar7 != 0) {
          *(long *)((long)&pRVar2->slotClusterRefs + lVar3) = lVar7 + lVar5;
          pRVar2 = pipeline->nodes;
        }
        lVar7 = *(long *)((long)&pRVar2->slotsContinue + lVar3);
        if (lVar7 != 0) {
          *(long *)((long)&pRVar2->slotsContinue + lVar3) = lVar7 + lVar5;
          pRVar2 = pipeline->nodes;
        }
        lVar7 = *(long *)((long)&pRVar2->privateData + lVar3);
        if (lVar7 != 0) {
          *(long *)((long)&pRVar2->privateData + lVar3) = lVar7 + lVar5;
          pRVar2 = pipeline->nodes;
        }
        lVar7 = *(long *)((long)&pRVar2->inputToClusterSlot + lVar3);
        if (lVar7 != 0) {
          *(long *)((long)&pRVar2->inputToClusterSlot + lVar3) = lVar7 + lVar5;
          pRVar2 = pipeline->nodes;
        }
        lVar7 = *(long *)((long)&pRVar2->topSortData + lVar3);
        if (lVar7 != 0) {
          *(long *)((long)&pRVar2->topSortData + lVar3) = lVar7 + lVar5;
        }
        if (uVar6 == 0) break;
        pRVar2 = pipeline->nodes;
        lVar3 = lVar3 + 0x50;
      }
    }
    RVar1 = 1;
  }
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x378e14` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x378e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x378e18` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x378e28` | **INT_ADD** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0x258, 8)` | Integer addition |
| 4 | `0x378e28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x378e28` | **CAST** | `(unique, 0x1000026d, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x378e28` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000275, 8)` | Type cast without changing bit representation |
| 7 | `0x378e2c` | **CALLIND** | `(unique, 0x1000027d, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x378e2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x378e2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000027d, 8)` | Type cast without changing bit representation |
| 10 | `0x378e30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x378e30` | **CBRANCH** | `` | `(ram, 0x378f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x378e34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x378e34` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x378e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x378e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x378e38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x378e3c` | **INT_SUB** | `(register, 0x4048, 4)` | `(unique, 0x1000002b, 4), (unique, 0x10000033, 4)` | Integer subtraction |
| 18 | `0x378e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 19 | `0x378e40` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x378e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x378e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 22 | `0x378e44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x378e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x378e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 25 | `0x378e48` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x378e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x378e4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x378e4c` | **CBRANCH** | `` | `(ram, 0x378e58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x378e4c` | **SUBPIECE** | `(unique, 0x1000002b, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x378e4c` | **SUBPIECE** | `(unique, 0x10000033, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x378e50` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x378e50` | **INT_ADD** | `(unique, 0x10000075, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffd8, 8)` | Integer addition |
| 33 | `0x378e50` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x378e50` | **INT_ADD** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000285, 8), (unique, 0x10000075, 8)` | Integer addition |
| 35 | `0x378e50` | **CAST** | `(unique, 0x10000285, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 36 | `0x378e50` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000028d, 8)` | Type cast without changing bit representation |
| 37 | `0x378e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 38 | `0x378e54` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x378e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x378e58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x378e58` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x378e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x378e5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x378e5c` | **CBRANCH** | `` | `(ram, 0x378e68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x378e60` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x378e60` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x378e60` | **INT_ADD** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (unique, 0xb700, 8)` | Integer addition |
| 48 | `0x378e60` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 49 | `0x378e60` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 50 | `0x378e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 51 | `0x378e64` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x378e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x378e68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x378e68` | **CBRANCH** | `` | `(ram, 0x378f14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x378e68` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x378e6c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x378e70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x378e74` | **BRANCH** | `` | `(ram, 0x378e80, 1)` | Unconditional jump to target address |
| 59 | `0x378e78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x378e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x378e7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer addition |
| 62 | `0x378e80` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x378e80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x378e80` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x378e80` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x378e84` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x378e84` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x378e84` | **INT_ADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (register, 0x4040, 8)` | Integer addition |
| 69 | `0x378e84` | **CAST** | `(unique, 0x100002a5, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 70 | `0x378e84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ad, 8)` | Type cast without changing bit representation |
| 71 | `0x378e88` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 72 | `0x378e8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x378e8c` | **CBRANCH** | `` | `(ram, 0x378e9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x378e90` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer addition |
| 75 | `0x378e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 76 | `0x378e94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x378e94` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x378e94` | **INT_ADD** | `(unique, 0x100002bd, 8)` | `(unique, 0x100002b5, 8), (register, 0x4040, 8)` | Integer addition |
| 79 | `0x378e94` | **CAST** | `(unique, 0x100002b5, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 80 | `0x378e94` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002bd, 8)` | Type cast without changing bit representation |
| 81 | `0x378e98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x378e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x378e9c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x378e9c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x378ea0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x378ea0` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x378ea0` | **INT_ADD** | `(unique, 0x100002cd, 8)` | `(unique, 0x100002c5, 8), (register, 0x4040, 8)` | Integer addition |
| 88 | `0x378ea0` | **CAST** | `(unique, 0x100002c5, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 89 | `0x378ea0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cd, 8)` | Type cast without changing bit representation |
| 90 | `0x378ea4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x378ea4` | **CBRANCH** | `` | `(ram, 0x378eb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x378ea8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer addition |
| 93 | `0x378eac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 94 | `0x378eac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x378eac` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x378eac` | **INT_ADD** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (register, 0x4040, 8)` | Integer addition |
| 97 | `0x378eac` | **CAST** | `(unique, 0x100002d5, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 98 | `0x378eac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002dd, 8)` | Type cast without changing bit representation |
| 99 | `0x378eb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x378eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x378eb4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x378eb4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x378eb8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x378eb8` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x378eb8` | **INT_ADD** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (register, 0x4040, 8)` | Integer addition |
| 106 | `0x378eb8` | **CAST** | `(unique, 0x100002e5, 8)` | `(unique, 0x10000165, 8)` | Type cast without changing bit representation |
| 107 | `0x378eb8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002ed, 8)` | Type cast without changing bit representation |
| 108 | `0x378ebc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x378ebc` | **CBRANCH** | `` | `(ram, 0x378ecc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x378ec0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer addition |
| 111 | `0x378ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 112 | `0x378ec4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x378ec4` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x378ec4` | **INT_ADD** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (register, 0x4040, 8)` | Integer addition |
| 115 | `0x378ec4` | **CAST** | `(unique, 0x100002f5, 8)` | `(unique, 0x1000017d, 8)` | Type cast without changing bit representation |
| 116 | `0x378ec4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002fd, 8)` | Type cast without changing bit representation |
| 117 | `0x378ec8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x378ec8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x378ecc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x378ecc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x378ed0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x378ed0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x378ed0` | **INT_ADD** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (register, 0x4040, 8)` | Integer addition |
| 124 | `0x378ed0` | **CAST** | `(unique, 0x10000305, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 125 | `0x378ed0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000030d, 8)` | Type cast without changing bit representation |
| 126 | `0x378ed4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x378ed4` | **CBRANCH** | `` | `(ram, 0x378ee4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x378ed8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer addition |
| 129 | `0x378edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 130 | `0x378edc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x378edc` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x378edc` | **INT_ADD** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (register, 0x4040, 8)` | Integer addition |
| 133 | `0x378edc` | **CAST** | `(unique, 0x10000315, 8)` | `(unique, 0x100001c5, 8)` | Type cast without changing bit representation |
| 134 | `0x378edc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000031d, 8)` | Type cast without changing bit representation |
| 135 | `0x378ee0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x378ee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x378ee4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x378ee4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x378ee8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x378ee8` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x378ee8` | **INT_ADD** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000325, 8), (register, 0x4040, 8)` | Integer addition |
| 142 | `0x378ee8` | **CAST** | `(unique, 0x10000325, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 143 | `0x378ee8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000032d, 8)` | Type cast without changing bit representation |
| 144 | `0x378eec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x378eec` | **CBRANCH** | `` | `(ram, 0x378efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x378ef0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer addition |
| 147 | `0x378ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 148 | `0x378ef4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x378ef4` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x378ef4` | **INT_ADD** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000335, 8), (register, 0x4040, 8)` | Integer addition |
| 151 | `0x378ef4` | **CAST** | `(unique, 0x10000335, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 152 | `0x378ef4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000033d, 8)` | Type cast without changing bit representation |
| 153 | `0x378ef8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x378ef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x378efc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x378efc` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x378f00` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x378f00` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x378f00` | **INT_ADD** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000345, 8), (register, 0x4040, 8)` | Integer addition |
| 160 | `0x378f00` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0x1000023d, 8)` | Type cast without changing bit representation |
| 161 | `0x378f00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000034d, 8)` | Type cast without changing bit representation |
| 162 | `0x378f04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 163 | `0x378f04` | **CBRANCH** | `` | `(ram, 0x378f10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 164 | `0x378f08` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8)` | Integer addition |
| 165 | `0x378f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 166 | `0x378f0c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x378f0c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x378f0c` | **INT_ADD** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000355, 8), (register, 0x4040, 8)` | Integer addition |
| 169 | `0x378f0c` | **CAST** | `(unique, 0x10000355, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 170 | `0x378f0c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000035d, 8)` | Type cast without changing bit representation |
| 171 | `0x378f10` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 172 | `0x378f10` | **CBRANCH** | `` | `(ram, 0x378e78, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 173 | `0x378f10` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x378f14` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 175 | `0x378f14` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x378f18` | **BRANCH** | `` | `(ram, 0x378f40, 1)` | Unconditional jump to target address |
| 177 | `0x378f28` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 178 | `0x378f2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a0, 8)` | Direct function call |
| 179 | `0x378f2c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x378f2c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x378f34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x378f38` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 183 | `0x378f38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x378f38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x4000, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x378f38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x378f3c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 187 | `0x378f40` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x378f40` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x378f4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 190 | `0x378f4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 191 | `0x378f4c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 400 | 475 | 75 |
| RVar1 | (register, 0x4000, 4) | ? | — | 475 | 476 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 474 | 475 | 1 |
| pipeline | (register, 0x4000, 8) | ? | — | 545 | 604 | 59 |
| newSize | (register, 0x4008, 4) | ? | — | 28 | 49 | 21 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 408 | 611 | 203 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 408 | 602 | 194 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 197 | 408 | 211 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 410 | 593 | 183 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 175 | 410 | 235 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 411 | 584 | 173 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 153 | 411 | 258 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 412 | 575 | 163 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 131 | 412 | 281 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 407 | 566 | 159 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 38 | 616 | 578 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 240 | 407 | 167 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 109 | 413 | 304 |
| lVar5 | (register, 0x4048, 8) | ? | — | 85 | 212 | 127 |
| uVar6 | (register, 0x4050, 8) | ? | — | 96 | 442 | 346 |
| uVar6 | (register, 0x4050, 8) | ? | — | 42 | 442 | 400 |
| uVar6 | (register, 0x4050, 8) | ? | — | 96 | 442 | 346 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 244 | 424 | 180 |
| lVar3 | (register, 0x4040, 8) | ? | — | 244 | 612 | 368 |
| lVar3 | (register, 0x4040, 8) | ? | — | 84 | 424 | 340 |
| iVar4 | (register, 0x4048, 4) | ? | — | 45 | 85 | 40 |
| local_28 | (register, 0x4000, 4) | ? | — | 257 | 491 | 234 |
| local_28 | (stack, 0xffffffffffffffdc, 4) | ? | — | 491 | 491 | 0 |
| lVar7 | (register, 0x4060, 8) | ? | — | 95 | 102 | 7 |
| lVar7 | (register, 0x4060, 8) | ? | — | 118 | 124 | 6 |
| lVar7 | (register, 0x4060, 8) | ? | — | 140 | 146 | 6 |
| lVar7 | (register, 0x4060, 8) | ? | — | 162 | 168 | 6 |
| lVar7 | (register, 0x4060, 8) | ? | — | 184 | 190 | 6 |
| lVar7 | (register, 0x4060, 8) | ? | — | 206 | 212 | 6 |
| pvVar8 | (register, 0x40a8, 8) | ? | — | 27 | 479 | 452 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pipeline | RxPipeline * | 1 |
| newSize | typedef RwUInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| local_28 | /DWARF/baerr.h/RwError pack() Structure RwError {    0   RwInt32   4   pluginID   ""    4   RwInt32   4   errorCode   "" } Length: 8 Alignment: 4  | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | 0x378f40 | COPY@0x378f4c |
| pRVar2 | (register, 0x4000, 8) | 0x378efc | PTRSUB@0x378f00, PTRSUB@0x378f0c |
| pRVar2 | (register, 0x4000, 8) | 0x378ee4 | PTRSUB@0x378ee8, PTRSUB@0x378ef4, MULTIEQUAL@0x378efc |
| pRVar2 | (register, 0x4000, 8) | 0x378ecc | PTRSUB@0x378ed0, PTRSUB@0x378edc, MULTIEQUAL@0x378ee4 |
| pRVar2 | (register, 0x4000, 8) | 0x378eb4 | PTRSUB@0x378eb8, PTRSUB@0x378ec4, MULTIEQUAL@0x378ecc |
| pRVar2 | (register, 0x4000, 8) | 0x378e9c | PTRSUB@0x378ea0, PTRSUB@0x378eac, MULTIEQUAL@0x378eb4 |
| pRVar2 | (register, 0x4000, 8) | 0x378e80 | PTRSUB@0x378e84, PTRSUB@0x378e94, MULTIEQUAL@0x378e9c |
| uVar6 | (register, 0x4050, 8) | 0x378e80 | INT_SUB@0x378e88 |
| lVar3 | (register, 0x4040, 8) | 0x378e80 | INT_ADD@0x378e84, INT_ADD@0x378e94, INT_ADD@0x378ea0, INT_ADD@0x378eac, INT_ADD@0x378eb... |

### SSA Def-Use Graph

Nodes: 35 | Edges: 124

## Decompiler AST

Nodes: 409 | Edges: 408

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x378df8 | — |
| block_1 | BlockNode | B1 | 0x378f1c | — |
| block_2 | BlockNode | B2 | 0x378e34 | — |
| block_3 | BlockNode | B3 | 0x378e50 | — |
| block_4 | BlockNode | B4 | 0x378e58 | — |
| block_5 | BlockNode | B5 | 0x378e60 | — |
| block_6 | BlockNode | B6 | 0x378e68 | — |
| block_7 | BlockNode | B7 | 0x378e6c | — |
| block_8 | BlockNode | B8 | 0x378e80 | — |
| block_9 | BlockNode | B9 | 0x378e90 | — |
| block_10 | BlockNode | B10 | 0x378e9c | — |
| block_11 | BlockNode | B11 | 0x378ea8 | — |
| block_12 | BlockNode | B12 | 0x378eb4 | — |
| block_13 | BlockNode | B13 | 0x378ec0 | — |
| block_14 | BlockNode | B14 | 0x378ecc | — |
| block_15 | BlockNode | B15 | 0x378ed8 | — |
| block_16 | BlockNode | B16 | 0x378ee4 | — |
| block_17 | BlockNode | B17 | 0x378ef0 | — |
| block_18 | BlockNode | B18 | 0x378efc | — |
| block_19 | BlockNode | B19 | 0x378f08 | — |
| block_20 | BlockNode | B20 | 0x378f10 | — |
| block_21 | BlockNode | B21 | 0x378e78 | — |
| block_22 | BlockNode | B22 | 0x378f14 | — |
| block_23 | BlockNode | B23 | 0x378f40 | — |
| stmt_0 | StmtNode | load | 0x378e14 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x378e14 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x378e18 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x378e28 | 3 |
| expr_7 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0x258, 8) | — | — |
| stmt_8 | StmtNode | load | 0x378e28 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x378e28 | 5 |
| expr_11 | ExprNode | (unique, 0x1000026d, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x378e28 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000275, 8) | — | — |
| stmt_14 | StmtNode | call | 0x378e2c | 7 |
| expr_15 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (regist... | — | — |
| stmt_16 | StmtNode | assignment | 0x378e2c | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x378e2c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x1000027d, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x378e30 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x378e30 | 11 |
| expr_23 | ExprNode | None (ram, 0x378f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x378e34 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x378e34 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x378e34 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | load | 0x378e38 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x378e38 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x378e3c | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (unique, 0x1000002b, 4), (unique, 0x10000033, 4) | — | — |
| stmt_36 | StmtNode | store | 0x378e40 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x378e40 | 19 |
| expr_39 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x378e40 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | store | 0x378e44 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x378e44 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x31, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x378e44 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | store | 0x378e48 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x378e48 | 25 |
| expr_51 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x33, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x378e48 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x378e4c | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x378e4c | 28 |
| expr_57 | ExprNode | None (ram, 0x378e58, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x378e4c | 29 |
| expr_59 | ExprNode | (unique, 0x1000002b, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x378e4c | 30 |
| expr_61 | ExprNode | (unique, 0x10000033, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x378e50 | 31 |
| expr_63 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x378e50 | 32 |
| expr_65 | ExprNode | (unique, 0x10000075, 8) (unique, 0xb700, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x378e50 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x378e50 | 34 |
| expr_69 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000285, 8), (unique, 0x10000075, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x378e50 | 35 |
| expr_71 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x378e50 | 36 |
| expr_73 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000028d, 8) | — | — |
| stmt_74 | StmtNode | store | 0x378e54 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x378e54 | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x378e54 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | load | 0x378e58 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x378e58 | 41 |
| expr_83 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x378e58 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x378e5c | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x378e5c | 44 |
| expr_89 | ExprNode | None (ram, 0x378e68, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x378e60 | 45 |
| expr_91 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x378e60 | 46 |
| expr_93 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x378e60 | 47 |
| expr_95 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (unique, 0xb700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x378e60 | 48 |
| expr_97 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x378e60 | 49 |
| expr_99 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000029d, 8) | — | — |
| stmt_100 | StmtNode | store | 0x378e64 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x378e64 | 51 |
| expr_103 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x51, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x378e64 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x378e68 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x378e68 | 54 |
| expr_109 | ExprNode | None (ram, 0x378f14, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x378e68 | 55 |
| expr_111 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x378e6c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x378e70 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x378e74 | 58 |
| expr_117 | ExprNode | None (ram, 0x378e80, 1) | — | — |
| stmt_118 | StmtNode | load | 0x378e78 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x378e78 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x378e7c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x50, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x378e80 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x378e80 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x378e80 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x378e80 | 65 |
| expr_131 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_132 | StmtNode | load | 0x378e84 | 66 |
| expr_133 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x378e84 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x378e84 | 68 |
| expr_137 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x378e84 | 69 |
| expr_139 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x378e84 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ad, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x378e88 | 71 |
| expr_143 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x378e8c | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x378e8c | 73 |
| expr_147 | ExprNode | None (ram, 0x378e9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x378e90 | 74 |
| expr_149 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_150 | StmtNode | store | 0x378e94 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x378e94 | 76 |
| expr_153 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x378e94 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x378e94 | 78 |
| expr_157 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100002b5, 8), (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x378e94 | 79 |
| expr_159 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100000ed, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x378e94 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bd, 8) | — | — |
| stmt_162 | StmtNode | load | 0x378e98 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x378e98 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x378e9c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x378e9c | 84 |
| expr_169 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_170 | StmtNode | load | 0x378ea0 | 85 |
| expr_171 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x378ea0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x378ea0 | 87 |
| expr_175 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100002c5, 8), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x378ea0 | 88 |
| expr_177 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x378ea0 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cd, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x378ea4 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x378ea4 | 91 |
| expr_183 | ExprNode | None (ram, 0x378eb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x378ea8 | 92 |
| expr_185 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_186 | StmtNode | store | 0x378eac | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x378eac | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x81, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x378eac | 95 |
| expr_191 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x378eac | 96 |
| expr_193 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x378eac | 97 |
| expr_195 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x10000135, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x378eac | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dd, 8) | — | — |
| stmt_198 | StmtNode | load | 0x378eb0 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x378eb0 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x378eb4 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x378eb4 | 102 |
| expr_205 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_206 | StmtNode | load | 0x378eb8 | 103 |
| expr_207 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x378eb8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x378eb8 | 105 |
| expr_211 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002e5, 8), (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x378eb8 | 106 |
| expr_213 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x10000165, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x378eb8 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ed, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x378ebc | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x378ebc | 109 |
| expr_219 | ExprNode | None (ram, 0x378ecc, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x378ec0 | 110 |
| expr_221 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_222 | StmtNode | store | 0x378ec4 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x378ec4 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x97, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x378ec4 | 113 |
| expr_227 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x378ec4 | 114 |
| expr_229 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002f5, 8), (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x378ec4 | 115 |
| expr_231 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x1000017d, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x378ec4 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fd, 8) | — | — |
| stmt_234 | StmtNode | load | 0x378ec8 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x378ec8 | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x378ecc | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x378ecc | 120 |
| expr_241 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_242 | StmtNode | load | 0x378ed0 | 121 |
| expr_243 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x378ed0 | 122 |
| expr_245 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x378ed0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000305, 8), (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x378ed0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x378ed0 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030d, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x378ed4 | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x378ed4 | 127 |
| expr_255 | ExprNode | None (ram, 0x378ee4, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x378ed8 | 128 |
| expr_257 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_258 | StmtNode | store | 0x378edc | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x378edc | 130 |
| expr_261 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xad, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x378edc | 131 |
| expr_263 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x378edc | 132 |
| expr_265 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (register, 0x4040, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x378edc | 133 |
| expr_267 | ExprNode | (unique, 0x10000315, 8) (unique, 0x100001c5, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x378edc | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031d, 8) | — | — |
| stmt_270 | StmtNode | load | 0x378ee0 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x378ee0 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x378ee4 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x378ee4 | 138 |
| expr_277 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_278 | StmtNode | load | 0x378ee8 | 139 |
| expr_279 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x378ee8 | 140 |
| expr_281 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x378ee8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000325, 8), (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x378ee8 | 142 |
| expr_285 | ExprNode | (unique, 0x10000325, 8) (unique, 0x100001f5, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x378ee8 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032d, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x378eec | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x378eec | 145 |
| expr_291 | ExprNode | None (ram, 0x378efc, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x378ef0 | 146 |
| expr_293 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_294 | StmtNode | store | 0x378ef4 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x378ef4 | 148 |
| expr_297 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x378ef4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x378ef4 | 150 |
| expr_301 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000335, 8), (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x378ef4 | 151 |
| expr_303 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x378ef4 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033d, 8) | — | — |
| stmt_306 | StmtNode | load | 0x378ef8 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x378ef8 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x378efc | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x378efc | 156 |
| expr_313 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_314 | StmtNode | load | 0x378f00 | 157 |
| expr_315 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x378f00 | 158 |
| expr_317 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x378f00 | 159 |
| expr_319 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000345, 8), (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x378f00 | 160 |
| expr_321 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000023d, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x378f00 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034d, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x378f04 | 162 |
| expr_325 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x378f04 | 163 |
| expr_327 | ExprNode | None (ram, 0x378f10, 1), (unique, 0x31600, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x378f08 | 164 |
| expr_329 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4048, 8) | — | — |
| stmt_330 | StmtNode | store | 0x378f0c | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x378f0c | 166 |
| expr_333 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x378f0c | 167 |
| expr_335 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x378f0c | 168 |
| expr_337 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000355, 8), (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x378f0c | 169 |
| expr_339 | ExprNode | (unique, 0x10000355, 8) (unique, 0x10000255, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x378f0c | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035d, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x378f10 | 171 |
| expr_343 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x378f10 | 172 |
| expr_345 | ExprNode | None (ram, 0x378e78, 1), (unique, 0x31400, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x378f10 | 173 |
| expr_347 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x378f14 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x378f14 | 175 |
| expr_351 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x378f18 | 176 |
| expr_353 | ExprNode | None (ram, 0x378f40, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x378f28 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | call | 0x378f2c | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_358 | StmtNode | assignment | 0x378f2c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x101, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x378f2c | 180 |
| expr_361 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x101, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x378f34 | 181 |
| expr_363 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_364 | StmtNode | call | 0x378f38 | 182 |
| expr_365 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x378f38 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x10c, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x378f38 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x4000, 4), (const, 0x10c, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x378f38 | 185 |
| expr_371 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x10c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x378f3c | 186 |
| expr_373 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x378f40 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x378f40 | 188 |
| expr_377 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_378 | StmtNode | return | 0x378f4c | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x378f4c | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x378f4c | 191 |
| expr_383 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x378e14 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x378e14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x378e18 | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x378e28 | (unique, 0x10000275, 8) = (unique, 0x1000026d, 8) + (const, 0x258, 8) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0x258, 8) | exact |
| 4 | 0x378e28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x378e28 | (unique, 0x1000026d, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000026d, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x378e28 | (unique, 0xc200, 8) = cast((unique, 0x10000275, 8)) | (unique, 0xc200, 8) | (unique, 0x10000275, 8) | inferred |
| 7 | 0x378e2c | (unique, 0x1000027d, 8) = (register, 0x4040, 8)((register, 0x40a8, 8), (register, 0x40a0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x40a0, 8) | inferred |
| 8 | 0x378e2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x25, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x25, 4) | inferred |
| 9 | 0x378e2c | (register, 0x4000, 8) = cast((unique, 0x1000027d, 8)) | (register, 0x4000, 8) | (unique, 0x1000027d, 8) | inferred |
| 10 | 0x378e30 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x378e30 | if ((unique, 0x31600, 1)) goto (ram, 0x378f1c, 1) |  | (ram, 0x378f1c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x378e34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x378e34 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 14 | 0x378e34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x378e38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x378e38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x378e3c | (register, 0x4048, 4) = (unique, 0x1000002b, 4) - (unique, 0x10000033, 4) | (register, 0x4048, 4) | (unique, 0x1000002b, 4), (unique, 0x10000033, 4) | exact |
| 18 | 0x378e40 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 19 | 0x378e40 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2f, 4) | inferred |
| 20 | 0x378e40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 21 | 0x378e44 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 22 | 0x378e44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x31, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x31, 4) | inferred |
| 23 | 0x378e44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x378e48 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 25 | 0x378e48 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x33, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x33, 4) | inferred |
| 26 | 0x378e48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 27 | 0x378e4c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x378e4c | if ((unique, 0x31600, 1)) goto (ram, 0x378e58, 1) |  | (ram, 0x378e58, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x378e4c | (unique, 0x1000002b, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000002b, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x378e4c | (unique, 0x10000033, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000033, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 31 | 0x378e50 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 32 | 0x378e50 | (unique, 0x10000075, 8) = (unique, 0xb700, 8) + (const, 0xffffffffffffffd8, 8) | (unique, 0x10000075, 8) | (unique, 0xb700, 8), (const, 0xffffffffffffffd8, 8) | exact |
| 33 | 0x378e50 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x1000007d, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 34 | 0x378e50 | (unique, 0x1000028d, 8) = (unique, 0x10000285, 8) + (unique, 0x10000075, 8) | (unique, 0x1000028d, 8) | (unique, 0x10000285, 8), (unique, 0x10000075, 8) | exact |
| 35 | 0x378e50 | (unique, 0x10000285, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000007d, 8) | inferred |
| 36 | 0x378e50 | (unique, 0x22800, 8) = cast((unique, 0x1000028d, 8)) | (unique, 0x22800, 8) | (unique, 0x1000028d, 8) | inferred |
| 37 | 0x378e54 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 38 | 0x378e54 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 39 | 0x378e54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x378e58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x378e58 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 42 | 0x378e58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 43 | 0x378e5c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x378e5c | if ((unique, 0x31600, 1)) goto (ram, 0x378e68, 1) |  | (ram, 0x378e68, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x378e60 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 46 | 0x378e60 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x378e60 | (unique, 0x1000029d, 8) = (unique, 0x10000295, 8) + (unique, 0xb700, 8) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (unique, 0xb700, 8) | exact |
| 48 | 0x378e60 | (unique, 0x10000295, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000009d, 8) | inferred |
| 49 | 0x378e60 | (unique, 0x22800, 8) = cast((unique, 0x1000029d, 8)) | (unique, 0x22800, 8) | (unique, 0x1000029d, 8) | inferred |
| 50 | 0x378e64 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 51 | 0x378e64 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x51, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x51, 4) | inferred |
| 52 | 0x378e64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 53 | 0x378e68 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x378e68 | if ((unique, 0x31500, 1)) goto (ram, 0x378f14, 1) |  | (ram, 0x378f14, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x378e68 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 56 | 0x378e6c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x378e70 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 58 | 0x378e74 | branch((ram, 0x378e80, 1)) |  | (ram, 0x378e80, 1) | inferred |
| 59 | 0x378e78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x378e78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 61 | 0x378e7c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x50, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x50, 8) | exact |
| 62 | 0x378e80 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 63 | 0x378e80 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x378e80 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 65 | 0x378e80 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 66 | 0x378e84 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x378e84 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x378e84 | (unique, 0x100002ad, 8) = (unique, 0x100002a5, 8) + (register, 0x4040, 8) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (register, 0x4040, 8) | exact |
| 69 | 0x378e84 | (unique, 0x100002a5, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x100002a5, 8) | (unique, 0x100000d5, 8) | inferred |
| 70 | 0x378e84 | (unique, 0xc200, 8) = cast((unique, 0x100002ad, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ad, 8) | inferred |
| 71 | 0x378e88 | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 72 | 0x378e8c | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 73 | 0x378e8c | if ((unique, 0x31600, 1)) goto (ram, 0x378e9c, 1) |  | (ram, 0x378e9c, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x378e90 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | exact |
| 75 | 0x378e94 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 76 | 0x378e94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 77 | 0x378e94 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 78 | 0x378e94 | (unique, 0x100002bd, 8) = (unique, 0x100002b5, 8) + (register, 0x4040, 8) | (unique, 0x100002bd, 8) | (unique, 0x100002b5, 8), (register, 0x4040, 8) | exact |
| 79 | 0x378e94 | (unique, 0x100002b5, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100000ed, 8) | inferred |
| 80 | 0x378e94 | (unique, 0xc200, 8) = cast((unique, 0x100002bd, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bd, 8) | inferred |
| 81 | 0x378e98 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x378e98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 83 | 0x378e9c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x378e9c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 85 | 0x378ea0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x378ea0 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 87 | 0x378ea0 | (unique, 0x100002cd, 8) = (unique, 0x100002c5, 8) + (register, 0x4040, 8) | (unique, 0x100002cd, 8) | (unique, 0x100002c5, 8), (register, 0x4040, 8) | exact |
| 88 | 0x378ea0 | (unique, 0x100002c5, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x100002c5, 8) | (unique, 0x1000011d, 8) | inferred |
| 89 | 0x378ea0 | (unique, 0xc200, 8) = cast((unique, 0x100002cd, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cd, 8) | inferred |
| 90 | 0x378ea4 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 91 | 0x378ea4 | if ((unique, 0x31600, 1)) goto (ram, 0x378eb4, 1) |  | (ram, 0x378eb4, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x378ea8 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | exact |
| 93 | 0x378eac | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 94 | 0x378eac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x81, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x81, 4) | inferred |
| 95 | 0x378eac | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 96 | 0x378eac | (unique, 0x100002dd, 8) = (unique, 0x100002d5, 8) + (register, 0x4040, 8) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (register, 0x4040, 8) | exact |
| 97 | 0x378eac | (unique, 0x100002d5, 8) = cast((unique, 0x10000135, 8)) | (unique, 0x100002d5, 8) | (unique, 0x10000135, 8) | inferred |
| 98 | 0x378eac | (unique, 0xc200, 8) = cast((unique, 0x100002dd, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dd, 8) | inferred |
| 99 | 0x378eb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x378eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 101 | 0x378eb4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x378eb4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 103 | 0x378eb8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x378eb8 | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 105 | 0x378eb8 | (unique, 0x100002ed, 8) = (unique, 0x100002e5, 8) + (register, 0x4040, 8) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (register, 0x4040, 8) | exact |
| 106 | 0x378eb8 | (unique, 0x100002e5, 8) = cast((unique, 0x10000165, 8)) | (unique, 0x100002e5, 8) | (unique, 0x10000165, 8) | inferred |
| 107 | 0x378eb8 | (unique, 0xc200, 8) = cast((unique, 0x100002ed, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ed, 8) | inferred |
| 108 | 0x378ebc | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 109 | 0x378ebc | if ((unique, 0x31600, 1)) goto (ram, 0x378ecc, 1) |  | (ram, 0x378ecc, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x378ec0 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | exact |
| 111 | 0x378ec4 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 112 | 0x378ec4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x97, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x97, 4) | inferred |
| 113 | 0x378ec4 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 114 | 0x378ec4 | (unique, 0x100002fd, 8) = (unique, 0x100002f5, 8) + (register, 0x4040, 8) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (register, 0x4040, 8) | exact |
| 115 | 0x378ec4 | (unique, 0x100002f5, 8) = cast((unique, 0x1000017d, 8)) | (unique, 0x100002f5, 8) | (unique, 0x1000017d, 8) | inferred |
| 116 | 0x378ec4 | (unique, 0xc200, 8) = cast((unique, 0x100002fd, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fd, 8) | inferred |
| 117 | 0x378ec8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x378ec8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 119 | 0x378ecc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 120 | 0x378ecc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 121 | 0x378ed0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x378ed0 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 123 | 0x378ed0 | (unique, 0x1000030d, 8) = (unique, 0x10000305, 8) + (register, 0x4040, 8) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (register, 0x4040, 8) | exact |
| 124 | 0x378ed0 | (unique, 0x10000305, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0x10000305, 8) | (unique, 0x100001ad, 8) | inferred |
| 125 | 0x378ed0 | (unique, 0xc200, 8) = cast((unique, 0x1000030d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030d, 8) | inferred |
| 126 | 0x378ed4 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 127 | 0x378ed4 | if ((unique, 0x31600, 1)) goto (ram, 0x378ee4, 1) |  | (ram, 0x378ee4, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x378ed8 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | exact |
| 129 | 0x378edc | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 130 | 0x378edc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xad, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xad, 4) | inferred |
| 131 | 0x378edc | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 132 | 0x378edc | (unique, 0x1000031d, 8) = (unique, 0x10000315, 8) + (register, 0x4040, 8) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (register, 0x4040, 8) | exact |
| 133 | 0x378edc | (unique, 0x10000315, 8) = cast((unique, 0x100001c5, 8)) | (unique, 0x10000315, 8) | (unique, 0x100001c5, 8) | inferred |
| 134 | 0x378edc | (unique, 0xc200, 8) = cast((unique, 0x1000031d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031d, 8) | inferred |
| 135 | 0x378ee0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x378ee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 137 | 0x378ee4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x378ee4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 139 | 0x378ee8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x378ee8 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 141 | 0x378ee8 | (unique, 0x1000032d, 8) = (unique, 0x10000325, 8) + (register, 0x4040, 8) | (unique, 0x1000032d, 8) | (unique, 0x10000325, 8), (register, 0x4040, 8) | exact |
| 142 | 0x378ee8 | (unique, 0x10000325, 8) = cast((unique, 0x100001f5, 8)) | (unique, 0x10000325, 8) | (unique, 0x100001f5, 8) | inferred |
| 143 | 0x378ee8 | (unique, 0xc200, 8) = cast((unique, 0x1000032d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032d, 8) | inferred |
| 144 | 0x378eec | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 145 | 0x378eec | if ((unique, 0x31600, 1)) goto (ram, 0x378efc, 1) |  | (ram, 0x378efc, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x378ef0 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | exact |
| 147 | 0x378ef4 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 148 | 0x378ef4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc3, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc3, 4) | inferred |
| 149 | 0x378ef4 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 150 | 0x378ef4 | (unique, 0x1000033d, 8) = (unique, 0x10000335, 8) + (register, 0x4040, 8) | (unique, 0x1000033d, 8) | (unique, 0x10000335, 8), (register, 0x4040, 8) | exact |
| 151 | 0x378ef4 | (unique, 0x10000335, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000020d, 8) | inferred |
| 152 | 0x378ef4 | (unique, 0xc200, 8) = cast((unique, 0x1000033d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033d, 8) | inferred |
| 153 | 0x378ef8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x378ef8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 155 | 0x378efc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 156 | 0x378efc | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 157 | 0x378f00 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x378f00 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 159 | 0x378f00 | (unique, 0x1000034d, 8) = (unique, 0x10000345, 8) + (register, 0x4040, 8) | (unique, 0x1000034d, 8) | (unique, 0x10000345, 8), (register, 0x4040, 8) | exact |
| 160 | 0x378f00 | (unique, 0x10000345, 8) = cast((unique, 0x1000023d, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000023d, 8) | inferred |
| 161 | 0x378f00 | (unique, 0xc200, 8) = cast((unique, 0x1000034d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034d, 8) | inferred |
| 162 | 0x378f04 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 163 | 0x378f04 | if ((unique, 0x31600, 1)) goto (ram, 0x378f10, 1) |  | (ram, 0x378f10, 1), (unique, 0x31600, 1) | inferred |
| 164 | 0x378f08 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4048, 8) | exact |
| 165 | 0x378f0c | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 166 | 0x378f0c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd9, 4) | inferred |
| 167 | 0x378f0c | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 168 | 0x378f0c | (unique, 0x1000035d, 8) = (unique, 0x10000355, 8) + (register, 0x4040, 8) | (unique, 0x1000035d, 8) | (unique, 0x10000355, 8), (register, 0x4040, 8) | exact |
| 169 | 0x378f0c | (unique, 0x10000355, 8) = cast((unique, 0x10000255, 8)) | (unique, 0x10000355, 8) | (unique, 0x10000255, 8) | inferred |
| 170 | 0x378f0c | (unique, 0xc200, 8) = cast((unique, 0x1000035d, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035d, 8) | inferred |
| 171 | 0x378f10 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 172 | 0x378f10 | if ((unique, 0x31400, 1)) goto (ram, 0x378e78, 1) |  | (ram, 0x378e78, 1), (unique, 0x31400, 1) | inferred |
| 173 | 0x378f10 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 174 | 0x378f14 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 175 | 0x378f14 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 176 | 0x378f18 | branch((ram, 0x378f40, 1)) |  | (ram, 0x378f40, 1) | inferred |
| 177 | 0x378f28 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 178 | 0x378f2c | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a0, 8) | inferred |
| 179 | 0x378f2c | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x101, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x101, 4) | inferred |
| 180 | 0x378f2c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x101, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x101, 4) | inferred |
| 181 | 0x378f34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 182 | 0x378f38 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 183 | 0x378f38 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x10c, 4) | inferred |
| 184 | 0x378f38 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x4000, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x4000, 4), (const, 0x10c, 4) | inferred |
| 185 | 0x378f38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x10c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x10c, 4) | inferred |
| 186 | 0x378f3c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 187 | 0x378f40 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 188 | 0x378f40 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 189 | 0x378f4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 190 | 0x378f4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 191 | 0x378f4c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -36 | local_24 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x378df8\n0x378e30"]
    BB1["Block 1\n0x378f1c\n0x378f3c"]
    BB2["Block 2\n0x378e34\n0x378e4c"]
    BB3["Block 3\n0x378e50\n0x378e54"]
    BB4["Block 4\n0x378e58\n0x378e5c"]
    BB5["Block 5\n0x378e60\n0x378e64"]
    BB6["Block 6\n0x378e68\n0x378e68"]
    BB7["Block 7\n0x378e6c\n0x378e74"]
    BB8["Block 8\n0x378e80\n0x378e8c"]
    BB9["Block 9\n0x378e90\n0x378e98"]
    BB10["Block 10\n0x378e9c\n0x378ea4"]
    BB11["Block 11\n0x378ea8\n0x378eb0"]
    BB12["Block 12\n0x378eb4\n0x378ebc"]
    BB13["Block 13\n0x378ec0\n0x378ec8"]
    BB14["Block 14\n0x378ecc\n0x378ed4"]
    BB15["Block 15\n0x378ed8\n0x378ee0"]
    BB16["Block 16\n0x378ee4\n0x378eec"]
    BB17["Block 17\n0x378ef0\n0x378ef8"]
    BB18["Block 18\n0x378efc\n0x378f04"]
    BB19["Block 19\n0x378f08\n0x378f0c"]
    BB20["Block 20\n0x378f10\n0x378f10"]
    BB21["Block 21\n0x378e78\n0x378e7c"]
    BB22["Block 22\n0x378f14\n0x378f18"]
    BB23["Block 23\n0x378f40\n0x378f4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB23
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB8
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x378df8 | 0x378e30 | 0 | 2 |
| 1 | 0x378f1c | 0x378f3c | 1 | 1 |
| 2 | 0x378e34 | 0x378e4c | 1 | 2 |
| 3 | 0x378e50 | 0x378e54 | 1 | 1 |
| 4 | 0x378e58 | 0x378e5c | 2 | 2 |
| 5 | 0x378e60 | 0x378e64 | 1 | 1 |
| 6 | 0x378e68 | 0x378e68 | 2 | 2 |
| 7 | 0x378e6c | 0x378e74 | 1 | 1 |
| 8 | 0x378e80 | 0x378e8c | 2 | 2 |
| 9 | 0x378e90 | 0x378e98 | 1 | 1 |
| 10 | 0x378e9c | 0x378ea4 | 2 | 2 |
| 11 | 0x378ea8 | 0x378eb0 | 1 | 1 |
| 12 | 0x378eb4 | 0x378ebc | 2 | 2 |
| 13 | 0x378ec0 | 0x378ec8 | 1 | 1 |
| 14 | 0x378ecc | 0x378ed4 | 2 | 2 |
| 15 | 0x378ed8 | 0x378ee0 | 1 | 1 |
| 16 | 0x378ee4 | 0x378eec | 2 | 2 |
| 17 | 0x378ef0 | 0x378ef8 | 1 | 1 |
| 18 | 0x378efc | 0x378f04 | 2 | 2 |
| 19 | 0x378f08 | 0x378f0c | 1 | 1 |
| 20 | 0x378f10 | 0x378f10 | 2 | 2 |
| 21 | 0x378e78 | 0x378e7c | 1 | 1 |
| 22 | 0x378f14 | 0x378f18 | 2 | 1 |
| 23 | 0x378f40 | 0x378f4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x378df8\n0x378e33"]
    BB1["Block 1\n0x378e34\n0x378e4f"]
    BB2["Block 2\n0x378e50\n0x378e57"]
    BB3["Block 3\n0x378e58\n0x378e5f"]
    BB4["Block 4\n0x378e60\n0x378e67"]
    BB5["Block 5\n0x378e68\n0x378e6b"]
    BB6["Block 6\n0x378e6c\n0x378e77"]
    BB7["Block 7\n0x378e78\n0x378e7f"]
    BB8["Block 8\n0x378e80\n0x378e8f"]
    BB9["Block 9\n0x378e90\n0x378e9b"]
    BB10["Block 10\n0x378e9c\n0x378ea7"]
    BB11["Block 11\n0x378ea8\n0x378eb3"]
    BB12["Block 12\n0x378eb4\n0x378ebf"]
    BB13["Block 13\n0x378ec0\n0x378ecb"]
    BB14["Block 14\n0x378ecc\n0x378ed7"]
    BB15["Block 15\n0x378ed8\n0x378ee3"]
    BB16["Block 16\n0x378ee4\n0x378eef"]
    BB17["Block 17\n0x378ef0\n0x378efb"]
    BB18["Block 18\n0x378efc\n0x378f07"]
    BB19["Block 19\n0x378f08\n0x378f0f"]
    BB20["Block 20\n0x378f10\n0x378f13"]
    BB21["Block 21\n0x378f14\n0x378f1b"]
    BB22["Block 22\n0x378f1c\n0x378f3f"]
    BB23["Block 23\n0x378f40\n0x378f4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB7
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x378df8 | 0x378e33 | 15 |
| 1 | 0x378e34 | 0x378e4f | 7 |
| 2 | 0x378e50 | 0x378e57 | 2 |
| 3 | 0x378e58 | 0x378e5f | 2 |
| 4 | 0x378e60 | 0x378e67 | 2 |
| 5 | 0x378e68 | 0x378e6b | 1 |
| 6 | 0x378e6c | 0x378e77 | 3 |
| 7 | 0x378e78 | 0x378e7f | 2 |
| 8 | 0x378e80 | 0x378e8f | 4 |
| 9 | 0x378e90 | 0x378e9b | 3 |
| 10 | 0x378e9c | 0x378ea7 | 3 |
| 11 | 0x378ea8 | 0x378eb3 | 3 |
| 12 | 0x378eb4 | 0x378ebf | 3 |
| 13 | 0x378ec0 | 0x378ecb | 3 |
| 14 | 0x378ecc | 0x378ed7 | 3 |
| 15 | 0x378ed8 | 0x378ee3 | 3 |
| 16 | 0x378ee4 | 0x378eef | 3 |
| 17 | 0x378ef0 | 0x378efb | 3 |
| 18 | 0x378efc | 0x378f07 | 3 |
| 19 | 0x378f08 | 0x378f0f | 2 |
| 20 | 0x378f10 | 0x378f13 | 1 |
| 21 | 0x378f14 | 0x378f1b | 2 |
| 22 | 0x378f1c | 0x378f3f | 9 |
| 23 | 0x378f40 | 0x378f4f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 6 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pipeline | RxPipeline * |
| parameter | newSize | typedef RwUInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ReallocAndFixupSuperBlock["ReallocAndFixupSuperBlock"]
    RxPipelineLock_caller["RxPipelineLock"]
    RxPipelineLock_caller --> ReallocAndFixupSuperBlock
    RxLockedPipeUnlock_caller["RxLockedPipeUnlock"]
    RxLockedPipeUnlock_caller --> ReallocAndFixupSuperBlock
    None_callee[""]
    ReallocAndFixupSuperBlock --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    ReallocAndFixupSuperBlock -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    ReallocAndFixupSuperBlock -->|"call"| RwErrorSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RxPipelineLock` | `—` | `0x378f50` |
| `RxLockedPipeUnlock` | `—` | `0x37871c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x378e2c` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x378f2c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x378f38` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8690e8` | — | — | INDIRECTION | No | Yes |
| `0x890d80` | — | — | DATA | No | Yes |
| `0x378894` | RxLockedPipeUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x378ba0` | RxLockedPipeUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x378fcc` | RxPipelineLock | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ReallocAndFixupSuperBlock | — | WRITE | Yes | Yes |
