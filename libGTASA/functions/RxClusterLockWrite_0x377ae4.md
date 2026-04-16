# Function: `RxClusterLockWrite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x377ae4` |
| **Signature** | `RxCluster * RxClusterLockWrite(RxPacket * packet, RwUInt32 clusterIndex, RxPipelineNode * node)` |
| **Return Type** | `RxCluster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 71 |
| **Body Range** | `0x377ae4` .. `0x377bff` |

## Function Metadata

**Comment:**

p2core.cpp:1438
DWARF DIE: 1042d4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x377ae4
 * Signature: RxCluster * RxClusterLockWrite(RxPacket * packet, RwUInt32 clusterIndex, RxPipelineNode * node)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RxHeapAlloc @ 0x3223c0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: RxPipelineCluster * * | RxPipelineCluster
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: RxPacket * | RxPacket
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RxPipelineNode * | RxPipelineNode
 * TYPE: RxCluster * | RxCluster
 */

/* p2core.cpp:1438
   DWARF DIE: 1042d4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RxCluster * RxClusterLockWrite(RxPacket *packet,RwUInt32 clusterIndex,RxPipelineNode *node)

{
  void **ppvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  void *__dest;
  RxPipelineCluster **ppRVar6;
  RxPipelineCluster *pRVar7;
  RxCluster *pRVar8;
  void *__src;
  void **ppvVar9;
  
                    /* Unresolved local var: RwUInt32 slot@[???] */
  uVar4 = packet->inputToClusterSlot[clusterIndex];
  if (uVar4 == 0xffffffff) {
    pRVar8 = (RxCluster *)0x0;
  }
  else {
    ppRVar6 = &packet->clusters[uVar4].clusterRef;
                    /* Begin: lexical_block_0
                       Unresolved local var: RxCluster * cluster@[???] */
    pRVar8 = packet->clusters + uVar4;
    if (*ppRVar6 == (RxPipelineCluster *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RxPipelineCluster * pipelineClusterRef@[???] */
      pRVar7 = packet->slotClusterRefs[uVar4];
      *ppRVar6 = pRVar7;
      packet->clusters[uVar4].attributes = pRVar7->creationAttributes;
    }
    uVar5 = pRVar8->flags;
    ppvVar1 = &packet->clusters[uVar4].data;
    pRVar8->flags = uVar5 | 8;
    if ((uVar5 & 6) == 2) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: void * p@[???]
                       Unresolved local var: RwUInt32 numAlloced@[???]
                       Unresolved local var: RwUInt32 numUsed@[???] */
      ppvVar9 = &packet->clusters[(ulong)uVar4 - 1].data;
      __src = *ppvVar1;
      iVar2 = *(int *)(ppvVar9 + 8);
      iVar3 = *(int *)((long)ppvVar9 + 0x44);
      pRVar8->flags = uVar5 & 0xfffd | 8;
      *ppvVar1 = (void *)0x0;
                    /* Begin: inline RxCluster * RxClusterInitializeData(RxCluster * cluster,
                       RwUInt32 numElements, RwUInt16 stride)
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: void * allocResult@[???] */
      uVar5 = *(ushort *)((long)ppvVar9 + 0x2a);
      __dest = RxHeapAlloc(_rxHeapGlobal,iVar2 * (uint)uVar5);
      *ppvVar1 = __dest;
      ppvVar9[7] = __dest;
      *(int *)(ppvVar9 + 8) = iVar2;
      *(int *)((long)ppvVar9 + 0x44) = iVar3;
      pRVar8->flags = pRVar8->flags | 1;
      *(ushort *)((long)ppvVar9 + 0x2a) = uVar5;
      memcpy(__dest,__src,(ulong)(iVar3 * (uint)uVar5));
    }
    else {
      ppvVar9 = &packet->clusters[(ulong)uVar4 - 1].data;
    }
    ppvVar9[7] = *ppvVar1;
  }
  return pRVar8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x377afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x377afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x377b00` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x377b00` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x377b00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x377b00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x377b00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x377b00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x377b00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x377b00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x377b00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x377b00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x377b04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 13 | `0x377b08` | **CBRANCH** | `` | `(ram, 0x377bc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x377b14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 15 | `0x377b14` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x377b14` | **PTRADD** | `(unique, 0x1000014b, 8)` | `(unique, 0x10000073, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x377b14` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x1000014b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x377b18` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x377b18` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x1000008b, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x377b1c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 21 | `0x377b1c` | **CBRANCH** | `` | `(ram, 0x377b3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x377b20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x377b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x377b24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x377b24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x377b28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 8)` | Store value to memory address |
| 27 | `0x377b28` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x377b2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x377b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x377b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 31 | `0x377b38` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x377b38` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x377b38` | **PTRADD** | `(unique, 0x10000163, 8)` | `(unique, 0x100000c3, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x377b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000163, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x377b3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 36 | `0x377b3c` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x377b3c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x377b48` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x377b48` | **PTRADD** | `(unique, 0x10000173, 8)` | `(unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x377b48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x377b4c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 42 | `0x377b50` | **INT_AND** | `(unique, 0x1000001e, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 2)` | Bitwise AND |
| 43 | `0x377b54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000001e, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 44 | `0x377b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 45 | `0x377b58` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x377b58` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x377b5c` | **CBRANCH** | `` | `(ram, 0x377bd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x377b68` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x377b68` | **INT_SUB** | `(unique, 0x10000183, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 50 | `0x377b68` | **PTRADD** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000010b, 8), (unique, 0x10000183, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x377b68` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x377b6c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000037, 2), (const, 0x8, 2)` | Bitwise OR |
| 53 | `0x377b6c` | **INT_AND** | `(unique, 0x10000037, 2)` | `(unique, 0x4a500, 2), (const, 0xfffd, 2)` | Bitwise AND |
| 54 | `0x377b70` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 55 | `0x377b74` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 56 | `0x377b74` | **INT_ADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x44, 8)` | Integer addition |
| 57 | `0x377b74` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 58 | `0x377b74` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x377b74` | **CAST** | `(unique, 0x100001d3, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 60 | `0x377b74` | **CAST** | `(unique, 0x100001db, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 61 | `0x377b74` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100001e3, 8)` | Type cast without changing bit representation |
| 62 | `0x377b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 63 | `0x377b78` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x377b78` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x377b7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x377b7c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x377b84` | **INT_ADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x2a, 8)` | Integer addition |
| 68 | `0x377b84` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x377b84` | **CAST** | `(unique, 0x100001eb, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 70 | `0x377b84` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 71 | `0x377b8c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x47c00, 4), (register, 0x40c8, 4)` | Integer multiplication |
| 72 | `0x377b8c` | **INT_ZEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 73 | `0x377b94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3223c0, 8), (ram, 0x99a7d8, 8), (unique, 0x55e00, 4)` | Direct function call |
| 74 | `0x377b94` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x377b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 76 | `0x377b98` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x377b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 78 | `0x377b9c` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x377b9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x377ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 81 | `0x377ba0` | **INT_ADD** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x44, 8)` | Integer addition |
| 82 | `0x377ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 83 | `0x377ba0` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x377ba0` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x377ba0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x377ba0` | **CAST** | `(unique, 0x100001fb, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 87 | `0x377ba0` | **CAST** | `(unique, 0x10000203, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 88 | `0x377ba0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000020b, 8)` | Type cast without changing bit representation |
| 89 | `0x377ba4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000123, 8)` | Load value from memory address |
| 90 | `0x377ba4` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x377ba8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48000, 4), (register, 0x40c8, 4)` | Integer multiplication |
| 92 | `0x377ba8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x55e00, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x377bb0` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000002a, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x377bb4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 95 | `0x377bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 96 | `0x377bb8` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x377bb8` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x377bbc` | **INT_ADD** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x2a, 8)` | Integer addition |
| 99 | `0x377bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 100 | `0x377bbc` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x377bbc` | **CAST** | `(unique, 0x10000213, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 102 | `0x377bbc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000021b, 8)` | Type cast without changing bit representation |
| 103 | `0x377bc0` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (re...` | Direct function call |
| 104 | `0x377bc0` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x377bc4` | **BRANCH** | `` | `(ram, 0x377bdc, 1)` | Unconditional jump to target address |
| 106 | `0x377bc8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 107 | `0x377bcc` | **BRANCH** | `` | `(ram, 0x377be4, 1)` | Unconditional jump to target address |
| 108 | `0x377bd4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x377bd4` | **INT_SUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 110 | `0x377bd4` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000013b, 8), (unique, 0x1000019b, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x377bd4` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100001a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x377bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 113 | `0x377bdc` | **MULTIEQUAL** | `(unique, 0x1000002a, 8)` | `(register, 0x40b8, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x377bdc` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x377be0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4040, 8)` | Store value to memory address |
| 116 | `0x377be0` | **INDIRECT** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x377be4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 118 | `0x377be4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x377be4` | **MULTIEQUAL** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x377bfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 121 | `0x377bfc` | **COPY** | `(ram, 0x99a7d8, 8)` | `(ram, 0x99a7d8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (register, 0x4000, 8) | ? | — | 151 | 184 | 33 |
| ppRVar6 | (register, 0x4048, 8) | ? | — | 59 | 534 | 475 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 40 | 556 | 516 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 83 | 498 | 415 |
| uVar5 | (unique, 0x4a500, 2) | ? | — | 142 | 405 | 263 |
| iVar2 | (unique, 0x47c00, 4) | ? | — | 127 | 159 | 32 |
| iVar3 | (unique, 0x48000, 4) | ? | — | 130 | 165 | 35 |
| ppvVar1 | (unique, 0x23700, 8) | ? | — | 125 | 539 | 414 |
| __src | (register, 0x40a0, 8) | ? | — | 125 | 184 | 59 |
| packet | (register, 0x4000, 8) | ? | — | 499 | 531 | 32 |
| clusterIndex | (register, 0x4008, 4) | ? | — | 36 | 36 | 0 |
| ppvVar9 | (unique, 0x1000002a, 8) | ? | — | 437 | 549 | 112 |
| ppvVar9 | (register, 0x4040, 8) | ? | — | 437 | 545 | 108 |
| ppvVar9 | (register, 0x40b8, 8) | ? | — | 437 | 565 | 128 |
| node | (register, 0x4010, 8) | ? | — | — | — | — |
| pRVar7 | (register, 0x4050, 8) | ? | — | 69 | 513 | 444 |
| pRVar8 | (register, 0x4098, 8) | ? | — | 190 | 391 | 201 |
| pRVar8 | (register, 0x4098, 8) | ? | — | 391 | 535 | 144 |
| pRVar8 | (register, 0x4098, 8) | ? | — | 232 | 391 | 159 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| packet | RxPacket * | 1 |
| clusterIndex | typedef RwUInt32 dword | 1 |
| node | RxPipelineNode * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __dest | void * | (register, 0x4000, 8) |
| packet | RxPacket * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppvVar9 | (unique, 0x1000002a, 8) | 0x377bdc | PTRADD@0x377bb0 |
| pRVar8 | (register, 0x4098, 8) | 0x377be4 | COPY@0x377be4 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 72

## Decompiler AST

Nodes: 254 | Edges: 253

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x377ae4 | — |
| block_1 | BlockNode | B1 | 0x377bc8 | — |
| block_2 | BlockNode | B2 | 0x377b0c | — |
| block_3 | BlockNode | B3 | 0x377b20 | — |
| block_4 | BlockNode | B4 | 0x377b3c | — |
| block_5 | BlockNode | B5 | 0x377bd0 | — |
| block_6 | BlockNode | B6 | 0x377b60 | — |
| block_7 | BlockNode | B7 | 0x377bdc | — |
| block_8 | BlockNode | B8 | 0x377be4 | — |
| stmt_0 | StmtNode | load | 0x377afc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x377afc | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x377b00 | 2 |
| expr_5 | ExprNode | (unique, 0xab00, 8) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | load | 0x377b00 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x377b00 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x377b00 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x377b00 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x377b00 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x377b00 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x377b00 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x377b00 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x377b00 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x49a00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x377b04 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x377b08 | 13 |
| expr_27 | ExprNode | None (ram, 0x377bc8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x377b14 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x377b14 | 15 |
| expr_31 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x377b14 | 16 |
| expr_33 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x10000073, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_34 | StmtNode | assignment | 0x377b14 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (unique, 0x1000014b, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x377b18 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x377b18 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (unique, 0x1000008b, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_40 | StmtNode | assignment | 0x377b1c | 20 |
| expr_41 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x377b1c | 21 |
| expr_43 | ExprNode | None (ram, 0x377b3c, 1), (unique, 0x31400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x377b20 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x377b20 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | load | 0x377b24 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x377b24 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_52 | StmtNode | store | 0x377b28 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x377b28 | 27 |
| expr_55 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x47, 4) | — | — |
| stmt_56 | StmtNode | load | 0x377b2c | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x377b2c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x377b38 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x377b38 | 31 |
| expr_63 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x51, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x377b38 | 32 |
| expr_65 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x377b38 | 33 |
| expr_67 | ExprNode | (unique, 0x10000163, 8) (unique, 0x100000c3, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_68 | StmtNode | assignment | 0x377b38 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000163, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | load | 0x377b3c | 35 |
| expr_71 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x377b3c | 36 |
| expr_73 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x377b3c | 37 |
| expr_75 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x377b48 | 38 |
| expr_77 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x377b48 | 39 |
| expr_79 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000eb, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x377b48 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x377b4c | 41 |
| expr_83 | ExprNode | (unique, 0x74a00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x377b50 | 42 |
| expr_85 | ExprNode | (unique, 0x1000001e, 2) (unique, 0x4a500, 2), (const, 0x6, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x377b54 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x1000001e, 2), (const, 0x2, 2) | — | — |
| stmt_88 | StmtNode | store | 0x377b58 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x74a00, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x377b58 | 45 |
| expr_91 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x71, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x377b58 | 46 |
| expr_93 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x377b5c | 47 |
| expr_95 | ExprNode | None (ram, 0x377bd0, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x377b68 | 48 |
| expr_97 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x377b68 | 49 |
| expr_99 | ExprNode | (unique, 0x10000183, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x377b68 | 50 |
| expr_101 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000010b, 8), (unique, 0x10000183, 8), (co... | — | — |
| stmt_102 | StmtNode | assignment | 0x377b68 | 51 |
| expr_103 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x377b6c | 52 |
| expr_105 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000037, 2), (const, 0x8, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x377b6c | 53 |
| expr_107 | ExprNode | (unique, 0x10000037, 2) (unique, 0x4a500, 2), (const, 0xfffd, 2) | — | — |
| stmt_108 | StmtNode | load | 0x377b70 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | load | 0x377b74 | 55 |
| expr_111 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x377b74 | 56 |
| expr_113 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x44, 8) | — | — |
| stmt_114 | StmtNode | load | 0x377b74 | 57 |
| expr_115 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x377b74 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x377b74 | 59 |
| expr_119 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xef00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x377b74 | 60 |
| expr_121 | ExprNode | (unique, 0x100001db, 8) (register, 0x40b8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x377b74 | 61 |
| expr_123 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001e3, 8) | — | — |
| stmt_124 | StmtNode | store | 0x377b78 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x74a00, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x377b78 | 63 |
| expr_127 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x88, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x377b78 | 64 |
| expr_129 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | store | 0x377b7c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x377b7c | 66 |
| expr_133 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x8b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x377b84 | 67 |
| expr_135 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x2a, 8) | — | — |
| stmt_136 | StmtNode | load | 0x377b84 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x377b84 | 69 |
| expr_139 | ExprNode | (unique, 0x100001eb, 8) (register, 0x40b8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x377b84 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x377b8c | 71 |
| expr_143 | ExprNode | (unique, 0x55e00, 4) (unique, 0x47c00, 4), (register, 0x40c8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x377b8c | 72 |
| expr_145 | ExprNode | (register, 0x40c8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_146 | StmtNode | call | 0x377b94 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x3223c0, 8), (ram, 0x99a7d8, 8), (unique, 0x55e0... | — | — |
| stmt_148 | StmtNode | assignment | 0x377b94 | 74 |
| expr_149 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x97, 4) | — | — |
| stmt_150 | StmtNode | store | 0x377b98 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x377b98 | 76 |
| expr_153 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x99, 4) | — | — |
| stmt_154 | StmtNode | store | 0x377b9c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x377b9c | 78 |
| expr_157 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x9b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x377b9c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | store | 0x377ba0 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (unique, 0x47c00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x377ba0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x44, 8) | — | — |
| stmt_164 | StmtNode | store | 0x377ba0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x377ba0 | 83 |
| expr_167 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0x9f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x377ba0 | 84 |
| expr_169 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xa1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x377ba0 | 85 |
| expr_171 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x377ba0 | 86 |
| expr_173 | ExprNode | (unique, 0x100001fb, 8) (unique, 0xef00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x377ba0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000203, 8) (register, 0x40b8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x377ba0 | 88 |
| expr_177 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000020b, 8) | — | — |
| stmt_178 | StmtNode | load | 0x377ba4 | 89 |
| expr_179 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000123, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x377ba4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000123, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x377ba8 | 91 |
| expr_183 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48000, 4), (register, 0x40c8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x377ba8 | 92 |
| expr_185 | ExprNode | (register, 0x4010, 8) (unique, 0x55e00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x377bb0 | 93 |
| expr_187 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000002a, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x377bb4 | 94 |
| expr_189 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_190 | StmtNode | store | 0x377bb8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x59b00, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x377bb8 | 96 |
| expr_193 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xb3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x377bb8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x377bbc | 98 |
| expr_197 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x2a, 8) | — | — |
| stmt_198 | StmtNode | store | 0x377bbc | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x377bbc | 100 |
| expr_201 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xb6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x377bbc | 101 |
| expr_203 | ExprNode | (unique, 0x10000213, 8) (register, 0x40b8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x377bbc | 102 |
| expr_205 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000021b, 8) | — | — |
| stmt_206 | StmtNode | call | 0x377bc0 | 103 |
| expr_207 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (regis... | — | — |
| stmt_208 | StmtNode | assignment | 0x377bc0 | 104 |
| expr_209 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xb8, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x377bc4 | 105 |
| expr_211 | ExprNode | None (ram, 0x377bdc, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x377bc8 | 106 |
| expr_213 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x377bcc | 107 |
| expr_215 | ExprNode | None (ram, 0x377be4, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x377bd4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x377bd4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x377bd4 | 110 |
| expr_221 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000013b, 8), (unique, 0x1000019b, 8), (co... | — | — |
| stmt_222 | StmtNode | assignment | 0x377bd4 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (unique, 0x100001a3, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | load | 0x377bdc | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x377bdc | 113 |
| expr_227 | ExprNode | (unique, 0x1000002a, 8) (register, 0x40b8, 8), (register, 0x4040, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x377bdc | 114 |
| expr_229 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_230 | StmtNode | store | 0x377be0 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4040, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x377be0 | 116 |
| expr_233 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (const, 0xbd, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x377be4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x377be4 | 118 |
| expr_237 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x377be4 | 119 |
| expr_239 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | — | — |
| stmt_240 | StmtNode | return | 0x377bfc | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x377bfc | 121 |
| expr_243 | ExprNode | (ram, 0x99a7d8, 8) (ram, 0x99a7d8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x377afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x377afc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x377b00 | (unique, 0xab00, 8) = int_zext((register, 0x4008, 4)) | (unique, 0xab00, 8) | (register, 0x4008, 4) | inferred |
| 3 | 0x377b00 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x377b00 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 5 | 0x377b00 | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 6 | 0x377b00 | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 7 | 0x377b00 | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 8 | 0x377b00 | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 9 | 0x377b00 | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 10 | 0x377b00 | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 11 | 0x377b00 | (register, 0x4040, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4040, 8) | (unique, 0x49a00, 4) | inferred |
| 12 | 0x377b04 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0xffffffff, 4) | inferred |
| 13 | 0x377b08 | if ((register, 0x108, 1)) goto (ram, 0x377bc8, 1) |  | (ram, 0x377bc8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x377b14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 15 | 0x377b14 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x377b14 | (unique, 0x1000014b, 8) = ptradd((unique, 0x10000073, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x1000014b, 8) | (unique, 0x10000073, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 17 | 0x377b14 | (register, 0x4048, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x1000014b, 8), (const, 0x20, 8) | inferred |
| 18 | 0x377b18 | (unique, 0x1000008b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x377b18 | (register, 0x4098, 8) = ptradd((unique, 0x1000008b, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4098, 8) | (unique, 0x1000008b, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 20 | 0x377b1c | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x377b1c | if ((unique, 0x31400, 1)) goto (ram, 0x377b3c, 1) |  | (ram, 0x377b3c, 1), (unique, 0x31400, 1) | inferred |
| 22 | 0x377b20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x377b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x377b24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x377b24 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 26 | 0x377b28 | *((register, 0x4048, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 8) | exact |
| 27 | 0x377b28 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x47, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x47, 4) | inferred |
| 28 | 0x377b2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x377b2c | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 30 | 0x377b38 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 31 | 0x377b38 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x51, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x51, 4) | inferred |
| 32 | 0x377b38 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 33 | 0x377b38 | (unique, 0x10000163, 8) = ptradd((unique, 0x100000c3, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000163, 8) | (unique, 0x100000c3, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 34 | 0x377b38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000163, 8), (const, 0x28, 8) | inferred |
| 35 | 0x377b3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 36 | 0x377b3c | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 37 | 0x377b3c | (unique, 0x100000d3, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 38 | 0x377b48 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x377b48 | (unique, 0x10000173, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 40 | 0x377b48 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 41 | 0x377b4c | (unique, 0x74a00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 42 | 0x377b50 | (unique, 0x1000001e, 2) = int_and((unique, 0x4a500, 2), (const, 0x6, 2)) | (unique, 0x1000001e, 2) | (unique, 0x4a500, 2), (const, 0x6, 2) | inferred |
| 43 | 0x377b54 | (register, 0x108, 1) = int_equal((unique, 0x1000001e, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x1000001e, 2), (const, 0x2, 2) | inferred |
| 44 | 0x377b58 | *((unique, 0x100000fb, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x100000fb, 8), (unique, 0x74a00, 2) | exact |
| 45 | 0x377b58 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x71, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x71, 4) | inferred |
| 46 | 0x377b58 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 47 | 0x377b5c | if ((register, 0x108, 1)) goto (ram, 0x377bd0, 1) |  | (ram, 0x377bd0, 1), (register, 0x108, 1) | inferred |
| 48 | 0x377b68 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 49 | 0x377b68 | (unique, 0x10000183, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x10000183, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 50 | 0x377b68 | (unique, 0x1000018b, 8) = ptradd((unique, 0x1000010b, 8), (unique, 0x10000183, 8), (const, 0x30, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000010b, 8), (unique, 0x10000183, 8), (const, 0x30, 8) | inferred |
| 51 | 0x377b68 | (register, 0x40b8, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 52 | 0x377b6c | (unique, 0x74a00, 2) = int_or((unique, 0x10000037, 2), (const, 0x8, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000037, 2), (const, 0x8, 2) | inferred |
| 53 | 0x377b6c | (unique, 0x10000037, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffd, 2)) | (unique, 0x10000037, 2) | (unique, 0x4a500, 2), (const, 0xfffd, 2) | inferred |
| 54 | 0x377b70 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 55 | 0x377b74 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 56 | 0x377b74 | (unique, 0x100001e3, 8) = (unique, 0x100001db, 8) + (const, 0x44, 8) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x44, 8) | exact |
| 57 | 0x377b74 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 58 | 0x377b74 | (unique, 0xef00, 8) = ptradd((register, 0x40b8, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 59 | 0x377b74 | (unique, 0x100001d3, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001d3, 8) | (unique, 0xef00, 8) | inferred |
| 60 | 0x377b74 | (unique, 0x100001db, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100001db, 8) | (register, 0x40b8, 8) | inferred |
| 61 | 0x377b74 | (unique, 0x47f00, 8) = cast((unique, 0x100001e3, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001e3, 8) | inferred |
| 62 | 0x377b78 | *((unique, 0x1000011b, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000011b, 8), (unique, 0x74a00, 2) | exact |
| 63 | 0x377b78 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x88, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x88, 4) | inferred |
| 64 | 0x377b78 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 65 | 0x377b7c | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 66 | 0x377b7c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x8b, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x8b, 4) | inferred |
| 67 | 0x377b84 | (unique, 0x100001f3, 8) = (unique, 0x100001eb, 8) + (const, 0x2a, 8) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x2a, 8) | exact |
| 68 | 0x377b84 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x377b84 | (unique, 0x100001eb, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100001eb, 8) | (register, 0x40b8, 8) | inferred |
| 70 | 0x377b84 | (unique, 0xbe00, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f3, 8) | inferred |
| 71 | 0x377b8c | (unique, 0x55e00, 4) = int_mult((unique, 0x47c00, 4), (register, 0x40c8, 4)) | (unique, 0x55e00, 4) | (unique, 0x47c00, 4), (register, 0x40c8, 4) | inferred |
| 72 | 0x377b8c | (register, 0x40c8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40c8, 4) | (unique, 0x4a500, 2) | inferred |
| 73 | 0x377b94 | (register, 0x4000, 8) = (ram, 0x3223c0, 8)((ram, 0x99a7d8, 8), (unique, 0x55e00, 4)) | (register, 0x4000, 8) | (ram, 0x3223c0, 8), (ram, 0x99a7d8, 8), (unique, 0x55e00, 4) | inferred |
| 74 | 0x377b94 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x97, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x97, 4) | inferred |
| 75 | 0x377b98 | *((unique, 0x23700, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8) | exact |
| 76 | 0x377b98 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x99, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x99, 4) | inferred |
| 77 | 0x377b9c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 78 | 0x377b9c | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x9b, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x9b, 4) | inferred |
| 79 | 0x377b9c | (unique, 0xc200, 8) = ptradd((register, 0x40b8, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 80 | 0x377ba0 | *((unique, 0x100001fb, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (unique, 0x47c00, 4) | exact |
| 81 | 0x377ba0 | (unique, 0x1000020b, 8) = (unique, 0x10000203, 8) + (const, 0x44, 8) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x44, 8) | exact |
| 82 | 0x377ba0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 83 | 0x377ba0 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0x9f, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0x9f, 4) | inferred |
| 84 | 0x377ba0 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xa1, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xa1, 4) | inferred |
| 85 | 0x377ba0 | (unique, 0xef00, 8) = ptradd((register, 0x40b8, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 86 | 0x377ba0 | (unique, 0x100001fb, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001fb, 8) | (unique, 0xef00, 8) | inferred |
| 87 | 0x377ba0 | (unique, 0x10000203, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000203, 8) | (register, 0x40b8, 8) | inferred |
| 88 | 0x377ba0 | (unique, 0x73e00, 8) = cast((unique, 0x1000020b, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000020b, 8) | inferred |
| 89 | 0x377ba4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000123, 8) | exact |
| 90 | 0x377ba4 | (unique, 0x10000123, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 91 | 0x377ba8 | (unique, 0x55e00, 4) = int_mult((unique, 0x48000, 4), (register, 0x40c8, 4)) | (unique, 0x55e00, 4) | (unique, 0x48000, 4), (register, 0x40c8, 4) | inferred |
| 92 | 0x377ba8 | (register, 0x4010, 8) = int_zext((unique, 0x55e00, 4)) | (register, 0x4010, 8) | (unique, 0x55e00, 4) | inferred |
| 93 | 0x377bb0 | (register, 0x40b0, 8) = ptradd((unique, 0x1000002a, 8), (const, 0x7, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x1000002a, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 94 | 0x377bb4 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 95 | 0x377bb8 | *((unique, 0x1000012b, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000012b, 8), (unique, 0x59b00, 2) | exact |
| 96 | 0x377bb8 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xb3, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xb3, 4) | inferred |
| 97 | 0x377bb8 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 98 | 0x377bbc | (unique, 0x1000021b, 8) = (unique, 0x10000213, 8) + (const, 0x2a, 8) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x2a, 8) | exact |
| 99 | 0x377bbc | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 100 | 0x377bbc | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xb6, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xb6, 4) | inferred |
| 101 | 0x377bbc | (unique, 0x10000213, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000213, 8) | (register, 0x40b8, 8) | inferred |
| 102 | 0x377bbc | (unique, 0xbe00, 8) = cast((unique, 0x1000021b, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000021b, 8) | inferred |
| 103 | 0x377bc0 | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 104 | 0x377bc0 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xb8, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xb8, 4) | inferred |
| 105 | 0x377bc4 | branch((ram, 0x377bdc, 1)) |  | (ram, 0x377bdc, 1) | inferred |
| 106 | 0x377bc8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 107 | 0x377bcc | branch((ram, 0x377be4, 1)) |  | (ram, 0x377be4, 1) | inferred |
| 108 | 0x377bd4 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 109 | 0x377bd4 | (unique, 0x1000019b, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (unique, 0x1000019b, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 110 | 0x377bd4 | (unique, 0x100001a3, 8) = ptradd((unique, 0x1000013b, 8), (unique, 0x1000019b, 8), (const, 0x30, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000013b, 8), (unique, 0x1000019b, 8), (const, 0x30, 8) | inferred |
| 111 | 0x377bd4 | (register, 0x4040, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100001a3, 8), (const, 0x8, 8) | inferred |
| 112 | 0x377bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 113 | 0x377bdc | (unique, 0x1000002a, 8) = phi((register, 0x40b8, 8), (register, 0x4040, 8)) | (unique, 0x1000002a, 8) | (register, 0x40b8, 8), (register, 0x4040, 8) | inferred |
| 114 | 0x377bdc | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 115 | 0x377be0 | *((register, 0x40b0, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4040, 8) | exact |
| 116 | 0x377be0 | (ram, 0x99a7d8, 8) = indirect((ram, 0x99a7d8, 8), (const, 0xbd, 4)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (const, 0xbd, 4) | inferred |
| 117 | 0x377be4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 118 | 0x377be4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 119 | 0x377be4 | (ram, 0x99a7d8, 8) = phi((ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8), (ram, 0x99a7d8, 8) | inferred |
| 120 | 0x377bfc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x377bfc | (ram, 0x99a7d8, 8) = copy((ram, 0x99a7d8, 8)) | (ram, 0x99a7d8, 8) | (ram, 0x99a7d8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x377ae4\n0x377b08"]
    BB1["Block 1\n0x377bc8\n0x377bcc"]
    BB2["Block 2\n0x377b0c\n0x377b1c"]
    BB3["Block 3\n0x377b20\n0x377b38"]
    BB4["Block 4\n0x377b3c\n0x377b5c"]
    BB5["Block 5\n0x377bd0\n0x377bd8"]
    BB6["Block 6\n0x377b60\n0x377bc4"]
    BB7["Block 7\n0x377bdc\n0x377be0"]
    BB8["Block 8\n0x377be4\n0x377bfc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x377ae4 | 0x377b08 | 0 | 2 |
| 1 | 0x377bc8 | 0x377bcc | 1 | 1 |
| 2 | 0x377b0c | 0x377b1c | 1 | 2 |
| 3 | 0x377b20 | 0x377b38 | 1 | 1 |
| 4 | 0x377b3c | 0x377b5c | 2 | 2 |
| 5 | 0x377bd0 | 0x377bd8 | 1 | 1 |
| 6 | 0x377b60 | 0x377bc4 | 1 | 1 |
| 7 | 0x377bdc | 0x377be0 | 2 | 1 |
| 8 | 0x377be4 | 0x377bfc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x377ae4\n0x377b0b"]
    BB1["Block 1\n0x377b0c\n0x377b1f"]
    BB2["Block 2\n0x377b20\n0x377b3b"]
    BB3["Block 3\n0x377b3c\n0x377b5f"]
    BB4["Block 4\n0x377b60\n0x377bc7"]
    BB5["Block 5\n0x377bc8\n0x377bcf"]
    BB6["Block 6\n0x377bd0\n0x377bdb"]
    BB7["Block 7\n0x377bdc\n0x377be3"]
    BB8["Block 8\n0x377be4\n0x377bff"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x377ae4 | 0x377b0b | 10 |
| 1 | 0x377b0c | 0x377b1f | 5 |
| 2 | 0x377b20 | 0x377b3b | 7 |
| 3 | 0x377b3c | 0x377b5f | 9 |
| 4 | 0x377b60 | 0x377bc7 | 26 |
| 5 | 0x377bc8 | 0x377bcf | 2 |
| 6 | 0x377bd0 | 0x377bdb | 3 |
| 7 | 0x377bdc | 0x377be3 | 2 |
| 8 | 0x377be4 | 0x377bff | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | packet | RxPacket * |
| parameter | clusterIndex | typedef RwUInt32 dword |
| parameter | node | RxPipelineNode * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000fb, 8) |
| global_write | addr: (unique, 0x1000011b, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x3223c0, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000012b, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RxClusterLockWrite["RxClusterLockWrite"]
    RxHeapAlloc_callee["RxHeapAlloc"]
    RxClusterLockWrite -->|"call"| RxHeapAlloc_callee
    memcpy_callee["memcpy"]
    RxClusterLockWrite -->|"call"| memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RxHeapAlloc` | `—` | `0x3223c0` | `0x377b94` | No | Yes | RxHeapAlloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x377bc0` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869018` | — | — | INDIRECTION | No | Yes |
| `0x890a70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | RxClusterLockWrite | — | WRITE | Yes | Yes |
