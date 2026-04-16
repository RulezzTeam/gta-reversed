# Function: `Init`

> **Qualified Name:** `COctTreeBase::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64731c` |
| **Signature** | `void Init(COctTreeBase * this, int32 numColours)` |
| **Return Type** | `void` |
| **Namespace** | `COctTreeBase` |
| **Class** | `COctTreeBase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x64731c` .. `0x647407` |

## Function Metadata

**Comment:**

OctTree.cpp:309
DWARF DIE: bd31f0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(COctTreeBase * this, int32 numColours)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64731c
 * Qualified namespace: COctTreeBase
 * Class / struct (namespace): COctTreeBase
 * Signature: void Init(COctTreeBase * this, int32 numColours)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~COctTree @ 0x64660c | COctTree
 * TYPE: COctTree * | COctTree
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: COctTreeBase * | COctTreeBase
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */
/* OctTree.cpp:309
   DWARF DIE: bd31f0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(COctTreeBase * this, int32 numColours) */

void __thiscall COctTreeBase::Init(COctTreeBase *this,int32 numColours)

{
  int iVar1;
  long lVar2;
  COctTree *this_00;
  long lVar3;
  
  lVar3 = 0;
                    /* Begin: inline void empty(COctTree * this)
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  COctTree::ms_level = 0;
  (this->super_COctTree).blue = 0;
  *(int32 *)&(this->super_COctTree).field_0x2c = numColours;
  this->includeAlpha = 0;
  (this->super_COctTree).cc = 0;
  (this->super_COctTree).red = 0;
  (this->super_COctTree).green = 0;
  do {
    lVar2 = (long)*(short *)((long)(this->super_COctTree).nextIndex + lVar3);
    if (-1 < lVar2) {
                    /* Begin: inline COctTree * GetSlot(CPool<COctTree,_COctTree> * this, int32
                       index) */
      if ((-1 < (char)gOctTreePool.m_aFlags[lVar2]) &&
         (this_00 = (COctTree *)(gOctTreePool.m_aStorage + lVar2), this_00 != (COctTree *)0x0)) {
        COctTree::~COctTree(this_00);
                    /* Begin: inline void operator_delete(void * pMem)
                       Begin: inline void Delete(CPool<COctTree,_COctTree> * this, COctTree * pT)
                       Unresolved local var: int32 index@[???] */
        iVar1 = (int)((long)this_00 - (long)gOctTreePool.m_aStorage >> 4) * -0x55555555;
                    /* Begin: inline void SetIsFree(CPool<COctTree,_COctTree> * this, int32 index,
                       bool bIsFree) */
        gOctTreePool.m_aFlags[iVar1] = gOctTreePool.m_aFlags[iVar1] | 0x80;
        if (iVar1 < gOctTreePool.m_nFreeIndex) {
          gOctTreePool.m_nFreeIndex = iVar1;
        }
      }
      *(undefined2 *)((long)(this->super_COctTree).nextIndex + lVar3) = 0xffff;
    }
    lVar3 = lVar3 + 2;
  } while (lVar3 != 0x10);
  (this->super_COctTree).leaf = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64734c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x647368` | **COPY** | `(ram, 0xd43630, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x64736c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x64736c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (register, 0x4008, 4)` | Store value to memory address |
| 4 | `0x64736c` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x64736c` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x64736c` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x64736c` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x64736c` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x64736c` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x64736c` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x64736c` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x64736c` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x64736c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x64736c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000004d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x64736c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000005d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x64736c` | **CAST** | `(unique, 0x10000155, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 17 | `0x647370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x647370` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x647370` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x647370` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x647370` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x647370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x647374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x647374` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x647374` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x647374` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x647374` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x647374` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x647374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000075, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x647378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x647378` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x647378` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x647378` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x647378` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x647378` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x647378` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x647378` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x647378` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000135, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x647378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x64737c` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x64737c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x64737c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x64737c` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x64737c` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x64737c` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x64737c` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x64737c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x64737c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000095, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x64737c` | **INT_ADD** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (register, 0x40a8, 8)` | Integer addition |
| 50 | `0x64737c` | **CAST** | `(unique, 0x1000015d, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 51 | `0x64737c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000165, 8)` | Type cast without changing bit representation |
| 52 | `0x647380` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 53 | `0x647380` | **CBRANCH** | `` | `(ram, 0x6473dc, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 54 | `0x647388` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x647388` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x64738c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000016d, 1)` | Signed integer less-than (<) |
| 57 | `0x64738c` | **CBRANCH** | `` | `(ram, 0x6473d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x64738c` | **COPY** | `(unique, 0x10000145, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 59 | `0x64738c` | **CAST** | `(unique, 0x1000016d, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 60 | `0x647398` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x647398` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000016e, 8)` | Type cast without changing bit representation |
| 62 | `0x64739c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x64739c` | **CBRANCH** | `` | `(ram, 0x6473d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x64739c` | **COPY** | `(unique, 0x10000149, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 65 | `0x6473a4` | **CALL** | `` | `(ram, 0x64660c, 8), (register, 0x40a0, 8)` | Direct function call |
| 66 | `0x6473a4` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6473a4` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6473a4` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6473a4` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6473ac` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x10000176, 8), (unique, 0x1000017e, 8)` | Integer subtraction |
| 71 | `0x6473ac` | **CAST** | `(unique, 0x10000176, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 72 | `0x6473ac` | **CAST** | `(unique, 0x1000017e, 8)` | `(ram, 0xd43638, 8)` | Type cast without changing bit representation |
| 73 | `0x6473b0` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 74 | `0x6473b4` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x10000029, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 75 | `0x6473b8` | **SUBPIECE** | `(unique, 0x10000029, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x6473b8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x6473b8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x6473bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x6473bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x6473c0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 81 | `0x6473c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6473c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 83 | `0x6473c4` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6473c4` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6473c4` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6473c4` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6473d0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (ram, 0xd4364c, 4)` | Signed integer less-than (<) |
| 88 | `0x6473d0` | **CBRANCH** | `` | `(ram, 0x6473d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6473d0` | **COPY** | `(unique, 0x1000014d, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 90 | `0x6473d4` | **COPY** | `(unique, 0x10000151, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 91 | `0x6473d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 92 | `0x6473d8` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6473d8` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6473d8` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6473d8` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6473d8` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6473d8` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(unique, 0x10000145, 4), (unique, 0x10000149, 4), (unique, 0x1000014d...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6473d8` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6473d8` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6473d8` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6473d8` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000ad, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6473d8` | **INT_ADD** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (register, 0x40a8, 8)` | Integer addition |
| 103 | `0x6473d8` | **CAST** | `(unique, 0x10000186, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 104 | `0x6473d8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 105 | `0x6473dc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Integer addition |
| 106 | `0x6473dc` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6473dc` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6473dc` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6473dc` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6473e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 111 | `0x6473e4` | **CBRANCH** | `` | `(ram, 0x64737c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6473e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x6473e8` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6473e8` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6473e8` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6473e8` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6473e8` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6473e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x647404` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x647404` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 121 | `0x647404` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 122 | `0x647404` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 123 | `0x647404` | **COPY** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | ? | — | 118 | 560 | 442 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 173 | 386 | 213 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 173 | 542 | 369 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 47 | 386 | 339 |
| iVar1 | (register, 0x4040, 4) | ? | — | 131 | 554 | 423 |
| lVar2 | (register, 0x4040, 8) | ? | — | 95 | 528 | 433 |
| numColours | (register, 0x4008, 4) | ? | — | 80 | 80 | 0 |
| this | (register, 0x4000, 8) | ? | — | 517 | 546 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numColours | typedef int32 sdword | 1 |
| this | COctTreeBase * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x64737c | INT_ADD@0x64737c, INT_ADD@0x6473d8, INT_ADD@0x6473dc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 32

## Decompiler AST

Nodes: 258 | Edges: 257

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64731c | — |
| block_1 | BlockNode | B1 | 0x64737c | — |
| block_2 | BlockNode | B2 | 0x647384 | — |
| block_3 | BlockNode | B3 | 0x647390 | — |
| block_4 | BlockNode | B4 | 0x6473a0 | — |
| block_5 | BlockNode | B5 | 0x6473d4 | — |
| block_6 | BlockNode | B6 | 0x6473d8 | — |
| block_7 | BlockNode | B7 | 0x6473dc | — |
| block_8 | BlockNode | B8 | 0x6473e8 | — |
| stmt_0 | StmtNode | assignment | 0x64734c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x647368 | 1 |
| expr_3 | ExprNode | (ram, 0xd43630, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x64736c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | store | 0x64736c | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x64736c | 4 |
| expr_9 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x4e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x64736c | 5 |
| expr_11 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x50, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x64736c | 6 |
| expr_13 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x4e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x64736c | 7 |
| expr_15 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x50, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x64736c | 8 |
| expr_17 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x4e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x64736c | 9 |
| expr_19 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x50, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x64736c | 10 |
| expr_21 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x4e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x64736c | 11 |
| expr_23 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x50, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x64736c | 12 |
| expr_25 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x64736c | 13 |
| expr_27 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x64736c | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000004d, 8), (const, 0x28, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x64736c | 15 |
| expr_31 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000005d, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x64736c | 16 |
| expr_33 | ExprNode | (unique, 0x10000155, 8) (unique, 0x73e00, 8) | — | — |
| stmt_34 | StmtNode | store | 0x647370 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x647370 | 18 |
| expr_37 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x53, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x647370 | 19 |
| expr_39 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x53, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x647370 | 20 |
| expr_41 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x647370 | 21 |
| expr_43 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x53, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x647370 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | store | 0x647374 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x647374 | 24 |
| expr_49 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x56, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x647374 | 25 |
| expr_51 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x56, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x647374 | 26 |
| expr_53 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x647374 | 27 |
| expr_55 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x56, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x647374 | 28 |
| expr_57 | ExprNode | (unique, 0x10000075, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x647374 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000075, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x647378 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x647378 | 31 |
| expr_63 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x59, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x647378 | 32 |
| expr_65 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x59, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x647378 | 33 |
| expr_67 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x59, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x647378 | 34 |
| expr_69 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x59, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x647378 | 35 |
| expr_71 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x647378 | 36 |
| expr_73 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x647378 | 37 |
| expr_75 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x647378 | 38 |
| expr_77 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000135, 8), (const, 0x24, 8) | — | — |
| stmt_78 | StmtNode | store | 0x647378 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x64737c | 40 |
| expr_81 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x64737c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x4c900, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x64737c | 42 |
| expr_85 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x64737c | 43 |
| expr_87 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x64737c | 44 |
| expr_89 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x64737c | 45 |
| expr_91 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x64737c | 46 |
| expr_93 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x64737c | 47 |
| expr_95 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x64737c | 48 |
| expr_97 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000095, 8), (const, 0xe, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x64737c | 49 |
| expr_99 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (register, 0x40a8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x64737c | 50 |
| expr_101 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x64737c | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000165, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x647380 | 52 |
| expr_105 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x647380 | 53 |
| expr_107 | ExprNode | None (ram, 0x6473dc, 1), (unique, 0x30800, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x647388 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_110 | StmtNode | load | 0x647388 | 55 |
| expr_111 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x64738c | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000016d, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x64738c | 57 |
| expr_115 | ExprNode | None (ram, 0x6473d8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x64738c | 58 |
| expr_117 | ExprNode | (unique, 0x10000145, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x64738c | 59 |
| expr_119 | ExprNode | (unique, 0x1000016d, 1) (unique, 0x4b700, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x647398 | 60 |
| expr_121 | ExprNode | (unique, 0x1000016e, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_122 | StmtNode | assignment | 0x647398 | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000016e, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x64739c | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x64739c | 63 |
| expr_127 | ExprNode | None (ram, 0x6473d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x64739c | 64 |
| expr_129 | ExprNode | (unique, 0x10000149, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_130 | StmtNode | call | 0x6473a4 | 65 |
| expr_131 | ExprNode | None (ram, 0x64660c, 8), (register, 0x40a0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6473a4 | 66 |
| expr_133 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x7a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6473a4 | 67 |
| expr_135 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x7a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6473a4 | 68 |
| expr_137 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x7a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6473a4 | 69 |
| expr_139 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x7a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6473ac | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (unique, 0x10000176, 8), (unique, 0x1000017e, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6473ac | 71 |
| expr_143 | ExprNode | (unique, 0x10000176, 8) (register, 0x40a0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6473ac | 72 |
| expr_145 | ExprNode | (unique, 0x1000017e, 8) (ram, 0xd43638, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6473b0 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6473b4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 4) (unique, 0x10000029, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6473b8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000029, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6473b8 | 76 |
| expr_153 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6473b8 | 77 |
| expr_155 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6473bc | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6473bc | 79 |
| expr_159 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6473c0 | 80 |
| expr_161 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6473c4 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6473c4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6473c4 | 83 |
| expr_167 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x92, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6473c4 | 84 |
| expr_169 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x92, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6473c4 | 85 |
| expr_171 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x92, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6473c4 | 86 |
| expr_173 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x92, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6473d0 | 87 |
| expr_175 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x6473d0 | 88 |
| expr_177 | ExprNode | None (ram, 0x6473d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6473d0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000014d, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6473d4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000151, 4) (register, 0x4040, 4) | — | — |
| stmt_182 | StmtNode | store | 0x6473d8 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x6473d8 | 92 |
| expr_185 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0xa9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6473d8 | 93 |
| expr_187 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)... | — | — |
| stmt_188 | StmtNode | assignment | 0x6473d8 | 94 |
| expr_189 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0xa9, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6473d8 | 95 |
| expr_191 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)... | — | — |
| stmt_192 | StmtNode | assignment | 0x6473d8 | 96 |
| expr_193 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0xa9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6473d8 | 97 |
| expr_195 | ExprNode | (ram, 0xd4364c, 4) (unique, 0x10000145, 4), (unique, 0x10000149, 4), (unique,... | — | — |
| stmt_196 | StmtNode | assignment | 0x6473d8 | 98 |
| expr_197 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0xa9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6473d8 | 99 |
| expr_199 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4)... | — | — |
| stmt_200 | StmtNode | assignment | 0x6473d8 | 100 |
| expr_201 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6473d8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000ad, 8), (const, 0xe, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6473d8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (register, 0x40a8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6473d8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6473d8 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6473dc | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6473dc | 106 |
| expr_213 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6473dc | 107 |
| expr_215 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6473dc | 108 |
| expr_217 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6473dc | 109 |
| expr_219 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6473e0 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x6473e4 | 111 |
| expr_223 | ExprNode | None (ram, 0x64737c, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | store | 0x6473e8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6473e8 | 113 |
| expr_227 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0xc0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6473e8 | 114 |
| expr_229 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0xc0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6473e8 | 115 |
| expr_231 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0xc0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6473e8 | 116 |
| expr_233 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0xc0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6473e8 | 117 |
| expr_235 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6473e8 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bd, 8), (const, 0xc, 8) | — | — |
| stmt_238 | StmtNode | return | 0x647404 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x647404 | 120 |
| expr_241 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x647404 | 121 |
| expr_243 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x647404 | 122 |
| expr_245 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x647404 | 123 |
| expr_247 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64734c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x647368 | (ram, 0xd43630, 4) = copy((const, 0x0, 4)) | (ram, 0xd43630, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x64736c | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 3 | 0x64736c | *((unique, 0x10000155, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (register, 0x4008, 4) | exact |
| 4 | 0x64736c | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x4e, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x4e, 4) | inferred |
| 5 | 0x64736c | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x50, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x50, 4) | inferred |
| 6 | 0x64736c | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x4e, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x4e, 4) | inferred |
| 7 | 0x64736c | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x50, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x50, 4) | inferred |
| 8 | 0x64736c | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x4e, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x4e, 4) | inferred |
| 9 | 0x64736c | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x50, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x50, 4) | inferred |
| 10 | 0x64736c | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x4e, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x4e, 4) | inferred |
| 11 | 0x64736c | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x50, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x50, 4) | inferred |
| 12 | 0x64736c | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x64736c | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x64736c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x1000004d, 8), (const, 0x28, 8) | inferred |
| 15 | 0x64736c | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x2c, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000005d, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x64736c | (unique, 0x10000155, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000155, 8) | (unique, 0x73e00, 8) | inferred |
| 17 | 0x647370 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 18 | 0x647370 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x53, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x53, 4) | inferred |
| 19 | 0x647370 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x53, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x53, 4) | inferred |
| 20 | 0x647370 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x53, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x53, 4) | inferred |
| 21 | 0x647370 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x53, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x53, 4) | inferred |
| 22 | 0x647370 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 23 | 0x647374 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 24 | 0x647374 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x56, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x56, 4) | inferred |
| 25 | 0x647374 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x56, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x56, 4) | inferred |
| 26 | 0x647374 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x56, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x56, 4) | inferred |
| 27 | 0x647374 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x56, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x56, 4) | inferred |
| 28 | 0x647374 | (unique, 0x10000075, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x647374 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000075, 8), (const, 0x8, 8) | inferred |
| 30 | 0x647378 | *((unique, 0x1000012d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012d, 8), (const, 0x0, 4) | exact |
| 31 | 0x647378 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x59, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x59, 4) | inferred |
| 32 | 0x647378 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x59, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x59, 4) | inferred |
| 33 | 0x647378 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x59, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x59, 4) | inferred |
| 34 | 0x647378 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x59, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x59, 4) | inferred |
| 35 | 0x647378 | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x647378 | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x20, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x20, 8) | inferred |
| 37 | 0x647378 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x647378 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x24, 8)) | (unique, 0x1000013d, 8) | (unique, 0x10000135, 8), (const, 0x24, 8) | inferred |
| 39 | 0x647378 | *((unique, 0x1000013d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013d, 8), (const, 0x0, 4) | exact |
| 40 | 0x64737c | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x64737c | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 42 | 0x64737c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x64737c | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 44 | 0x64737c | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 45 | 0x64737c | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 46 | 0x64737c | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 47 | 0x64737c | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x64737c | (unique, 0x100000f5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0xe, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000095, 8), (const, 0xe, 8) | inferred |
| 49 | 0x64737c | (unique, 0x10000165, 8) = (unique, 0x1000015d, 8) + (register, 0x40a8, 8) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (register, 0x40a8, 8) | exact |
| 50 | 0x64737c | (unique, 0x1000015d, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x1000015d, 8) | (unique, 0x100000f5, 8) | inferred |
| 51 | 0x64737c | (unique, 0xe300, 8) = cast((unique, 0x10000165, 8)) | (unique, 0xe300, 8) | (unique, 0x10000165, 8) | inferred |
| 52 | 0x647380 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 53 | 0x647380 | if ((unique, 0x30800, 1)) goto (ram, 0x6473dc, 1) |  | (ram, 0x6473dc, 1), (unique, 0x30800, 1) | inferred |
| 54 | 0x647388 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 55 | 0x647388 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x64738c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000016d, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000016d, 1) | inferred |
| 57 | 0x64738c | if ((unique, 0x30c00, 1)) goto (ram, 0x6473d8, 1) |  | (ram, 0x6473d8, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x64738c | (unique, 0x10000145, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x10000145, 4) | (ram, 0xd4364c, 4) | inferred |
| 59 | 0x64738c | (unique, 0x1000016d, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000016d, 1) | (unique, 0x4b700, 1) | inferred |
| 60 | 0x647398 | (unique, 0x1000016e, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x1000016e, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 61 | 0x647398 | (register, 0x40a0, 8) = cast((unique, 0x1000016e, 8)) | (register, 0x40a0, 8) | (unique, 0x1000016e, 8) | inferred |
| 62 | 0x64739c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 63 | 0x64739c | if ((unique, 0x31600, 1)) goto (ram, 0x6473d8, 1) |  | (ram, 0x6473d8, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x64739c | (unique, 0x10000149, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x10000149, 4) | (ram, 0xd4364c, 4) | inferred |
| 65 | 0x6473a4 | (ram, 0x64660c, 8)((register, 0x40a0, 8)) |  | (ram, 0x64660c, 8), (register, 0x40a0, 8) | inferred |
| 66 | 0x6473a4 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x7a, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x7a, 4) | inferred |
| 67 | 0x6473a4 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x7a, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x7a, 4) | inferred |
| 68 | 0x6473a4 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x7a, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x7a, 4) | inferred |
| 69 | 0x6473a4 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x7a, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x7a, 4) | inferred |
| 70 | 0x6473ac | (register, 0x4040, 8) = (unique, 0x10000176, 8) - (unique, 0x1000017e, 8) | (register, 0x4040, 8) | (unique, 0x10000176, 8), (unique, 0x1000017e, 8) | exact |
| 71 | 0x6473ac | (unique, 0x10000176, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000176, 8) | (register, 0x40a0, 8) | inferred |
| 72 | 0x6473ac | (unique, 0x1000017e, 8) = cast((ram, 0xd43638, 8)) | (unique, 0x1000017e, 8) | (ram, 0xd43638, 8) | inferred |
| 73 | 0x6473b0 | (register, 0x4040, 8) = int_sright((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6473b4 | (register, 0x4040, 4) = int_mult((unique, 0x10000029, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4040, 4) | (unique, 0x10000029, 4), (const, 0xaaaaaaab, 4) | inferred |
| 75 | 0x6473b8 | (unique, 0x10000029, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000029, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 76 | 0x6473b8 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 77 | 0x6473b8 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 78 | 0x6473bc | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 79 | 0x6473bc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x6473c0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 81 | 0x6473c4 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 82 | 0x6473c4 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 83 | 0x6473c4 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x92, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x92, 4) | inferred |
| 84 | 0x6473c4 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x92, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x92, 4) | inferred |
| 85 | 0x6473c4 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x92, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x92, 4) | inferred |
| 86 | 0x6473c4 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x92, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x92, 4) | inferred |
| 87 | 0x6473d0 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (ram, 0xd4364c, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (ram, 0xd4364c, 4) | inferred |
| 88 | 0x6473d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6473d8, 1) |  | (ram, 0x6473d8, 1), (unique, 0x2b00, 1) | inferred |
| 89 | 0x6473d0 | (unique, 0x1000014d, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x1000014d, 4) | (ram, 0xd4364c, 4) | inferred |
| 90 | 0x6473d4 | (unique, 0x10000151, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000151, 4) | (register, 0x4040, 4) | inferred |
| 91 | 0x6473d8 | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 92 | 0x6473d8 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0xa9, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0xa9, 4) | inferred |
| 93 | 0x6473d8 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0... | inferred |
| 94 | 0x6473d8 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0xa9, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0xa9, 4) | inferred |
| 95 | 0x6473d8 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0... | inferred |
| 96 | 0x6473d8 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0xa9, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0xa9, 4) | inferred |
| 97 | 0x6473d8 | (ram, 0xd4364c, 4) = phi((unique, 0x10000145, 4), (unique, 0x10000149, 4), (unique, 0x1000014d, 4), (unique, 0x10000151, 4)) | (ram, 0xd4364c, 4) | (unique, 0x10000145, 4), (unique, 0x10000149, 4), (unique, 0x100001... | inferred |
| 98 | 0x6473d8 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0xa9, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0xa9, 4) | inferred |
| 99 | 0x6473d8 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0... | inferred |
| 100 | 0x6473d8 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6473d8 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0xe, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000ad, 8), (const, 0xe, 8) | inferred |
| 102 | 0x6473d8 | (unique, 0x1000018e, 8) = (unique, 0x10000186, 8) + (register, 0x40a8, 8) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (register, 0x40a8, 8) | exact |
| 103 | 0x6473d8 | (unique, 0x10000186, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000010d, 8) | inferred |
| 104 | 0x6473d8 | (unique, 0xe300, 8) = cast((unique, 0x1000018e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018e, 8) | inferred |
| 105 | 0x6473dc | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | exact |
| 106 | 0x6473dc | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 107 | 0x6473dc | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 108 | 0x6473dc | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 109 | 0x6473dc | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 110 | 0x6473e0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 111 | 0x6473e4 | if ((register, 0x108, 1)) goto (ram, 0x64737c, 1) |  | (ram, 0x64737c, 1), (register, 0x108, 1) | inferred |
| 112 | 0x6473e8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 113 | 0x6473e8 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0xc0, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0xc0, 4) | inferred |
| 114 | 0x6473e8 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0xc0, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0xc0, 4) | inferred |
| 115 | 0x6473e8 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0xc0, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0xc0, 4) | inferred |
| 116 | 0x6473e8 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0xc0, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0xc0, 4) | inferred |
| 117 | 0x6473e8 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6473e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bd, 8), (const, 0xc, 8) | inferred |
| 119 | 0x647404 | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x647404 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 121 | 0x647404 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 122 | 0x647404 | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |
| 123 | 0x647404 | (ram, 0xd43630, 4) = copy((ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4) | inferred |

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

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x64731c\n0x647378"]
    BB1["Block 1\n0x64737c\n0x647380"]
    BB2["Block 2\n0x647384\n0x64738c"]
    BB3["Block 3\n0x647390\n0x64739c"]
    BB4["Block 4\n0x6473a0\n0x6473d0"]
    BB5["Block 5\n0x6473d4\n0x6473d4"]
    BB6["Block 6\n0x6473d8\n0x6473d8"]
    BB7["Block 7\n0x6473dc\n0x6473e4"]
    BB8["Block 8\n0x6473e8\n0x647404"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64731c | 0x647378 | 0 | 1 |
| 1 | 0x64737c | 0x647380 | 2 | 2 |
| 2 | 0x647384 | 0x64738c | 1 | 2 |
| 3 | 0x647390 | 0x64739c | 1 | 2 |
| 4 | 0x6473a0 | 0x6473d0 | 1 | 2 |
| 5 | 0x6473d4 | 0x6473d4 | 1 | 1 |
| 6 | 0x6473d8 | 0x6473d8 | 4 | 1 |
| 7 | 0x6473dc | 0x6473e4 | 2 | 2 |
| 8 | 0x6473e8 | 0x647404 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x64731c\n0x64737b"]
    BB1["Block 1\n0x64737c\n0x647383"]
    BB2["Block 2\n0x647384\n0x64738f"]
    BB3["Block 3\n0x647390\n0x64739f"]
    BB4["Block 4\n0x6473a0\n0x6473d3"]
    BB5["Block 5\n0x6473d4\n0x6473d7"]
    BB6["Block 6\n0x6473d8\n0x6473db"]
    BB7["Block 7\n0x6473dc\n0x6473e7"]
    BB8["Block 8\n0x6473e8\n0x647407"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64731c | 0x64737b | 24 |
| 1 | 0x64737c | 0x647383 | 2 |
| 2 | 0x647384 | 0x64738f | 3 |
| 3 | 0x647390 | 0x64739f | 4 |
| 4 | 0x6473a0 | 0x6473d3 | 13 |
| 5 | 0x6473d4 | 0x6473d7 | 1 |
| 6 | 0x6473d8 | 0x6473db | 1 |
| 7 | 0x6473dc | 0x6473e7 | 3 |
| 8 | 0x6473e8 | 0x647407 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 1 | 7 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numColours | typedef int32 sdword |
| parameter | this | COctTreeBase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000012d, 8) |
| global_write | addr: (unique, 0x1000013d, 8) |
| call_arg | callee: (ram, 0x64660c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    _COctTree_callee["~COctTree"]
    Init -->|"call"| _COctTree_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `COctTreeBase` | `0x32a4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~COctTree` | `COctTree` | `0x64660c` | `0x6473a4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946328` | — | — | DATA | No | Yes |
| `0x32a4fc` | COctTreeBase::Init | COctTreeBase | COMPUTED_CALL | Yes | Yes |
| `0x87b1a0` | — | — | INDIRECTION | No | Yes |
| `0x8db378` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | COctTreeBase::Init | COctTreeBase | WRITE | Yes | Yes |

## Class Context: `COctTreeBase`

```mermaid
classDiagram
    class COctTreeBase {
        COctTree super_COctTree
        Int32 noOfColsLeft
        int32 includeAlpha
        undefined ?
        undefined ?
        FillPalette()
        Insert()
        ReduceBranches()
        Init()
        COctTreeBase()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930560`
