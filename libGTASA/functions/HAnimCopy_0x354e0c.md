# Function: `HAnimCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x354e0c` |
| **Signature** | `void * HAnimCopy(void * dstObject, void * srcObject, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x354e0c` .. `0x354fd3` |

## Function Metadata

**Comment:**

rphanim.cpp:482
DWARF DIE: 6e655
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x354e0c
 * Signature: void * HAnimCopy(void * dstObject, void * srcObject, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: RtAnimInterpolatorCreate @ 0x3238c0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RtAnimInterpolator * | RtAnimInterpolator
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: void * | void
 */

/* rphanim.cpp:482
   DWARF DIE: 6e655
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * HAnimCopy(void *dstObject,void *srcObject,RwInt32 offset,RwInt32 size)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint numNodes;
  RwInt32 maxInterpKeyFrameSize;
  uint *puVar4;
  RtAnimInterpolator *pRVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint *puVar9;
  
                    /* Unresolved local var: RpHAnimFrameExtension * srcFrameExt@[???]
                       Unresolved local var: RpHAnimFrameExtension * dstFrameExt@[???] */
  puVar1 = (undefined4 *)((long)srcObject + (long)RpHAnimAtomicGlobals.engineOffset);
  puVar2 = (undefined4 *)((long)dstObject + (long)RpHAnimAtomicGlobals.engineOffset);
  *puVar2 = *puVar1;
  puVar9 = *(uint **)(puVar1 + 2);
                    /* Begin: lexical_block_0
                       Unresolved local var: RpHAnimHierarchy * srcHierarchy@[???] */
  if ((puVar9 != (uint *)0x0) && (uVar3 = *puVar9, (uVar3 & 1) == 0)) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RpHAnimHierarchy * dstHierarchy@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Begin: inline RpHAnimHierarchy * RpHAnimHierarchyCreate(RwInt32 numNodes,
                       RwUInt32 * nodeFlags, RwInt32 * nodeIDs, RpHAnimHierarchyFlag flags, RwInt32
                       maxInterpKeyFrameSize)
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: void * ptr@[???]
                       Unresolved local var: int node@[???] */
    numNodes = puVar9[1];
    maxInterpKeyFrameSize = *(RwInt32 *)(*(long *)(puVar9 + 0xe) + 0x40);
    puVar4 = (uint *)(**(code **)((long)RwEngineInstance + 0x268))
                               (RpHAnimAtomicGlobals.HAnimFreeList,srcObject,offset,size);
    pRVar5 = RtAnimInterpolatorCreate(numNodes,maxInterpKeyFrameSize);
    *(RtAnimInterpolator **)(puVar4 + 0xe) = pRVar5;
    *puVar4 = uVar3;
    puVar4[1] = numNodes;
    puVar4[8] = 0;
    puVar4[9] = 0;
    if ((uVar3 >> 1 & 1) == 0) {
      lVar6 = (**(code **)((long)RwEngineInstance + 0x248))((long)(int)numNodes << 6 | 0xf);
      uVar7 = lVar6 + 0xfU & 0xfffffffffffffff0;
    }
    else {
      uVar7 = 0;
      lVar6 = 0;
    }
    *(ulong *)(puVar4 + 2) = uVar7;
    *(long *)(puVar4 + 4) = lVar6;
    lVar6 = (**(code **)((long)RwEngineInstance + 0x248))((long)(int)numNodes * 0x18);
    *(long *)(puVar4 + 6) = lVar6;
    if (0 < (int)numNodes) {
      *(undefined8 *)(lVar6 + 0x10) = 0;
      *(undefined4 *)(*(long *)(puVar4 + 6) + 4) = 0;
      if (numNodes != 1) {
        lVar6 = 0;
        uVar7 = 1;
        do {
          *(undefined8 *)(*(long *)(puVar4 + 6) + lVar6 + 0x28) = 0;
          *(int *)(*(long *)(puVar4 + 6) + lVar6 + 0x1c) = (int)uVar7;
          uVar7 = uVar7 + 1;
          lVar6 = lVar6 + 0x18;
        } while (numNodes != uVar7);
      }
    }
    *(uint **)(puVar4 + 10) = puVar4;
    if (0 < (int)puVar4[1]) {
      lVar8 = 0;
      lVar6 = 0;
      do {
        lVar6 = lVar6 + 1;
        *(undefined8 *)(*(long *)(puVar4 + 6) + lVar8 + 0x10) = 0;
        *(undefined4 *)(*(long *)(puVar4 + 6) + lVar8 + 8) =
             *(undefined4 *)(*(long *)(puVar9 + 6) + lVar8 + 8);
        *(undefined4 *)(*(long *)(puVar4 + 6) + lVar8 + 4) =
             *(undefined4 *)(*(long *)(puVar9 + 6) + lVar8 + 4);
        *(undefined4 *)(*(long *)(puVar4 + 6) + lVar8) =
             *(undefined4 *)(*(long *)(puVar9 + 6) + lVar8);
        lVar8 = lVar8 + 0x18;
      } while (lVar6 < (int)puVar4[1]);
    }
    *(uint **)(puVar2 + 2) = puVar4;
    *(void **)(puVar4 + 8) = dstObject;
  }
  return dstObject;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x354e34` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9944b0, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x354e38` | **INT_ADD** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x354e38` | **CAST** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x354e38` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 4 | `0x354e3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 5 | `0x354e40` | **INT_ADD** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x354e40` | **CAST** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x354e40` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 8 | `0x354e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x354e44` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x354e44` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x354e44` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x354e48` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 13 | `0x354e48` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x354e48` | **CAST** | `(unique, 0x10000165, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 15 | `0x354e4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x354e4c` | **CBRANCH** | `` | `(ram, 0x354fb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x354e50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 18 | `0x354e54` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x354e54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x354e54` | **CBRANCH** | `` | `(ram, 0x354fb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x354e5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 22 | `0x354e5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x354e5c` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 24 | `0x354e64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x354e64` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x354e6c` | **INT_ADD** | `(unique, 0x10000175, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Integer addition |
| 27 | `0x354e6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x354e6c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 29 | `0x354e74` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(unique, 0x1000017d, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x354e74` | **CAST** | `(unique, 0x1000017d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 31 | `0x354e78` | **INT_ADD** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x268, 8)` | Integer addition |
| 32 | `0x354e78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x354e78` | **CAST** | `(unique, 0x10000181, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 34 | `0x354e78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 35 | `0x354e7c` | **CALLIND** | `(unique, 0x10000191, 8)` | `(register, 0x4048, 8), (ram, 0x9944b8, 8), (register, 0x4008, 8), (re...` | Indirect (virtual/computed) function call |
| 36 | `0x354e7c` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x354e7c` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x354e7c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x354e7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000191, 8)` | Type cast without changing bit representation |
| 40 | `0x354e8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3238c0, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Direct function call |
| 41 | `0x354e8c` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x354e8c` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x354e8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x354e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x4000, 8)` | Store value to memory address |
| 45 | `0x354e90` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x354e90` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x354e90` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x354e90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x354e90` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 50 | `0x354e94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 51 | `0x354e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 52 | `0x354e94` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x354e94` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x354e94` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x354e94` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x354e94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x354e94` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x354e94` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x354e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x354e98` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x354e98` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x354e98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x354e98` | **PTRADD** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x354e98` | **PTRADD** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x354e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x354e9c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x354e9c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 68 | `0x354e9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x354e9c` | **CBRANCH** | `` | `(ram, 0x354ec0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x354ea8` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x10000034, 8), (const, 0xf, 8)` | Bitwise OR |
| 71 | `0x354ea8` | **INT_LEFT** | `(unique, 0x10000034, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8)` | Left bit shift |
| 72 | `0x354eac` | **INT_ADD** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x248, 8)` | Integer addition |
| 73 | `0x354eac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x354eac` | **CAST** | `(unique, 0x100001a1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 75 | `0x354eac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 76 | `0x354eb0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x29600, 8)` | Indirect (virtual/computed) function call |
| 77 | `0x354eb0` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x354eb0` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x354eb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x354eb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf, 8)` | Integer addition |
| 81 | `0x354eb8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 82 | `0x354ebc` | **BRANCH** | `` | `(ram, 0x354ec8, 1)` | Unconditional jump to target address |
| 83 | `0x354ec0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x354ec4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 85 | `0x354ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (register, 0x4040, 8)` | Store value to memory address |
| 86 | `0x354ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (register, 0x4000, 8)` | Store value to memory address |
| 87 | `0x354ec8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x354ec8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x354ec8` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x354ec8` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x354ec8` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x354ec8` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x354ec8` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x354ec8` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x354ec8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x354ec8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x354ec8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x354ec8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x354ec8` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x354ec8` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 101 | `0x354ec8` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 102 | `0x354ed4` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x40c8, 8), (const, 0x18, 8)` | Integer multiplication |
| 103 | `0x354ed8` | **INT_ADD** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x248, 8)` | Integer addition |
| 104 | `0x354ed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x354ed8` | **CAST** | `(unique, 0x100001c1, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 106 | `0x354ed8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001c9, 8)` | Type cast without changing bit representation |
| 107 | `0x354edc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x354edc` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x354edc` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x354edc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x354ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (register, 0x4000, 8)` | Store value to memory address |
| 112 | `0x354ee4` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x354ee4` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x354ee4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x354ee4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x354ee4` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 117 | `0x354ee8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100001d9, 4)` | Signed integer less-than (<) |
| 118 | `0x354ee8` | **CBRANCH** | `` | `(ram, 0x354f34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 119 | `0x354ee8` | **CAST** | `(unique, 0x100001d9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 120 | `0x354eec` | **INT_ADD** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Integer addition |
| 121 | `0x354eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 122 | `0x354eec` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x354eec` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x354eec` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x354eec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 126 | `0x354ef0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 127 | `0x354ef0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x354ef0` | **CAST** | `(unique, 0x100001e5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 129 | `0x354ef4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 130 | `0x354ef8` | **INT_ADD** | `(unique, 0x100001ed, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 131 | `0x354ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 132 | `0x354ef8` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x354ef8` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x354ef8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x354ef8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 136 | `0x354efc` | **CBRANCH** | `` | `(ram, 0x354f34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x354f00` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 138 | `0x354f04` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 139 | `0x354f08` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 140 | `0x354f0c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 141 | `0x354f0c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x354f0c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x354f0c` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x354f0c` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x354f0c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x354f0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x354f0c` | **CAST** | `(unique, 0x100001f5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 148 | `0x354f10` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 149 | `0x354f14` | **INT_ADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x24100, 8), (const, 0x28, 8)` | Integer addition |
| 150 | `0x354f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 151 | `0x354f14` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x354f14` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x354f14` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x354f14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001fd, 8)` | Type cast without changing bit representation |
| 155 | `0x354f18` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000205, 8)` | Load value from memory address |
| 156 | `0x354f18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x354f18` | **CAST** | `(unique, 0x10000205, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 158 | `0x354f1c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 159 | `0x354f20` | **INT_ADD** | `(unique, 0x1000020d, 8)` | `(unique, 0x24100, 8), (const, 0x1c, 8)` | Integer addition |
| 160 | `0x354f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 161 | `0x354f20` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x354f20` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x354f20` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x354f20` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x354f20` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 166 | `0x354f24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 167 | `0x354f28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 168 | `0x354f2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 169 | `0x354f30` | **CBRANCH** | `` | `(ram, 0x354f0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x354f34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x354f34` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x354f34` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x354f34` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x354f34` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x354f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000215, 8), (register, 0x4000, 8)` | Store value to memory address |
| 176 | `0x354f38` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x354f38` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x354f38` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x354f38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x354f38` | **CAST** | `(unique, 0x10000215, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 181 | `0x354f40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000021d, 4)` | Signed integer less-than (<) |
| 182 | `0x354f40` | **CBRANCH** | `` | `(ram, 0x354fac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 183 | `0x354f40` | **CAST** | `(unique, 0x1000021d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 184 | `0x354f44` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 185 | `0x354f48` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 186 | `0x354f4c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 187 | `0x354f4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x354f4c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x354f4c` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x354f4c` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x354f4c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x354f4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x354f4c` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 194 | `0x354f50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 195 | `0x354f54` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer addition |
| 196 | `0x354f58` | **INT_ADD** | `(unique, 0x10000229, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8)` | Integer addition |
| 197 | `0x354f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 198 | `0x354f58` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x354f58` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x354f58` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x354f58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000229, 8)` | Type cast without changing bit representation |
| 202 | `0x354f5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000231, 8)` | Load value from memory address |
| 203 | `0x354f5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x354f5c` | **CAST** | `(unique, 0x10000231, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 205 | `0x354f60` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 206 | `0x354f60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x354f60` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 208 | `0x354f64` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer addition |
| 209 | `0x354f68` | **INT_ADD** | `(unique, 0x10000241, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer addition |
| 210 | `0x354f68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x354f68` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000241, 8)` | Type cast without changing bit representation |
| 212 | `0x354f6c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 213 | `0x354f70` | **INT_ADD** | `(unique, 0x10000249, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8)` | Integer addition |
| 214 | `0x354f70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 215 | `0x354f70` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x354f70` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x354f70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x354f70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000249, 8)` | Type cast without changing bit representation |
| 219 | `0x354f74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 220 | `0x354f74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x354f74` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 222 | `0x354f78` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 223 | `0x354f78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x354f78` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 225 | `0x354f7c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer addition |
| 226 | `0x354f80` | **INT_ADD** | `(unique, 0x10000261, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 227 | `0x354f80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x354f80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000261, 8)` | Type cast without changing bit representation |
| 229 | `0x354f84` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 230 | `0x354f88` | **INT_ADD** | `(unique, 0x10000269, 8)` | `(unique, 0x24100, 8), (const, 0x4, 8)` | Integer addition |
| 231 | `0x354f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 232 | `0x354f88` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x354f88` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x354f88` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x354f88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000269, 8)` | Type cast without changing bit representation |
| 236 | `0x354f8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000271, 8)` | Load value from memory address |
| 237 | `0x354f8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x354f8c` | **CAST** | `(unique, 0x10000271, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 239 | `0x354f90` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 240 | `0x354f90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x354f90` | **CAST** | `(unique, 0x10000279, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 242 | `0x354f94` | **INT_ADD** | `(unique, 0x10000281, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer addition |
| 243 | `0x354f94` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 244 | `0x354f94` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000281, 8)` | Type cast without changing bit representation |
| 245 | `0x354f98` | **INT_ADD** | `(unique, 0x10000289, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer addition |
| 246 | `0x354f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 247 | `0x354f98` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x354f98` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x354f98` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x354f98` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000289, 8)` | Type cast without changing bit representation |
| 251 | `0x354f9c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x354f9c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000291, 4)` | Sign-extend integer to a larger bit-width |
| 253 | `0x354f9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x354f9c` | **CAST** | `(unique, 0x10000291, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 255 | `0x354fa0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 256 | `0x354fa8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 257 | `0x354fa8` | **CBRANCH** | `` | `(ram, 0x354f4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 258 | `0x354fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000295, 8), (register, 0x4000, 8)` | Store value to memory address |
| 259 | `0x354fac` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x354fac` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x354fac` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x354fac` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x354fac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x354fac` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x354fac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x354fac` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 267 | `0x354fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8), (register, 0x4000, 8)` | Store value to memory address |
| 268 | `0x354fb0` | **INDIRECT** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x354fb0` | **INDIRECT** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x354fb0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x354fb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x354fb0` | **CAST** | `(unique, 0x1000029d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 273 | `0x354fb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 274 | `0x354fb4` | **MULTIEQUAL** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x354fb4` | **MULTIEQUAL** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x354fb4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x354fd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 278 | `0x354fd0` | **COPY** | `(ram, 0x9944b0, 4)` | `(ram, 0x9944b0, 4)` | Direct copy/assignment of a value |
| 279 | `0x354fd0` | **COPY** | `(ram, 0x9944b8, 8)` | `(ram, 0x9944b8, 8)` | Direct copy/assignment of a value |
| 280 | `0x354fd0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x24100, 8) | ? | — | 55 | 951 | 896 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 65 | 953 | 888 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 71 | 115 | 44 |
| numNodes | (unique, 0x48f00, 4) | ? | — | 84 | 969 | 885 |
| maxInterpKeyFrameSize | (unique, 0x48f00, 4) | ? | — | 89 | 103 | 14 |
| puVar4 | (register, 0x4000, 8) | ? | — | 109 | 960 | 851 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 103 | 105 | 2 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 255 | 683 | 428 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 285 | 691 | 406 |
| lVar6 | (register, 0x4000, 8) | ? | — | 160 | 651 | 491 |
| lVar6 | (register, 0x4000, 8) | ? | — | 145 | 651 | 506 |
| lVar6 | (register, 0x4000, 8) | ? | — | 423 | 651 | 228 |
| lVar6 | (register, 0x4000, 8) | ? | — | 176 | 191 | 15 |
| lVar6 | (register, 0x4040, 8) | ? | — | 218 | 683 | 465 |
| lVar6 | (register, 0x4040, 8) | ? | — | 210 | 683 | 473 |
| lVar6 | (register, 0x4048, 8) | ? | — | 285 | 691 | 406 |
| lVar6 | (register, 0x4048, 8) | ? | — | 279 | 691 | 412 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 239 | 706 | 467 |
| uVar7 | (register, 0x4040, 8) | ? | — | 158 | 685 | 527 |
| uVar7 | (register, 0x4040, 8) | ? | — | 153 | 685 | 532 |
| uVar7 | (register, 0x4040, 8) | ? | — | 422 | 685 | 263 |
| uVar7 | (register, 0x4050, 8) | ? | — | 239 | 706 | 467 |
| uVar7 | (register, 0x4050, 8) | ? | — | 212 | 706 | 494 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 367 | 681 | 314 |
| lVar8 | (register, 0x4040, 8) | ? | — | 292 | 681 | 389 |
| lVar8 | (register, 0x4040, 8) | ? | — | 278 | 681 | 403 |
| dstObject | (register, 0x4000, 8) | ? | — | 385 | 952 | 567 |
| puVar9 | (register, 0x40c0, 8) | ? | — | 67 | 942 | 875 |
| srcObject | (register, 0x4008, 8) | ? | — | 98 | 950 | 852 |
| offset | (register, 0x4010, 4) | ? | — | 98 | 98 | 0 |
| size | (register, 0x4018, 4) | ? | — | 98 | 98 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dstObject | void * | 1 |
| srcObject | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| puVar4 | uint * | (register, 0x4000, 8) |
| pRVar5 | RtAnimInterpolator * | (register, 0x4000, 8) |
| lVar6 | long | (register, 0x4000, 8) |
| lVar6 | long | (register, 0x4000, 8) |
| lVar6 | long | (register, 0x4000, 8) |
| lVar6 | long | (register, 0x4000, 8) |
| dstObject | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x4000, 8) | 0x354ec8 | STORE@0x354ec8 |
| lVar6 | (register, 0x4040, 8) | 0x354f0c | INT_ADD@0x354f10, INT_ADD@0x354f1c, INT_ADD@0x354f2c |
| lVar6 | (register, 0x4048, 8) | 0x354f4c | INT_ADD@0x354f50 |
| uVar7 | (register, 0x4040, 8) | 0x354ec8 | STORE@0x354ec8 |
| uVar7 | (register, 0x4050, 8) | 0x354f0c | SUBPIECE@0x354f20, INT_ADD@0x354f24 |
| lVar8 | (register, 0x4040, 8) | 0x354f4c | INT_ADD@0x354f54, INT_ADD@0x354f64, INT_ADD@0x354f6c, INT_ADD@0x354f7c, INT_ADD@0x354f8... |

### SSA Def-Use Graph

Nodes: 31 | Edges: 110

## Decompiler AST

Nodes: 577 | Edges: 576

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x354e0c | — |
| block_1 | BlockNode | B1 | 0x354e50 | — |
| block_2 | BlockNode | B2 | 0x354e58 | — |
| block_3 | BlockNode | B3 | 0x354ec0 | — |
| block_4 | BlockNode | B4 | 0x354ea0 | — |
| block_5 | BlockNode | B5 | 0x354ec8 | — |
| block_6 | BlockNode | B6 | 0x354eec | — |
| block_7 | BlockNode | B7 | 0x354f00 | — |
| block_8 | BlockNode | B8 | 0x354f0c | — |
| block_9 | BlockNode | B9 | 0x354f34 | — |
| block_10 | BlockNode | B10 | 0x354f44 | — |
| block_11 | BlockNode | B11 | 0x354f4c | — |
| block_12 | BlockNode | B12 | 0x354fac | — |
| block_13 | BlockNode | B13 | 0x354fb4 | — |
| stmt_0 | StmtNode | assignment | 0x354e34 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x9944b0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x354e38 | 1 |
| expr_3 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x354e38 | 2 |
| expr_5 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x354e38 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_8 | StmtNode | load | 0x354e3c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x354e40 | 5 |
| expr_11 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x354e40 | 6 |
| expr_13 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x354e40 | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_16 | StmtNode | store | 0x354e44 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x354e44 | 9 |
| expr_19 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x41, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x354e44 | 10 |
| expr_21 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x354e44 | 11 |
| expr_23 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x41, 4) | — | — |
| stmt_24 | StmtNode | load | 0x354e48 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x354e48 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x354e48 | 14 |
| expr_29 | ExprNode | (unique, 0x10000165, 8) (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x354e4c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x354e4c | 16 |
| expr_33 | ExprNode | None (ram, 0x354fb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x354e50 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x354e54 | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x354e54 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x354e54 | 20 |
| expr_41 | ExprNode | None (ram, 0x354fb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x354e5c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x354e5c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x354e5c | 23 |
| expr_47 | ExprNode | (unique, 0x1000016d, 8) (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | load | 0x354e64 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x354e64 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x354e6c | 26 |
| expr_53 | ExprNode | (unique, 0x10000175, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | load | 0x354e6c | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x354e6c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x354e74 | 29 |
| expr_59 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000017d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x354e74 | 30 |
| expr_61 | ExprNode | (unique, 0x1000017d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x354e78 | 31 |
| expr_63 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x268, 8) | — | — |
| stmt_64 | StmtNode | load | 0x354e78 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x354e78 | 33 |
| expr_67 | ExprNode | (unique, 0x10000181, 8) (ram, 0x99a358, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x354e78 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8) | — | — |
| stmt_70 | StmtNode | call | 0x354e7c | 35 |
| expr_71 | ExprNode | (unique, 0x10000191, 8) (register, 0x4048, 8), (ram, 0x9944b8, 8), (register,... | — | — |
| stmt_72 | StmtNode | assignment | 0x354e7c | 36 |
| expr_73 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x62, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x354e7c | 37 |
| expr_75 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x62, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x354e7c | 38 |
| expr_77 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x62, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x354e7c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x10000191, 8) | — | — |
| stmt_80 | StmtNode | call | 0x354e8c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x3238c0, 8), (unique, 0x48f00, 4), (unique, 0x48... | — | — |
| stmt_82 | StmtNode | assignment | 0x354e8c | 41 |
| expr_83 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x67, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x354e8c | 42 |
| expr_85 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x67, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x354e8c | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x67, 4) | — | — |
| stmt_88 | StmtNode | store | 0x354e90 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x354e90 | 45 |
| expr_91 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x69, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x354e90 | 46 |
| expr_93 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x69, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x354e90 | 47 |
| expr_95 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x69, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x354e90 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x354e90 | 49 |
| expr_99 | ExprNode | (unique, 0x10000199, 8) (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | store | 0x354e94 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | store | 0x354e94 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x354e94 | 52 |
| expr_105 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x6d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x354e94 | 53 |
| expr_107 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x6f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x354e94 | 54 |
| expr_109 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x6d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x354e94 | 55 |
| expr_111 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x6f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x354e94 | 56 |
| expr_113 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x354e94 | 57 |
| expr_115 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x354e94 | 58 |
| expr_117 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | store | 0x354e98 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x354e98 | 60 |
| expr_121 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x72, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x354e98 | 61 |
| expr_123 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x72, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x354e98 | 62 |
| expr_125 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x72, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x354e98 | 63 |
| expr_127 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x354e98 | 64 |
| expr_129 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x354e98 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x354e9c | 66 |
| expr_133 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x354e9c | 67 |
| expr_135 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x354e9c | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x354e9c | 69 |
| expr_139 | ExprNode | None (ram, 0x354ec0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x354ea8 | 70 |
| expr_141 | ExprNode | (unique, 0x29600, 8) (unique, 0x10000034, 8), (const, 0xf, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x354ea8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000034, 8) (register, 0x40c8, 8), (const, 0x6, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x354eac | 72 |
| expr_145 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x248, 8) | — | — |
| stmt_146 | StmtNode | load | 0x354eac | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x354eac | 74 |
| expr_149 | ExprNode | (unique, 0x100001a1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x354eac | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_152 | StmtNode | call | 0x354eb0 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x29600, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x354eb0 | 77 |
| expr_155 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x91, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x354eb0 | 78 |
| expr_157 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x91, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x354eb0 | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x91, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x354eb4 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x354eb8 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x354ebc | 82 |
| expr_165 | ExprNode | None (ram, 0x354ec8, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x354ec0 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x354ec4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | store | 0x354ec8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | store | 0x354ec8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x354ec8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x354ec8 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x354ec8 | 89 |
| expr_179 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x9e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x354ec8 | 90 |
| expr_181 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xa0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x354ec8 | 91 |
| expr_183 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x354ec8 | 92 |
| expr_185 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x9e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x354ec8 | 93 |
| expr_187 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xa0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x354ec8 | 94 |
| expr_189 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x354ec8 | 95 |
| expr_191 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x9e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x354ec8 | 96 |
| expr_193 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xa0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x354ec8 | 97 |
| expr_195 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x354ec8 | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x354ec8 | 99 |
| expr_199 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x354ec8 | 100 |
| expr_201 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xef00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x354ec8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x74100, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x354ed4 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (register, 0x40c8, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x354ed8 | 103 |
| expr_207 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x248, 8) | — | — |
| stmt_208 | StmtNode | load | 0x354ed8 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x354ed8 | 105 |
| expr_211 | ExprNode | (unique, 0x100001c1, 8) (ram, 0x99a358, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x354ed8 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c9, 8) | — | — |
| stmt_214 | StmtNode | call | 0x354edc | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x354edc | 108 |
| expr_217 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xb0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x354edc | 109 |
| expr_219 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xb0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x354edc | 110 |
| expr_221 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xb0, 4) | — | — |
| stmt_222 | StmtNode | store | 0x354ee4 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x354ee4 | 112 |
| expr_225 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xbc, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x354ee4 | 113 |
| expr_227 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xbc, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x354ee4 | 114 |
| expr_229 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xbc, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x354ee4 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x354ee4 | 116 |
| expr_233 | ExprNode | (unique, 0x100001d1, 8) (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x354ee8 | 117 |
| expr_235 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100001d9, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x354ee8 | 118 |
| expr_237 | ExprNode | None (ram, 0x354f34, 1), (unique, 0x2400, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x354ee8 | 119 |
| expr_239 | ExprNode | (unique, 0x100001d9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x354eec | 120 |
| expr_241 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | store | 0x354eec | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x354eec | 122 |
| expr_245 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xc1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x354eec | 123 |
| expr_247 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xc1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x354eec | 124 |
| expr_249 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xc1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x354eec | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_252 | StmtNode | load | 0x354ef0 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e5, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x354ef0 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x354ef0 | 128 |
| expr_257 | ExprNode | (unique, 0x100001e5, 8) (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x354ef4 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x354ef8 | 130 |
| expr_261 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | store | 0x354ef8 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x354ef8 | 132 |
| expr_265 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xd0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x354ef8 | 133 |
| expr_267 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xd0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x354ef8 | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x354ef8 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x354efc | 136 |
| expr_273 | ExprNode | None (ram, 0x354f34, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x354f00 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x354f04 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x354f08 | 139 |
| expr_279 | ExprNode | (register, 0x4050, 8) (const, 0x1, 8) | — | — |
| stmt_280 | StmtNode | load | 0x354f0c | 140 |
| expr_281 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x354f0c | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x354f0c | 142 |
| expr_285 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x354f0c | 143 |
| expr_287 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x354f0c | 144 |
| expr_289 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x354f0c | 145 |
| expr_291 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x354f0c | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x354f0c | 147 |
| expr_295 | ExprNode | (unique, 0x100001f5, 8) (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x354f10 | 148 |
| expr_297 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x354f14 | 149 |
| expr_299 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x24100, 8), (const, 0x28, 8) | — | — |
| stmt_300 | StmtNode | store | 0x354f14 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x354f14 | 151 |
| expr_303 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xe0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x354f14 | 152 |
| expr_305 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xe0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x354f14 | 153 |
| expr_307 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x354f14 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001fd, 8) | — | — |
| stmt_310 | StmtNode | load | 0x354f18 | 155 |
| expr_311 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000205, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x354f18 | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x354f18 | 157 |
| expr_315 | ExprNode | (unique, 0x10000205, 8) (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x354f1c | 158 |
| expr_317 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x354f20 | 159 |
| expr_319 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x24100, 8), (const, 0x1c, 8) | — | — |
| stmt_320 | StmtNode | store | 0x354f20 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x354f20 | 161 |
| expr_323 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x354f20 | 162 |
| expr_325 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0xeb, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x354f20 | 163 |
| expr_327 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0xeb, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x354f20 | 164 |
| expr_329 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xeb, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x354f20 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x354f24 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x354f28 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x354f2c | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x354f30 | 169 |
| expr_339 | ExprNode | None (ram, 0x354f0c, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | load | 0x354f34 | 170 |
| expr_341 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x354f34 | 171 |
| expr_343 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x354f34 | 172 |
| expr_345 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x354f34 | 173 |
| expr_347 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x354f34 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | store | 0x354f38 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000215, 8), (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x354f38 | 176 |
| expr_353 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x109, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x354f38 | 177 |
| expr_355 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x109, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x354f38 | 178 |
| expr_357 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x109, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x354f38 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x354f38 | 180 |
| expr_361 | ExprNode | (unique, 0x10000215, 8) (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x354f40 | 181 |
| expr_363 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000021d, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x354f40 | 182 |
| expr_365 | ExprNode | None (ram, 0x354fac, 1), (unique, 0x2400, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x354f40 | 183 |
| expr_367 | ExprNode | (unique, 0x1000021d, 4) (unique, 0x48f00, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x354f44 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x354f48 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | load | 0x354f4c | 186 |
| expr_373 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x354f4c | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x354f4c | 188 |
| expr_377 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x354f4c | 189 |
| expr_379 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x354f4c | 190 |
| expr_381 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x354f4c | 191 |
| expr_383 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x354f4c | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x354f4c | 193 |
| expr_387 | ExprNode | (unique, 0x10000221, 8) (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x354f50 | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x354f54 | 195 |
| expr_391 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x354f58 | 196 |
| expr_393 | ExprNode | (unique, 0x10000229, 8) (unique, 0x24100, 8), (const, 0x10, 8) | — | — |
| stmt_394 | StmtNode | store | 0x354f58 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x354f58 | 198 |
| expr_397 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x12a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x354f58 | 199 |
| expr_399 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x12a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x354f58 | 200 |
| expr_401 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x12a, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x354f58 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000229, 8) | — | — |
| stmt_404 | StmtNode | load | 0x354f5c | 202 |
| expr_405 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000231, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x354f5c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x354f5c | 204 |
| expr_409 | ExprNode | (unique, 0x10000231, 8) (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | load | 0x354f60 | 205 |
| expr_411 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x354f60 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x354f60 | 207 |
| expr_415 | ExprNode | (unique, 0x10000239, 8) (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x354f64 | 208 |
| expr_417 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x354f68 | 209 |
| expr_419 | ExprNode | (unique, 0x10000241, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | load | 0x354f68 | 210 |
| expr_421 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x354f68 | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000241, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x354f6c | 212 |
| expr_425 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x354f70 | 213 |
| expr_427 | ExprNode | (unique, 0x10000249, 8) (unique, 0x24100, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | store | 0x354f70 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x354f70 | 215 |
| expr_431 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x141, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x354f70 | 216 |
| expr_433 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x141, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x354f70 | 217 |
| expr_435 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x141, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x354f70 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000249, 8) | — | — |
| stmt_438 | StmtNode | load | 0x354f74 | 219 |
| expr_439 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000251, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x354f74 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x354f74 | 221 |
| expr_443 | ExprNode | (unique, 0x10000251, 8) (unique, 0xc200, 8) | — | — |
| stmt_444 | StmtNode | load | 0x354f78 | 222 |
| expr_445 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x354f78 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x354f78 | 224 |
| expr_449 | ExprNode | (unique, 0x10000259, 8) (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x354f7c | 225 |
| expr_451 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x354f80 | 226 |
| expr_453 | ExprNode | (unique, 0x10000261, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_454 | StmtNode | load | 0x354f80 | 227 |
| expr_455 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x354f80 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000261, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x354f84 | 229 |
| expr_459 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x354f88 | 230 |
| expr_461 | ExprNode | (unique, 0x10000269, 8) (unique, 0x24100, 8), (const, 0x4, 8) | — | — |
| stmt_462 | StmtNode | store | 0x354f88 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x354f88 | 232 |
| expr_465 | ExprNode | (ram, 0x9944b0, 4) (ram, 0x9944b0, 4), (const, 0x158, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x354f88 | 233 |
| expr_467 | ExprNode | (ram, 0x9944b8, 8) (ram, 0x9944b8, 8), (const, 0x158, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x354f88 | 234 |
| expr_469 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x158, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x354f88 | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000269, 8) | — | — |
| stmt_472 | StmtNode | load | 0x354f8c | 236 |
| expr_473 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000271, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x354f8c | 237 |
| expr_475 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x354f8c | 238 |
| expr_477 | ExprNode | (unique, 0x10000271, 8) (unique, 0xc200, 8) | — | — |
| stmt_478 | StmtNode | load | 0x354f90 | 239 |
| expr_479 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000279, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x354f90 | 240 |
| expr_481 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x354f90 | 241 |
| expr_483 | ExprNode | (unique, 0x10000279, 8) (unique, 0xc200, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x354f94 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x354e34 | (register, 0x4048, 8) = int_sext((ram, 0x9944b0, 4)) | (register, 0x4048, 8) | (ram, 0x9944b0, 4) | inferred |
| 1 | 0x354e38 | (unique, 0x1000014d, 8) = (unique, 0x10000145, 8) + (register, 0x4048, 8) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (register, 0x4048, 8) | exact |
| 2 | 0x354e38 | (unique, 0x10000145, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x354e38 | (unique, 0x24100, 8) = cast((unique, 0x1000014d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000014d, 8) | inferred |
| 4 | 0x354e3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 5 | 0x354e40 | (unique, 0x1000015d, 8) = (unique, 0x10000155, 8) + (register, 0x4048, 8) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (register, 0x4048, 8) | exact |
| 6 | 0x354e40 | (unique, 0x10000155, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x354e40 | (unique, 0x24100, 8) = cast((unique, 0x1000015d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000015d, 8) | inferred |
| 8 | 0x354e44 | *((unique, 0x24100, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x354e44 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x41, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x41, 4) | inferred |
| 10 | 0x354e44 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x41, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x41, 4) | inferred |
| 11 | 0x354e44 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x41, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x41, 4) | inferred |
| 12 | 0x354e48 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 13 | 0x354e48 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 14 | 0x354e48 | (unique, 0x10000165, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000165, 8) | (unique, 0xc200, 8) | inferred |
| 15 | 0x354e4c | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x354e4c | if ((unique, 0x31600, 1)) goto (ram, 0x354fb4, 1) |  | (ram, 0x354fb4, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x354e50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 18 | 0x354e54 | (unique, 0x30a00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 19 | 0x354e54 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x354e54 | if ((unique, 0x30c00, 1)) goto (ram, 0x354fb4, 1) |  | (ram, 0x354fb4, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x354e5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 22 | 0x354e5c | (unique, 0xc200, 8) = ptradd((register, 0x40c0, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 23 | 0x354e5c | (unique, 0x1000016d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000016d, 8) | (unique, 0xc200, 8) | inferred |
| 24 | 0x354e64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x354e64 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 26 | 0x354e6c | (unique, 0x10000175, 8) = (register, 0x4048, 8) + (const, 0x40, 8) | (unique, 0x10000175, 8) | (register, 0x4048, 8), (const, 0x40, 8) | exact |
| 27 | 0x354e6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x354e6c | (unique, 0xc000, 8) = cast((unique, 0x10000175, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8) | inferred |
| 29 | 0x354e74 | (register, 0x40c8, 8) = int_sext((unique, 0x1000017d, 4)) | (register, 0x40c8, 8) | (unique, 0x1000017d, 4) | inferred |
| 30 | 0x354e74 | (unique, 0x1000017d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000017d, 4) | (unique, 0x48f00, 4) | inferred |
| 31 | 0x354e78 | (unique, 0x10000189, 8) = (unique, 0x10000181, 8) + (const, 0x268, 8) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x268, 8) | exact |
| 32 | 0x354e78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x354e78 | (unique, 0x10000181, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000181, 8) | (ram, 0x99a358, 8) | inferred |
| 34 | 0x354e78 | (unique, 0xc200, 8) = cast((unique, 0x10000189, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8) | inferred |
| 35 | 0x354e7c | (unique, 0x10000191, 8) = (register, 0x4048, 8)((ram, 0x9944b8, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4)) | (unique, 0x10000191, 8) | (register, 0x4048, 8), (ram, 0x9944b8, 8), (register, 0x4008, 8), (... | inferred |
| 36 | 0x354e7c | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x62, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x62, 4) | inferred |
| 37 | 0x354e7c | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x62, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x62, 4) | inferred |
| 38 | 0x354e7c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x62, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x62, 4) | inferred |
| 39 | 0x354e7c | (register, 0x4000, 8) = cast((unique, 0x10000191, 8)) | (register, 0x4000, 8) | (unique, 0x10000191, 8) | inferred |
| 40 | 0x354e8c | (register, 0x4000, 8) = (ram, 0x3238c0, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3238c0, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 41 | 0x354e8c | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x67, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x67, 4) | inferred |
| 42 | 0x354e8c | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x67, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x67, 4) | inferred |
| 43 | 0x354e8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x67, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x67, 4) | inferred |
| 44 | 0x354e90 | *((unique, 0x10000199, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x4000, 8) | exact |
| 45 | 0x354e90 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x69, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x69, 4) | inferred |
| 46 | 0x354e90 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x69, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x69, 4) | inferred |
| 47 | 0x354e90 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x69, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x69, 4) | inferred |
| 48 | 0x354e90 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 49 | 0x354e90 | (unique, 0x10000199, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000199, 8) | (unique, 0xc200, 8) | inferred |
| 50 | 0x354e94 | *((register, 0x4000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x48f00, 4) | exact |
| 51 | 0x354e94 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 52 | 0x354e94 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x6d, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x6d, 4) | inferred |
| 53 | 0x354e94 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x6f, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x6f, 4) | inferred |
| 54 | 0x354e94 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x6d, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x6d, 4) | inferred |
| 55 | 0x354e94 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x6f, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x6f, 4) | inferred |
| 56 | 0x354e94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6d, 4) | inferred |
| 57 | 0x354e94 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6f, 4) | inferred |
| 58 | 0x354e94 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 59 | 0x354e98 | *((unique, 0x10000135, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 4) | exact |
| 60 | 0x354e98 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x72, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x72, 4) | inferred |
| 61 | 0x354e98 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x72, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x72, 4) | inferred |
| 62 | 0x354e98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x72, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x72, 4) | inferred |
| 63 | 0x354e98 | (unique, 0x10000135, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 64 | 0x354e98 | (unique, 0x1000013d, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 65 | 0x354e98 | *((unique, 0x1000013d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 4) | exact |
| 66 | 0x354e9c | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 67 | 0x354e9c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 68 | 0x354e9c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x354e9c | if ((unique, 0x30c00, 1)) goto (ram, 0x354ec0, 1) |  | (ram, 0x354ec0, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x354ea8 | (unique, 0x29600, 8) = int_or((unique, 0x10000034, 8), (const, 0xf, 8)) | (unique, 0x29600, 8) | (unique, 0x10000034, 8), (const, 0xf, 8) | inferred |
| 71 | 0x354ea8 | (unique, 0x10000034, 8) = int_left((register, 0x40c8, 8), (const, 0x6, 8)) | (unique, 0x10000034, 8) | (register, 0x40c8, 8), (const, 0x6, 8) | inferred |
| 72 | 0x354eac | (unique, 0x100001a9, 8) = (unique, 0x100001a1, 8) + (const, 0x248, 8) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x248, 8) | exact |
| 73 | 0x354eac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x354eac | (unique, 0x100001a1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001a1, 8) | (ram, 0x99a358, 8) | inferred |
| 75 | 0x354eac | (unique, 0xc200, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a9, 8) | inferred |
| 76 | 0x354eb0 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x29600, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x29600, 8) | inferred |
| 77 | 0x354eb0 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x91, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x91, 4) | inferred |
| 78 | 0x354eb0 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x91, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x91, 4) | inferred |
| 79 | 0x354eb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x91, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x91, 4) | inferred |
| 80 | 0x354eb4 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0xf, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf, 8) | exact |
| 81 | 0x354eb8 | (register, 0x4040, 8) = int_and((unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 82 | 0x354ebc | branch((ram, 0x354ec8, 1)) |  | (ram, 0x354ec8, 1) | inferred |
| 83 | 0x354ec0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x354ec4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 85 | 0x354ec8 | *((unique, 0x100001b1, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (register, 0x4040, 8) | exact |
| 86 | 0x354ec8 | *((unique, 0x100001b9, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (register, 0x4000, 8) | exact |
| 87 | 0x354ec8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x354ec8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 89 | 0x354ec8 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x9e, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x9e, 4) | inferred |
| 90 | 0x354ec8 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xa0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xa0, 4) | inferred |
| 91 | 0x354ec8 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 92 | 0x354ec8 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x9e, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x9e, 4) | inferred |
| 93 | 0x354ec8 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xa0, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xa0, 4) | inferred |
| 94 | 0x354ec8 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 95 | 0x354ec8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x9e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x9e, 4) | inferred |
| 96 | 0x354ec8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xa0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xa0, 4) | inferred |
| 97 | 0x354ec8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 98 | 0x354ec8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 99 | 0x354ec8 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 100 | 0x354ec8 | (unique, 0x100001b1, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001b1, 8) | (unique, 0xef00, 8) | inferred |
| 101 | 0x354ec8 | (unique, 0x100001b9, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100001b9, 8) | (unique, 0x74100, 8) | inferred |
| 102 | 0x354ed4 | (register, 0x4000, 8) = int_mult((register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 103 | 0x354ed8 | (unique, 0x100001c9, 8) = (unique, 0x100001c1, 8) + (const, 0x248, 8) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x248, 8) | exact |
| 104 | 0x354ed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x354ed8 | (unique, 0x100001c1, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001c1, 8) | (ram, 0x99a358, 8) | inferred |
| 106 | 0x354ed8 | (unique, 0xc200, 8) = cast((unique, 0x100001c9, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c9, 8) | inferred |
| 107 | 0x354edc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x354edc | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xb0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xb0, 4) | inferred |
| 109 | 0x354edc | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xb0, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xb0, 4) | inferred |
| 110 | 0x354edc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xb0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xb0, 4) | inferred |
| 111 | 0x354ee4 | *((unique, 0x100001d1, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (register, 0x4000, 8) | exact |
| 112 | 0x354ee4 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xbc, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xbc, 4) | inferred |
| 113 | 0x354ee4 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xbc, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xbc, 4) | inferred |
| 114 | 0x354ee4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xbc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xbc, 4) | inferred |
| 115 | 0x354ee4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 116 | 0x354ee4 | (unique, 0x100001d1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001d1, 8) | (unique, 0xc200, 8) | inferred |
| 117 | 0x354ee8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100001d9, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100001d9, 4) | inferred |
| 118 | 0x354ee8 | if ((unique, 0x2400, 1)) goto (ram, 0x354f34, 1) |  | (ram, 0x354f34, 1), (unique, 0x2400, 1) | inferred |
| 119 | 0x354ee8 | (unique, 0x100001d9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001d9, 4) | (unique, 0x48f00, 4) | inferred |
| 120 | 0x354eec | (unique, 0x100001dd, 8) = (register, 0x4000, 8) + (const, 0x10, 8) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x10, 8) | exact |
| 121 | 0x354eec | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 122 | 0x354eec | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xc1, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xc1, 4) | inferred |
| 123 | 0x354eec | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xc1, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xc1, 4) | inferred |
| 124 | 0x354eec | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xc1, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xc1, 4) | inferred |
| 125 | 0x354eec | (unique, 0xc200, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dd, 8) | inferred |
| 126 | 0x354ef0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 127 | 0x354ef0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 128 | 0x354ef0 | (unique, 0x100001e5, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001e5, 8) | (unique, 0xc200, 8) | inferred |
| 129 | 0x354ef4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 130 | 0x354ef8 | (unique, 0x100001ed, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x100001ed, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 131 | 0x354ef8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 132 | 0x354ef8 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xd0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xd0, 4) | inferred |
| 133 | 0x354ef8 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xd0, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xd0, 4) | inferred |
| 134 | 0x354ef8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd0, 4) | inferred |
| 135 | 0x354ef8 | (unique, 0xc000, 8) = cast((unique, 0x100001ed, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8) | inferred |
| 136 | 0x354efc | if ((register, 0x108, 1)) goto (ram, 0x354f34, 1) |  | (ram, 0x354f34, 1), (register, 0x108, 1) | inferred |
| 137 | 0x354f00 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 138 | 0x354f04 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 139 | 0x354f08 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 140 | 0x354f0c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 141 | 0x354f0c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 142 | 0x354f0c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 143 | 0x354f0c | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 144 | 0x354f0c | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 145 | 0x354f0c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 146 | 0x354f0c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 147 | 0x354f0c | (unique, 0x100001f5, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001f5, 8) | (unique, 0xc200, 8) | inferred |
| 148 | 0x354f10 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 149 | 0x354f14 | (unique, 0x100001fd, 8) = (unique, 0x24100, 8) + (const, 0x28, 8) | (unique, 0x100001fd, 8) | (unique, 0x24100, 8), (const, 0x28, 8) | exact |
| 150 | 0x354f14 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 151 | 0x354f14 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xe0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xe0, 4) | inferred |
| 152 | 0x354f14 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xe0, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xe0, 4) | inferred |
| 153 | 0x354f14 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe0, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe0, 4) | inferred |
| 154 | 0x354f14 | (unique, 0xc200, 8) = cast((unique, 0x100001fd, 8)) | (unique, 0xc200, 8) | (unique, 0x100001fd, 8) | inferred |
| 155 | 0x354f18 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000205, 8) | exact |
| 156 | 0x354f18 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 157 | 0x354f18 | (unique, 0x10000205, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000205, 8) | (unique, 0xc200, 8) | inferred |
| 158 | 0x354f1c | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 159 | 0x354f20 | (unique, 0x1000020d, 8) = (unique, 0x24100, 8) + (const, 0x1c, 8) | (unique, 0x1000020d, 8) | (unique, 0x24100, 8), (const, 0x1c, 8) | exact |
| 160 | 0x354f20 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 161 | 0x354f20 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 162 | 0x354f20 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0xeb, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0xeb, 4) | inferred |
| 163 | 0x354f20 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0xeb, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0xeb, 4) | inferred |
| 164 | 0x354f20 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xeb, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xeb, 4) | inferred |
| 165 | 0x354f20 | (unique, 0xc000, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020d, 8) | inferred |
| 166 | 0x354f24 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 167 | 0x354f28 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 168 | 0x354f2c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 169 | 0x354f30 | if ((register, 0x108, 1)) goto (ram, 0x354f0c, 1) |  | (ram, 0x354f0c, 1), (register, 0x108, 1) | inferred |
| 170 | 0x354f34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x354f34 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 172 | 0x354f34 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 173 | 0x354f34 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 174 | 0x354f34 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 175 | 0x354f38 | *((unique, 0x10000215, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000215, 8), (register, 0x4000, 8) | exact |
| 176 | 0x354f38 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x109, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x109, 4) | inferred |
| 177 | 0x354f38 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x109, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x109, 4) | inferred |
| 178 | 0x354f38 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x109, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x109, 4) | inferred |
| 179 | 0x354f38 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 180 | 0x354f38 | (unique, 0x10000215, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000215, 8) | (unique, 0xc200, 8) | inferred |
| 181 | 0x354f40 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000021d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000021d, 4) | inferred |
| 182 | 0x354f40 | if ((unique, 0x2400, 1)) goto (ram, 0x354fac, 1) |  | (ram, 0x354fac, 1), (unique, 0x2400, 1) | inferred |
| 183 | 0x354f40 | (unique, 0x1000021d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000021d, 4) | (unique, 0x48f00, 4) | inferred |
| 184 | 0x354f44 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 185 | 0x354f48 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 186 | 0x354f4c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 187 | 0x354f4c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 188 | 0x354f4c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 189 | 0x354f4c | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 190 | 0x354f4c | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 191 | 0x354f4c | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 192 | 0x354f4c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 193 | 0x354f4c | (unique, 0x10000221, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000221, 8) | (unique, 0xc200, 8) | inferred |
| 194 | 0x354f50 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 195 | 0x354f54 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | exact |
| 196 | 0x354f58 | (unique, 0x10000229, 8) = (unique, 0x24100, 8) + (const, 0x10, 8) | (unique, 0x10000229, 8) | (unique, 0x24100, 8), (const, 0x10, 8) | exact |
| 197 | 0x354f58 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 198 | 0x354f58 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x12a, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x12a, 4) | inferred |
| 199 | 0x354f58 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x12a, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x12a, 4) | inferred |
| 200 | 0x354f58 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x12a, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x12a, 4) | inferred |
| 201 | 0x354f58 | (unique, 0xc200, 8) = cast((unique, 0x10000229, 8)) | (unique, 0xc200, 8) | (unique, 0x10000229, 8) | inferred |
| 202 | 0x354f5c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000231, 8) | exact |
| 203 | 0x354f5c | (unique, 0xc200, 8) = ptradd((register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 204 | 0x354f5c | (unique, 0x10000231, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000231, 8) | (unique, 0xc200, 8) | inferred |
| 205 | 0x354f60 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 206 | 0x354f60 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 207 | 0x354f60 | (unique, 0x10000239, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000239, 8) | (unique, 0xc200, 8) | inferred |
| 208 | 0x354f64 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | exact |
| 209 | 0x354f68 | (unique, 0x10000241, 8) = (unique, 0x24100, 8) + (const, 0x8, 8) | (unique, 0x10000241, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | exact |
| 210 | 0x354f68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x354f68 | (unique, 0xc000, 8) = cast((unique, 0x10000241, 8)) | (unique, 0xc000, 8) | (unique, 0x10000241, 8) | inferred |
| 212 | 0x354f6c | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 213 | 0x354f70 | (unique, 0x10000249, 8) = (unique, 0x24100, 8) + (const, 0x8, 8) | (unique, 0x10000249, 8) | (unique, 0x24100, 8), (const, 0x8, 8) | exact |
| 214 | 0x354f70 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 215 | 0x354f70 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x141, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x141, 4) | inferred |
| 216 | 0x354f70 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x141, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x141, 4) | inferred |
| 217 | 0x354f70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x141, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x141, 4) | inferred |
| 218 | 0x354f70 | (unique, 0xc000, 8) = cast((unique, 0x10000249, 8)) | (unique, 0xc000, 8) | (unique, 0x10000249, 8) | inferred |
| 219 | 0x354f74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 220 | 0x354f74 | (unique, 0xc200, 8) = ptradd((register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 221 | 0x354f74 | (unique, 0x10000251, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000251, 8) | (unique, 0xc200, 8) | inferred |
| 222 | 0x354f78 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 223 | 0x354f78 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 224 | 0x354f78 | (unique, 0x10000259, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000259, 8) | (unique, 0xc200, 8) | inferred |
| 225 | 0x354f7c | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | exact |
| 226 | 0x354f80 | (unique, 0x10000261, 8) = (unique, 0x24100, 8) + (const, 0x4, 8) | (unique, 0x10000261, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | exact |
| 227 | 0x354f80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x354f80 | (unique, 0xc000, 8) = cast((unique, 0x10000261, 8)) | (unique, 0xc000, 8) | (unique, 0x10000261, 8) | inferred |
| 229 | 0x354f84 | (unique, 0x24100, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 230 | 0x354f88 | (unique, 0x10000269, 8) = (unique, 0x24100, 8) + (const, 0x4, 8) | (unique, 0x10000269, 8) | (unique, 0x24100, 8), (const, 0x4, 8) | exact |
| 231 | 0x354f88 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 232 | 0x354f88 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x158, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x158, 4) | inferred |
| 233 | 0x354f88 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x158, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x158, 4) | inferred |
| 234 | 0x354f88 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x158, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x158, 4) | inferred |
| 235 | 0x354f88 | (unique, 0xc000, 8) = cast((unique, 0x10000269, 8)) | (unique, 0xc000, 8) | (unique, 0x10000269, 8) | inferred |
| 236 | 0x354f8c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000271, 8) | exact |
| 237 | 0x354f8c | (unique, 0xc200, 8) = ptradd((register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 238 | 0x354f8c | (unique, 0x10000271, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000271, 8) | (unique, 0xc200, 8) | inferred |
| 239 | 0x354f90 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 240 | 0x354f90 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 241 | 0x354f90 | (unique, 0x10000279, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000279, 8) | (unique, 0xc200, 8) | inferred |
| 242 | 0x354f94 | (unique, 0x10000281, 8) = (register, 0x4050, 8) + (register, 0x4040, 8) | (unique, 0x10000281, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | exact |
| 243 | 0x354f94 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 244 | 0x354f94 | (unique, 0xe300, 8) = cast((unique, 0x10000281, 8)) | (unique, 0xe300, 8) | (unique, 0x10000281, 8) | inferred |
| 245 | 0x354f98 | (unique, 0x10000289, 8) = (register, 0x4058, 8) + (register, 0x4040, 8) | (unique, 0x10000289, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | exact |
| 246 | 0x354f98 | *((unique, 0xe300, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4) | exact |
| 247 | 0x354f98 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x168, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x168, 4) | inferred |
| 248 | 0x354f98 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x168, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x168, 4) | inferred |
| 249 | 0x354f98 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x168, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x168, 4) | inferred |
| 250 | 0x354f98 | (unique, 0xe300, 8) = cast((unique, 0x10000289, 8)) | (unique, 0xe300, 8) | (unique, 0x10000289, 8) | inferred |
| 251 | 0x354f9c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x354f9c | (register, 0x4050, 8) = int_sext((unique, 0x10000291, 4)) | (register, 0x4050, 8) | (unique, 0x10000291, 4) | inferred |
| 253 | 0x354f9c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 254 | 0x354f9c | (unique, 0x10000291, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000291, 4) | (unique, 0x4cd00, 4) | inferred |
| 255 | 0x354fa0 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 256 | 0x354fa8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 257 | 0x354fa8 | if ((unique, 0x2400, 1)) goto (ram, 0x354f4c, 1) |  | (ram, 0x354f4c, 1), (unique, 0x2400, 1) | inferred |
| 258 | 0x354fac | *((unique, 0x10000295, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000295, 8), (register, 0x4000, 8) | exact |
| 259 | 0x354fac | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x17f, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x17f, 4) | inferred |
| 260 | 0x354fac | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 261 | 0x354fac | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x17f, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x17f, 4) | inferred |
| 262 | 0x354fac | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 263 | 0x354fac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x17f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x17f, 4) | inferred |
| 264 | 0x354fac | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 265 | 0x354fac | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 266 | 0x354fac | (unique, 0x10000295, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000295, 8) | (unique, 0xc200, 8) | inferred |
| 267 | 0x354fb0 | *((unique, 0x1000029d, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000029d, 8), (register, 0x4000, 8) | exact |
| 268 | 0x354fb0 | (ram, 0x9944b0, 4) = indirect((ram, 0x9944b0, 4), (const, 0x181, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (const, 0x181, 4) | inferred |
| 269 | 0x354fb0 | (ram, 0x9944b8, 8) = indirect((ram, 0x9944b8, 8), (const, 0x181, 4)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (const, 0x181, 4) | inferred |
| 270 | 0x354fb0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x181, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x181, 4) | inferred |
| 271 | 0x354fb0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 272 | 0x354fb0 | (unique, 0x1000029d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000029d, 8) | (unique, 0xc200, 8) | inferred |
| 273 | 0x354fb4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 274 | 0x354fb4 | (ram, 0x9944b0, 4) = phi((ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4), (ram, 0x9944b0, 4), (ram, 0x9944b0, 4) | inferred |
| 275 | 0x354fb4 | (ram, 0x9944b8, 8) = phi((ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8), (ram, 0x9944b8, 8), (ram, 0x9944b8, 8) | inferred |
| 276 | 0x354fb4 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 277 | 0x354fd0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 278 | 0x354fd0 | (ram, 0x9944b0, 4) = copy((ram, 0x9944b0, 4)) | (ram, 0x9944b0, 4) | (ram, 0x9944b0, 4) | inferred |
| 279 | 0x354fd0 | (ram, 0x9944b8, 8) = copy((ram, 0x9944b8, 8)) | (ram, 0x9944b8, 8) | (ram, 0x9944b8, 8) | inferred |
| 280 | 0x354fd0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x354e0c\n0x354e4c"]
    BB1["Block 1\n0x354e50\n0x354e54"]
    BB2["Block 2\n0x354e58\n0x354e9c"]
    BB3["Block 3\n0x354ec0\n0x354ec4"]
    BB4["Block 4\n0x354ea0\n0x354ebc"]
    BB5["Block 5\n0x354ec8\n0x354ee8"]
    BB6["Block 6\n0x354eec\n0x354efc"]
    BB7["Block 7\n0x354f00\n0x354f08"]
    BB8["Block 8\n0x354f0c\n0x354f30"]
    BB9["Block 9\n0x354f34\n0x354f40"]
    BB10["Block 10\n0x354f44\n0x354f48"]
    BB11["Block 11\n0x354f4c\n0x354fa8"]
    BB12["Block 12\n0x354fac\n0x354fb0"]
    BB13["Block 13\n0x354fb4\n0x354fd0"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x354e0c | 0x354e4c | 0 | 2 |
| 1 | 0x354e50 | 0x354e54 | 1 | 2 |
| 2 | 0x354e58 | 0x354e9c | 1 | 2 |
| 3 | 0x354ec0 | 0x354ec4 | 1 | 1 |
| 4 | 0x354ea0 | 0x354ebc | 1 | 1 |
| 5 | 0x354ec8 | 0x354ee8 | 2 | 2 |
| 6 | 0x354eec | 0x354efc | 1 | 2 |
| 7 | 0x354f00 | 0x354f08 | 1 | 1 |
| 8 | 0x354f0c | 0x354f30 | 2 | 2 |
| 9 | 0x354f34 | 0x354f40 | 3 | 2 |
| 10 | 0x354f44 | 0x354f48 | 1 | 1 |
| 11 | 0x354f4c | 0x354fa8 | 2 | 2 |
| 12 | 0x354fac | 0x354fb0 | 2 | 1 |
| 13 | 0x354fb4 | 0x354fd0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x354e0c\n0x354e4f"]
    BB1["Block 1\n0x354e50\n0x354e57"]
    BB2["Block 2\n0x354e58\n0x354e9f"]
    BB3["Block 3\n0x354ea0\n0x354ebf"]
    BB4["Block 4\n0x354ec0\n0x354ec7"]
    BB5["Block 5\n0x354ec8\n0x354eeb"]
    BB6["Block 6\n0x354eec\n0x354eff"]
    BB7["Block 7\n0x354f00\n0x354f0b"]
    BB8["Block 8\n0x354f0c\n0x354f33"]
    BB9["Block 9\n0x354f34\n0x354f43"]
    BB10["Block 10\n0x354f44\n0x354f4b"]
    BB11["Block 11\n0x354f4c\n0x354fab"]
    BB12["Block 12\n0x354fac\n0x354fb3"]
    BB13["Block 13\n0x354fb4\n0x354fd3"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x354e0c | 0x354e4f | 17 |
| 1 | 0x354e50 | 0x354e57 | 2 |
| 2 | 0x354e58 | 0x354e9f | 18 |
| 3 | 0x354ea0 | 0x354ebf | 8 |
| 4 | 0x354ec0 | 0x354ec7 | 2 |
| 5 | 0x354ec8 | 0x354eeb | 9 |
| 6 | 0x354eec | 0x354eff | 5 |
| 7 | 0x354f00 | 0x354f0b | 3 |
| 8 | 0x354f0c | 0x354f33 | 10 |
| 9 | 0x354f34 | 0x354f43 | 4 |
| 10 | 0x354f44 | 0x354f4b | 2 |
| 11 | 0x354f4c | 0x354fab | 24 |
| 12 | 0x354fac | 0x354fb3 | 2 |
| 13 | 0x354fb4 | 0x354fd3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dstObject | void * |
| parameter | srcObject | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x3238c0, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000135, 8) |
| global_write | addr: (unique, 0x1000013d, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001b1, 8) |
| global_write | addr: (unique, 0x100001b9, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001d1, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000215, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000295, 8) |
| global_write | addr: (unique, 0x1000029d, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HAnimCopy["HAnimCopy"]
    None_callee[""]
    HAnimCopy --->|"indirect"| None_callee
    RtAnimInterpolatorCreate_callee["RtAnimInterpolatorCreate"]
    HAnimCopy -->|"call"| RtAnimInterpolatorCreate_callee
    None_callee[""]
    HAnimCopy --->|"indirect"| None_callee
    None_callee[""]
    HAnimCopy --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x354e7c` | Yes | No |  |
| `RtAnimInterpolatorCreate` | `—` | `0x3238c0` | `0x354e8c` | No | Yes | RtAnimInterpolatorCreate |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x354eb0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x354edc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x867a28` | — | — | INDIRECTION | No | Yes |
| `0x88b438` | — | — | DATA | No | Yes |
| `0x354b6c` | RpHAnimPluginAttach | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | HAnimCopy | — | WRITE | Yes | Yes |
