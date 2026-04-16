# Function: `_rwFrameSyncDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x373758` |
| **Signature** | `RwBool _rwFrameSyncDirty(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x373758` .. `0x37384f` |

## Function Metadata

**Comment:**

basync.cpp:274
DWARF DIE: ee7ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x373758
 * Signature: RwBool _rwFrameSyncDirty(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FrameSyncHierarchyRecurseNoLTM @ 0x3739ac | (global)
 * CALLEE: FrameSyncHierarchyRecurse @ 0x37390c | (global)
 * TYPE: long * | long
 * TYPE: byte | byte
 * TYPE: void * | void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* basync.cpp:274
   DWARF DIE: ee7ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwFrameSyncDirty(void)

{
  long lVar1;
  byte bVar2;
  void *pvVar3;
  long *plVar4;
  long *plVar5;
  
                    /* Unresolved local var: RwLLLink * lpFrameCur@[???]
                       Unresolved local var: RwLLLink * lpFrameEnd@[???] */
  lVar1 = (long)RwEngineInstance + 0x168;
  pvVar3 = RwEngineInstance;
  for (plVar4 = *(long **)((long)RwEngineInstance + 0x168); RwEngineInstance = pvVar3,
      plVar4 != (long *)lVar1; plVar4 = (long *)*plVar4) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwFrame * rootFrame@[???]
                       Begin: inline void FrameSyncHierarchy(RwFrame * frame)
                       Unresolved local var: RwInt32 oldFlags@[???] */
    bVar2 = *(byte *)((long)plVar4 + -0xd);
    if ((bVar2 & 1) == 0) {
      for (plVar5 = (long *)plVar4[0x12]; plVar5 != plVar4 + 0x12; plVar5 = (long *)*plVar5) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: RwLLLink * current@[???]
                       Begin: lexical_block_0_0_0_0
                       Unresolved local var: RwObjectHasFrame * object@[???] */
        (*(code *)plVar5[2])(plVar5 + -2);
      }
      FrameSyncHierarchyRecurseNoLTM((RwFrame *)plVar4[0x14]);
    }
    else {
      if ((bVar2 >> 2 & 1) != 0) {
        plVar4[0xf] = plVar4[7];
        plVar4[0xe] = plVar4[6];
        plVar4[0x11] = plVar4[9];
        plVar4[0x10] = plVar4[8];
        plVar4[0xb] = plVar4[3];
        plVar4[10] = plVar4[2];
        plVar4[0xd] = plVar4[5];
        plVar4[0xc] = plVar4[4];
      }
      for (plVar5 = (long *)plVar4[0x12]; plVar5 != plVar4 + 0x12; plVar5 = (long *)*plVar5) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: RwLLLink * current@[???]
                       Begin: lexical_block_0_0_1_0
                       Unresolved local var: RwObjectHasFrame * object@[???] */
        (*(code *)plVar5[2])(plVar5 + -2);
      }
      FrameSyncHierarchyRecurse((RwFrame *)plVar4[0x14],bVar2 & 4);
    }
    *(byte *)((long)plVar4 + -0xd) = bVar2 & 0xf0;
    pvVar3 = RwEngineInstance;
  }
  *(long *)((long)pvVar3 + 0x168) = (long)pvVar3 + 0x168;
  *(long *)((long)pvVar3 + 0x170) = (long)pvVar3 + 0x168;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37377c` | **INT_ADD** | `(unique, 0x100001d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x168, 8)` | Integer addition |
| 1 | `0x37377c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x37377c` | **CAST** | `(unique, 0x100001d0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x37377c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 4 | `0x373780` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001e0, 8), (const, 0x168, 8)` | Integer addition |
| 5 | `0x373780` | **CAST** | `(unique, 0x100001e0, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 6 | `0x373784` | **INT_NOTEQUAL** | `(unique, 0x1000018f, 1)` | `(unique, 0x10000187, 8), (unique, 0x100001e8, 8)` | Integer inequality comparison (!=) |
| 7 | `0x373784` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 8 | `0x373788` | **CBRANCH** | `` | `(ram, 0x37382c, 1), (unique, 0x1000018f, 1)` | Conditional branch based on boolean condition |
| 9 | `0x373788` | **MULTIEQUAL** | `(unique, 0x10000187, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x373788` | **MULTIEQUAL** | `(unique, 0x10000190, 8)` | `(unique, 0x100001b8, 8), (unique, 0x100001c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x373788` | **COPY** | `(unique, 0x100001b8, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 12 | `0x373788` | **COPY** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000190, 8)` | Direct copy/assignment of a value |
| 13 | `0x37378c` | **INT_ADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x100001f0, 8), (const, 0xfffffffffffffff3, 8)` | Integer addition |
| 14 | `0x37378c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 15 | `0x37378c` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 16 | `0x37378c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 17 | `0x373790` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ae, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 18 | `0x373790` | **CBRANCH** | `` | `(ram, 0x3737c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x373790` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4d400, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x373790` | **INT_AND** | `(unique, 0x100000ae, 1)` | `(unique, 0x4d400, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x373798` | **LOAD** | `(unique, 0x10000220, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 22 | `0x373798` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x10000187, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x373798` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000220, 8)` | Type cast without changing bit representation |
| 24 | `0x37379c` | **INT_NOTEQUAL** | `(unique, 0x100000c6, 1)` | `(unique, 0x100000be, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 25 | `0x3737a0` | **CBRANCH** | `` | `(ram, 0x3737bc, 1), (unique, 0x100000c6, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3737a0` | **MULTIEQUAL** | `(unique, 0x100000be, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3737a0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100001c8, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3737a4` | **LOAD** | `(unique, 0x10000228, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x3737a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3737a4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000228, 8)` | Type cast without changing bit representation |
| 31 | `0x3737a8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000be, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3737ac` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x3737ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3737b0` | **LOAD** | `(unique, 0x10000230, 8)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 35 | `0x3737b0` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000230, 8)` | Type cast without changing bit representation |
| 36 | `0x3737bc` | **LOAD** | `(unique, 0x10000238, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3737bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3737bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 39 | `0x3737c0` | **CALL** | `` | `(ram, 0x3739ac, 8), (register, 0x4000, 8)` | Direct function call |
| 40 | `0x3737c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3737c4` | **BRANCH** | `` | `(ram, 0x373814, 1)` | Unconditional jump to target address |
| 42 | `0x3737c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0x4, 4)` | Bitwise AND |
| 43 | `0x3737cc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x3737cc` | **CBRANCH** | `` | `(ram, 0x3737e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3737cc` | **INT_RIGHT** | `(unique, 0x1000008c, 1)` | `(unique, 0x4d400, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x3737cc` | **INT_AND** | `(unique, 0x1000008d, 1)` | `(unique, 0x1000008c, 1), (const, 0x1, 1)` | Bitwise AND |
| 47 | `0x3737d0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000024, 8)` | Load value from memory address |
| 48 | `0x3737d0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 49 | `0x3737d0` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000034, 8)` | Load value from memory address |
| 50 | `0x3737d0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 51 | `0x3737d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000187, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3737d0` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10000187, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3737d0` | **PTRADD** | `(unique, 0x10000024, 8)` | `(unique, 0x10000187, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3737d0` | **PTRADD** | `(unique, 0x10000034, 8)` | `(unique, 0x10000187, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x3737d4` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000044, 8)` | Load value from memory address |
| 56 | `0x3737d4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 57 | `0x3737d4` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 58 | `0x3737d4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 59 | `0x3737d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000187, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x3737d4` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10000187, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3737d4` | **PTRADD** | `(unique, 0x10000044, 8)` | `(unique, 0x10000187, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3737d4` | **PTRADD** | `(unique, 0x10000054, 8)` | `(unique, 0x10000187, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3737d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 64 | `0x3737d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 65 | `0x3737d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5028, 8)` | Store value to memory address |
| 66 | `0x3737d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 67 | `0x3737d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3737d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3737d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100001c8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3737d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3737d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000187, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x3737d8` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000187, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3737d8` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(unique, 0x10000187, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3737d8` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000187, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3737dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8), (register, 0x5048, 8)` | Store value to memory address |
| 76 | `0x3737dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5040, 8)` | Store value to memory address |
| 77 | `0x3737dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8), (register, 0x5068, 8)` | Store value to memory address |
| 78 | `0x3737dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 8)` | Store value to memory address |
| 79 | `0x3737dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3737dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3737dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3737dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3737dc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000187, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3737dc` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000187, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3737dc` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000187, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3737dc` | **PTRADD** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000187, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3737e0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(unique, 0x100001c8, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3737e4` | **LOAD** | `(unique, 0x10000200, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 89 | `0x3737e4` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000187, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3737e4` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 91 | `0x3737e8` | **INT_NOTEQUAL** | `(unique, 0x100000bd, 1)` | `(unique, 0x100000b5, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x3737ec` | **CBRANCH** | `` | `(ram, 0x373808, 1), (unique, 0x100000bd, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3737ec` | **MULTIEQUAL** | `(unique, 0x100000b5, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3737ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3737f0` | **LOAD** | `(unique, 0x10000208, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x3737f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3737f0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 98 | `0x3737f4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000b5, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3737f8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 100 | `0x3737f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3737fc` | **LOAD** | `(unique, 0x10000210, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8)` | Load value from memory address |
| 102 | `0x3737fc` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10000210, 8)` | Type cast without changing bit representation |
| 103 | `0x373808` | **LOAD** | `(unique, 0x10000218, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x373808` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000187, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x373808` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 106 | `0x373810` | **CALL** | `` | `(ram, 0x37390c, 8), (register, 0x4000, 8), (unique, 0x24300, 4)` | Direct function call |
| 107 | `0x373810` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x373814` | **INT_AND** | `(unique, 0x74e00, 1)` | `(unique, 0x4d400, 1), (const, 0xf0, 1)` | Bitwise AND |
| 109 | `0x373814` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x373818` | **INT_ADD** | `(unique, 0x10000248, 8)` | `(unique, 0x10000240, 8), (const, 0xfffffffffffffff3, 8)` | Integer addition |
| 111 | `0x373818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 112 | `0x373818` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x373818` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 114 | `0x373818` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000248, 8)` | Type cast without changing bit representation |
| 115 | `0x37381c` | **LOAD** | `(unique, 0x10000250, 8)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 116 | `0x37381c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 117 | `0x373824` | **COPY** | `(unique, 0x100001c0, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 118 | `0x37382c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000258, 8), (const, 0x168, 8)` | Integer addition |
| 119 | `0x37382c` | **CAST** | `(unique, 0x10000258, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 120 | `0x373830` | **INT_ADD** | `(unique, 0x10000268, 8)` | `(unique, 0x10000260, 8), (const, 0x168, 8)` | Integer addition |
| 121 | `0x373830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 122 | `0x373830` | **INT_ADD** | `(unique, 0x10000278, 8)` | `(unique, 0x10000270, 8), (const, 0x170, 8)` | Integer addition |
| 123 | `0x373830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 124 | `0x373830` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(unique, 0x100001c8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x373830` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x373830` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 127 | `0x373830` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000268, 8)` | Type cast without changing bit representation |
| 128 | `0x373830` | **CAST** | `(unique, 0x10000270, 8)` | `(unique, 0x10000190, 8)` | Type cast without changing bit representation |
| 129 | `0x373830` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000278, 8)` | Type cast without changing bit representation |
| 130 | `0x37384c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 131 | `0x37384c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 132 | `0x37384c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| plVar4 | (unique, 0x10000187, 8) | ? | — | 52 | 889 | 837 |
| plVar4 | (register, 0x40a8, 8) | ? | — | 40 | 865 | 825 |
| plVar4 | (register, 0x40a8, 8) | ? | — | 865 | 891 | 26 |
| plVar5 | (unique, 0x100000b5, 8) | ? | — | 204 | 863 | 659 |
| plVar5 | (unique, 0x100000be, 8) | ? | — | 73 | 843 | 770 |
| plVar5 | (register, 0x40c0, 8) | ? | — | 817 | 885 | 68 |
| plVar5 | (register, 0x40c0, 8) | ? | — | 817 | 887 | 70 |
| plVar5 | (register, 0x40c8, 8) | ? | — | 815 | 881 | 66 |
| plVar5 | (register, 0x40c8, 8) | ? | — | 815 | 883 | 68 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 44 | 878 | 834 |
| bVar2 | (unique, 0x4d400, 1) | ? | — | 59 | 709 | 650 |
| pvVar3 | (unique, 0x10000190, 8) | ? | — | 867 | 895 | 28 |
| pvVar3 | (unique, 0x100001b8, 8) | ? | — | 867 | 872 | 5 |
| pvVar3 | (unique, 0x100001c0, 8) | ? | — | 867 | 873 | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| plVar4 | (unique, 0x10000187, 8) | 0x373788 | INT_NOTEQUAL@0x373784, CAST@0x37378c, PTRADD@0x3737d0, PTRADD@0x3737d0, PTRADD@0x3737d0... |
| plVar5 | (unique, 0x100000b5, 8) | 0x3737ec | INT_NOTEQUAL@0x3737e8, PTRADD@0x3737f0, PTRADD@0x3737f4, LOAD@0x3737fc |
| plVar5 | (unique, 0x100000be, 8) | 0x3737a0 | INT_NOTEQUAL@0x37379c, PTRADD@0x3737a4, PTRADD@0x3737a8, LOAD@0x3737b0 |
| pvVar3 | (unique, 0x10000190, 8) | 0x373788 | COPY@0x373788, CAST@0x37382c, CAST@0x373830, CAST@0x373830 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 63

## Decompiler AST

Nodes: 282 | Edges: 281

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x373758 | — |
| block_1 | BlockNode | B1 | 0x373788 | — |
| block_2 | BlockNode | B2 | 0x37378c | — |
| block_3 | BlockNode | B3 | 0x3737c8 | — |
| block_4 | BlockNode | B4 | 0x3737d0 | — |
| block_5 | BlockNode | B5 | 0x3737e0 | — |
| block_6 | BlockNode | B6 | 0x3737ec | — |
| block_7 | BlockNode | B7 | 0x3737f0 | — |
| block_8 | BlockNode | B8 | 0x373808 | — |
| block_9 | BlockNode | B9 | 0x373794 | — |
| block_10 | BlockNode | B10 | 0x3737a0 | — |
| block_11 | BlockNode | B11 | 0x3737a4 | — |
| block_12 | BlockNode | B12 | 0x3737bc | — |
| block_13 | BlockNode | B13 | 0x373814 | — |
| block_14 | BlockNode | B14 | 0x37382c | — |
| stmt_0 | StmtNode | assignment | 0x37377c | 0 |
| expr_1 | ExprNode | (unique, 0x100001d8, 8) (unique, 0x100001d0, 8), (const, 0x168, 8) | — | — |
| stmt_2 | StmtNode | load | 0x37377c | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x37377c | 2 |
| expr_5 | ExprNode | (unique, 0x100001d0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37377c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x373780 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e0, 8), (const, 0x168, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x373780 | 5 |
| expr_11 | ExprNode | (unique, 0x100001e0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x373784 | 6 |
| expr_13 | ExprNode | (unique, 0x1000018f, 1) (unique, 0x10000187, 8), (unique, 0x100001e8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x373784 | 7 |
| expr_15 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x373788 | 8 |
| expr_17 | ExprNode | None (ram, 0x37382c, 1), (unique, 0x1000018f, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x373788 | 9 |
| expr_19 | ExprNode | (unique, 0x10000187, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x373788 | 10 |
| expr_21 | ExprNode | (unique, 0x10000190, 8) (unique, 0x100001b8, 8), (unique, 0x100001c0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x373788 | 11 |
| expr_23 | ExprNode | (unique, 0x100001b8, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x373788 | 12 |
| expr_25 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000190, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x37378c | 13 |
| expr_27 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100001f0, 8), (const, 0xfffffffffffffff3, 8) | — | — |
| stmt_28 | StmtNode | load | 0x37378c | 14 |
| expr_29 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37378c | 15 |
| expr_31 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000187, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x37378c | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x373790 | 17 |
| expr_35 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ae, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x373790 | 18 |
| expr_37 | ExprNode | None (ram, 0x3737c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x373790 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 4) (unique, 0x4d400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x373790 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x4d400, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x373798 | 21 |
| expr_43 | ExprNode | (unique, 0x10000220, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x373798 | 22 |
| expr_45 | ExprNode | (register, 0x4098, 8) (unique, 0x10000187, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x373798 | 23 |
| expr_47 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000220, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x37379c | 24 |
| expr_49 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x100000be, 8), (register, 0x4098, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3737a0 | 25 |
| expr_51 | ExprNode | None (ram, 0x3737bc, 1), (unique, 0x100000c6, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3737a0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000be, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3737a0 | 27 |
| expr_55 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100001c8, 8), (ram, 0x99a358, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3737a4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000228, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3737a4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3737a4 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (unique, 0x10000228, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3737a8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (unique, 0x100000be, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_64 | StmtNode | call | 0x3737ac | 32 |
| expr_65 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3737ac | 33 |
| expr_67 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | load | 0x3737b0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000230, 8) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3737b0 | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000230, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3737bc | 36 |
| expr_73 | ExprNode | (unique, 0x10000238, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3737bc | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3737bc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (unique, 0x10000238, 8) | — | — |
| stmt_78 | StmtNode | call | 0x3737c0 | 39 |
| expr_79 | ExprNode | None (ram, 0x3739ac, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3737c0 | 40 |
| expr_81 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3737c4 | 41 |
| expr_83 | ExprNode | None (ram, 0x373814, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3737c8 | 42 |
| expr_85 | ExprNode | (unique, 0x24300, 4) (register, 0x40b8, 4), (const, 0x4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3737cc | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008d, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x3737cc | 44 |
| expr_89 | ExprNode | None (ram, 0x3737e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3737cc | 45 |
| expr_91 | ExprNode | (unique, 0x1000008c, 1) (unique, 0x4d400, 1), (const, 0x2, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3737cc | 46 |
| expr_93 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x1000008c, 1), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | load | 0x3737d0 | 47 |
| expr_95 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000024, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3737d0 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3737d0 | 49 |
| expr_99 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000034, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3737d0 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3737d0 | 51 |
| expr_103 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000187, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3737d0 | 52 |
| expr_105 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x10000187, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3737d0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000024, 8) (unique, 0x10000187, 8), (const, 0x9, 8), (const, 0x8... | — | — |
| stmt_108 | StmtNode | assignment | 0x3737d0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000034, 8) (unique, 0x10000187, 8), (const, 0x7, 8), (const, 0x8... | — | — |
| stmt_110 | StmtNode | load | 0x3737d4 | 55 |
| expr_111 | ExprNode | (register, 0x5048, 8) (const, 0x1b1, 4), (unique, 0x10000044, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3737d4 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3737d4 | 57 |
| expr_115 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3737d4 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3737d4 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000187, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3737d4 | 60 |
| expr_121 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x10000187, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3737d4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000044, 8) (unique, 0x10000187, 8), (const, 0x5, 8), (const, 0x8... | — | — |
| stmt_124 | StmtNode | assignment | 0x3737d4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000054, 8) (unique, 0x10000187, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_126 | StmtNode | store | 0x3737d8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002c, 8), (register, 0x5008, 8) | — | — |
| stmt_128 | StmtNode | store | 0x3737d8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8) | — | — |
| stmt_130 | StmtNode | store | 0x3737d8 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5028, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3737d8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3737d8 | 67 |
| expr_135 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3737d8 | 68 |
| expr_137 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf6, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3737d8 | 69 |
| expr_139 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100001c8, 8), (const, 0xfb, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3737d8 | 70 |
| expr_141 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xfc, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3737d8 | 71 |
| expr_143 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000187, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3737d8 | 72 |
| expr_145 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000187, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3737d8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x10000187, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_148 | StmtNode | assignment | 0x3737d8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000187, 8), (const, 0xf, 8), (const, 0x8... | — | — |
| stmt_150 | StmtNode | store | 0x3737dc | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004c, 8), (register, 0x5048, 8) | — | — |
| stmt_152 | StmtNode | store | 0x3737dc | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5040, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3737dc | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005c, 8), (register, 0x5068, 8) | — | — |
| stmt_156 | StmtNode | store | 0x3737dc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3737dc | 79 |
| expr_159 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x101, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3737dc | 80 |
| expr_161 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x102, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3737dc | 81 |
| expr_163 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x107, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3737dc | 82 |
| expr_165 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x108, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3737dc | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000187, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3737dc | 84 |
| expr_169 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000187, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3737dc | 85 |
| expr_171 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000187, 8), (const, 0xd, 8), (const, 0x8... | — | — |
| stmt_172 | StmtNode | assignment | 0x3737dc | 86 |
| expr_173 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000187, 8), (const, 0xb, 8), (const, 0x8... | — | — |
| stmt_174 | StmtNode | assignment | 0x3737e0 | 87 |
| expr_175 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100001c8, 8), (ram, 0x99a358, 8) | — | — |
| stmt_176 | StmtNode | load | 0x3737e4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000200, 8) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3737e4 | 89 |
| expr_179 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000187, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3737e4 | 90 |
| expr_181 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3737e8 | 91 |
| expr_183 | ExprNode | (unique, 0x100000bd, 1) (unique, 0x100000b5, 8), (register, 0x40c0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x3737ec | 92 |
| expr_185 | ExprNode | None (ram, 0x373808, 1), (unique, 0x100000bd, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3737ec | 93 |
| expr_187 | ExprNode | (unique, 0x100000b5, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3737ec | 94 |
| expr_189 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3737f0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000208, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3737f0 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3737f0 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x10000208, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3737f4 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (unique, 0x100000b5, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_198 | StmtNode | call | 0x3737f8 | 99 |
| expr_199 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3737f8 | 100 |
| expr_201 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xd7, 4) | — | — |
| stmt_202 | StmtNode | load | 0x3737fc | 101 |
| expr_203 | ExprNode | (unique, 0x10000210, 8) (const, 0x1b1, 4), (unique, 0x100000b5, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3737fc | 102 |
| expr_205 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000210, 8) | — | — |
| stmt_206 | StmtNode | load | 0x373808 | 103 |
| expr_207 | ExprNode | (unique, 0x10000218, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x373808 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000187, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x373808 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (unique, 0x10000218, 8) | — | — |
| stmt_212 | StmtNode | call | 0x373810 | 106 |
| expr_213 | ExprNode | None (ram, 0x37390c, 8), (register, 0x4000, 8), (unique, 0x24300, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x373810 | 107 |
| expr_215 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xe9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x373814 | 108 |
| expr_217 | ExprNode | (unique, 0x74e00, 1) (unique, 0x4d400, 1), (const, 0xf0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x373814 | 109 |
| expr_219 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x373818 | 110 |
| expr_221 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000240, 8), (const, 0xfffffffffffffff3, 8) | — | — |
| stmt_222 | StmtNode | store | 0x373818 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x373818 | 112 |
| expr_225 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x6b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x373818 | 113 |
| expr_227 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000187, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x373818 | 114 |
| expr_229 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000248, 8) | — | — |
| stmt_230 | StmtNode | load | 0x37381c | 115 |
| expr_231 | ExprNode | (unique, 0x10000250, 8) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x37381c | 116 |
| expr_233 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000250, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x373824 | 117 |
| expr_235 | ExprNode | (unique, 0x100001c0, 8) (ram, 0x99a358, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x37382c | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000258, 8), (const, 0x168, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x37382c | 119 |
| expr_239 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000190, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x373830 | 120 |
| expr_241 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000260, 8), (const, 0x168, 8) | — | — |
| stmt_242 | StmtNode | store | 0x373830 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x373830 | 122 |
| expr_245 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000270, 8), (const, 0x170, 8) | — | — |
| stmt_246 | StmtNode | store | 0x373830 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x373830 | 124 |
| expr_249 | ExprNode | (ram, 0x99a358, 8) (unique, 0x100001c8, 8), (const, 0x85, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x373830 | 125 |
| expr_251 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x87, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x373830 | 126 |
| expr_253 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000190, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x373830 | 127 |
| expr_255 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000268, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x373830 | 128 |
| expr_257 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000190, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x373830 | 129 |
| expr_259 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000278, 8) | — | — |
| stmt_260 | StmtNode | return | 0x37384c | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x37384c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x37384c | 132 |
| expr_265 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37377c | (unique, 0x100001d8, 8) = (unique, 0x100001d0, 8) + (const, 0x168, 8) | (unique, 0x100001d8, 8) | (unique, 0x100001d0, 8), (const, 0x168, 8) | exact |
| 1 | 0x37377c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x37377c | (unique, 0x100001d0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001d0, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x37377c | (unique, 0xc200, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d8, 8) | inferred |
| 4 | 0x373780 | (unique, 0x23700, 8) = (unique, 0x100001e0, 8) + (const, 0x168, 8) | (unique, 0x23700, 8) | (unique, 0x100001e0, 8), (const, 0x168, 8) | exact |
| 5 | 0x373780 | (unique, 0x100001e0, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x100001e0, 8) | (ram, 0x99a358, 8) | inferred |
| 6 | 0x373784 | (unique, 0x1000018f, 1) = int_notequal((unique, 0x10000187, 8), (unique, 0x100001e8, 8)) | (unique, 0x1000018f, 1) | (unique, 0x10000187, 8), (unique, 0x100001e8, 8) | inferred |
| 7 | 0x373784 | (unique, 0x100001e8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e8, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x373788 | if ((unique, 0x1000018f, 1)) goto (ram, 0x37382c, 1) |  | (ram, 0x37382c, 1), (unique, 0x1000018f, 1) | inferred |
| 9 | 0x373788 | (unique, 0x10000187, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (unique, 0x10000187, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 10 | 0x373788 | (unique, 0x10000190, 8) = phi((unique, 0x100001b8, 8), (unique, 0x100001c0, 8)) | (unique, 0x10000190, 8) | (unique, 0x100001b8, 8), (unique, 0x100001c0, 8) | inferred |
| 11 | 0x373788 | (unique, 0x100001b8, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100001b8, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x373788 | (unique, 0x100001c8, 8) = copy((unique, 0x10000190, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000190, 8) | inferred |
| 13 | 0x37378c | (unique, 0x100001f8, 8) = (unique, 0x100001f0, 8) + (const, 0xfffffffffffffff3, 8) | (unique, 0x100001f8, 8) | (unique, 0x100001f0, 8), (const, 0xfffffffffffffff3, 8) | exact |
| 14 | 0x37378c | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 15 | 0x37378c | (unique, 0x100001f0, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000187, 8) | inferred |
| 16 | 0x37378c | (unique, 0xcb00, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001f8, 8) | inferred |
| 17 | 0x373790 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ae, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ae, 1), (const, 0x0, 1) | inferred |
| 18 | 0x373790 | if ((unique, 0x30c00, 1)) goto (ram, 0x3737c8, 1) |  | (ram, 0x3737c8, 1), (unique, 0x30c00, 1) | inferred |
| 19 | 0x373790 | (register, 0x40b8, 4) = int_zext((unique, 0x4d400, 1)) | (register, 0x40b8, 4) | (unique, 0x4d400, 1) | inferred |
| 20 | 0x373790 | (unique, 0x100000ae, 1) = int_and((unique, 0x4d400, 1), (const, 0x1, 1)) | (unique, 0x100000ae, 1) | (unique, 0x4d400, 1), (const, 0x1, 1) | inferred |
| 21 | 0x373798 | (unique, 0x10000220, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000220, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 22 | 0x373798 | (register, 0x4098, 8) = ptradd((unique, 0x10000187, 8), (const, 0x12, 8), (const, 0x8, 8)) | (register, 0x4098, 8) | (unique, 0x10000187, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 23 | 0x373798 | (register, 0x40c0, 8) = cast((unique, 0x10000220, 8)) | (register, 0x40c0, 8) | (unique, 0x10000220, 8) | inferred |
| 24 | 0x37379c | (unique, 0x100000c6, 1) = int_notequal((unique, 0x100000be, 8), (register, 0x4098, 8)) | (unique, 0x100000c6, 1) | (unique, 0x100000be, 8), (register, 0x4098, 8) | inferred |
| 25 | 0x3737a0 | if ((unique, 0x100000c6, 1)) goto (ram, 0x3737bc, 1) |  | (ram, 0x3737bc, 1), (unique, 0x100000c6, 1) | inferred |
| 26 | 0x3737a0 | (unique, 0x100000be, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x100000be, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 27 | 0x3737a0 | (ram, 0x99a358, 8) = phi((unique, 0x100001c8, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100001c8, 8), (ram, 0x99a358, 8) | inferred |
| 28 | 0x3737a4 | (unique, 0x10000228, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000228, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x3737a4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000be, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 30 | 0x3737a4 | (register, 0x4040, 8) = cast((unique, 0x10000228, 8)) | (register, 0x4040, 8) | (unique, 0x10000228, 8) | inferred |
| 31 | 0x3737a8 | (register, 0x4000, 8) = ptradd((unique, 0x100000be, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x100000be, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 32 | 0x3737ac | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x3737ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x54, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x54, 4) | inferred |
| 34 | 0x3737b0 | (unique, 0x10000230, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000230, 8) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 35 | 0x3737b0 | (register, 0x40c0, 8) = cast((unique, 0x10000230, 8)) | (register, 0x40c0, 8) | (unique, 0x10000230, 8) | inferred |
| 36 | 0x3737bc | (unique, 0x10000238, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000238, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3737bc | (unique, 0xc200, 8) = ptradd((unique, 0x10000187, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3737bc | (register, 0x4000, 8) = cast((unique, 0x10000238, 8)) | (register, 0x4000, 8) | (unique, 0x10000238, 8) | inferred |
| 39 | 0x3737c0 | (ram, 0x3739ac, 8)((register, 0x4000, 8)) |  | (ram, 0x3739ac, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x3737c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x65, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x65, 4) | inferred |
| 41 | 0x3737c4 | branch((ram, 0x373814, 1)) |  | (ram, 0x373814, 1) | inferred |
| 42 | 0x3737c8 | (unique, 0x24300, 4) = int_and((register, 0x40b8, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (register, 0x40b8, 4), (const, 0x4, 4) | inferred |
| 43 | 0x3737cc | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000008d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008d, 1), (const, 0x0, 1) | inferred |
| 44 | 0x3737cc | if ((unique, 0x30c00, 1)) goto (ram, 0x3737e0, 1) |  | (ram, 0x3737e0, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x3737cc | (unique, 0x1000008c, 1) = int_right((unique, 0x4d400, 1), (const, 0x2, 4)) | (unique, 0x1000008c, 1) | (unique, 0x4d400, 1), (const, 0x2, 4) | inferred |
| 46 | 0x3737cc | (unique, 0x1000008d, 1) = int_and((unique, 0x1000008c, 1), (const, 0x1, 1)) | (unique, 0x1000008d, 1) | (unique, 0x1000008c, 1), (const, 0x1, 1) | inferred |
| 47 | 0x3737d0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000024, 8) | exact |
| 48 | 0x3737d0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 49 | 0x3737d0 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000034, 8) | exact |
| 50 | 0x3737d0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 51 | 0x3737d0 | (unique, 0xef00, 8) = ptradd((unique, 0x10000187, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000187, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 52 | 0x3737d0 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x10000187, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x10000187, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 53 | 0x3737d0 | (unique, 0x10000024, 8) = ptradd((unique, 0x10000187, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000024, 8) | (unique, 0x10000187, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 54 | 0x3737d0 | (unique, 0x10000034, 8) = ptradd((unique, 0x10000187, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (unique, 0x10000187, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 55 | 0x3737d4 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000044, 8) | exact |
| 56 | 0x3737d4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 57 | 0x3737d4 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 58 | 0x3737d4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 59 | 0x3737d4 | (unique, 0xef00, 8) = ptradd((unique, 0x10000187, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000187, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 60 | 0x3737d4 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x10000187, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x10000187, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 61 | 0x3737d4 | (unique, 0x10000044, 8) = ptradd((unique, 0x10000187, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000044, 8) | (unique, 0x10000187, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3737d4 | (unique, 0x10000054, 8) = ptradd((unique, 0x10000187, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000054, 8) | (unique, 0x10000187, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 63 | 0x3737d8 | *((unique, 0x1000002c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002c, 8), (register, 0x5008, 8) | exact |
| 64 | 0x3737d8 | *((unique, 0x282300, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8) | exact |
| 65 | 0x3737d8 | *((unique, 0x1000003c, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5028, 8) | exact |
| 66 | 0x3737d8 | *((unique, 0xef00, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8) | exact |
| 67 | 0x3737d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf5, 4) | inferred |
| 68 | 0x3737d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf6, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf6, 4) | inferred |
| 69 | 0x3737d8 | (ram, 0x99a358, 8) = indirect((unique, 0x100001c8, 8), (const, 0xfb, 4)) | (ram, 0x99a358, 8) | (unique, 0x100001c8, 8), (const, 0xfb, 4) | inferred |
| 70 | 0x3737d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xfc, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xfc, 4) | inferred |
| 71 | 0x3737d8 | (unique, 0xef00, 8) = ptradd((unique, 0x10000187, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000187, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 72 | 0x3737d8 | (unique, 0x282300, 8) = ptradd((unique, 0x10000187, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000187, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 73 | 0x3737d8 | (unique, 0x1000002c, 8) = ptradd((unique, 0x10000187, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0x1000002c, 8) | (unique, 0x10000187, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3737d8 | (unique, 0x1000003c, 8) = ptradd((unique, 0x10000187, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000187, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 75 | 0x3737dc | *((unique, 0x1000004c, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004c, 8), (register, 0x5048, 8) | exact |
| 76 | 0x3737dc | *((unique, 0x282300, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5040, 8) | exact |
| 77 | 0x3737dc | *((unique, 0x1000005c, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005c, 8), (register, 0x5068, 8) | exact |
| 78 | 0x3737dc | *((unique, 0xef00, 8)) = (register, 0x5060, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 8) | exact |
| 79 | 0x3737dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x101, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x101, 4) | inferred |
| 80 | 0x3737dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x102, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x102, 4) | inferred |
| 81 | 0x3737dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x107, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x107, 4) | inferred |
| 82 | 0x3737dc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x108, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x108, 4) | inferred |
| 83 | 0x3737dc | (unique, 0xef00, 8) = ptradd((unique, 0x10000187, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000187, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 84 | 0x3737dc | (unique, 0x282300, 8) = ptradd((unique, 0x10000187, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000187, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 85 | 0x3737dc | (unique, 0x1000004c, 8) = ptradd((unique, 0x10000187, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000187, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 86 | 0x3737dc | (unique, 0x1000005c, 8) = ptradd((unique, 0x10000187, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000187, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 87 | 0x3737e0 | (ram, 0x99a358, 8) = phi((unique, 0x100001c8, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (unique, 0x100001c8, 8), (ram, 0x99a358, 8) | inferred |
| 88 | 0x3737e4 | (unique, 0x10000200, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000200, 8) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 89 | 0x3737e4 | (register, 0x40c0, 8) = ptradd((unique, 0x10000187, 8), (const, 0x12, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (unique, 0x10000187, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 90 | 0x3737e4 | (register, 0x40c8, 8) = cast((unique, 0x10000200, 8)) | (register, 0x40c8, 8) | (unique, 0x10000200, 8) | inferred |
| 91 | 0x3737e8 | (unique, 0x100000bd, 1) = int_notequal((unique, 0x100000b5, 8), (register, 0x40c0, 8)) | (unique, 0x100000bd, 1) | (unique, 0x100000b5, 8), (register, 0x40c0, 8) | inferred |
| 92 | 0x3737ec | if ((unique, 0x100000bd, 1)) goto (ram, 0x373808, 1) |  | (ram, 0x373808, 1), (unique, 0x100000bd, 1) | inferred |
| 93 | 0x3737ec | (unique, 0x100000b5, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (unique, 0x100000b5, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 94 | 0x3737ec | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 95 | 0x3737f0 | (unique, 0x10000208, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000208, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x3737f0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b5, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 97 | 0x3737f0 | (register, 0x4040, 8) = cast((unique, 0x10000208, 8)) | (register, 0x4040, 8) | (unique, 0x10000208, 8) | inferred |
| 98 | 0x3737f4 | (register, 0x4000, 8) = ptradd((unique, 0x100000b5, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (register, 0x4000, 8) | (unique, 0x100000b5, 8), (const, 0xfffffffffffffffe, 8), (const, 0x... | inferred |
| 99 | 0x3737f8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x3737f8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xd7, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xd7, 4) | inferred |
| 101 | 0x3737fc | (unique, 0x10000210, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000210, 8) | (const, 0x1b1, 4), (unique, 0x100000b5, 8) | exact |
| 102 | 0x3737fc | (register, 0x40c8, 8) = cast((unique, 0x10000210, 8)) | (register, 0x40c8, 8) | (unique, 0x10000210, 8) | inferred |
| 103 | 0x373808 | (unique, 0x10000218, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000218, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x373808 | (unique, 0xc200, 8) = ptradd((unique, 0x10000187, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000187, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 105 | 0x373808 | (register, 0x4000, 8) = cast((unique, 0x10000218, 8)) | (register, 0x4000, 8) | (unique, 0x10000218, 8) | inferred |
| 106 | 0x373810 | (ram, 0x37390c, 8)((register, 0x4000, 8), (unique, 0x24300, 4)) |  | (ram, 0x37390c, 8), (register, 0x4000, 8), (unique, 0x24300, 4) | inferred |
| 107 | 0x373810 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xe9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xe9, 4) | inferred |
| 108 | 0x373814 | (unique, 0x74e00, 1) = int_and((unique, 0x4d400, 1), (const, 0xf0, 1)) | (unique, 0x74e00, 1) | (unique, 0x4d400, 1), (const, 0xf0, 1) | inferred |
| 109 | 0x373814 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 110 | 0x373818 | (unique, 0x10000248, 8) = (unique, 0x10000240, 8) + (const, 0xfffffffffffffff3, 8) | (unique, 0x10000248, 8) | (unique, 0x10000240, 8), (const, 0xfffffffffffffff3, 8) | exact |
| 111 | 0x373818 | *((unique, 0xcb00, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x74e00, 1) | exact |
| 112 | 0x373818 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x6b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x6b, 4) | inferred |
| 113 | 0x373818 | (unique, 0x10000240, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000187, 8) | inferred |
| 114 | 0x373818 | (unique, 0xcb00, 8) = cast((unique, 0x10000248, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000248, 8) | inferred |
| 115 | 0x37381c | (unique, 0x10000250, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000250, 8) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 116 | 0x37381c | (register, 0x40a8, 8) = cast((unique, 0x10000250, 8)) | (register, 0x40a8, 8) | (unique, 0x10000250, 8) | inferred |
| 117 | 0x373824 | (unique, 0x100001c0, 8) = copy((ram, 0x99a358, 8)) | (unique, 0x100001c0, 8) | (ram, 0x99a358, 8) | inferred |
| 118 | 0x37382c | (unique, 0x23700, 8) = (unique, 0x10000258, 8) + (const, 0x168, 8) | (unique, 0x23700, 8) | (unique, 0x10000258, 8), (const, 0x168, 8) | exact |
| 119 | 0x37382c | (unique, 0x10000258, 8) = cast((unique, 0x10000190, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000190, 8) | inferred |
| 120 | 0x373830 | (unique, 0x10000268, 8) = (unique, 0x10000260, 8) + (const, 0x168, 8) | (unique, 0x10000268, 8) | (unique, 0x10000260, 8), (const, 0x168, 8) | exact |
| 121 | 0x373830 | *((unique, 0xef00, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23700, 8) | exact |
| 122 | 0x373830 | (unique, 0x10000278, 8) = (unique, 0x10000270, 8) + (const, 0x170, 8) | (unique, 0x10000278, 8) | (unique, 0x10000270, 8), (const, 0x170, 8) | exact |
| 123 | 0x373830 | *((unique, 0x74100, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x23700, 8) | exact |
| 124 | 0x373830 | (ram, 0x99a358, 8) = indirect((unique, 0x100001c8, 8), (const, 0x85, 4)) | (ram, 0x99a358, 8) | (unique, 0x100001c8, 8), (const, 0x85, 4) | inferred |
| 125 | 0x373830 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x87, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x87, 4) | inferred |
| 126 | 0x373830 | (unique, 0x10000260, 8) = cast((unique, 0x10000190, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000190, 8) | inferred |
| 127 | 0x373830 | (unique, 0xef00, 8) = cast((unique, 0x10000268, 8)) | (unique, 0xef00, 8) | (unique, 0x10000268, 8) | inferred |
| 128 | 0x373830 | (unique, 0x10000270, 8) = cast((unique, 0x10000190, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000190, 8) | inferred |
| 129 | 0x373830 | (unique, 0x74100, 8) = cast((unique, 0x10000278, 8)) | (unique, 0x74100, 8) | (unique, 0x10000278, 8) | inferred |
| 130 | 0x37384c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 131 | 0x37384c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 132 | 0x37384c | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x373758\n0x373788"]
    BB1["Block 1\n0x373788\n0x373788"]
    BB2["Block 2\n0x37378c\n0x373790"]
    BB3["Block 3\n0x3737c8\n0x3737cc"]
    BB4["Block 4\n0x3737d0\n0x3737dc"]
    BB5["Block 5\n0x3737e0\n0x3737ec"]
    BB6["Block 6\n0x3737ec\n0x3737ec"]
    BB7["Block 7\n0x3737f0\n0x373804"]
    BB8["Block 8\n0x373808\n0x373810"]
    BB9["Block 9\n0x373794\n0x3737a0"]
    BB10["Block 10\n0x3737a0\n0x3737a0"]
    BB11["Block 11\n0x3737a4\n0x3737b8"]
    BB12["Block 12\n0x3737bc\n0x3737c4"]
    BB13["Block 13\n0x373814\n0x373824"]
    BB14["Block 14\n0x37382c\n0x37384c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB10
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x373758 | 0x373788 | 0 | 1 |
| 1 | 0x373788 | 0x373788 | 2 | 2 |
| 2 | 0x37378c | 0x373790 | 1 | 2 |
| 3 | 0x3737c8 | 0x3737cc | 1 | 2 |
| 4 | 0x3737d0 | 0x3737dc | 1 | 1 |
| 5 | 0x3737e0 | 0x3737ec | 2 | 1 |
| 6 | 0x3737ec | 0x3737ec | 2 | 2 |
| 7 | 0x3737f0 | 0x373804 | 1 | 1 |
| 8 | 0x373808 | 0x373810 | 1 | 1 |
| 9 | 0x373794 | 0x3737a0 | 1 | 1 |
| 10 | 0x3737a0 | 0x3737a0 | 2 | 2 |
| 11 | 0x3737a4 | 0x3737b8 | 1 | 1 |
| 12 | 0x3737bc | 0x3737c4 | 1 | 1 |
| 13 | 0x373814 | 0x373824 | 2 | 1 |
| 14 | 0x37382c | 0x37384c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x373758\n0x37378b"]
    BB1["Block 1\n0x37378c\n0x373793"]
    BB2["Block 2\n0x373794\n0x3737a3"]
    BB3["Block 3\n0x3737a4\n0x3737bb"]
    BB4["Block 4\n0x3737bc\n0x3737c7"]
    BB5["Block 5\n0x3737c8\n0x3737cf"]
    BB6["Block 6\n0x3737d0\n0x3737df"]
    BB7["Block 7\n0x3737e0\n0x3737ef"]
    BB8["Block 8\n0x3737f0\n0x373807"]
    BB9["Block 9\n0x373808\n0x373813"]
    BB10["Block 10\n0x373814\n0x373827"]
    BB11["Block 11\n0x373828\n0x37382b"]
    BB12["Block 12\n0x37382c\n0x37384f"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x373758 | 0x37378b | 13 |
| 1 | 0x37378c | 0x373793 | 2 |
| 2 | 0x373794 | 0x3737a3 | 4 |
| 3 | 0x3737a4 | 0x3737bb | 6 |
| 4 | 0x3737bc | 0x3737c7 | 3 |
| 5 | 0x3737c8 | 0x3737cf | 2 |
| 6 | 0x3737d0 | 0x3737df | 4 |
| 7 | 0x3737e0 | 0x3737ef | 4 |
| 8 | 0x3737f0 | 0x373807 | 6 |
| 9 | 0x373808 | 0x373813 | 3 |
| 10 | 0x373814 | 0x373827 | 5 |
| 11 | 0x373828 | 0x37382b | 1 |
| 12 | 0x37382c | 0x37384f | 9 |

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
| 6 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 2 | 13 |
| 1 | 14 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3739ac, 8) |
| global_write | addr: (unique, 0x1000002c, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000004c, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x1000005c, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x37390c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwFrameSyncDirty["_rwFrameSyncDirty"]
    _rwFrameSyncDirty_caller["_rwFrameSyncDirty"]
    _rwFrameSyncDirty_caller --> _rwFrameSyncDirty
    None_callee[""]
    _rwFrameSyncDirty --->|"indirect"| None_callee
    FrameSyncHierarchyRecurseNoLTM_callee["FrameSyncHierarchyRecurseNoLTM"]
    _rwFrameSyncDirty -->|"call"| FrameSyncHierarchyRecurseNoLTM_callee
    None_callee[""]
    _rwFrameSyncDirty --->|"indirect"| None_callee
    FrameSyncHierarchyRecurse_callee["FrameSyncHierarchyRecurse"]
    _rwFrameSyncDirty -->|"call"| FrameSyncHierarchyRecurse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwFrameSyncDirty` | `—` | `0x31ffa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3737ac` | Yes | No |  |
| `FrameSyncHierarchyRecurseNoLTM` | `—` | `0x3739ac` | `0x3737c0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3737f8` | Yes | No |  |
| `FrameSyncHierarchyRecurse` | `—` | `0x37390c` | `0x373810` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941080` | — | — | DATA | No | Yes |
| `0x31ffac` | _rwFrameSyncDirty | — | COMPUTED_CALL | Yes | Yes |
| `0x868d00` | — | — | INDIRECTION | No | Yes |
| `0x88fe70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | _rwFrameSyncDirty | — | WRITE | Yes | Yes |
