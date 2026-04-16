# Function: `Insert`

> **Qualified Name:** `COctTreeBase::Insert`

| Property | Value |
| -------- | ----- |
| **Address** | `0x647450` |
| **Signature** | `bool Insert(COctTreeBase * this, UInt8 r, UInt8 g, UInt8 b)` |
| **Return Type** | `bool` |
| **Namespace** | `COctTreeBase` |
| **Class** | `COctTreeBase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 193 |
| **Body Range** | `0x647450` .. `0x647753` |

## Function Metadata

**Comment:**

OctTree.cpp:336
DWARF DIE: bd3358
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool Insert(COctTreeBase * this, UInt8 r, UInt8 g, UInt8 b)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x647450
 * Qualified namespace: COctTreeBase
 * Class / struct (namespace): COctTreeBase
 * Signature: bool Insert(COctTreeBase * this, UInt8 r, UInt8 g, UInt8 b)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ReduceTree @ 0x646ae0 | COctTree
 * CALLEE: ~COctTree @ 0x64660c | COctTree
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: COctTree * | COctTree
 * TYPE: int16 * | int16
 * TYPE: long | long
 * TYPE: COctTreeBase * | COctTreeBase
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */
/* OctTree.cpp:336
   DWARF DIE: bd3358
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool Insert(COctTreeBase * this, UInt8 r, UInt8 g, UInt8 b) */

bool __thiscall COctTreeBase::Insert(COctTreeBase *this,UInt8 r,UInt8 g,UInt8 b)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int16 *piVar5;
  COctTree *pCVar6;
  
  while( true ) {
    COctTree::ms_bFailed = false;
    uVar1 = (**(this->super_COctTree)._vptr_COctTree)(this,(ulong)r,(ulong)g,(ulong)b);
    if ((uVar1 & 1) != 0) {
      if (*(int *)&(this->super_COctTree).field_0x2c < 1) {
        octReducible = (COctTree *)0x0;
        COctTree::ReduceTree(&this->super_COctTree);
        pCVar6 = octReducible;
        lVar4 = 0;
        piVar5 = octReducible->nextIndex;
                    /* Begin: inline Int32 NoOfChildren(COctTree * this)
                       Unresolved local var: Int32 no@[???] */
        *(uint *)&(this->super_COctTree).field_0x2c =
             *(int *)&(this->super_COctTree).field_0x2c +
             ((ushort)octReducible->nextIndex[6] >> 0xf ^ 1) +
             ((ushort)octReducible->nextIndex[1] >> 0xf ^ 1) + ((ushort)*piVar5 >> 0xf ^ 1) +
             ((ushort)octReducible->nextIndex[2] >> 0xf ^ 1) +
             ((ushort)octReducible->nextIndex[3] >> 0xf ^ 1) +
             ((ushort)octReducible->nextIndex[4] >> 0xf ^ 1) +
             ((ushort)octReducible->nextIndex[5] >> 0xf ^ 1) +
             ((ushort)octReducible->nextIndex[7] >> 0xf ^ 1) + -1;
                    /* Begin: inline void Chop(COctTree * this) */
        pCVar6->leaf = true;
        do {
                    /* Begin: inline void RemoveChildren(COctTree * this)
                       Begin: lexical_block_1_0_0
                       Unresolved local var: Int32 i@[???] */
          lVar3 = (long)*(short *)((long)piVar5 + lVar4);
          if (-1 < lVar3) {
                    /* Begin: inline COctTree * GetSlot(CPool<COctTree,_COctTree> * this, int32
                       index) */
            if ((-1 < (char)gOctTreePool.m_aFlags[lVar3]) &&
               (pCVar6 = (COctTree *)(gOctTreePool.m_aStorage + lVar3), pCVar6 != (COctTree *)0x0))
            {
              COctTree::~COctTree(pCVar6);
                    /* Begin: inline void operator_delete(void * pMem)
                       Begin: inline void Delete(CPool<COctTree,_COctTree> * this, COctTree * pT)
                       Unresolved local var: int32 index@[???] */
              iVar2 = (int)((long)pCVar6 - (long)gOctTreePool.m_aStorage >> 4) * -0x55555555;
                    /* Begin: inline void SetIsFree(CPool<COctTree,_COctTree> * this, int32 index,
                       bool bIsFree) */
              gOctTreePool.m_aFlags[iVar2] = gOctTreePool.m_aFlags[iVar2] | 0x80;
              if (iVar2 < gOctTreePool.m_nFreeIndex) {
                gOctTreePool.m_nFreeIndex = iVar2;
              }
            }
            *(undefined2 *)((long)piVar5 + lVar4) = 0xffff;
          }
          lVar4 = lVar4 + 2;
        } while (lVar4 != 0x10);
        return true;
      }
      return true;
    }
    if (COctTree::ms_bFailed == false) break;
    octReducible = (COctTree *)0x0;
    COctTree::ReduceTree(&this->super_COctTree);
    pCVar6 = octReducible;
    lVar4 = 0;
    piVar5 = octReducible->nextIndex;
                    /* Begin: inline Int32 NoOfChildren(COctTree * this)
                       Unresolved local var: Int32 no@[???] */
    *(uint *)&(this->super_COctTree).field_0x2c =
         *(int *)&(this->super_COctTree).field_0x2c +
         ((ushort)octReducible->nextIndex[6] >> 0xf ^ 1) +
         ((ushort)octReducible->nextIndex[1] >> 0xf ^ 1) + ((ushort)*piVar5 >> 0xf ^ 1) +
         ((ushort)octReducible->nextIndex[2] >> 0xf ^ 1) +
         ((ushort)octReducible->nextIndex[3] >> 0xf ^ 1) +
         ((ushort)octReducible->nextIndex[4] >> 0xf ^ 1) +
         ((ushort)octReducible->nextIndex[5] >> 0xf ^ 1) +
         ((ushort)octReducible->nextIndex[7] >> 0xf ^ 1) + -1;
                    /* Begin: inline void Chop(COctTree * this) */
    pCVar6->leaf = true;
    do {
                    /* Begin: inline void RemoveChildren(COctTree * this)
                       Begin: lexical_block_3_0_0
                       Unresolved local var: Int32 i@[???] */
      lVar3 = (long)*(short *)((long)piVar5 + lVar4);
      if (-1 < lVar3) {
                    /* Begin: inline COctTree * GetSlot(CPool<COctTree,_COctTree> * this, int32
                       index) */
        if ((-1 < (char)gOctTreePool.m_aFlags[lVar3]) &&
           (pCVar6 = (COctTree *)(gOctTreePool.m_aStorage + lVar3), pCVar6 != (COctTree *)0x0)) {
          COctTree::~COctTree(pCVar6);
                    /* Begin: inline void operator_delete(void * pMem)
                       Begin: inline void Delete(CPool<COctTree,_COctTree> * this, COctTree * pT)
                       Unresolved local var: int32 index@[???] */
          iVar2 = (int)((long)pCVar6 - (long)gOctTreePool.m_aStorage >> 4) * -0x55555555;
                    /* Begin: inline void SetIsFree(CPool<COctTree,_COctTree> * this, int32 index,
                       bool bIsFree) */
          gOctTreePool.m_aFlags[iVar2] = gOctTreePool.m_aFlags[iVar2] | 0x80;
          if (iVar2 < gOctTreePool.m_nFreeIndex) {
            gOctTreePool.m_nFreeIndex = iVar2;
          }
        }
        *(undefined2 *)((long)piVar5 + lVar4) = 0xffff;
      }
      lVar4 = lVar4 + 2;
    } while (lVar4 != 0x10);
    if (COctTree::ms_bFailed == false) {
      return false;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6474a0` | **COPY** | `(ram, 0xd43634, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x6474a0` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x6474a0` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x6474a0` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x6474a0` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x6474a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 6 | `0x6474a4` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6474a4` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6474a8` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6474a8` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x6474ac` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x6474b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 12 | `0x6474b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x47e00, 8), (...` | Indirect (virtual/computed) function call |
| 13 | `0x6474b8` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6474b8` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6474b8` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6474b8` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6474b8` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6474bc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 19 | `0x6474bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x6474bc` | **CBRANCH** | `` | `(ram, 0x6475f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6474c4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd43634, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x6474c4` | **CBRANCH** | `` | `(ram, 0x6475ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6474d4` | **COPY** | `(ram, 0xd43660, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x6474d8` | **CALL** | `` | `(ram, 0x646ae0, 8), (unique, 0x1000046e, 8)` | Direct function call |
| 25 | `0x6474d8` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6474d8` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6474d8` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6474d8` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6474d8` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6474d8` | **COPY** | `(unique, 0x100003d5, 8)` | `(ram, 0xd43660, 8)` | Direct copy/assignment of a value |
| 31 | `0x6474d8` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x6474e0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x6474e4` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 34 | `0x6474e4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6474e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000476, 8)` | Load value from memory address |
| 36 | `0x6474e8` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6474e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001da, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6474e8` | **CAST** | `(unique, 0x10000476, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 39 | `0x6474ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x6474ec` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6474ec` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ea, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6474f0` | **INT_RIGHT** | `(unique, 0x10000169, 2)` | `(unique, 0x1000047e, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x6474f0` | **CAST** | `(unique, 0x1000047e, 2)` | `(unique, 0x4a700, 2)` | Type cast without changing bit representation |
| 44 | `0x6474f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x6474f4` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6474f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001fa, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6474f8` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x1000003d, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 48 | `0x6474f8` | **INT_ZEXT** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000169, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x6474fc` | **INT_RIGHT** | `(unique, 0x1000016b, 2)` | `(unique, 0x10000480, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x6474fc` | **CAST** | `(unique, 0x10000480, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 51 | `0x647500` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x1000004d, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 52 | `0x647500` | **INT_ZEXT** | `(unique, 0x1000004d, 4)` | `(unique, 0x1000016b, 2)` | Zero-extend integer to a larger bit-width |
| 53 | `0x647504` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3f800, 4), (unique, 0x3f800, 4)` | Integer addition |
| 54 | `0x647508` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x647508` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x647508` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000020a, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x64750c` | **INT_RIGHT** | `(unique, 0x1000016d, 2)` | `(unique, 0x10000482, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x64750c` | **CAST** | `(unique, 0x10000482, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 59 | `0x647510` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x1000005d, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 60 | `0x647510` | **INT_ZEXT** | `(unique, 0x1000005d, 4)` | `(unique, 0x1000016d, 2)` | Zero-extend integer to a larger bit-width |
| 61 | `0x647514` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 62 | `0x647518` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x647518` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x647518` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x64751c` | **INT_RIGHT** | `(unique, 0x1000016f, 2)` | `(unique, 0x10000484, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x64751c` | **CAST** | `(unique, 0x10000484, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 67 | `0x647520` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x1000006d, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 68 | `0x647520` | **INT_ZEXT** | `(unique, 0x1000006d, 4)` | `(unique, 0x1000016f, 2)` | Zero-extend integer to a larger bit-width |
| 69 | `0x647524` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 70 | `0x647528` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x647528` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x647528` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022a, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x64752c` | **INT_RIGHT** | `(unique, 0x10000171, 2)` | `(unique, 0x10000486, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x64752c` | **CAST** | `(unique, 0x10000486, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 75 | `0x647530` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x1000007d, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 76 | `0x647530` | **INT_ZEXT** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000171, 2)` | Zero-extend integer to a larger bit-width |
| 77 | `0x647534` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 78 | `0x647538` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 79 | `0x647538` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x647538` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000023a, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x64753c` | **INT_RIGHT** | `(unique, 0x10000173, 2)` | `(unique, 0x10000488, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x64753c` | **CAST** | `(unique, 0x10000488, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 83 | `0x647540` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x1000008d, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 84 | `0x647540` | **INT_ZEXT** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000173, 2)` | Zero-extend integer to a larger bit-width |
| 85 | `0x647544` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 86 | `0x647548` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 87 | `0x647548` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x647548` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024a, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x64754c` | **INT_RIGHT** | `(unique, 0x10000175, 2)` | `(unique, 0x1000048a, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x64754c` | **CAST** | `(unique, 0x1000048a, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 91 | `0x647550` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x1000009d, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 92 | `0x647550` | **INT_ZEXT** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000175, 2)` | Zero-extend integer to a larger bit-width |
| 93 | `0x647554` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 94 | `0x647558` | **INT_RIGHT** | `(unique, 0x10000177, 2)` | `(unique, 0x1000048c, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 95 | `0x647558` | **CAST** | `(unique, 0x1000048c, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 96 | `0x64755c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x100000ad, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 97 | `0x64755c` | **INT_ZEXT** | `(unique, 0x100000ad, 4)` | `(unique, 0x10000177, 2)` | Zero-extend integer to a larger bit-width |
| 98 | `0x647560` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 99 | `0x647564` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22400, 4), (unique, 0x3f800, 4)` | Integer addition |
| 100 | `0x647568` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 101 | `0x64756c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 102 | `0x64756c` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x64756c` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x64756c` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x64756c` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x64756c` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x64756c` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x64756c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x64756c` | **CAST** | `(unique, 0x1000048e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 110 | `0x647574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 111 | `0x647574` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x647574` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x647574` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x647574` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x647574` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x647574` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003d5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x647578` | **INT_ADD** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000496, 8), (register, 0x40a8, 8)` | Integer addition |
| 118 | `0x647578` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x647578` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x647578` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x647578` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x647578` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x647578` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x647578` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x647578` | **MULTIEQUAL** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (ram, 0xd43634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x647578` | **CAST** | `(unique, 0x10000496, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 127 | `0x647578` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000049e, 8)` | Type cast without changing bit representation |
| 128 | `0x64757c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 129 | `0x64757c` | **CBRANCH** | `` | `(ram, 0x6475d8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 130 | `0x647584` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x647584` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 132 | `0x647588` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100004a6, 1)` | Signed integer less-than (<) |
| 133 | `0x647588` | **CBRANCH** | `` | `(ram, 0x6475d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x647588` | **COPY** | `(unique, 0x100003f5, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 135 | `0x647588` | **CAST** | `(unique, 0x100004a6, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 136 | `0x647594` | **PTRADD** | `(unique, 0x100004a7, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x647594` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x100004a7, 8)` | Type cast without changing bit representation |
| 138 | `0x647598` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 139 | `0x647598` | **CBRANCH** | `` | `(ram, 0x6475d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x647598` | **COPY** | `(unique, 0x100003f9, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 141 | `0x6475a0` | **CALL** | `` | `(ram, 0x64660c, 8), (register, 0x40b8, 8)` | Direct function call |
| 142 | `0x6475a0` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6475a0` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6475a0` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6475a0` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6475a0` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6475a8` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100004af, 8), (unique, 0x100004b7, 8)` | Integer subtraction |
| 148 | `0x6475a8` | **CAST** | `(unique, 0x100004af, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 149 | `0x6475a8` | **CAST** | `(unique, 0x100004b7, 8)` | `(ram, 0xd43638, 8)` | Type cast without changing bit representation |
| 150 | `0x6475ac` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 151 | `0x6475b0` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x10000185, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 152 | `0x6475b4` | **SUBPIECE** | `(unique, 0x10000185, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x6475b4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 154 | `0x6475b4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 155 | `0x6475b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6475b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 157 | `0x6475bc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 158 | `0x6475c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6475c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 160 | `0x6475c0` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6475c0` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6475c0` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6475c0` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6475c0` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6475cc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (ram, 0xd4364c, 4)` | Signed integer less-than (<) |
| 166 | `0x6475cc` | **CBRANCH** | `` | `(ram, 0x6475d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6475cc` | **COPY** | `(unique, 0x100003fd, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 168 | `0x6475d0` | **COPY** | `(unique, 0x10000401, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 169 | `0x6475d4` | **INT_ADD** | `(unique, 0x100004c7, 8)` | `(unique, 0x100004bf, 8), (register, 0x40a8, 8)` | Integer addition |
| 170 | `0x6475d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 171 | `0x6475d4` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6475d4` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6475d4` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6475d4` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6475d4` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6475d4` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(unique, 0x100003f5, 4), (unique, 0x100003f9, 4), (unique, 0x100003fd...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6475d4` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6475d4` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6475d4` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6475d4` | **MULTIEQUAL** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6475d4` | **CAST** | `(unique, 0x100004bf, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 182 | `0x6475d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100004c7, 8)` | Type cast without changing bit representation |
| 183 | `0x6475d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Integer addition |
| 184 | `0x6475d8` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6475d8` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6475d8` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6475d8` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6475d8` | **MULTIEQUAL** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (ram, 0xd43634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6475dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 190 | `0x6475e0` | **CBRANCH** | `` | `(ram, 0x647578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x6475e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xd43634, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 192 | `0x6475e8` | **CBRANCH** | `` | `(ram, 0x6474a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 193 | `0x6475f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000405, 8)` | Load value from memory address |
| 194 | `0x6475f4` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6475f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027a, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6475f4` | **CAST** | `(unique, 0x10000405, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 197 | `0x647600` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 198 | `0x647600` | **CBRANCH** | `` | `(ram, 0x647730, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 199 | `0x647610` | **COPY** | `(ram, 0xd43660, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 200 | `0x647614` | **CALL** | `` | `(ram, 0x646ae0, 8), (unique, 0x1000040d, 8)` | Direct function call |
| 201 | `0x647614` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x647614` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x647614` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x647614` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x647614` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x647614` | **COPY** | `(unique, 0x100003dd, 8)` | `(ram, 0xd43660, 8)` | Direct copy/assignment of a value |
| 207 | `0x647614` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x64761c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 209 | `0x647628` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 210 | `0x647628` | **PTRSUB** | `(register, 0x40b0, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x64762c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000415, 8)` | Load value from memory address |
| 212 | `0x64762c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x64762c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000292, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x64762c` | **CAST** | `(unique, 0x10000415, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 215 | `0x647630` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 216 | `0x647630` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x647630` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a2, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x647634` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 219 | `0x647634` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x647634` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b2, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x647638` | **INT_RIGHT** | `(unique, 0x10000195, 2)` | `(unique, 0x1000041d, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 222 | `0x647638` | **CAST** | `(unique, 0x1000041d, 2)` | `(unique, 0x4a700, 2)` | Type cast without changing bit representation |
| 223 | `0x64763c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x100000d9, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 224 | `0x64763c` | **INT_ZEXT** | `(unique, 0x100000d9, 4)` | `(unique, 0x10000195, 2)` | Zero-extend integer to a larger bit-width |
| 225 | `0x647640` | **INT_RIGHT** | `(unique, 0x10000197, 2)` | `(unique, 0x1000041f, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 226 | `0x647640` | **CAST** | `(unique, 0x1000041f, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 227 | `0x647644` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x100000e9, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 228 | `0x647644` | **INT_ZEXT** | `(unique, 0x100000e9, 4)` | `(unique, 0x10000197, 2)` | Zero-extend integer to a larger bit-width |
| 229 | `0x647648` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3f800, 4), (unique, 0x3f800, 4)` | Integer addition |
| 230 | `0x64764c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 231 | `0x64764c` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x64764c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c2, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x647650` | **INT_RIGHT** | `(unique, 0x10000199, 2)` | `(unique, 0x10000421, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 234 | `0x647650` | **CAST** | `(unique, 0x10000421, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 235 | `0x647654` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x100000f9, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 236 | `0x647654` | **INT_ZEXT** | `(unique, 0x100000f9, 4)` | `(unique, 0x10000199, 2)` | Zero-extend integer to a larger bit-width |
| 237 | `0x647658` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 238 | `0x64765c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 239 | `0x64765c` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x64765c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d2, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x647660` | **INT_RIGHT** | `(unique, 0x1000019b, 2)` | `(unique, 0x10000423, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 242 | `0x647660` | **CAST** | `(unique, 0x10000423, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 243 | `0x647664` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000109, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 244 | `0x647664` | **INT_ZEXT** | `(unique, 0x10000109, 4)` | `(unique, 0x1000019b, 2)` | Zero-extend integer to a larger bit-width |
| 245 | `0x647668` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 246 | `0x64766c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 247 | `0x64766c` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x64766c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002e2, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x647670` | **INT_RIGHT** | `(unique, 0x1000019d, 2)` | `(unique, 0x10000425, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 250 | `0x647670` | **CAST** | `(unique, 0x10000425, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 251 | `0x647674` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000119, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 252 | `0x647674` | **INT_ZEXT** | `(unique, 0x10000119, 4)` | `(unique, 0x1000019d, 2)` | Zero-extend integer to a larger bit-width |
| 253 | `0x647678` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 254 | `0x64767c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 255 | `0x64767c` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x64767c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f2, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x647680` | **INT_RIGHT** | `(unique, 0x1000019f, 2)` | `(unique, 0x10000427, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 258 | `0x647680` | **CAST** | `(unique, 0x10000427, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 259 | `0x647684` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000129, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 260 | `0x647684` | **INT_ZEXT** | `(unique, 0x10000129, 4)` | `(unique, 0x1000019f, 2)` | Zero-extend integer to a larger bit-width |
| 261 | `0x647688` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 262 | `0x64768c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 263 | `0x64768c` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x64768c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000302, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x647690` | **INT_RIGHT** | `(unique, 0x100001a1, 2)` | `(unique, 0x10000429, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 266 | `0x647690` | **CAST** | `(unique, 0x10000429, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 267 | `0x647694` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000139, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 268 | `0x647694` | **INT_ZEXT** | `(unique, 0x10000139, 4)` | `(unique, 0x100001a1, 2)` | Zero-extend integer to a larger bit-width |
| 269 | `0x647698` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 270 | `0x64769c` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 271 | `0x6476a0` | **INT_RIGHT** | `(unique, 0x100001a3, 2)` | `(unique, 0x1000042b, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 272 | `0x6476a0` | **CAST** | `(unique, 0x1000042b, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 273 | `0x6476a4` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000149, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 274 | `0x6476a4` | **INT_ZEXT** | `(unique, 0x10000149, 4)` | `(unique, 0x100001a3, 2)` | Zero-extend integer to a larger bit-width |
| 275 | `0x6476a8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22400, 4), (unique, 0x3f800, 4)` | Integer addition |
| 276 | `0x6476ac` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 277 | `0x6476b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042d, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 278 | `0x6476b0` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6476b0` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6476b0` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6476b0` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6476b0` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6476b0` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6476b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000312, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6476b0` | **CAST** | `(unique, 0x1000042d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 286 | `0x6476b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 287 | `0x6476b4` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6476b4` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6476b4` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6476b4` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6476b4` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6476b4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003dd, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6476c0` | **INT_ADD** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000435, 8), (register, 0x40a8, 8)` | Integer addition |
| 294 | `0x6476c0` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 295 | `0x6476c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 296 | `0x6476c0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6476c0` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6476c0` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6476c0` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6476c0` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6476c0` | **MULTIEQUAL** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (ram, 0xd43634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6476c0` | **CAST** | `(unique, 0x10000435, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 303 | `0x6476c0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000043d, 8)` | Type cast without changing bit representation |
| 304 | `0x6476c4` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 305 | `0x6476c4` | **CBRANCH** | `` | `(ram, 0x647720, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 306 | `0x6476cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x6476cc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 308 | `0x6476d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000445, 1)` | Signed integer less-than (<) |
| 309 | `0x6476d0` | **CBRANCH** | `` | `(ram, 0x64771c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 310 | `0x6476d0` | **COPY** | `(unique, 0x100003e5, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 311 | `0x6476d0` | **CAST** | `(unique, 0x10000445, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 312 | `0x6476dc` | **PTRADD** | `(unique, 0x10000446, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x6476dc` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000446, 8)` | Type cast without changing bit representation |
| 314 | `0x6476e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 315 | `0x6476e0` | **CBRANCH** | `` | `(ram, 0x64771c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 316 | `0x6476e0` | **COPY** | `(unique, 0x100003e9, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 317 | `0x6476e8` | **CALL** | `` | `(ram, 0x64660c, 8), (register, 0x4098, 8)` | Direct function call |
| 318 | `0x6476e8` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6476e8` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6476e8` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6476e8` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6476e8` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6476f0` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x1000044e, 8), (unique, 0x10000456, 8)` | Integer subtraction |
| 324 | `0x6476f0` | **CAST** | `(unique, 0x1000044e, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 325 | `0x6476f0` | **CAST** | `(unique, 0x10000456, 8)` | `(ram, 0xd43638, 8)` | Type cast without changing bit representation |
| 326 | `0x6476f4` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 327 | `0x6476f8` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x100001b1, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 328 | `0x6476fc` | **SUBPIECE** | `(unique, 0x100001b1, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x6476fc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 330 | `0x6476fc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 331 | `0x647700` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x647700` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 333 | `0x647704` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 334 | `0x647708` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x647708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 336 | `0x647708` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x647708` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x647708` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x647708` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x647708` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x647714` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (ram, 0xd4364c, 4)` | Signed integer less-than (<) |
| 342 | `0x647714` | **CBRANCH** | `` | `(ram, 0x64771c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 343 | `0x647714` | **COPY** | `(unique, 0x100003ed, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 344 | `0x647718` | **COPY** | `(unique, 0x100003f1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 345 | `0x64771c` | **INT_ADD** | `(unique, 0x10000466, 8)` | `(unique, 0x1000045e, 8), (register, 0x40a8, 8)` | Integer addition |
| 346 | `0x64771c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 347 | `0x64771c` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x64771c` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x64771c` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x64771c` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x64771c` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x64771c` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(unique, 0x100003e5, 4), (unique, 0x100003e9, 4), (unique, 0x100003ed...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x64771c` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x64771c` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x64771c` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x64771c` | **MULTIEQUAL** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x64771c` | **CAST** | `(unique, 0x1000045e, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 358 | `0x64771c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000466, 8)` | Type cast without changing bit representation |
| 359 | `0x647720` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Integer addition |
| 360 | `0x647720` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x647720` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x647720` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x647720` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x647720` | **MULTIEQUAL** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (ram, 0xd43634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x647724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 366 | `0x647728` | **CBRANCH** | `` | `(ram, 0x6476c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 367 | `0x647730` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 368 | `0x647730` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 369 | `0x647730` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 370 | `0x647730` | **COPY** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8)` | Direct copy/assignment of a value |
| 371 | `0x647730` | **COPY** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1)` | Direct copy/assignment of a value |
| 372 | `0x647750` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 373 | `0x647750` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 374 | `0x647750` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 375 | `0x647750` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 376 | `0x647750` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 377 | `0x647750` | **COPY** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8)` | Direct copy/assignment of a value |
| 378 | `0x647750` | **COPY** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1)` | Direct copy/assignment of a value |
| 379 | `0x647750` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 380 | `0x647750` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 381 | `0x647750` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 382 | `0x647750` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 383 | `0x647750` | **COPY** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8)` | Direct copy/assignment of a value |
| 384 | `0x647750` | **COPY** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1)` | Direct copy/assignment of a value |
| 385 | `0x647750` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 386 | `0x647750` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 387 | `0x647750` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 388 | `0x647750` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 389 | `0x647750` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 390 | `0x647750` | **COPY** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8)` | Direct copy/assignment of a value |
| 391 | `0x647750` | **COPY** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1)` | Direct copy/assignment of a value |
| 392 | `0x647750` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 393 | `0x647750` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 394 | `0x647750` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 395 | `0x647750` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 396 | `0x647750` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 397 | `0x647750` | **COPY** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8)` | Direct copy/assignment of a value |
| 398 | `0x647750` | **COPY** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1)` | Direct copy/assignment of a value |
| 399 | `0x647750` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r | (register, 0x4008, 1) | ? | — | 83 | 83 | 0 |
| b | (register, 0x4018, 1) | ? | — | 91 | 91 | 0 |
| g | (register, 0x4010, 1) | ? | — | 86 | 86 | 0 |
| pCVar6 | (unique, 0x100003d5, 8) | ? | — | 1953 | 2022 | 69 |
| pCVar6 | (unique, 0x100003dd, 8) | ? | — | 1976 | 2023 | 47 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 592 | 2048 | 1456 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 274 | 2067 | 1793 |
| piVar5 | (register, 0x40b0, 8) | ? | — | 435 | 2050 | 1615 |
| piVar5 | (register, 0x40b0, 8) | ? | — | 120 | 2069 | 1949 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 647 | 1401 | 754 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 329 | 1403 | 1074 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 567 | 1401 | 834 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 427 | 1401 | 974 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 249 | 1403 | 1154 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 118 | 1403 | 1285 |
| this | (register, 0x4000, 8) | ? | — | 97 | 2052 | 1955 |
| lVar3 | (register, 0x4040, 8) | ? | — | 569 | 1977 | 1408 |
| lVar3 | (register, 0x4040, 8) | ? | — | 251 | 1954 | 1703 |
| iVar2 | (register, 0x4040, 4) | ? | — | 605 | 2027 | 1422 |
| iVar2 | (register, 0x4040, 4) | ? | — | 287 | 2031 | 1744 |
| uVar1 | (register, 0x4000, 4) | ? | — | 97 | 99 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r | typedef UInt8 uchar | 1 |
| b | typedef UInt8 uchar | 1 |
| g | typedef UInt8 uchar | 1 |
| this | COctTreeBase * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40a8, 8) | 0x6476c0 | INT_ADD@0x6476c0, INT_ADD@0x64771c, INT_ADD@0x647720 |
| lVar4 | (register, 0x40a8, 8) | 0x647578 | INT_ADD@0x647578, INT_ADD@0x6475d4, INT_ADD@0x6475d8 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 70

## Decompiler AST

Nodes: 826 | Edges: 825

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x647450 | — |
| block_1 | BlockNode | B1 | 0x6474a0 | — |
| block_2 | BlockNode | B2 | 0x6475f4 | — |
| block_3 | BlockNode | B3 | 0x647730 | — |
| block_4 | BlockNode | B4 | 0x647604 | — |
| block_5 | BlockNode | B5 | 0x6476c0 | — |
| block_6 | BlockNode | B6 | 0x6476c8 | — |
| block_7 | BlockNode | B7 | 0x6476d4 | — |
| block_8 | BlockNode | B8 | 0x6476e4 | — |
| block_9 | BlockNode | B9 | 0x647718 | — |
| block_10 | BlockNode | B10 | 0x64771c | — |
| block_11 | BlockNode | B11 | 0x647720 | — |
| block_12 | BlockNode | B12 | 0x64772c | — |
| block_13 | BlockNode | B13 | 0x6474c0 | — |
| block_14 | BlockNode | B14 | 0x6475ec | — |
| block_15 | BlockNode | B15 | 0x6474c8 | — |
| block_16 | BlockNode | B16 | 0x647578 | — |
| block_17 | BlockNode | B17 | 0x647580 | — |
| block_18 | BlockNode | B18 | 0x64758c | — |
| block_19 | BlockNode | B19 | 0x64759c | — |
| block_20 | BlockNode | B20 | 0x6475d0 | — |
| block_21 | BlockNode | B21 | 0x6475d4 | — |
| block_22 | BlockNode | B22 | 0x6475d8 | — |
| block_23 | BlockNode | B23 | 0x6475e4 | — |
| block_24 | BlockNode | B24 | 0x6475ec | — |
| stmt_0 | StmtNode | assignment | 0x6474a0 | 0 |
| expr_1 | ExprNode | (ram, 0xd43634, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6474a0 | 1 |
| expr_3 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6474a0 | 2 |
| expr_5 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6474a0 | 3 |
| expr_7 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6474a0 | 4 |
| expr_9 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (ram, 0xd43660, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6474a4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000333, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6474a4 | 6 |
| expr_13 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6474a4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000333, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6474a8 | 8 |
| expr_17 | ExprNode | (unique, 0x47e00, 8) (register, 0x4008, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6474a8 | 9 |
| expr_19 | ExprNode | (unique, 0x48200, 8) (register, 0x4010, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x6474ac | 10 |
| expr_21 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6474b4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6474b8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_26 | StmtNode | assignment | 0x6474b8 | 13 |
| expr_27 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x61, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6474b8 | 14 |
| expr_29 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x61, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6474b8 | 15 |
| expr_31 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x61, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6474b8 | 16 |
| expr_33 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x61, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6474b8 | 17 |
| expr_35 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0x61, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6474bc | 18 |
| expr_37 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6474bc | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6474bc | 20 |
| expr_41 | ExprNode | None (ram, 0x6475f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6474c4 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (ram, 0xd43634, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x6474c4 | 22 |
| expr_45 | ExprNode | None (ram, 0x6475ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6474d4 | 23 |
| expr_47 | ExprNode | (ram, 0xd43660, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x6474d8 | 24 |
| expr_49 | ExprNode | None (ram, 0x646ae0, 8), (unique, 0x1000046e, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6474d8 | 25 |
| expr_51 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x73, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6474d8 | 26 |
| expr_53 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x73, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6474d8 | 27 |
| expr_55 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x73, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6474d8 | 28 |
| expr_57 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x73, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6474d8 | 29 |
| expr_59 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0x73, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6474d8 | 30 |
| expr_61 | ExprNode | (unique, 0x100003d5, 8) (ram, 0xd43660, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6474d8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000046e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6474e0 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6474e4 | 33 |
| expr_67 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6474e4 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_70 | StmtNode | load | 0x6474e8 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000476, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6474e8 | 36 |
| expr_73 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6474e8 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001da, 8), (const, 0x2c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6474e8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000476, 8) (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6474ec | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6474ec | 40 |
| expr_81 | ExprNode | (unique, 0x100001ea, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6474ec | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ea, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6474f0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000169, 2) (unique, 0x1000047e, 2), (const, 0xf, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6474f0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000047e, 2) (unique, 0x4a700, 2) | — | — |
| stmt_88 | StmtNode | load | 0x6474f4 | 44 |
| expr_89 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6474f4 | 45 |
| expr_91 | ExprNode | (unique, 0x100001fa, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6474f4 | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001fa, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6474f8 | 47 |
| expr_95 | ExprNode | (unique, 0x3f800, 4) (unique, 0x1000003d, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6474f8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000003d, 4) (unique, 0x10000169, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x6474fc | 49 |
| expr_99 | ExprNode | (unique, 0x1000016b, 2) (unique, 0x10000480, 2), (const, 0xf, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6474fc | 50 |
| expr_101 | ExprNode | (unique, 0x10000480, 2) (unique, 0x4a500, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x647500 | 51 |
| expr_103 | ExprNode | (unique, 0x3f800, 4) (unique, 0x1000004d, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x647500 | 52 |
| expr_105 | ExprNode | (unique, 0x1000004d, 4) (unique, 0x1000016b, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x647504 | 53 |
| expr_107 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3f800, 4), (unique, 0x3f800, 4) | — | — |
| stmt_108 | StmtNode | load | 0x647508 | 54 |
| expr_109 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x647508 | 55 |
| expr_111 | ExprNode | (unique, 0x1000020a, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x647508 | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000020a, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x64750c | 57 |
| expr_115 | ExprNode | (unique, 0x1000016d, 2) (unique, 0x10000482, 2), (const, 0xf, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x64750c | 58 |
| expr_117 | ExprNode | (unique, 0x10000482, 2) (unique, 0x4a500, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x647510 | 59 |
| expr_119 | ExprNode | (unique, 0x3f800, 4) (unique, 0x1000005d, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x647510 | 60 |
| expr_121 | ExprNode | (unique, 0x1000005d, 4) (unique, 0x1000016d, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x647514 | 61 |
| expr_123 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x3f800, 4) | — | — |
| stmt_124 | StmtNode | load | 0x647518 | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x647518 | 63 |
| expr_127 | ExprNode | (unique, 0x1000021a, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x647518 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x64751c | 65 |
| expr_131 | ExprNode | (unique, 0x1000016f, 2) (unique, 0x10000484, 2), (const, 0xf, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x64751c | 66 |
| expr_133 | ExprNode | (unique, 0x10000484, 2) (unique, 0x4a500, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x647520 | 67 |
| expr_135 | ExprNode | (unique, 0x3f800, 4) (unique, 0x1000006d, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x647520 | 68 |
| expr_137 | ExprNode | (unique, 0x1000006d, 4) (unique, 0x1000016f, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x647524 | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3f800, 4) | — | — |
| stmt_140 | StmtNode | load | 0x647528 | 70 |
| expr_141 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x647528 | 71 |
| expr_143 | ExprNode | (unique, 0x1000022a, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x647528 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000022a, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x64752c | 73 |
| expr_147 | ExprNode | (unique, 0x10000171, 2) (unique, 0x10000486, 2), (const, 0xf, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x64752c | 74 |
| expr_149 | ExprNode | (unique, 0x10000486, 2) (unique, 0x4a500, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x647530 | 75 |
| expr_151 | ExprNode | (unique, 0x3f800, 4) (unique, 0x1000007d, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x647530 | 76 |
| expr_153 | ExprNode | (unique, 0x1000007d, 4) (unique, 0x10000171, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x647534 | 77 |
| expr_155 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3f800, 4) | — | — |
| stmt_156 | StmtNode | load | 0x647538 | 78 |
| expr_157 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x647538 | 79 |
| expr_159 | ExprNode | (unique, 0x1000023a, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x647538 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000023a, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x64753c | 81 |
| expr_163 | ExprNode | (unique, 0x10000173, 2) (unique, 0x10000488, 2), (const, 0xf, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x64753c | 82 |
| expr_165 | ExprNode | (unique, 0x10000488, 2) (unique, 0x4a500, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x647540 | 83 |
| expr_167 | ExprNode | (unique, 0x3f800, 4) (unique, 0x1000008d, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x647540 | 84 |
| expr_169 | ExprNode | (unique, 0x1000008d, 4) (unique, 0x10000173, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x647544 | 85 |
| expr_171 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3f800, 4) | — | — |
| stmt_172 | StmtNode | load | 0x647548 | 86 |
| expr_173 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x647548 | 87 |
| expr_175 | ExprNode | (unique, 0x1000024a, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x647548 | 88 |
| expr_177 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024a, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x64754c | 89 |
| expr_179 | ExprNode | (unique, 0x10000175, 2) (unique, 0x1000048a, 2), (const, 0xf, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x64754c | 90 |
| expr_181 | ExprNode | (unique, 0x1000048a, 2) (unique, 0x4a500, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x647550 | 91 |
| expr_183 | ExprNode | (unique, 0x3f800, 4) (unique, 0x1000009d, 4), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x647550 | 92 |
| expr_185 | ExprNode | (unique, 0x1000009d, 4) (unique, 0x10000175, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x647554 | 93 |
| expr_187 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3f800, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x647558 | 94 |
| expr_189 | ExprNode | (unique, 0x10000177, 2) (unique, 0x1000048c, 2), (const, 0xf, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x647558 | 95 |
| expr_191 | ExprNode | (unique, 0x1000048c, 2) (unique, 0x4a500, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x64755c | 96 |
| expr_193 | ExprNode | (unique, 0x3f800, 4) (unique, 0x100000ad, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x64755c | 97 |
| expr_195 | ExprNode | (unique, 0x100000ad, 4) (unique, 0x10000177, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x647560 | 98 |
| expr_197 | ExprNode | (unique, 0x22400, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x647564 | 99 |
| expr_199 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22400, 4), (unique, 0x3f800, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x647568 | 100 |
| expr_201 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_202 | StmtNode | store | 0x64756c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000048e, 8), (unique, 0x78c00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x64756c | 102 |
| expr_205 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0xf1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x64756c | 103 |
| expr_207 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0xf1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x64756c | 104 |
| expr_209 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0xf1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x64756c | 105 |
| expr_211 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0xf1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x64756c | 106 |
| expr_213 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0xf1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x64756c | 107 |
| expr_215 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x64756c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025a, 8), (const, 0x2c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x64756c | 109 |
| expr_219 | ExprNode | (unique, 0x1000048e, 8) (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | store | 0x647574 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x647574 | 111 |
| expr_223 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0xf5, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x647574 | 112 |
| expr_225 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0xf5, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x647574 | 113 |
| expr_227 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0xf5, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x647574 | 114 |
| expr_229 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0xf5, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x647574 | 115 |
| expr_231 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0xf5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x647574 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003d5, 8), (const, 0xc, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x647578 | 117 |
| expr_235 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000496, 8), (register, 0x40a8, 8) | — | — |
| stmt_236 | StmtNode | load | 0x647578 | 118 |
| expr_237 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x647578 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (unique, 0x4c900, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x647578 | 120 |
| expr_241 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x647578 | 121 |
| expr_243 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x647578 | 122 |
| expr_245 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x647578 | 123 |
| expr_247 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x647578 | 124 |
| expr_249 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (ram, 0xd43660, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x647578 | 125 |
| expr_251 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (ram, 0xd43634, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x647578 | 126 |
| expr_253 | ExprNode | (unique, 0x10000496, 8) (register, 0x40b0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x647578 | 127 |
| expr_255 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000049e, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x64757c | 128 |
| expr_257 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x64757c | 129 |
| expr_259 | ExprNode | None (ram, 0x6475d8, 1), (unique, 0x30800, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x647584 | 130 |
| expr_261 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_262 | StmtNode | load | 0x647584 | 131 |
| expr_263 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x647588 | 132 |
| expr_265 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100004a6, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x647588 | 133 |
| expr_267 | ExprNode | None (ram, 0x6475d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x647588 | 134 |
| expr_269 | ExprNode | (unique, 0x100003f5, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x647588 | 135 |
| expr_271 | ExprNode | (unique, 0x100004a6, 1) (unique, 0x4b700, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x647594 | 136 |
| expr_273 | ExprNode | (unique, 0x100004a7, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_274 | StmtNode | assignment | 0x647594 | 137 |
| expr_275 | ExprNode | (register, 0x40b8, 8) (unique, 0x100004a7, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x647598 | 138 |
| expr_277 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x647598 | 139 |
| expr_279 | ExprNode | None (ram, 0x6475d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x647598 | 140 |
| expr_281 | ExprNode | (unique, 0x100003f9, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_282 | StmtNode | call | 0x6475a0 | 141 |
| expr_283 | ExprNode | None (ram, 0x64660c, 8), (register, 0x40b8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6475a0 | 142 |
| expr_285 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x116, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6475a0 | 143 |
| expr_287 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x116, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6475a0 | 144 |
| expr_289 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x116, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6475a0 | 145 |
| expr_291 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x116, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6475a0 | 146 |
| expr_293 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0x116, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6475a8 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x100004af, 8), (unique, 0x100004b7, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6475a8 | 148 |
| expr_297 | ExprNode | (unique, 0x100004af, 8) (register, 0x40b8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6475a8 | 149 |
| expr_299 | ExprNode | (unique, 0x100004b7, 8) (ram, 0xd43638, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6475ac | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6475b0 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 4) (unique, 0x10000185, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6475b4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000185, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6475b4 | 153 |
| expr_307 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6475b4 | 154 |
| expr_309 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6475b8 | 155 |
| expr_311 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6475b8 | 156 |
| expr_313 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6475bc | 157 |
| expr_315 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6475c0 | 158 |
| expr_317 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_318 | StmtNode | store | 0x6475c0 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6475c0 | 160 |
| expr_321 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x12e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6475c0 | 161 |
| expr_323 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x12e, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6475c0 | 162 |
| expr_325 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x12e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6475c0 | 163 |
| expr_327 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x12e, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6475c0 | 164 |
| expr_329 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0x12e, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6475cc | 165 |
| expr_331 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x6475cc | 166 |
| expr_333 | ExprNode | None (ram, 0x6475d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6475cc | 167 |
| expr_335 | ExprNode | (unique, 0x100003fd, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6475d0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000401, 4) (register, 0x4040, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6475d4 | 169 |
| expr_339 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x100004bf, 8), (register, 0x40a8, 8) | — | — |
| stmt_340 | StmtNode | store | 0x6475d4 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x6475d4 | 171 |
| expr_343 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x145, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6475d4 | 172 |
| expr_345 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)... | — | — |
| stmt_346 | StmtNode | assignment | 0x6475d4 | 173 |
| expr_347 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x145, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6475d4 | 174 |
| expr_349 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)... | — | — |
| stmt_350 | StmtNode | assignment | 0x6475d4 | 175 |
| expr_351 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x145, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6475d4 | 176 |
| expr_353 | ExprNode | (ram, 0xd4364c, 4) (unique, 0x100003f5, 4), (unique, 0x100003f9, 4), (unique,... | — | — |
| stmt_354 | StmtNode | assignment | 0x6475d4 | 177 |
| expr_355 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x145, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6475d4 | 178 |
| expr_357 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8)... | — | — |
| stmt_358 | StmtNode | assignment | 0x6475d4 | 179 |
| expr_359 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0x145, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6475d4 | 180 |
| expr_361 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1)... | — | — |
| stmt_362 | StmtNode | assignment | 0x6475d4 | 181 |
| expr_363 | ExprNode | (unique, 0x100004bf, 8) (register, 0x40b0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6475d4 | 182 |
| expr_365 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004c7, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6475d8 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6475d8 | 184 |
| expr_369 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6475d8 | 185 |
| expr_371 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6475d8 | 186 |
| expr_373 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6475d8 | 187 |
| expr_375 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (ram, 0xd43660, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6475d8 | 188 |
| expr_377 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (ram, 0xd43634, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x6475dc | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x10, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x6475e0 | 190 |
| expr_381 | ExprNode | None (ram, 0x647578, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x6475e8 | 191 |
| expr_383 | ExprNode | (unique, 0x31300, 1) (ram, 0xd43634, 1), (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x6475e8 | 192 |
| expr_385 | ExprNode | None (ram, 0x6474a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_386 | StmtNode | load | 0x6475f4 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000405, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6475f4 | 194 |
| expr_389 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6475f4 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027a, 8), (const, 0x2c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6475f4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000405, 8) (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x647600 | 197 |
| expr_395 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x647600 | 198 |
| expr_397 | ExprNode | None (ram, 0x647730, 1), (unique, 0x2800, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x647610 | 199 |
| expr_399 | ExprNode | (ram, 0xd43660, 8) (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | call | 0x647614 | 200 |
| expr_401 | ExprNode | None (ram, 0x646ae0, 8), (unique, 0x1000040d, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x647614 | 201 |
| expr_403 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x1a8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x647614 | 202 |
| expr_405 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x1a8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x647614 | 203 |
| expr_407 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x1a8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x647614 | 204 |
| expr_409 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x1a8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x647614 | 205 |
| expr_411 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0x1a8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x647614 | 206 |
| expr_413 | ExprNode | (unique, 0x100003dd, 8) (ram, 0xd43660, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x647614 | 207 |
| expr_415 | ExprNode | (unique, 0x1000040d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x64761c | 208 |
| expr_417 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | load | 0x647628 | 209 |
| expr_419 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x647628 | 210 |
| expr_421 | ExprNode | (register, 0x40b0, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_422 | StmtNode | load | 0x64762c | 211 |
| expr_423 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000415, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x64762c | 212 |
| expr_425 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x64762c | 213 |
| expr_427 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000292, 8), (const, 0x2c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x64762c | 214 |
| expr_429 | ExprNode | (unique, 0x10000415, 8) (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | load | 0x647630 | 215 |
| expr_431 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x647630 | 216 |
| expr_433 | ExprNode | (unique, 0x100002a2, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x647630 | 217 |
| expr_435 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002a2, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_436 | StmtNode | load | 0x647634 | 218 |
| expr_437 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x647634 | 219 |
| expr_439 | ExprNode | (unique, 0x100002b2, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x647634 | 220 |
| expr_441 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b2, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x647638 | 221 |
| expr_443 | ExprNode | (unique, 0x10000195, 2) (unique, 0x1000041d, 2), (const, 0xf, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x647638 | 222 |
| expr_445 | ExprNode | (unique, 0x1000041d, 2) (unique, 0x4a700, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x64763c | 223 |
| expr_447 | ExprNode | (unique, 0x3f800, 4) (unique, 0x100000d9, 4), (const, 0x1, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x64763c | 224 |
| expr_449 | ExprNode | (unique, 0x100000d9, 4) (unique, 0x10000195, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x647640 | 225 |
| expr_451 | ExprNode | (unique, 0x10000197, 2) (unique, 0x1000041f, 2), (const, 0xf, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x647640 | 226 |
| expr_453 | ExprNode | (unique, 0x1000041f, 2) (unique, 0x4a500, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x647644 | 227 |
| expr_455 | ExprNode | (unique, 0x3f800, 4) (unique, 0x100000e9, 4), (const, 0x1, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x647644 | 228 |
| expr_457 | ExprNode | (unique, 0x100000e9, 4) (unique, 0x10000197, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x647648 | 229 |
| expr_459 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3f800, 4), (unique, 0x3f800, 4) | — | — |
| stmt_460 | StmtNode | load | 0x64764c | 230 |
| expr_461 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x64764c | 231 |
| expr_463 | ExprNode | (unique, 0x100002c2, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x64764c | 232 |
| expr_465 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002c2, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x647650 | 233 |
| expr_467 | ExprNode | (unique, 0x10000199, 2) (unique, 0x10000421, 2), (const, 0xf, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x647650 | 234 |
| expr_469 | ExprNode | (unique, 0x10000421, 2) (unique, 0x4a500, 2) | — | — |
| stmt_470 | StmtNode | assignment | 0x647654 | 235 |
| expr_471 | ExprNode | (unique, 0x3f800, 4) (unique, 0x100000f9, 4), (const, 0x1, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x647654 | 236 |
| expr_473 | ExprNode | (unique, 0x100000f9, 4) (unique, 0x10000199, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6474a0 | (ram, 0xd43634, 1) = copy((const, 0x0, 1)) | (ram, 0xd43634, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x6474a0 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 2 | 0x6474a0 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 3 | 0x6474a0 | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 4 | 0x6474a0 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 5 | 0x6474a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 6 | 0x6474a4 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6474a4 | (unique, 0x10000333, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6474a8 | (unique, 0x47e00, 8) = int_zext((register, 0x4008, 1)) | (unique, 0x47e00, 8) | (register, 0x4008, 1) | inferred |
| 9 | 0x6474a8 | (unique, 0x48200, 8) = int_zext((register, 0x4010, 1)) | (unique, 0x48200, 8) | (register, 0x4010, 1) | inferred |
| 10 | 0x6474ac | (register, 0x4018, 8) = int_zext((register, 0x4018, 1)) | (register, 0x4018, 8) | (register, 0x4018, 1) | inferred |
| 11 | 0x6474b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 12 | 0x6474b8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x47e00, 8), (unique, 0x48200, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x47e00, 8),... | inferred |
| 13 | 0x6474b8 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x61, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x61, 4) | inferred |
| 14 | 0x6474b8 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x61, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x61, 4) | inferred |
| 15 | 0x6474b8 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x61, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x61, 4) | inferred |
| 16 | 0x6474b8 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x61, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x61, 4) | inferred |
| 17 | 0x6474b8 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x61, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x61, 4) | inferred |
| 18 | 0x6474bc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 19 | 0x6474bc | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 20 | 0x6474bc | if ((unique, 0x30c00, 1)) goto (ram, 0x6475f4, 1) |  | (ram, 0x6475f4, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x6474c4 | (unique, 0x31500, 1) = int_equal((ram, 0xd43634, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd43634, 1), (const, 0x0, 1) | inferred |
| 22 | 0x6474c4 | if ((unique, 0x31500, 1)) goto (ram, 0x6475ec, 1) |  | (ram, 0x6475ec, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x6474d4 | (ram, 0xd43660, 8) = copy((const, 0x0, 8)) | (ram, 0xd43660, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x6474d8 | (ram, 0x646ae0, 8)((unique, 0x1000046e, 8)) |  | (ram, 0x646ae0, 8), (unique, 0x1000046e, 8) | inferred |
| 25 | 0x6474d8 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x73, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x73, 4) | inferred |
| 26 | 0x6474d8 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x73, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x73, 4) | inferred |
| 27 | 0x6474d8 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x73, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x73, 4) | inferred |
| 28 | 0x6474d8 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x73, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x73, 4) | inferred |
| 29 | 0x6474d8 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x73, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x73, 4) | inferred |
| 30 | 0x6474d8 | (unique, 0x100003d5, 8) = copy((ram, 0xd43660, 8)) | (unique, 0x100003d5, 8) | (ram, 0xd43660, 8) | inferred |
| 31 | 0x6474d8 | (unique, 0x1000046e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000046e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x6474e0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x6474e4 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 34 | 0x6474e4 | (register, 0x40b0, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (register, 0x40b0, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 35 | 0x6474e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000476, 8) | exact |
| 36 | 0x6474e8 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6474e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001da, 8), (const, 0x2c, 8) | inferred |
| 38 | 0x6474e8 | (unique, 0x10000476, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000476, 8) | (unique, 0xc000, 8) | inferred |
| 39 | 0x6474ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x6474ec | (unique, 0x100001ea, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x100001ea, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 41 | 0x6474ec | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ea, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ea, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 42 | 0x6474f0 | (unique, 0x10000169, 2) = int_right((unique, 0x1000047e, 2), (const, 0xf, 4)) | (unique, 0x10000169, 2) | (unique, 0x1000047e, 2), (const, 0xf, 4) | inferred |
| 43 | 0x6474f0 | (unique, 0x1000047e, 2) = cast((unique, 0x4a700, 2)) | (unique, 0x1000047e, 2) | (unique, 0x4a700, 2) | inferred |
| 44 | 0x6474f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x6474f4 | (unique, 0x100001fa, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x100001fa, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 46 | 0x6474f4 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001fa, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001fa, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 47 | 0x6474f8 | (unique, 0x3f800, 4) = int_xor((unique, 0x1000003d, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x1000003d, 4), (const, 0x1, 4) | inferred |
| 48 | 0x6474f8 | (unique, 0x1000003d, 4) = int_zext((unique, 0x10000169, 2)) | (unique, 0x1000003d, 4) | (unique, 0x10000169, 2) | inferred |
| 49 | 0x6474fc | (unique, 0x1000016b, 2) = int_right((unique, 0x10000480, 2), (const, 0xf, 4)) | (unique, 0x1000016b, 2) | (unique, 0x10000480, 2), (const, 0xf, 4) | inferred |
| 50 | 0x6474fc | (unique, 0x10000480, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000480, 2) | (unique, 0x4a500, 2) | inferred |
| 51 | 0x647500 | (unique, 0x3f800, 4) = int_xor((unique, 0x1000004d, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x1000004d, 4), (const, 0x1, 4) | inferred |
| 52 | 0x647500 | (unique, 0x1000004d, 4) = int_zext((unique, 0x1000016b, 2)) | (unique, 0x1000004d, 4) | (unique, 0x1000016b, 2) | inferred |
| 53 | 0x647504 | (unique, 0x23d00, 4) = (unique, 0x3f800, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x3f800, 4), (unique, 0x3f800, 4) | exact |
| 54 | 0x647508 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x647508 | (unique, 0x1000020a, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x1000020a, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 56 | 0x647508 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000020a, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000020a, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 57 | 0x64750c | (unique, 0x1000016d, 2) = int_right((unique, 0x10000482, 2), (const, 0xf, 4)) | (unique, 0x1000016d, 2) | (unique, 0x10000482, 2), (const, 0xf, 4) | inferred |
| 58 | 0x64750c | (unique, 0x10000482, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000482, 2) | (unique, 0x4a500, 2) | inferred |
| 59 | 0x647510 | (unique, 0x3f800, 4) = int_xor((unique, 0x1000005d, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x1000005d, 4), (const, 0x1, 4) | inferred |
| 60 | 0x647510 | (unique, 0x1000005d, 4) = int_zext((unique, 0x1000016d, 2)) | (unique, 0x1000005d, 4) | (unique, 0x1000016d, 2) | inferred |
| 61 | 0x647514 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x3f800, 4) | exact |
| 62 | 0x647518 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x647518 | (unique, 0x1000021a, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x1000021a, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 64 | 0x647518 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 65 | 0x64751c | (unique, 0x1000016f, 2) = int_right((unique, 0x10000484, 2), (const, 0xf, 4)) | (unique, 0x1000016f, 2) | (unique, 0x10000484, 2), (const, 0xf, 4) | inferred |
| 66 | 0x64751c | (unique, 0x10000484, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000484, 2) | (unique, 0x4a500, 2) | inferred |
| 67 | 0x647520 | (unique, 0x3f800, 4) = int_xor((unique, 0x1000006d, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x1000006d, 4), (const, 0x1, 4) | inferred |
| 68 | 0x647520 | (unique, 0x1000006d, 4) = int_zext((unique, 0x1000016f, 2)) | (unique, 0x1000006d, 4) | (unique, 0x1000016f, 2) | inferred |
| 69 | 0x647524 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 70 | 0x647528 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x647528 | (unique, 0x1000022a, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x1000022a, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 72 | 0x647528 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000022a, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000022a, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 73 | 0x64752c | (unique, 0x10000171, 2) = int_right((unique, 0x10000486, 2), (const, 0xf, 4)) | (unique, 0x10000171, 2) | (unique, 0x10000486, 2), (const, 0xf, 4) | inferred |
| 74 | 0x64752c | (unique, 0x10000486, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000486, 2) | (unique, 0x4a500, 2) | inferred |
| 75 | 0x647530 | (unique, 0x3f800, 4) = int_xor((unique, 0x1000007d, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x1000007d, 4), (const, 0x1, 4) | inferred |
| 76 | 0x647530 | (unique, 0x1000007d, 4) = int_zext((unique, 0x10000171, 2)) | (unique, 0x1000007d, 4) | (unique, 0x10000171, 2) | inferred |
| 77 | 0x647534 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 78 | 0x647538 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 79 | 0x647538 | (unique, 0x1000023a, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x1000023a, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 80 | 0x647538 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000023a, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000023a, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 81 | 0x64753c | (unique, 0x10000173, 2) = int_right((unique, 0x10000488, 2), (const, 0xf, 4)) | (unique, 0x10000173, 2) | (unique, 0x10000488, 2), (const, 0xf, 4) | inferred |
| 82 | 0x64753c | (unique, 0x10000488, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000488, 2) | (unique, 0x4a500, 2) | inferred |
| 83 | 0x647540 | (unique, 0x3f800, 4) = int_xor((unique, 0x1000008d, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x1000008d, 4), (const, 0x1, 4) | inferred |
| 84 | 0x647540 | (unique, 0x1000008d, 4) = int_zext((unique, 0x10000173, 2)) | (unique, 0x1000008d, 4) | (unique, 0x10000173, 2) | inferred |
| 85 | 0x647544 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 86 | 0x647548 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 87 | 0x647548 | (unique, 0x1000024a, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x1000024a, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 88 | 0x647548 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000024a, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024a, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 89 | 0x64754c | (unique, 0x10000175, 2) = int_right((unique, 0x1000048a, 2), (const, 0xf, 4)) | (unique, 0x10000175, 2) | (unique, 0x1000048a, 2), (const, 0xf, 4) | inferred |
| 90 | 0x64754c | (unique, 0x1000048a, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000048a, 2) | (unique, 0x4a500, 2) | inferred |
| 91 | 0x647550 | (unique, 0x3f800, 4) = int_xor((unique, 0x1000009d, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x1000009d, 4), (const, 0x1, 4) | inferred |
| 92 | 0x647550 | (unique, 0x1000009d, 4) = int_zext((unique, 0x10000175, 2)) | (unique, 0x1000009d, 4) | (unique, 0x10000175, 2) | inferred |
| 93 | 0x647554 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 94 | 0x647558 | (unique, 0x10000177, 2) = int_right((unique, 0x1000048c, 2), (const, 0xf, 4)) | (unique, 0x10000177, 2) | (unique, 0x1000048c, 2), (const, 0xf, 4) | inferred |
| 95 | 0x647558 | (unique, 0x1000048c, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000048c, 2) | (unique, 0x4a500, 2) | inferred |
| 96 | 0x64755c | (unique, 0x3f800, 4) = int_xor((unique, 0x100000ad, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x100000ad, 4), (const, 0x1, 4) | inferred |
| 97 | 0x64755c | (unique, 0x100000ad, 4) = int_zext((unique, 0x10000177, 2)) | (unique, 0x100000ad, 4) | (unique, 0x10000177, 2) | inferred |
| 98 | 0x647560 | (unique, 0x22400, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x22400, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 99 | 0x647564 | (unique, 0x23d00, 4) = (unique, 0x22400, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x22400, 4), (unique, 0x3f800, 4) | exact |
| 100 | 0x647568 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 101 | 0x64756c | *((unique, 0x1000048e, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000048e, 8), (unique, 0x78c00, 4) | exact |
| 102 | 0x64756c | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0xf1, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0xf1, 4) | inferred |
| 103 | 0x64756c | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0xf1, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0xf1, 4) | inferred |
| 104 | 0x64756c | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0xf1, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0xf1, 4) | inferred |
| 105 | 0x64756c | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0xf1, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0xf1, 4) | inferred |
| 106 | 0x64756c | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0xf1, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0xf1, 4) | inferred |
| 107 | 0x64756c | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x64756c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025a, 8), (const, 0x2c, 8) | inferred |
| 109 | 0x64756c | (unique, 0x1000048e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000048e, 8) | (unique, 0xc000, 8) | inferred |
| 110 | 0x647574 | *((unique, 0xcb00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | exact |
| 111 | 0x647574 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0xf5, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0xf5, 4) | inferred |
| 112 | 0x647574 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0xf5, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0xf5, 4) | inferred |
| 113 | 0x647574 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0xf5, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0xf5, 4) | inferred |
| 114 | 0x647574 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0xf5, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0xf5, 4) | inferred |
| 115 | 0x647574 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0xf5, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0xf5, 4) | inferred |
| 116 | 0x647574 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003d5, 8), (const, 0xc, 8) | inferred |
| 117 | 0x647578 | (unique, 0x1000049e, 8) = (unique, 0x10000496, 8) + (register, 0x40a8, 8) | (unique, 0x1000049e, 8) | (unique, 0x10000496, 8), (register, 0x40a8, 8) | exact |
| 118 | 0x647578 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x647578 | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 120 | 0x647578 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x647578 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 122 | 0x647578 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 123 | 0x647578 | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 124 | 0x647578 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 125 | 0x647578 | (ram, 0xd43634, 1) = phi((ram, 0xd43634, 1), (ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (ram, 0xd43634, 1) | inferred |
| 126 | 0x647578 | (unique, 0x10000496, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000496, 8) | (register, 0x40b0, 8) | inferred |
| 127 | 0x647578 | (unique, 0xe300, 8) = cast((unique, 0x1000049e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000049e, 8) | inferred |
| 128 | 0x64757c | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 129 | 0x64757c | if ((unique, 0x30800, 1)) goto (ram, 0x6475d8, 1) |  | (ram, 0x6475d8, 1), (unique, 0x30800, 1) | inferred |
| 130 | 0x647584 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 131 | 0x647584 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 132 | 0x647588 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100004a6, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100004a6, 1) | inferred |
| 133 | 0x647588 | if ((unique, 0x30c00, 1)) goto (ram, 0x6475d4, 1) |  | (ram, 0x6475d4, 1), (unique, 0x30c00, 1) | inferred |
| 134 | 0x647588 | (unique, 0x100003f5, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100003f5, 4) | (ram, 0xd4364c, 4) | inferred |
| 135 | 0x647588 | (unique, 0x100004a6, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100004a6, 1) | (unique, 0x4b700, 1) | inferred |
| 136 | 0x647594 | (unique, 0x100004a7, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100004a7, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 137 | 0x647594 | (register, 0x40b8, 8) = cast((unique, 0x100004a7, 8)) | (register, 0x40b8, 8) | (unique, 0x100004a7, 8) | inferred |
| 138 | 0x647598 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 139 | 0x647598 | if ((unique, 0x31600, 1)) goto (ram, 0x6475d4, 1) |  | (ram, 0x6475d4, 1), (unique, 0x31600, 1) | inferred |
| 140 | 0x647598 | (unique, 0x100003f9, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100003f9, 4) | (ram, 0xd4364c, 4) | inferred |
| 141 | 0x6475a0 | (ram, 0x64660c, 8)((register, 0x40b8, 8)) |  | (ram, 0x64660c, 8), (register, 0x40b8, 8) | inferred |
| 142 | 0x6475a0 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x116, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x116, 4) | inferred |
| 143 | 0x6475a0 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x116, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x116, 4) | inferred |
| 144 | 0x6475a0 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x116, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x116, 4) | inferred |
| 145 | 0x6475a0 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x116, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x116, 4) | inferred |
| 146 | 0x6475a0 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x116, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x116, 4) | inferred |
| 147 | 0x6475a8 | (register, 0x4040, 8) = (unique, 0x100004af, 8) - (unique, 0x100004b7, 8) | (register, 0x4040, 8) | (unique, 0x100004af, 8), (unique, 0x100004b7, 8) | exact |
| 148 | 0x6475a8 | (unique, 0x100004af, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100004af, 8) | (register, 0x40b8, 8) | inferred |
| 149 | 0x6475a8 | (unique, 0x100004b7, 8) = cast((ram, 0xd43638, 8)) | (unique, 0x100004b7, 8) | (ram, 0xd43638, 8) | inferred |
| 150 | 0x6475ac | (register, 0x4040, 8) = int_sright((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 151 | 0x6475b0 | (register, 0x4040, 4) = int_mult((unique, 0x10000185, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4040, 4) | (unique, 0x10000185, 4), (const, 0xaaaaaaab, 4) | inferred |
| 152 | 0x6475b4 | (unique, 0x10000185, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000185, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 153 | 0x6475b4 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 154 | 0x6475b4 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 155 | 0x6475b8 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 156 | 0x6475b8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 157 | 0x6475bc | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 158 | 0x6475c0 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 159 | 0x6475c0 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 160 | 0x6475c0 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x12e, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x12e, 4) | inferred |
| 161 | 0x6475c0 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x12e, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x12e, 4) | inferred |
| 162 | 0x6475c0 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x12e, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x12e, 4) | inferred |
| 163 | 0x6475c0 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x12e, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x12e, 4) | inferred |
| 164 | 0x6475c0 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x12e, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x12e, 4) | inferred |
| 165 | 0x6475cc | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (ram, 0xd4364c, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (ram, 0xd4364c, 4) | inferred |
| 166 | 0x6475cc | if ((unique, 0x2b00, 1)) goto (ram, 0x6475d4, 1) |  | (ram, 0x6475d4, 1), (unique, 0x2b00, 1) | inferred |
| 167 | 0x6475cc | (unique, 0x100003fd, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100003fd, 4) | (ram, 0xd4364c, 4) | inferred |
| 168 | 0x6475d0 | (unique, 0x10000401, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000401, 4) | (register, 0x4040, 4) | inferred |
| 169 | 0x6475d4 | (unique, 0x100004c7, 8) = (unique, 0x100004bf, 8) + (register, 0x40a8, 8) | (unique, 0x100004c7, 8) | (unique, 0x100004bf, 8), (register, 0x40a8, 8) | exact |
| 170 | 0x6475d4 | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 171 | 0x6475d4 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x145, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x145, 4) | inferred |
| 172 | 0x6475d4 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0... | inferred |
| 173 | 0x6475d4 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x145, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x145, 4) | inferred |
| 174 | 0x6475d4 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0... | inferred |
| 175 | 0x6475d4 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x145, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x145, 4) | inferred |
| 176 | 0x6475d4 | (ram, 0xd4364c, 4) = phi((unique, 0x100003f5, 4), (unique, 0x100003f9, 4), (unique, 0x100003fd, 4), (unique, 0x10000401, 4)) | (ram, 0xd4364c, 4) | (unique, 0x100003f5, 4), (unique, 0x100003f9, 4), (unique, 0x100003... | inferred |
| 177 | 0x6475d4 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x145, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x145, 4) | inferred |
| 178 | 0x6475d4 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0... | inferred |
| 179 | 0x6475d4 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x145, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x145, 4) | inferred |
| 180 | 0x6475d4 | (ram, 0xd43634, 1) = phi((ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0... | inferred |
| 181 | 0x6475d4 | (unique, 0x100004bf, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100004bf, 8) | (register, 0x40b0, 8) | inferred |
| 182 | 0x6475d4 | (unique, 0xe300, 8) = cast((unique, 0x100004c7, 8)) | (unique, 0xe300, 8) | (unique, 0x100004c7, 8) | inferred |
| 183 | 0x6475d8 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | exact |
| 184 | 0x6475d8 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 185 | 0x6475d8 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 186 | 0x6475d8 | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 187 | 0x6475d8 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 188 | 0x6475d8 | (ram, 0xd43634, 1) = phi((ram, 0xd43634, 1), (ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (ram, 0xd43634, 1) | inferred |
| 189 | 0x6475dc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 190 | 0x6475e0 | if ((register, 0x108, 1)) goto (ram, 0x647578, 1) |  | (ram, 0x647578, 1), (register, 0x108, 1) | inferred |
| 191 | 0x6475e8 | (unique, 0x31300, 1) = int_equal((ram, 0xd43634, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xd43634, 1), (const, 0x0, 1) | inferred |
| 192 | 0x6475e8 | if ((unique, 0x31300, 1)) goto (ram, 0x6474a0, 1) |  | (ram, 0x6474a0, 1), (unique, 0x31300, 1) | inferred |
| 193 | 0x6475f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000405, 8) | exact |
| 194 | 0x6475f4 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6475f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027a, 8), (const, 0x2c, 8) | inferred |
| 196 | 0x6475f4 | (unique, 0x10000405, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000405, 8) | (unique, 0xc000, 8) | inferred |
| 197 | 0x647600 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 198 | 0x647600 | if ((unique, 0x2800, 1)) goto (ram, 0x647730, 1) |  | (ram, 0x647730, 1), (unique, 0x2800, 1) | inferred |
| 199 | 0x647610 | (ram, 0xd43660, 8) = copy((const, 0x0, 8)) | (ram, 0xd43660, 8) | (const, 0x0, 8) | inferred |
| 200 | 0x647614 | (ram, 0x646ae0, 8)((unique, 0x1000040d, 8)) |  | (ram, 0x646ae0, 8), (unique, 0x1000040d, 8) | inferred |
| 201 | 0x647614 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x1a8, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x1a8, 4) | inferred |
| 202 | 0x647614 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x1a8, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x1a8, 4) | inferred |
| 203 | 0x647614 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x1a8, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x1a8, 4) | inferred |
| 204 | 0x647614 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x1a8, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x1a8, 4) | inferred |
| 205 | 0x647614 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x1a8, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x1a8, 4) | inferred |
| 206 | 0x647614 | (unique, 0x100003dd, 8) = copy((ram, 0xd43660, 8)) | (unique, 0x100003dd, 8) | (ram, 0xd43660, 8) | inferred |
| 207 | 0x647614 | (unique, 0x1000040d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 208 | 0x64761c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 209 | 0x647628 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 210 | 0x647628 | (register, 0x40b0, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (register, 0x40b0, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 211 | 0x64762c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000415, 8) | exact |
| 212 | 0x64762c | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x64762c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000292, 8), (const, 0x2c, 8) | inferred |
| 214 | 0x64762c | (unique, 0x10000415, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000415, 8) | (unique, 0xc000, 8) | inferred |
| 215 | 0x647630 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 216 | 0x647630 | (unique, 0x100002a2, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x100002a2, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 217 | 0x647630 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002a2, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a2, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 218 | 0x647634 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 219 | 0x647634 | (unique, 0x100002b2, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x100002b2, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 220 | 0x647634 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002b2, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b2, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 221 | 0x647638 | (unique, 0x10000195, 2) = int_right((unique, 0x1000041d, 2), (const, 0xf, 4)) | (unique, 0x10000195, 2) | (unique, 0x1000041d, 2), (const, 0xf, 4) | inferred |
| 222 | 0x647638 | (unique, 0x1000041d, 2) = cast((unique, 0x4a700, 2)) | (unique, 0x1000041d, 2) | (unique, 0x4a700, 2) | inferred |
| 223 | 0x64763c | (unique, 0x3f800, 4) = int_xor((unique, 0x100000d9, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x100000d9, 4), (const, 0x1, 4) | inferred |
| 224 | 0x64763c | (unique, 0x100000d9, 4) = int_zext((unique, 0x10000195, 2)) | (unique, 0x100000d9, 4) | (unique, 0x10000195, 2) | inferred |
| 225 | 0x647640 | (unique, 0x10000197, 2) = int_right((unique, 0x1000041f, 2), (const, 0xf, 4)) | (unique, 0x10000197, 2) | (unique, 0x1000041f, 2), (const, 0xf, 4) | inferred |
| 226 | 0x647640 | (unique, 0x1000041f, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000041f, 2) | (unique, 0x4a500, 2) | inferred |
| 227 | 0x647644 | (unique, 0x3f800, 4) = int_xor((unique, 0x100000e9, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x100000e9, 4), (const, 0x1, 4) | inferred |
| 228 | 0x647644 | (unique, 0x100000e9, 4) = int_zext((unique, 0x10000197, 2)) | (unique, 0x100000e9, 4) | (unique, 0x10000197, 2) | inferred |
| 229 | 0x647648 | (unique, 0x23d00, 4) = (unique, 0x3f800, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x3f800, 4), (unique, 0x3f800, 4) | exact |
| 230 | 0x64764c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 231 | 0x64764c | (unique, 0x100002c2, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x100002c2, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 232 | 0x64764c | (unique, 0xbe00, 8) = ptradd((unique, 0x100002c2, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c2, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 233 | 0x647650 | (unique, 0x10000199, 2) = int_right((unique, 0x10000421, 2), (const, 0xf, 4)) | (unique, 0x10000199, 2) | (unique, 0x10000421, 2), (const, 0xf, 4) | inferred |
| 234 | 0x647650 | (unique, 0x10000421, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000421, 2) | (unique, 0x4a500, 2) | inferred |
| 235 | 0x647654 | (unique, 0x3f800, 4) = int_xor((unique, 0x100000f9, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x100000f9, 4), (const, 0x1, 4) | inferred |
| 236 | 0x647654 | (unique, 0x100000f9, 4) = int_zext((unique, 0x10000199, 2)) | (unique, 0x100000f9, 4) | (unique, 0x10000199, 2) | inferred |
| 237 | 0x647658 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x3f800, 4) | exact |
| 238 | 0x64765c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 239 | 0x64765c | (unique, 0x100002d2, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x100002d2, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 240 | 0x64765c | (unique, 0xbe00, 8) = ptradd((unique, 0x100002d2, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d2, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 241 | 0x647660 | (unique, 0x1000019b, 2) = int_right((unique, 0x10000423, 2), (const, 0xf, 4)) | (unique, 0x1000019b, 2) | (unique, 0x10000423, 2), (const, 0xf, 4) | inferred |
| 242 | 0x647660 | (unique, 0x10000423, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000423, 2) | (unique, 0x4a500, 2) | inferred |
| 243 | 0x647664 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000109, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000109, 4), (const, 0x1, 4) | inferred |
| 244 | 0x647664 | (unique, 0x10000109, 4) = int_zext((unique, 0x1000019b, 2)) | (unique, 0x10000109, 4) | (unique, 0x1000019b, 2) | inferred |
| 245 | 0x647668 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 246 | 0x64766c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 247 | 0x64766c | (unique, 0x100002e2, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x100002e2, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 248 | 0x64766c | (unique, 0xbe00, 8) = ptradd((unique, 0x100002e2, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002e2, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 249 | 0x647670 | (unique, 0x1000019d, 2) = int_right((unique, 0x10000425, 2), (const, 0xf, 4)) | (unique, 0x1000019d, 2) | (unique, 0x10000425, 2), (const, 0xf, 4) | inferred |
| 250 | 0x647670 | (unique, 0x10000425, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000425, 2) | (unique, 0x4a500, 2) | inferred |
| 251 | 0x647674 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000119, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000119, 4), (const, 0x1, 4) | inferred |
| 252 | 0x647674 | (unique, 0x10000119, 4) = int_zext((unique, 0x1000019d, 2)) | (unique, 0x10000119, 4) | (unique, 0x1000019d, 2) | inferred |
| 253 | 0x647678 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 254 | 0x64767c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 255 | 0x64767c | (unique, 0x100002f2, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x100002f2, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 256 | 0x64767c | (unique, 0xbe00, 8) = ptradd((unique, 0x100002f2, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f2, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 257 | 0x647680 | (unique, 0x1000019f, 2) = int_right((unique, 0x10000427, 2), (const, 0xf, 4)) | (unique, 0x1000019f, 2) | (unique, 0x10000427, 2), (const, 0xf, 4) | inferred |
| 258 | 0x647680 | (unique, 0x10000427, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000427, 2) | (unique, 0x4a500, 2) | inferred |
| 259 | 0x647684 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000129, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000129, 4), (const, 0x1, 4) | inferred |
| 260 | 0x647684 | (unique, 0x10000129, 4) = int_zext((unique, 0x1000019f, 2)) | (unique, 0x10000129, 4) | (unique, 0x1000019f, 2) | inferred |
| 261 | 0x647688 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 262 | 0x64768c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 263 | 0x64768c | (unique, 0x10000302, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x10000302, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 264 | 0x64768c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000302, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000302, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 265 | 0x647690 | (unique, 0x100001a1, 2) = int_right((unique, 0x10000429, 2), (const, 0xf, 4)) | (unique, 0x100001a1, 2) | (unique, 0x10000429, 2), (const, 0xf, 4) | inferred |
| 266 | 0x647690 | (unique, 0x10000429, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000429, 2) | (unique, 0x4a500, 2) | inferred |
| 267 | 0x647694 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000139, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000139, 4), (const, 0x1, 4) | inferred |
| 268 | 0x647694 | (unique, 0x10000139, 4) = int_zext((unique, 0x100001a1, 2)) | (unique, 0x10000139, 4) | (unique, 0x100001a1, 2) | inferred |
| 269 | 0x647698 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 270 | 0x64769c | (unique, 0x22400, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x22400, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 271 | 0x6476a0 | (unique, 0x100001a3, 2) = int_right((unique, 0x1000042b, 2), (const, 0xf, 4)) | (unique, 0x100001a3, 2) | (unique, 0x1000042b, 2), (const, 0xf, 4) | inferred |
| 272 | 0x6476a0 | (unique, 0x1000042b, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000042b, 2) | (unique, 0x4a500, 2) | inferred |
| 273 | 0x6476a4 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000149, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000149, 4), (const, 0x1, 4) | inferred |
| 274 | 0x6476a4 | (unique, 0x10000149, 4) = int_zext((unique, 0x100001a3, 2)) | (unique, 0x10000149, 4) | (unique, 0x100001a3, 2) | inferred |
| 275 | 0x6476a8 | (unique, 0x23d00, 4) = (unique, 0x22400, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x22400, 4), (unique, 0x3f800, 4) | exact |
| 276 | 0x6476ac | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 277 | 0x6476b0 | *((unique, 0x1000042d, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042d, 8), (unique, 0x78c00, 4) | exact |
| 278 | 0x6476b0 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x22c, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x22c, 4) | inferred |
| 279 | 0x6476b0 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x22c, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x22c, 4) | inferred |
| 280 | 0x6476b0 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x22c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x22c, 4) | inferred |
| 281 | 0x6476b0 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x22c, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x22c, 4) | inferred |
| 282 | 0x6476b0 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x22c, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x22c, 4) | inferred |
| 283 | 0x6476b0 | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6476b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000312, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000312, 8), (const, 0x2c, 8) | inferred |
| 285 | 0x6476b0 | (unique, 0x1000042d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000042d, 8) | (unique, 0xc000, 8) | inferred |
| 286 | 0x6476b4 | *((unique, 0xcb00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | exact |
| 287 | 0x6476b4 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x22f, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x22f, 4) | inferred |
| 288 | 0x6476b4 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x22f, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x22f, 4) | inferred |
| 289 | 0x6476b4 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x22f, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x22f, 4) | inferred |
| 290 | 0x6476b4 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x22f, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x22f, 4) | inferred |
| 291 | 0x6476b4 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x22f, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x22f, 4) | inferred |
| 292 | 0x6476b4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003dd, 8), (const, 0xc, 8) | inferred |
| 293 | 0x6476c0 | (unique, 0x1000043d, 8) = (unique, 0x10000435, 8) + (register, 0x40a8, 8) | (unique, 0x1000043d, 8) | (unique, 0x10000435, 8), (register, 0x40a8, 8) | exact |
| 294 | 0x6476c0 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 295 | 0x6476c0 | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 296 | 0x6476c0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 297 | 0x6476c0 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 298 | 0x6476c0 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 299 | 0x6476c0 | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 300 | 0x6476c0 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 301 | 0x6476c0 | (ram, 0xd43634, 1) = phi((ram, 0xd43634, 1), (ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (ram, 0xd43634, 1) | inferred |
| 302 | 0x6476c0 | (unique, 0x10000435, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000435, 8) | (register, 0x40b0, 8) | inferred |
| 303 | 0x6476c0 | (unique, 0xe300, 8) = cast((unique, 0x1000043d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000043d, 8) | inferred |
| 304 | 0x6476c4 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 305 | 0x6476c4 | if ((unique, 0x30800, 1)) goto (ram, 0x647720, 1) |  | (ram, 0x647720, 1), (unique, 0x30800, 1) | inferred |
| 306 | 0x6476cc | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 307 | 0x6476cc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 308 | 0x6476d0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000445, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000445, 1) | inferred |
| 309 | 0x6476d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x64771c, 1) |  | (ram, 0x64771c, 1), (unique, 0x30c00, 1) | inferred |
| 310 | 0x6476d0 | (unique, 0x100003e5, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100003e5, 4) | (ram, 0xd4364c, 4) | inferred |
| 311 | 0x6476d0 | (unique, 0x10000445, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000445, 1) | (unique, 0x4b700, 1) | inferred |
| 312 | 0x6476dc | (unique, 0x10000446, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000446, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 313 | 0x6476dc | (register, 0x4098, 8) = cast((unique, 0x10000446, 8)) | (register, 0x4098, 8) | (unique, 0x10000446, 8) | inferred |
| 314 | 0x6476e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 315 | 0x6476e0 | if ((unique, 0x31600, 1)) goto (ram, 0x64771c, 1) |  | (ram, 0x64771c, 1), (unique, 0x31600, 1) | inferred |
| 316 | 0x6476e0 | (unique, 0x100003e9, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100003e9, 4) | (ram, 0xd4364c, 4) | inferred |
| 317 | 0x6476e8 | (ram, 0x64660c, 8)((register, 0x4098, 8)) |  | (ram, 0x64660c, 8), (register, 0x4098, 8) | inferred |
| 318 | 0x6476e8 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x254, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x254, 4) | inferred |
| 319 | 0x6476e8 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x254, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x254, 4) | inferred |
| 320 | 0x6476e8 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x254, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x254, 4) | inferred |
| 321 | 0x6476e8 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x254, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x254, 4) | inferred |
| 322 | 0x6476e8 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x254, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x254, 4) | inferred |
| 323 | 0x6476f0 | (register, 0x4040, 8) = (unique, 0x1000044e, 8) - (unique, 0x10000456, 8) | (register, 0x4040, 8) | (unique, 0x1000044e, 8), (unique, 0x10000456, 8) | exact |
| 324 | 0x6476f0 | (unique, 0x1000044e, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000044e, 8) | (register, 0x4098, 8) | inferred |
| 325 | 0x6476f0 | (unique, 0x10000456, 8) = cast((ram, 0xd43638, 8)) | (unique, 0x10000456, 8) | (ram, 0xd43638, 8) | inferred |
| 326 | 0x6476f4 | (register, 0x4040, 8) = int_sright((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 327 | 0x6476f8 | (register, 0x4040, 4) = int_mult((unique, 0x100001b1, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4040, 4) | (unique, 0x100001b1, 4), (const, 0xaaaaaaab, 4) | inferred |
| 328 | 0x6476fc | (unique, 0x100001b1, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x100001b1, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 329 | 0x6476fc | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 330 | 0x6476fc | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 331 | 0x647700 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 332 | 0x647700 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 333 | 0x647704 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 334 | 0x647708 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 335 | 0x647708 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 336 | 0x647708 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x26c, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x26c, 4) | inferred |
| 337 | 0x647708 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x26c, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x26c, 4) | inferred |
| 338 | 0x647708 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x26c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x26c, 4) | inferred |
| 339 | 0x647708 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x26c, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x26c, 4) | inferred |
| 340 | 0x647708 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x26c, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x26c, 4) | inferred |
| 341 | 0x647714 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (ram, 0xd4364c, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (ram, 0xd4364c, 4) | inferred |
| 342 | 0x647714 | if ((unique, 0x2b00, 1)) goto (ram, 0x64771c, 1) |  | (ram, 0x64771c, 1), (unique, 0x2b00, 1) | inferred |
| 343 | 0x647714 | (unique, 0x100003ed, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100003ed, 4) | (ram, 0xd4364c, 4) | inferred |
| 344 | 0x647718 | (unique, 0x100003f1, 4) = copy((register, 0x4040, 4)) | (unique, 0x100003f1, 4) | (register, 0x4040, 4) | inferred |
| 345 | 0x64771c | (unique, 0x10000466, 8) = (unique, 0x1000045e, 8) + (register, 0x40a8, 8) | (unique, 0x10000466, 8) | (unique, 0x1000045e, 8), (register, 0x40a8, 8) | exact |
| 346 | 0x64771c | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 347 | 0x64771c | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x283, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x283, 4) | inferred |
| 348 | 0x64771c | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0... | inferred |
| 349 | 0x64771c | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x283, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x283, 4) | inferred |
| 350 | 0x64771c | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0... | inferred |
| 351 | 0x64771c | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x283, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x283, 4) | inferred |
| 352 | 0x64771c | (ram, 0xd4364c, 4) = phi((unique, 0x100003e5, 4), (unique, 0x100003e9, 4), (unique, 0x100003ed, 4), (unique, 0x100003f1, 4)) | (ram, 0xd4364c, 4) | (unique, 0x100003e5, 4), (unique, 0x100003e9, 4), (unique, 0x100003... | inferred |
| 353 | 0x64771c | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x283, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x283, 4) | inferred |
| 354 | 0x64771c | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0... | inferred |
| 355 | 0x64771c | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x283, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x283, 4) | inferred |
| 356 | 0x64771c | (ram, 0xd43634, 1) = phi((ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0... | inferred |
| 357 | 0x64771c | (unique, 0x1000045e, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000045e, 8) | (register, 0x40b0, 8) | inferred |
| 358 | 0x64771c | (unique, 0xe300, 8) = cast((unique, 0x10000466, 8)) | (unique, 0xe300, 8) | (unique, 0x10000466, 8) | inferred |
| 359 | 0x647720 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | exact |
| 360 | 0x647720 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 361 | 0x647720 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 362 | 0x647720 | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 363 | 0x647720 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 364 | 0x647720 | (ram, 0xd43634, 1) = phi((ram, 0xd43634, 1), (ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (ram, 0xd43634, 1) | inferred |
| 365 | 0x647724 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 366 | 0x647728 | if ((register, 0x108, 1)) goto (ram, 0x6476c0, 1) |  | (ram, 0x6476c0, 1), (register, 0x108, 1) | inferred |
| 367 | 0x647730 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 368 | 0x647730 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 369 | 0x647730 | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |
| 370 | 0x647730 | (ram, 0xd43660, 8) = copy((ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8) | inferred |
| 371 | 0x647730 | (ram, 0xd43634, 1) = copy((ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1) | inferred |
| 372 | 0x647750 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 373 | 0x647750 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 374 | 0x647750 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 375 | 0x647750 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 376 | 0x647750 | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |
| 377 | 0x647750 | (ram, 0xd43660, 8) = copy((ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8) | inferred |
| 378 | 0x647750 | (ram, 0xd43634, 1) = copy((ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1) | inferred |
| 379 | 0x647750 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 380 | 0x647750 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 381 | 0x647750 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 382 | 0x647750 | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |
| 383 | 0x647750 | (ram, 0xd43660, 8) = copy((ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8) | inferred |
| 384 | 0x647750 | (ram, 0xd43634, 1) = copy((ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1) | inferred |
| 385 | 0x647750 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 386 | 0x647750 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 387 | 0x647750 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 388 | 0x647750 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 389 | 0x647750 | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |
| 390 | 0x647750 | (ram, 0xd43660, 8) = copy((ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8) | inferred |
| 391 | 0x647750 | (ram, 0xd43634, 1) = copy((ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1) | inferred |
| 392 | 0x647750 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 393 | 0x647750 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 394 | 0x647750 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 395 | 0x647750 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 396 | 0x647750 | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |
| 397 | 0x647750 | (ram, 0xd43660, 8) = copy((ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8) | inferred |
| 398 | 0x647750 | (ram, 0xd43634, 1) = copy((ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1) | inferred |
| 399 | 0x647750 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x647450\n0x64749c"]
    BB1["Block 1\n0x6474a0\n0x6474bc"]
    BB2["Block 2\n0x6475f4\n0x647600"]
    BB3["Block 3\n0x647730\n0x647750"]
    BB4["Block 4\n0x647604\n0x6476bc"]
    BB5["Block 5\n0x6476c0\n0x6476c4"]
    BB6["Block 6\n0x6476c8\n0x6476d0"]
    BB7["Block 7\n0x6476d4\n0x6476e0"]
    BB8["Block 8\n0x6476e4\n0x647714"]
    BB9["Block 9\n0x647718\n0x647718"]
    BB10["Block 10\n0x64771c\n0x64771c"]
    BB11["Block 11\n0x647720\n0x647728"]
    BB12["Block 12\n0x64772c\n0x647750"]
    BB13["Block 13\n0x6474c0\n0x6474c4"]
    BB14["Block 14\n0x6475ec\n0x647750"]
    BB15["Block 15\n0x6474c8\n0x647574"]
    BB16["Block 16\n0x647578\n0x64757c"]
    BB17["Block 17\n0x647580\n0x647588"]
    BB18["Block 18\n0x64758c\n0x647598"]
    BB19["Block 19\n0x64759c\n0x6475cc"]
    BB20["Block 20\n0x6475d0\n0x6475d0"]
    BB21["Block 21\n0x6475d4\n0x6475d4"]
    BB22["Block 22\n0x6475d8\n0x6475e0"]
    BB23["Block 23\n0x6475e4\n0x6475e8"]
    BB24["Block 24\n0x6475ec\n0x647750"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB5
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB24
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB16
    BB23 -->|"branch false"| BB1
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x647450 | 0x64749c | 0 | 1 |
| 1 | 0x6474a0 | 0x6474bc | 2 | 2 |
| 2 | 0x6475f4 | 0x647600 | 1 | 2 |
| 3 | 0x647730 | 0x647750 | 1 | 0 |
| 4 | 0x647604 | 0x6476bc | 1 | 1 |
| 5 | 0x6476c0 | 0x6476c4 | 2 | 2 |
| 6 | 0x6476c8 | 0x6476d0 | 1 | 2 |
| 7 | 0x6476d4 | 0x6476e0 | 1 | 2 |
| 8 | 0x6476e4 | 0x647714 | 1 | 2 |
| 9 | 0x647718 | 0x647718 | 1 | 1 |
| 10 | 0x64771c | 0x64771c | 4 | 1 |
| 11 | 0x647720 | 0x647728 | 2 | 2 |
| 12 | 0x64772c | 0x647750 | 1 | 0 |
| 13 | 0x6474c0 | 0x6474c4 | 1 | 2 |
| 14 | 0x6475ec | 0x647750 | 1 | 0 |
| 15 | 0x6474c8 | 0x647574 | 1 | 1 |
| 16 | 0x647578 | 0x64757c | 2 | 2 |
| 17 | 0x647580 | 0x647588 | 1 | 2 |
| 18 | 0x64758c | 0x647598 | 1 | 2 |
| 19 | 0x64759c | 0x6475cc | 1 | 2 |
| 20 | 0x6475d0 | 0x6475d0 | 1 | 1 |
| 21 | 0x6475d4 | 0x6475d4 | 4 | 1 |
| 22 | 0x6475d8 | 0x6475e0 | 2 | 2 |
| 23 | 0x6475e4 | 0x6475e8 | 1 | 2 |
| 24 | 0x6475ec | 0x647750 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x647450\n0x64749f"]
    BB1["Block 1\n0x6474a0\n0x6474bf"]
    BB2["Block 2\n0x6474c0\n0x6474c7"]
    BB3["Block 3\n0x6474c8\n0x647577"]
    BB4["Block 4\n0x647578\n0x64757f"]
    BB5["Block 5\n0x647580\n0x64758b"]
    BB6["Block 6\n0x64758c\n0x64759b"]
    BB7["Block 7\n0x64759c\n0x6475cf"]
    BB8["Block 8\n0x6475d0\n0x6475d3"]
    BB9["Block 9\n0x6475d4\n0x6475d7"]
    BB10["Block 10\n0x6475d8\n0x6475e3"]
    BB11["Block 11\n0x6475e4\n0x6475eb"]
    BB12["Block 12\n0x6475ec\n0x6475f3"]
    BB13["Block 13\n0x6475f4\n0x647603"]
    BB14["Block 14\n0x647604\n0x6476bf"]
    BB15["Block 15\n0x6476c0\n0x6476c7"]
    BB16["Block 16\n0x6476c8\n0x6476d3"]
    BB17["Block 17\n0x6476d4\n0x6476e3"]
    BB18["Block 18\n0x6476e4\n0x647717"]
    BB19["Block 19\n0x647718\n0x64771b"]
    BB20["Block 20\n0x64771c\n0x64771f"]
    BB21["Block 21\n0x647720\n0x64772b"]
    BB22["Block 22\n0x64772c\n0x64772f"]
    BB23["Block 23\n0x647730\n0x647753"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB1
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB23
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB15
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x647450 | 0x64749f | 20 |
| 1 | 0x6474a0 | 0x6474bf | 8 |
| 2 | 0x6474c0 | 0x6474c7 | 2 |
| 3 | 0x6474c8 | 0x647577 | 44 |
| 4 | 0x647578 | 0x64757f | 2 |
| 5 | 0x647580 | 0x64758b | 3 |
| 6 | 0x64758c | 0x64759b | 4 |
| 7 | 0x64759c | 0x6475cf | 13 |
| 8 | 0x6475d0 | 0x6475d3 | 1 |
| 9 | 0x6475d4 | 0x6475d7 | 1 |
| 10 | 0x6475d8 | 0x6475e3 | 3 |
| 11 | 0x6475e4 | 0x6475eb | 2 |
| 12 | 0x6475ec | 0x6475f3 | 2 |
| 13 | 0x6475f4 | 0x647603 | 4 |
| 14 | 0x647604 | 0x6476bf | 47 |
| 15 | 0x6476c0 | 0x6476c7 | 2 |
| 16 | 0x6476c8 | 0x6476d3 | 3 |
| 17 | 0x6476d4 | 0x6476e3 | 4 |
| 18 | 0x6476e4 | 0x647717 | 13 |
| 19 | 0x647718 | 0x64771b | 1 |
| 20 | 0x64771c | 0x64771f | 1 |
| 21 | 0x647720 | 0x64772b | 3 |
| 22 | 0x64772c | 0x64772f | 1 |
| 23 | 0x647730 | 0x647753 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 5 | 11 |
| 11 | 12 |
| 1 | 13 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 16 | 22 |
| 22 | 23 |
| 13 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r | typedef UInt8 uchar |
| parameter | b | typedef UInt8 uchar |
| parameter | g | typedef UInt8 uchar |
| parameter | this | COctTreeBase * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x646ae0, 8) |
| global_write | addr: (unique, 0x1000048e, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x64660c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x646ae0, 8) |
| global_write | addr: (unique, 0x1000042d, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x64660c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Insert["Insert"]
    Insert_caller["Insert"]
    Insert_caller --> Insert
    None_callee[""]
    Insert --->|"indirect"| None_callee
    ReduceTree_callee["ReduceTree"]
    Insert -->|"call"| ReduceTree_callee
    _COctTree_callee["~COctTree"]
    Insert -->|"call"| _COctTree_callee
    ReduceTree_callee["ReduceTree"]
    Insert -->|"call"| ReduceTree_callee
    _COctTree_callee["~COctTree"]
    Insert -->|"call"| _COctTree_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Insert` | `COctTreeBase` | `0x321c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6474b8` | Yes | No |  |
| `ReduceTree` | `COctTree` | `0x646ae0` | `0x6474d8` | No | No |  |
| `~COctTree` | `COctTree` | `0x64660c` | `0x6475a0` | No | No |  |
| `ReduceTree` | `COctTree` | `0x646ae0` | `0x647614` | No | No |  |
| `~COctTree` | `COctTree` | `0x64660c` | `0x6476e8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941eb8` | — | — | DATA | No | Yes |
| `0x321c1c` | COctTreeBase::Insert | COctTreeBase | COMPUTED_CALL | Yes | Yes |
| `0x87b1b0` | — | — | INDIRECTION | No | Yes |
| `0x8db3c8` | — | — | DATA | No | Yes |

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
