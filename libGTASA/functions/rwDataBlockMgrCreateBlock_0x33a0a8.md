# Function: `_rwDataBlockMgrCreateBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33a0a8` |
| **Signature** | `void * _rwDataBlockMgrCreateBlock(RwDataBlockMgr * blockMgr, RwUInt32 nSize, RwDataBlockCallBack callBack)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x33a0a8` .. `0x33a1f3` |

## Function Metadata

**Comment:**

datblkcb.cpp:125
DWARF DIE: 72ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33a0a8
 * Signature: void * _rwDataBlockMgrCreateBlock(RwDataBlockMgr * blockMgr, RwUInt32 nSize, RwDataBlockCallBack callBack)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwUInt32 * | RwUInt32
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: RwDataBlockMgr * | RwDataBlockMgr
 * TYPE: typedef RwDataBlockCallBack _func_void_void_ptr * | typedef RwDataBlockCallBack _func_void_void_ptr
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

/* datblkcb.cpp:125
   DWARF DIE: 72ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void * _rwDataBlockMgrCreateBlock
                 (RwDataBlockMgr *blockMgr,RwUInt32 nSize,RwDataBlockCallBack callBack)

{
  uint uVar1;
  RwUInt8 *pRVar2;
  RwUInt32 *pRVar3;
  RwUInt32 RVar4;
  uint uVar5;
  ulong uVar6;
  RwError local_38;
  
                    /* Unresolved local var: RwUInt32 realSizeWanted@[???]
                       Unresolved local var: RwDataBlockCallBack * newDataBlock@[???] */
  RVar4 = blockMgr->dataBlocksLevel;
  uVar1 = nSize + 0xf & 0xfffffff8;
  if (blockMgr->dataBlocksSize < RVar4 + uVar1) {
                    /* Begin: lexical_block_0
                       Unresolved local var: size_t memSize@[???]
                       Unresolved local var: RwUInt8 * newDataBlocks@[???] */
    uVar6 = (ulong)(RVar4 + uVar1);
    if (blockMgr->dataBlocks == (RwUInt8 *)0x0) {
      pRVar2 = (*(dgGGlobals.memFuncs)->rwmalloc)(uVar6);
    }
    else {
      pRVar2 = (*(dgGGlobals.memFuncs)->rwrealloc)(blockMgr->dataBlocks,uVar6);
    }
    if (pRVar2 != (RwUInt8 *)0x0) {
      RVar4 = blockMgr->dataBlocksLevel;
      blockMgr->dataBlocks = pRVar2;
      blockMgr->dataBlocksSize = RVar4 + uVar1;
      goto LAB_0033a128;
    }
LAB_0033a1bc:
    local_38.pluginID = 0;
    local_38.errorCode = _rwerror(-0x7fffffed,uVar6);
    RwErrorSet(&local_38);
    pRVar2 = (RwUInt8 *)0x0;
  }
  else {
LAB_0033a128:
    uVar5 = blockMgr->numDataBlockEntries;
    if (uVar5 < blockMgr->dataBlockOffsetSize) {
      pRVar3 = blockMgr->dataBlockOffsets;
    }
    else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: size_t memSize@[???]
                       Unresolved local var: RwUInt32 * newDataBlockOffsets@[???] */
      uVar6 = (ulong)(blockMgr->dataBlockOffsetSize + 5) << 2;
      if (blockMgr->dataBlockOffsets == (RwUInt32 *)0x0) {
        pRVar3 = (*(dgGGlobals.memFuncs)->rwmalloc)(uVar6);
      }
      else {
        pRVar3 = (*(dgGGlobals.memFuncs)->rwrealloc)(blockMgr->dataBlockOffsets,uVar6);
      }
      if (pRVar3 == (RwUInt32 *)0x0) goto LAB_0033a1bc;
      uVar5 = blockMgr->numDataBlockEntries;
      RVar4 = blockMgr->dataBlocksLevel;
      blockMgr->dataBlockOffsets = pRVar3;
      blockMgr->dataBlockOffsetSize = blockMgr->dataBlockOffsetSize + 5;
    }
    pRVar3[uVar5] = RVar4;
    pRVar2 = blockMgr->dataBlocks + blockMgr->dataBlocksLevel + 8;
    *(RwDataBlockCallBack *)(blockMgr->dataBlocks + blockMgr->dataBlocksLevel) = callBack;
    blockMgr->numDataBlockEntries = blockMgr->numDataBlockEntries + 1;
    blockMgr->dataBlocksLevel = blockMgr->dataBlocksLevel + uVar1;
  }
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33a0c0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x33a0c0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x33a0c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x33a0c0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x33a0c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0xf, 4)` | Integer addition |
| 5 | `0x33a0c8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 6 | `0x33a0d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x24300, 4)` | Integer addition |
| 7 | `0x33a0d8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x47c00, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 8 | `0x33a0d8` | **CBRANCH** | `` | `(ram, 0x33a128, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x33a0e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 10 | `0x33a0e0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x33a0e8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x33a0f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x33a0f0` | **CBRANCH** | `` | `(ram, 0x33a108, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x33a0f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x33a0f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x33a0fc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x33a0fc` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x33a108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8)` | Load value from memory address |
| 19 | `0x33a108` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(ram, 0x990100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x33a110` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x33a110` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x33a114` | **INT_NOTEQUAL** | `(unique, 0x1000012f, 1)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x33a114` | **CBRANCH** | `` | `(ram, 0x33a1bc, 1), (unique, 0x1000012f, 1)` | Conditional branch based on boolean condition |
| 24 | `0x33a114` | **MULTIEQUAL** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x33a114` | **MULTIEQUAL** | `(unique, 0x10000138, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x33a118` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x33a118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x33a11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8), (unique, 0x10000130, 8)` | Store value to memory address |
| 29 | `0x33a11c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(unique, 0x10000138, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x33a11c` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x33a120` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Integer addition |
| 32 | `0x33a124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 33 | `0x33a124` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x33a124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x33a128` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 36 | `0x33a128` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 37 | `0x33a128` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x33a128` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x33a128` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x33a128` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x33a12c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Unsigned integer less-than (<) |
| 42 | `0x33a130` | **CBRANCH** | `` | `(ram, 0x33a13c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x33a134` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x33a134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x33a138` | **BRANCH** | `` | `(ram, 0x33a17c, 1)` | Unconditional jump to target address |
| 46 | `0x33a140` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x33a140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x33a148` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x47c00, 4), (const, 0x5, 4)` | Integer addition |
| 49 | `0x33a148` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x33a14c` | **INT_LEFT** | `(register, 0x40a8, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Left bit shift |
| 51 | `0x33a154` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x33a154` | **CBRANCH** | `` | `(ram, 0x33a1ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x33a158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x33a158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0x990100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x33a160` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 56 | `0x33a160` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x33a168` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 58 | `0x33a168` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 59 | `0x33a168` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x33a168` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x33a16c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x33a16c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x33a170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000046, 8)` | Store value to memory address |
| 64 | `0x33a170` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x33a170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x33a174` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x47c00, 4), (const, 0x5, 4)` | Integer addition |
| 67 | `0x33a178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 68 | `0x33a178` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x33a178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x33a17c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x33a17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4)` | Store value to memory address |
| 72 | `0x33a17c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000046, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x33a17c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x33a17c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48000, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x33a17c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x33a17c` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x33a17c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x33a180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 79 | `0x33a180` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x33a184` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 81 | `0x33a184` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x33a184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x33a188` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x33a18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x4010, 8)` | Store value to memory address |
| 85 | `0x33a18c` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x33a18c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x33a18c` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 88 | `0x33a190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x33a190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x33a194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x33a194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x33a198` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x33a19c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4)` | Integer addition |
| 94 | `0x33a1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 95 | `0x33a1a0` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x33a1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x33a1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 98 | `0x33a1a4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x33a1a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x33a1a8` | **BRANCH** | `` | `(ram, 0x33a1e0, 1)` | Unconditional jump to target address |
| 101 | `0x33a1ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 102 | `0x33a1ac` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(ram, 0x990100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x33a1b4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 104 | `0x33a1b4` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x33a1b8` | **INT_EQUAL** | `(unique, 0x10000045, 1)` | `(unique, 0x10000046, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x33a1b8` | **CBRANCH** | `` | `(ram, 0x33a168, 1), (unique, 0x10000045, 1)` | Conditional branch based on boolean condition |
| 107 | `0x33a1b8` | **MULTIEQUAL** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x33a1b8` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x33a1bc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x33a1bc` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (unique, 0x10000138, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x33a1c8` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x33a1cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8)` | Direct function call |
| 113 | `0x33a1cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x33a1cc` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x33a1d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x33a1d8` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 117 | `0x33a1d8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x33a1d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x33a1d8` | **INDIRECT** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x33a1dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 121 | `0x33a1e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x33a1e0` | **MULTIEQUAL** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8), (ram, 0x990100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x33a1f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 124 | `0x33a1f0` | **COPY** | `(ram, 0x990100, 8)` | `(ram, 0x990100, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x40a8, 8) | ? | — | 92 | 594 | 502 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 226 | 594 | 368 |
| uVar6 | (register, 0x40a8, 8) | ? | — | 69 | 594 | 525 |
| uVar5 | (unique, 0x48000, 4) | ? | — | 150 | 625 | 475 |
| uVar5 | (unique, 0x48000, 4) | ? | — | 243 | 625 | 382 |
| uVar5 | (register, 0x4048, 4) | ? | — | 168 | 625 | 457 |
| RVar4 | (unique, 0x48000, 4) | ? | — | 31 | 612 | 581 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 133 | 612 | 479 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 248 | 613 | 365 |
| RVar4 | (register, 0x4040, 4) | ? | — | 172 | 613 | 441 |
| RVar4 | (register, 0x4040, 4) | ? | — | 612 | 613 | 1 |
| pRVar3 | (unique, 0x10000046, 8) | ? | — | 251 | 738 | 487 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 488 | 779 | 291 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 165 | 488 | 323 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 266 | 738 | 472 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 236 | 738 | 502 |
| pRVar2 | (unique, 0x10000130, 8) | ? | — | 136 | 790 | 654 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 274 | 790 | 516 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 79 | 790 | 711 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 131 | 491 | 360 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 104 | 491 | 387 |
| pRVar2 | (register, 0x4000, 8) | ? | — | 491 | 782 | 291 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 42 | 205 | 163 |
| blockMgr | (register, 0x4000, 8) | ? | — | 761 | 786 | 25 |
| nSize | (register, 0x4008, 4) | ? | — | 38 | 38 | 0 |
| callBack | (register, 0x4010, 8) | ? | — | 188 | 188 | 0 |
| local_38 | (register, 0x4000, 4) | ? | — | 92 | 655 | 563 |
| local_38 | (stack, 0xffffffffffffffcc, 4) | ? | — | 655 | 655 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blockMgr | RwDataBlockMgr * | 1 |
| nSize | typedef RwUInt32 dword | 1 |
| callBack | typedef RwDataBlockCallBack _func_void_void_ptr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar3 | RwUInt32 * | (register, 0x4000, 8) |
| pRVar3 | RwUInt32 * | (register, 0x4000, 8) |
| pRVar3 | RwUInt32 * | (register, 0x4000, 8) |
| pRVar3 | RwUInt32 * | (register, 0x4000, 8) |
| pRVar2 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar2 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar2 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar2 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar2 | RwUInt8 * | (register, 0x4000, 8) |
| blockMgr | RwDataBlockMgr * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x40a8, 8) | 0x33a1bc | CALL@0x33a1cc |
| uVar5 | (register, 0x4048, 4) | 0x33a17c | INT_ZEXT@0x33a17c |
| RVar4 | (register, 0x4040, 4) | 0x33a17c | STORE@0x33a17c |
| RVar4 | (register, 0x4040, 4) | 0x33a128 | MULTIEQUAL@0x33a17c |
| pRVar3 | (unique, 0x10000046, 8) | 0x33a1b8 | INT_EQUAL@0x33a1b8, STORE@0x33a170, MULTIEQUAL@0x33a17c |
| pRVar3 | (register, 0x4000, 8) | 0x33a17c | PTRADD@0x33a17c |
| pRVar2 | (unique, 0x10000130, 8) | 0x33a114 | INT_NOTEQUAL@0x33a114, STORE@0x33a11c |
| pRVar2 | (register, 0x4000, 8) | 0x33a1e0 | RETURN@0x33a1f0 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 84

## Decompiler AST

Nodes: 267 | Edges: 266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33a0a8 | — |
| block_1 | BlockNode | B1 | 0x33a0dc | — |
| block_2 | BlockNode | B2 | 0x33a108 | — |
| block_3 | BlockNode | B3 | 0x33a0f4 | — |
| block_4 | BlockNode | B4 | 0x33a114 | — |
| block_5 | BlockNode | B5 | 0x33a118 | — |
| block_6 | BlockNode | B6 | 0x33a128 | — |
| block_7 | BlockNode | B7 | 0x33a13c | — |
| block_8 | BlockNode | B8 | 0x33a1ac | — |
| block_9 | BlockNode | B9 | 0x33a158 | — |
| block_10 | BlockNode | B10 | 0x33a1b8 | — |
| block_11 | BlockNode | B11 | 0x33a1bc | — |
| block_12 | BlockNode | B12 | 0x33a168 | — |
| block_13 | BlockNode | B13 | 0x33a134 | — |
| block_14 | BlockNode | B14 | 0x33a17c | — |
| block_15 | BlockNode | B15 | 0x33a1e0 | — |
| stmt_0 | StmtNode | load | 0x33a0c0 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x33a0c0 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33a0c0 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x33a0c0 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x33a0c4 | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0xf, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x33a0c8 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x33a0d0 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x24300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x33a0d8 | 7 |
| expr_15 | ExprNode | (unique, 0x2000, 1) (unique, 0x47c00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x33a0d8 | 8 |
| expr_17 | ExprNode | None (ram, 0x33a128, 1), (unique, 0x2000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x33a0e0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x33a0e0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33a0e8 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x33a0f0 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x33a0f0 | 13 |
| expr_27 | ExprNode | None (ram, 0x33a108, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x33a0f4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x33a0f4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (ram, 0x990100, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | call | 0x33a0fc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_34 | StmtNode | assignment | 0x33a0fc | 17 |
| expr_35 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x4f, 4) | — | — |
| stmt_36 | StmtNode | load | 0x33a108 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x33a108 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006f, 8) (ram, 0x990100, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | call | 0x33a110 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x33a110 | 21 |
| expr_43 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x112, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x33a114 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012f, 1) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x33a114 | 23 |
| expr_47 | ExprNode | None (ram, 0x33a1bc, 1), (unique, 0x1000012f, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x33a114 | 24 |
| expr_49 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x33a114 | 25 |
| expr_51 | ExprNode | (unique, 0x10000138, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_52 | StmtNode | load | 0x33a118 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x33a118 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_56 | StmtNode | store | 0x33a11c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007f, 8), (unique, 0x10000130, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x33a11c | 29 |
| expr_59 | ExprNode | (ram, 0x990100, 8) (unique, 0x10000138, 8), (const, 0x88, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x33a11c | 30 |
| expr_61 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x33a120 | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_64 | StmtNode | store | 0x33a124 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x33a124 | 33 |
| expr_67 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x91, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x33a124 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | load | 0x33a128 | 35 |
| expr_71 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_72 | StmtNode | load | 0x33a128 | 36 |
| expr_73 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x33a128 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (unique, 0x48000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x33a128 | 38 |
| expr_77 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x33a128 | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33a128 | 40 |
| expr_81 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33a12c | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x33a130 | 42 |
| expr_85 | ExprNode | None (ram, 0x33a13c, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | load | 0x33a134 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x33a134 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x33a138 | 45 |
| expr_91 | ExprNode | None (ram, 0x33a17c, 1) | — | — |
| stmt_92 | StmtNode | load | 0x33a140 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x33a140 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x33a148 | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 4) (unique, 0x47c00, 4), (const, 0x5, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x33a148 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x33a14c | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x33a154 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x33a154 | 52 |
| expr_105 | ExprNode | None (ram, 0x33a1ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | load | 0x33a158 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x33a158 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (ram, 0x990100, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | call | 0x33a160 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_112 | StmtNode | assignment | 0x33a160 | 56 |
| expr_113 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xec, 4) | — | — |
| stmt_114 | StmtNode | load | 0x33a168 | 57 |
| expr_115 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_116 | StmtNode | load | 0x33a168 | 58 |
| expr_117 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x33a168 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x33a168 | 60 |
| expr_121 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_122 | StmtNode | load | 0x33a16c | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x33a16c | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_126 | StmtNode | store | 0x33a170 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000046, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x33a170 | 64 |
| expr_129 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xfb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x33a170 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x33a174 | 66 |
| expr_133 | ExprNode | (unique, 0x22f00, 4) (unique, 0x47c00, 4), (const, 0x5, 4) | — | — |
| stmt_134 | StmtNode | store | 0x33a178 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x33a178 | 68 |
| expr_137 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x104, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x33a178 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x33a17c | 70 |
| expr_141 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_142 | StmtNode | store | 0x33a17c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x33a17c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000046, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x33a17c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x33a17c | 74 |
| expr_149 | ExprNode | (register, 0x4048, 4) (unique, 0x48000, 4), (unique, 0x48000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x33a17c | 75 |
| expr_151 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xac, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x33a17c | 76 |
| expr_153 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x33a17c | 77 |
| expr_155 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x33a180 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x33a180 | 79 |
| expr_159 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | load | 0x33a184 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33a184 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x33a184 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x33a188 | 83 |
| expr_167 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_168 | StmtNode | store | 0x33a18c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x4010, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x33a18c | 85 |
| expr_171 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xbc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x33a18c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x33a18c | 87 |
| expr_175 | ExprNode | (unique, 0x10000140, 8) (unique, 0x24100, 8) | — | — |
| stmt_176 | StmtNode | load | 0x33a190 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x33a190 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_180 | StmtNode | load | 0x33a194 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x33a194 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x33a198 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x33a19c | 93 |
| expr_187 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x24300, 4) | — | — |
| stmt_188 | StmtNode | store | 0x33a1a0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x33a1a0 | 95 |
| expr_191 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xd2, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x33a1a0 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_194 | StmtNode | store | 0x33a1a4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x33a1a4 | 98 |
| expr_197 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0xd4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x33a1a4 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x33a1a8 | 100 |
| expr_201 | ExprNode | None (ram, 0x33a1e0, 1) | — | — |
| stmt_202 | StmtNode | load | 0x33a1ac | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x33a1ac | 102 |
| expr_205 | ExprNode | (unique, 0x1000011f, 8) (ram, 0x990100, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | call | 0x33a1b4 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x33a1b4 | 104 |
| expr_209 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x10a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x33a1b8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000045, 1) (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x33a1b8 | 106 |
| expr_213 | ExprNode | None (ram, 0x33a168, 1), (unique, 0x10000045, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x33a1b8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x33a1b8 | 108 |
| expr_217 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x33a1bc | 109 |
| expr_219 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x33a1bc | 110 |
| expr_221 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (unique, 0x10000138, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x33a1c8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x33a1cc | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, ... | — | — |
| stmt_226 | StmtNode | assignment | 0x33a1cc | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x33a1cc | 114 |
| expr_229 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x5c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x33a1d4 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_232 | StmtNode | call | 0x33a1d8 | 116 |
| expr_233 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x33a1d8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x67, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x33a1d8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4000, 4), (const, 0x67, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x33a1d8 | 119 |
| expr_239 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (const, 0x67, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x33a1dc | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x33a1e0 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x33a1e0 | 122 |
| expr_245 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8), (ram, 0x990100, 8) | — | — |
| stmt_246 | StmtNode | return | 0x33a1f0 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x33a1f0 | 124 |
| expr_249 | ExprNode | (ram, 0x990100, 8) (ram, 0x990100, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33a0c0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x33a0c0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x33a0c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x33a0c0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x33a0c4 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0xf, 4) | exact |
| 5 | 0x33a0c8 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xfffffff8, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xfffffff8, 4) | inferred |
| 6 | 0x33a0d0 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x24300, 4) | exact |
| 7 | 0x33a0d8 | (unique, 0x2000, 1) = int_less((unique, 0x47c00, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (unique, 0x47c00, 4), (unique, 0x23d00, 4) | inferred |
| 8 | 0x33a0d8 | if ((unique, 0x2000, 1)) goto (ram, 0x33a128, 1) |  | (ram, 0x33a128, 1), (unique, 0x2000, 1) | inferred |
| 9 | 0x33a0e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 10 | 0x33a0e0 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x33a0e8 | (register, 0x40a8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40a8, 8) | (unique, 0x23d00, 4) | inferred |
| 12 | 0x33a0f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x33a0f0 | if ((unique, 0x31600, 1)) goto (ram, 0x33a108, 1) |  | (ram, 0x33a108, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x33a0f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x33a0f4 | (unique, 0xc200, 8) = ptrsub((ram, 0x990100, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (ram, 0x990100, 8), (const, 0x10, 8) | inferred |
| 16 | 0x33a0fc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 17 | 0x33a0fc | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x4f, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x4f, 4) | inferred |
| 18 | 0x33a108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006f, 8) | exact |
| 19 | 0x33a108 | (unique, 0x1000006f, 8) = ptrsub((ram, 0x990100, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (ram, 0x990100, 8), (const, 0x0, 8) | inferred |
| 20 | 0x33a110 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 21 | 0x33a110 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x112, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x112, 4) | inferred |
| 22 | 0x33a114 | (unique, 0x1000012f, 1) = int_notequal((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 1) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 23 | 0x33a114 | if ((unique, 0x1000012f, 1)) goto (ram, 0x33a1bc, 1) |  | (ram, 0x33a1bc, 1), (unique, 0x1000012f, 1) | inferred |
| 24 | 0x33a114 | (unique, 0x10000130, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x33a114 | (unique, 0x10000138, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (unique, 0x10000138, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 26 | 0x33a118 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x33a118 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 28 | 0x33a11c | *((unique, 0x1000007f, 8)) = (unique, 0x10000130, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007f, 8), (unique, 0x10000130, 8) | exact |
| 29 | 0x33a11c | (ram, 0x990100, 8) = indirect((unique, 0x10000138, 8), (const, 0x88, 4)) | (ram, 0x990100, 8) | (unique, 0x10000138, 8), (const, 0x88, 4) | inferred |
| 30 | 0x33a11c | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x33a120 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | exact |
| 32 | 0x33a124 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 33 | 0x33a124 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x91, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x91, 4) | inferred |
| 34 | 0x33a124 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 35 | 0x33a128 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 36 | 0x33a128 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 37 | 0x33a128 | (register, 0x4040, 4) = phi((unique, 0x48000, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48000, 4), (unique, 0x48f00, 4) | inferred |
| 38 | 0x33a128 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 39 | 0x33a128 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 40 | 0x33a128 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 41 | 0x33a12c | (register, 0x105, 1) = int_less((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (register, 0x105, 1) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 42 | 0x33a130 | if ((register, 0x105, 1)) goto (ram, 0x33a13c, 1) |  | (ram, 0x33a13c, 1), (register, 0x105, 1) | inferred |
| 43 | 0x33a134 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x33a134 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 45 | 0x33a138 | branch((ram, 0x33a17c, 1)) |  | (ram, 0x33a17c, 1) | inferred |
| 46 | 0x33a140 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x33a140 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 48 | 0x33a148 | (unique, 0x22f00, 4) = (unique, 0x47c00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x47c00, 4), (const, 0x5, 4) | exact |
| 49 | 0x33a148 | (register, 0x4048, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4048, 8) | (unique, 0x22f00, 4) | inferred |
| 50 | 0x33a14c | (register, 0x40a8, 8) = int_left((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x40a8, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 51 | 0x33a154 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x33a154 | if ((unique, 0x31600, 1)) goto (ram, 0x33a1ac, 1) |  | (ram, 0x33a1ac, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x33a158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x33a158 | (unique, 0xc200, 8) = ptrsub((ram, 0x990100, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (ram, 0x990100, 8), (const, 0x10, 8) | inferred |
| 55 | 0x33a160 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 56 | 0x33a160 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xec, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xec, 4) | inferred |
| 57 | 0x33a168 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 58 | 0x33a168 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 59 | 0x33a168 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 60 | 0x33a168 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 61 | 0x33a16c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x33a16c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 63 | 0x33a170 | *((unique, 0xc200, 8)) = (unique, 0x10000046, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000046, 8) | exact |
| 64 | 0x33a170 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xfb, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xfb, 4) | inferred |
| 65 | 0x33a170 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 66 | 0x33a174 | (unique, 0x22f00, 4) = (unique, 0x47c00, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (unique, 0x47c00, 4), (const, 0x5, 4) | exact |
| 67 | 0x33a178 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 68 | 0x33a178 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x104, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x104, 4) | inferred |
| 69 | 0x33a178 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 70 | 0x33a17c | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 71 | 0x33a17c | *((unique, 0xe300, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | exact |
| 72 | 0x33a17c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000046, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000046, 8) | inferred |
| 73 | 0x33a17c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 74 | 0x33a17c | (register, 0x4048, 4) = phi((unique, 0x48000, 4), (unique, 0x48000, 4)) | (register, 0x4048, 4) | (unique, 0x48000, 4), (unique, 0x48000, 4) | inferred |
| 75 | 0x33a17c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xac, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xac, 4) | inferred |
| 76 | 0x33a17c | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 77 | 0x33a17c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 78 | 0x33a180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 79 | 0x33a180 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x33a184 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 81 | 0x33a184 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 82 | 0x33a184 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 83 | 0x33a188 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 84 | 0x33a18c | *((unique, 0x10000140, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (register, 0x4010, 8) | exact |
| 85 | 0x33a18c | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xbc, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xbc, 4) | inferred |
| 86 | 0x33a18c | (register, 0x4000, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 87 | 0x33a18c | (unique, 0x10000140, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000140, 8) | (unique, 0x24100, 8) | inferred |
| 88 | 0x33a190 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x33a190 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 90 | 0x33a194 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x33a194 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 92 | 0x33a198 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 93 | 0x33a19c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x24300, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4) | exact |
| 94 | 0x33a1a0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 95 | 0x33a1a0 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xd2, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xd2, 4) | inferred |
| 96 | 0x33a1a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 97 | 0x33a1a4 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 98 | 0x33a1a4 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0xd4, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0xd4, 4) | inferred |
| 99 | 0x33a1a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 100 | 0x33a1a8 | branch((ram, 0x33a1e0, 1)) |  | (ram, 0x33a1e0, 1) | inferred |
| 101 | 0x33a1ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 102 | 0x33a1ac | (unique, 0x1000011f, 8) = ptrsub((ram, 0x990100, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (ram, 0x990100, 8), (const, 0x0, 8) | inferred |
| 103 | 0x33a1b4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 104 | 0x33a1b4 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x10a, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x10a, 4) | inferred |
| 105 | 0x33a1b8 | (unique, 0x10000045, 1) = int_equal((unique, 0x10000046, 8), (const, 0x0, 8)) | (unique, 0x10000045, 1) | (unique, 0x10000046, 8), (const, 0x0, 8) | inferred |
| 106 | 0x33a1b8 | if ((unique, 0x10000045, 1)) goto (ram, 0x33a168, 1) |  | (ram, 0x33a168, 1), (unique, 0x10000045, 1) | inferred |
| 107 | 0x33a1b8 | (unique, 0x10000046, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x33a1b8 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 109 | 0x33a1bc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 110 | 0x33a1bc | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (unique, 0x10000138, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (unique, 0x10000138, 8) | inferred |
| 111 | 0x33a1c8 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x33a1cc | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000013, 4), (register, 0x40a8, 8)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x40a8, 8) | inferred |
| 113 | 0x33a1cc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x5c, 4) | inferred |
| 114 | 0x33a1cc | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x5c, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x5c, 4) | inferred |
| 115 | 0x33a1d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 116 | 0x33a1d8 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 117 | 0x33a1d8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x67, 4) | inferred |
| 118 | 0x33a1d8 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4000, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4000, 4), (const, 0x67, 4) | inferred |
| 119 | 0x33a1d8 | (ram, 0x990100, 8) = indirect((ram, 0x990100, 8), (const, 0x67, 4)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (const, 0x67, 4) | inferred |
| 120 | 0x33a1dc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 121 | 0x33a1e0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x33a1e0 | (ram, 0x990100, 8) = phi((ram, 0x990100, 8), (ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8), (ram, 0x990100, 8) | inferred |
| 123 | 0x33a1f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x33a1f0 | (ram, 0x990100, 8) = copy((ram, 0x990100, 8)) | (ram, 0x990100, 8) | (ram, 0x990100, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x33a0a8\n0x33a0d8"]
    BB1["Block 1\n0x33a0dc\n0x33a0f0"]
    BB2["Block 2\n0x33a108\n0x33a114"]
    BB3["Block 3\n0x33a0f4\n0x33a100"]
    BB4["Block 4\n0x33a114\n0x33a114"]
    BB5["Block 5\n0x33a118\n0x33a124"]
    BB6["Block 6\n0x33a128\n0x33a130"]
    BB7["Block 7\n0x33a13c\n0x33a154"]
    BB8["Block 8\n0x33a1ac\n0x33a1b8"]
    BB9["Block 9\n0x33a158\n0x33a164"]
    BB10["Block 10\n0x33a1b8\n0x33a1b8"]
    BB11["Block 11\n0x33a1bc\n0x33a1dc"]
    BB12["Block 12\n0x33a168\n0x33a178"]
    BB13["Block 13\n0x33a134\n0x33a138"]
    BB14["Block 14\n0x33a17c\n0x33a1a8"]
    BB15["Block 15\n0x33a1e0\n0x33a1f0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33a0a8 | 0x33a0d8 | 0 | 2 |
| 1 | 0x33a0dc | 0x33a0f0 | 1 | 2 |
| 2 | 0x33a108 | 0x33a114 | 1 | 1 |
| 3 | 0x33a0f4 | 0x33a100 | 1 | 1 |
| 4 | 0x33a114 | 0x33a114 | 2 | 2 |
| 5 | 0x33a118 | 0x33a124 | 1 | 1 |
| 6 | 0x33a128 | 0x33a130 | 2 | 2 |
| 7 | 0x33a13c | 0x33a154 | 1 | 2 |
| 8 | 0x33a1ac | 0x33a1b8 | 1 | 1 |
| 9 | 0x33a158 | 0x33a164 | 1 | 1 |
| 10 | 0x33a1b8 | 0x33a1b8 | 2 | 2 |
| 11 | 0x33a1bc | 0x33a1dc | 2 | 1 |
| 12 | 0x33a168 | 0x33a178 | 1 | 1 |
| 13 | 0x33a134 | 0x33a138 | 1 | 1 |
| 14 | 0x33a17c | 0x33a1a8 | 2 | 1 |
| 15 | 0x33a1e0 | 0x33a1f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x33a0a8\n0x33a0db"]
    BB1["Block 1\n0x33a0dc\n0x33a0f3"]
    BB2["Block 2\n0x33a0f4\n0x33a103"]
    BB3["Block 3\n0x33a104\n0x33a107"]
    BB4["Block 4\n0x33a108\n0x33a117"]
    BB5["Block 5\n0x33a118\n0x33a127"]
    BB6["Block 6\n0x33a128\n0x33a133"]
    BB7["Block 7\n0x33a134\n0x33a13b"]
    BB8["Block 8\n0x33a13c\n0x33a157"]
    BB9["Block 9\n0x33a158\n0x33a167"]
    BB10["Block 10\n0x33a168\n0x33a17b"]
    BB11["Block 11\n0x33a17c\n0x33a1ab"]
    BB12["Block 12\n0x33a1ac\n0x33a1bb"]
    BB13["Block 13\n0x33a1bc\n0x33a1df"]
    BB14["Block 14\n0x33a1e0\n0x33a1f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33a0a8 | 0x33a0db | 13 |
| 1 | 0x33a0dc | 0x33a0f3 | 6 |
| 2 | 0x33a0f4 | 0x33a103 | 4 |
| 3 | 0x33a104 | 0x33a107 | 1 |
| 4 | 0x33a108 | 0x33a117 | 4 |
| 5 | 0x33a118 | 0x33a127 | 4 |
| 6 | 0x33a128 | 0x33a133 | 3 |
| 7 | 0x33a134 | 0x33a13b | 2 |
| 8 | 0x33a13c | 0x33a157 | 7 |
| 9 | 0x33a158 | 0x33a167 | 4 |
| 10 | 0x33a168 | 0x33a17b | 5 |
| 11 | 0x33a17c | 0x33a1ab | 12 |
| 12 | 0x33a1ac | 0x33a1bb | 4 |
| 13 | 0x33a1bc | 0x33a1df | 9 |
| 14 | 0x33a1e0 | 0x33a1f3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 0 | 11 |
| 10 | 12 |
| 6 | 13 |
| 6 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blockMgr | RwDataBlockMgr * |
| parameter | nSize | typedef RwUInt32 dword |
| parameter | callBack | typedef RwDataBlockCallBack _func_voi... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000007f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwDataBlockMgrCreateBlock["_rwDataBlockMgrCreateBlock"]
    None_callee[""]
    _rwDataBlockMgrCreateBlock --->|"indirect"| None_callee
    None_callee[""]
    _rwDataBlockMgrCreateBlock --->|"indirect"| None_callee
    None_callee[""]
    _rwDataBlockMgrCreateBlock --->|"indirect"| None_callee
    None_callee[""]
    _rwDataBlockMgrCreateBlock --->|"indirect"| None_callee
    _rwerror_callee["_rwerror"]
    _rwDataBlockMgrCreateBlock -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    _rwDataBlockMgrCreateBlock -->|"call"| RwErrorSet_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33a0fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33a110` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33a160` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x33a1b4` | Yes | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x33a1cc` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x33a1d8` | No | Yes | RwErrorSet |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866d58` | — | — | INDIRECTION | No | Yes |
| `0x887f00` | — | — | DATA | No | Yes |
