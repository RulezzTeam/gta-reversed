# Function: `InsertTree`

> **Qualified Name:** `COctTree::InsertTree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646d70` |
| **Signature** | `bool InsertTree(COctTree * this, UInt8 r, UInt8 g, UInt8 b)` |
| **Return Type** | `bool` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 193 |
| **Body Range** | `0x646d70` .. `0x647073` |

## Function Metadata

**Comment:**

OctTree.cpp:194
DWARF DIE: bd2ce6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool InsertTree(COctTree * this, UInt8 r, UInt8 g, UInt8 b)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x646d70
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: bool InsertTree(COctTree * this, UInt8 r, UInt8 g, UInt8 b)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~COctTree @ 0x64660c | COctTree
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: COctTree * | COctTree
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: long | long
 * TYPE: int16 * | int16
 */

/* OctTree.cpp:194
   DWARF DIE: bd2ce6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool InsertTree(COctTree * this, UInt8 r, UInt8 g, UInt8 b) */

bool __thiscall COctTree::InsertTree(COctTree *this,UInt8 r,UInt8 g,UInt8 b)

{
  Int32 IVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  COctTree *pCVar6;
  int16 *piVar7;
  long lVar8;
  
                    /* Unresolved local var: Int32 branch@[???] */
  IVar1 = ms_level;
  ms_level = ms_level + 1;
  bVar2 = ms_level == 8;
  this->red = this->red + (uint)r;
  this->green = this->green + (uint)g;
  this->blue = this->blue + (uint)b;
  this->cc = this->cc + 1;
  if ((bVar2) || (this->leaf != false)) {
    lVar8 = 0;
                    /* Begin: inline void Chop(COctTree * this) */
                    /* Begin: inline void RemoveChildren(COctTree * this)
                       Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: Int32 i@[???] */
    ms_level = 0;
    this->leaf = true;
    do {
      lVar5 = (long)*(short *)((long)this->nextIndex + lVar8);
      if (-1 < lVar5) {
                    /* Begin: inline COctTree * GetSlot(CPool<COctTree,_COctTree> * this, int32
                       index) */
        if ((-1 < (char)gOctTreePool.m_aFlags[lVar5]) &&
           (pCVar6 = (COctTree *)
                     (CONCAT44(gOctTreePool.m_aStorage._4_4_,(int)gOctTreePool.m_aStorage) +
                     lVar5 * 0x30), pCVar6 != (COctTree *)0x0)) {
          ~COctTree(pCVar6);
                    /* Begin: inline void operator_delete(void * pMem)
                       Begin: inline void Delete(CPool<COctTree,_COctTree> * this, COctTree * pT)
                       Unresolved local var: int32 index@[???] */
          iVar4 = (int)((long)pCVar6 -
                        CONCAT44(gOctTreePool.m_aStorage._4_4_,(int)gOctTreePool.m_aStorage) >> 4) *
                  -0x55555555;
                    /* Begin: inline void SetIsFree(CPool<COctTree,_COctTree> * this, int32 index,
                       bool bIsFree) */
          gOctTreePool.m_aFlags[iVar4] = gOctTreePool.m_aFlags[iVar4] | 0x80;
          if (iVar4 < gOctTreePool.m_nFreeIndex) {
            gOctTreePool.m_nFreeIndex = iVar4;
          }
        }
        *(undefined2 *)((long)this->nextIndex + lVar8) = 0xffff;
      }
      lVar8 = lVar8 + 2;
    } while (lVar8 != 0x10);
    bVar3 = this->cc == 1;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: COctTree * pNext@[???]
                       Unresolved local var: bool rt@[???] */
    piVar7 = this->nextIndex +
             (((uint)r << (ulong)(IVar1 & 0x1f)) >> 5 & 4 |
              ((uint)g << (ulong)(IVar1 & 0x1f)) >> 6 & 2 |
             ((uint)b << (ulong)(IVar1 & 0x1f)) >> 7 & 1);
    lVar8 = (long)*piVar7;
    if (lVar8 < 0) {
      bVar2 = false;
      do {
                    /* Begin: inline void * operator_new(size_t nSize)
                       Begin: inline COctTree * New(CPool<COctTree,_COctTree> * this)
                       Unresolved local var: bool wrap@[???] */
        gOctTreePool.m_nFreeIndex = gOctTreePool.m_nFreeIndex + 1;
        if (gOctTreePool.m_nFreeIndex == gOctTreePool.m_nSize) {
          gOctTreePool.m_nFreeIndex = 0;
          if (bVar2) {
            pCVar6 = (COctTree *)0x0;
            goto LAB_00646f88;
          }
          bVar2 = true;
        }
                    /* Begin: inline bool GetIsFree(CPool<COctTree,_COctTree> * this, int32 index)
                        */
      } while (-1 < (char)gOctTreePool.m_aFlags[gOctTreePool.m_nFreeIndex]);
                    /* Begin: inline void SetIsFree(CPool<COctTree,_COctTree> * this, int32 index,
                       bool bIsFree) */
      gOctTreePool.m_aFlags[gOctTreePool.m_nFreeIndex] =
           gOctTreePool.m_aFlags[gOctTreePool.m_nFreeIndex] & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<COctTree,_COctTree> * this, int32
                       index) */
                    /* Begin: inline void SetReference(CPool<COctTree,_COctTree> * this, int32
                       index, int32 nReference) */
      gOctTreePool.m_aFlags[gOctTreePool.m_nFreeIndex] =
           gOctTreePool.m_aFlags[gOctTreePool.m_nFreeIndex] & 0x80 |
           gOctTreePool.m_aFlags[gOctTreePool.m_nFreeIndex] + 1 & 0x7f;
      pCVar6 = (COctTree *)
               (CONCAT44(gOctTreePool.m_aStorage._4_4_,(int)gOctTreePool.m_aStorage) +
               (long)gOctTreePool.m_nFreeIndex * 0x30);
LAB_00646f88:
                    /* Begin: inline void COctTree(COctTree * this) */
                    /* Begin: lexical_block_1_2_0 - Disjoint
                       Unresolved local var: Int32 i@[???] */
      pCVar6->cc = 0;
      pCVar6->red = 0;
      pCVar6->green = 0;
      pCVar6->blue = 0;
      pCVar6->nextIndex[0] = -1;
      pCVar6->nextIndex[1] = -1;
      pCVar6->nextIndex[2] = -1;
      pCVar6->nextIndex[3] = -1;
      pCVar6->nextIndex[4] = -1;
      pCVar6->nextIndex[5] = -1;
      pCVar6->nextIndex[6] = -1;
      pCVar6->nextIndex[7] = -1;
      pCVar6->_vptr_COctTree = (_func_int **)&PTR_InsertTree_00930550;
      pCVar6->leaf = false;
      if (pCVar6 == (COctTree *)0x0) {
        bVar3 = 0;
        ms_bFailed = true;
        goto LAB_00646e94;
      }
                    /* Begin: inline int32 GetJustIndex(CPool<COctTree,_COctTree> * this, COctTree *
                       pT) */
      *piVar7 = (short)((uint)((int)pCVar6 - (int)gOctTreePool.m_aStorage) >> 4) * -0x5555;
    }
    else {
                    /* Begin: inline COctTree * GetSlot(CPool<COctTree,_COctTree> * this, int32
                       index) */
      if ((char)gOctTreePool.m_aFlags[lVar8] < '\0') {
        pCVar6 = (COctTree *)0x0;
      }
      else {
        pCVar6 = (COctTree *)
                 (CONCAT44(gOctTreePool.m_aStorage._4_4_,(int)gOctTreePool.m_aStorage) +
                 lVar8 * 0x30);
      }
    }
    iVar4 = (**pCVar6->_vptr_COctTree)(pCVar6);
    bVar3 = (byte)iVar4;
    if ((ms_bFailed != false) && (pCVar6->cc < 2)) {
      ~COctTree(pCVar6);
                    /* Begin: inline void operator_delete(void * pMem)
                       Begin: inline void Delete(CPool<COctTree,_COctTree> * this, COctTree * pT)
                       Unresolved local var: int32 index@[???] */
      iVar4 = (int)((long)pCVar6 -
                    CONCAT44(gOctTreePool.m_aStorage._4_4_,(int)gOctTreePool.m_aStorage) >> 4) *
              -0x55555555;
                    /* Begin: inline void SetIsFree(CPool<COctTree,_COctTree> * this, int32 index,
                       bool bIsFree) */
      gOctTreePool.m_aFlags[iVar4] = gOctTreePool.m_aFlags[iVar4] | 0x80;
      if (iVar4 < gOctTreePool.m_nFreeIndex) {
        gOctTreePool.m_nFreeIndex = iVar4;
      }
      bVar3 = 0;
      *piVar7 = -1;
    }
  }
LAB_00646e94:
  return (bool)(bVar3 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x646d70` | **COPY** | `(unique, 0x10000295, 4)` | `(ram, 0xd43630, 4)` | Direct copy/assignment of a value |
| 1 | `0x646da4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd43630, 4), (const, 0x1, 4)` | Integer addition |
| 2 | `0x646dac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 3 | `0x646db0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x646db0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x646db0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x646db0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x646db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x646db4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x646db8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (register, 0x4058, 4)` | Integer addition |
| 10 | `0x646db8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x646dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 12 | `0x646dbc` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x646dbc` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x646dbc` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x646dbc` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x646dbc` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x646dbc` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(unique, 0x22f00, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x646dbc` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x646dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x646dc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x646dc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x646dc4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | Integer addition |
| 23 | `0x646dc4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x4010, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x646dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 25 | `0x646dc8` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x646dc8` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x646dc8` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x646dc8` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x646dc8` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x646dc8` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x646dc8` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x646dc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x646dd0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | Integer addition |
| 34 | `0x646dd0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(register, 0x4018, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x646dd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 36 | `0x646dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 37 | `0x646dd8` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x646dd8` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x646dd8` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x646dd8` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x646dd8` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x646dd8` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x646dd8` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x646dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x646ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 46 | `0x646ddc` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x646ddc` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x646ddc` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x646ddc` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x646ddc` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x646ddc` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x646ddc` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x646ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x646de0` | **CBRANCH** | `` | `(ram, 0x646dec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x646de4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x646de4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x646de8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 58 | `0x646de8` | **CBRANCH** | `` | `(ram, 0x646eb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x646df4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x646e14` | **COPY** | `(ram, 0xd43630, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x646e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 62 | `0x646e18` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x646e18` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x646e18` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x646e18` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x646e18` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x646e18` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x646e18` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x646e18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x646e1c` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x646e1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x646e1c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x646e1c` | **MULTIEQUAL** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (ram, 0xd43638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x646e1c` | **MULTIEQUAL** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (ram, 0xd4363c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x646e1c` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x646e1c` | **MULTIEQUAL** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (ram, 0xd43648, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x646e1c` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x646e1c` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x646e1c` | **MULTIEQUAL** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (ram, 0xd43634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x646e1c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x646e1c` | **INT_ADD** | `(unique, 0x100002df, 8)` | `(unique, 0x100002d7, 8), (register, 0x40a8, 8)` | Integer addition |
| 82 | `0x646e1c` | **CAST** | `(unique, 0x100002d7, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 83 | `0x646e1c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002df, 8)` | Type cast without changing bit representation |
| 84 | `0x646e20` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 85 | `0x646e20` | **CBRANCH** | `` | `(ram, 0x646e7c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 86 | `0x646e28` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x646e28` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 88 | `0x646e2c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100002e7, 1)` | Signed integer less-than (<) |
| 89 | `0x646e2c` | **CBRANCH** | `` | `(ram, 0x646e78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x646e2c` | **COPY** | `(unique, 0x100002a1, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 91 | `0x646e2c` | **CAST** | `(unique, 0x100002e7, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 92 | `0x646e30` | **PIECE** | `(unique, 0x100000b0, 8)` | `(ram, 0xd4363c, 4), (ram, 0xd43638, 4)` | Concatenate two values into a larger one |
| 93 | `0x646e38` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer multiplication |
| 94 | `0x646e38` | **INT_ADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100000b0, 8), (unique, 0x51700, 8)` | Integer addition |
| 95 | `0x646e38` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100002e8, 8)` | Type cast without changing bit representation |
| 96 | `0x646e3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x646e3c` | **CBRANCH** | `` | `(ram, 0x646e78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x646e3c` | **COPY** | `(unique, 0x100002a5, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 99 | `0x646e44` | **CALL** | `` | `(ram, 0x64660c, 8), (register, 0x40a0, 8)` | Direct function call |
| 100 | `0x646e44` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x646e44` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x646e44` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x646e44` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x646e44` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x646e44` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x646e44` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x646e48` | **PIECE** | `(unique, 0x100000b8, 8)` | `(ram, 0xd4363c, 4), (ram, 0xd43638, 4)` | Concatenate two values into a larger one |
| 108 | `0x646e4c` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100002f0, 8), (unique, 0x100000b8, 8)` | Integer subtraction |
| 109 | `0x646e4c` | **CAST** | `(unique, 0x100002f0, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 110 | `0x646e50` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 111 | `0x646e54` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x10000067, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 112 | `0x646e58` | **SUBPIECE** | `(unique, 0x10000067, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x646e58` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x646e58` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x646e5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x646e5c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 117 | `0x646e60` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 118 | `0x646e64` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x646e64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 120 | `0x646e64` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x646e64` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x646e64` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x646e64` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x646e64` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x646e64` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x646e64` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x646e70` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (ram, 0xd4364c, 4)` | Signed integer less-than (<) |
| 128 | `0x646e70` | **CBRANCH** | `` | `(ram, 0x646e78, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x646e70` | **COPY** | `(unique, 0x100002a9, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 130 | `0x646e74` | **COPY** | `(unique, 0x100002ad, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 131 | `0x646e78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 132 | `0x646e78` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x646e78` | **MULTIEQUAL** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x646e78` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x646e78` | **MULTIEQUAL** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x646e78` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x646e78` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x646e78` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x646e78` | **MULTIEQUAL** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x646e78` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x646e78` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(unique, 0x100002a1, 4), (unique, 0x100002a5, 4), (unique, 0x100002a9...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x646e78` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x646e78` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x646e78` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x646e78` | **MULTIEQUAL** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x646e78` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x646e78` | **INT_ADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100002f8, 8), (register, 0x40a8, 8)` | Integer addition |
| 148 | `0x646e78` | **CAST** | `(unique, 0x100002f8, 8)` | `(unique, 0x1000016d, 8)` | Type cast without changing bit representation |
| 149 | `0x646e78` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000300, 8)` | Type cast without changing bit representation |
| 150 | `0x646e7c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Integer addition |
| 151 | `0x646e7c` | **MULTIEQUAL** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (ram, 0xd43638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x646e7c` | **MULTIEQUAL** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (ram, 0xd4363c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x646e7c` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x646e7c` | **MULTIEQUAL** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (ram, 0xd43648, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x646e7c` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x646e7c` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x646e7c` | **MULTIEQUAL** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (ram, 0xd43634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x646e80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 159 | `0x646e84` | **CBRANCH** | `` | `(ram, 0x646e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x646e88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x646e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x646e8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 163 | `0x646e94` | **MULTIEQUAL** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x646e94` | **MULTIEQUAL** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x646e94` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x646e94` | **MULTIEQUAL** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x646e94` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x646e94` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x108, 1), (register, 0x4000, 1), (register, 0x4000, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x646e94` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x646e94` | **MULTIEQUAL** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x646ea8` | **INT_AND** | `(unique, 0x10000308, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Bitwise AND |
| 172 | `0x646ea8` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000308, 1)` | Type cast without changing bit representation |
| 173 | `0x646eb0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 174 | `0x646eb0` | **COPY** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4)` | Direct copy/assignment of a value |
| 175 | `0x646eb0` | **COPY** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4)` | Direct copy/assignment of a value |
| 176 | `0x646eb0` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 177 | `0x646eb0` | **COPY** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4)` | Direct copy/assignment of a value |
| 178 | `0x646eb0` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 179 | `0x646eb0` | **COPY** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4)` | Direct copy/assignment of a value |
| 180 | `0x646eb0` | **COPY** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1)` | Direct copy/assignment of a value |
| 181 | `0x646eb4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x10000295, 4), (const, 0x1f, 4)` | Bitwise AND |
| 182 | `0x646eb4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 183 | `0x646eb4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4058, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 184 | `0x646eb8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x4f200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 185 | `0x646ebc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x10000295, 4), (const, 0x1f, 4)` | Bitwise AND |
| 186 | `0x646ebc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 187 | `0x646ebc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4050, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 188 | `0x646ec0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x4, 4)` | Bitwise AND |
| 189 | `0x646ec4` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x4f200, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 190 | `0x646ec8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x10000295, 4), (const, 0x1f, 4)` | Bitwise AND |
| 191 | `0x646ec8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 192 | `0x646ec8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(register, 0x4060, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 193 | `0x646ecc` | **INT_RIGHT** | `(unique, 0x2a200, 4)` | `(unique, 0x4f200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 194 | `0x646ecc` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x2a200, 4), (const, 0x1, 4)` | Bitwise AND |
| 195 | `0x646ecc` | **INT_OR** | `(unique, 0x2a600, 4)` | `(unique, 0x24300, 4), (unique, 0x100000ac, 4)` | Bitwise OR |
| 196 | `0x646ecc` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 197 | `0x646ecc` | **INT_AND** | `(unique, 0x100000ac, 4)` | `(unique, 0x2a200, 4), (const, 0x2, 4)` | Bitwise AND |
| 198 | `0x646ed0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x2a700, 4)` | Zero-extend integer to a larger bit-width |
| 199 | `0x646ed4` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 200 | `0x646ed4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 201 | `0x646ed4` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x646ed4` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000195, 8), (unique, 0xab00, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x646ed8` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 204 | `0x646ed8` | **CBRANCH** | `` | `(ram, 0x646f04, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 205 | `0x646ee8` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x646ee8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 207 | `0x646eec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c6, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 208 | `0x646eec` | **CBRANCH** | `` | `(ram, 0x646f7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 209 | `0x646eec` | **CAST** | `(unique, 0x100002c6, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 210 | `0x646ef4` | **PIECE** | `(unique, 0x100000c0, 8)` | `(ram, 0xd4363c, 4), (ram, 0xd43638, 4)` | Concatenate two values into a larger one |
| 211 | `0x646efc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer multiplication |
| 212 | `0x646efc` | **INT_ADD** | `(unique, 0x100002c7, 8)` | `(unique, 0x100000c0, 8), (unique, 0x51700, 8)` | Integer addition |
| 213 | `0x646efc` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100002c7, 8)` | Type cast without changing bit representation |
| 214 | `0x646f00` | **BRANCH** | `` | `(ram, 0x646fd8, 1)` | Unconditional jump to target address |
| 215 | `0x646f10` | **COPY** | `(unique, 0x100000e1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 216 | `0x646f14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 217 | `0x646f14` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x646f14` | **MULTIEQUAL** | `(unique, 0x100000de, 1)` | `(unique, 0x100000e1, 1), (unique, 0x100000df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x646f18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (ram, 0xd43648, 4)` | Integer equality comparison (==) |
| 220 | `0x646f20` | **CBRANCH** | `` | `(ram, 0x646f34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 221 | `0x646f24` | **COPY** | `(ram, 0xd4364c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 222 | `0x646f28` | **CBRANCH** | `` | `(ram, 0x646f84, 1), (unique, 0x100000de, 1)` | Conditional branch based on boolean condition |
| 223 | `0x646f30` | **COPY** | `(unique, 0x100000e0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 224 | `0x646f34` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(unique, 0x22f00, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x646f34` | **MULTIEQUAL** | `(unique, 0x100000df, 1)` | `(unique, 0x100000de, 1), (unique, 0x100000e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x646f38` | **INT_SEXT** | `(register, 0x4068, 8)` | `(ram, 0xd4364c, 4)` | Sign-extend integer to a larger bit-width |
| 227 | `0x646f3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x646f3c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 229 | `0x646f40` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100002b1, 1)` | Signed integer less-than (<) |
| 230 | `0x646f40` | **CBRANCH** | `` | `(ram, 0x646f14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 231 | `0x646f40` | **CAST** | `(unique, 0x100002b1, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 232 | `0x646f44` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 233 | `0x646f48` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x646f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 235 | `0x646f48` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x646f48` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x646f48` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x646f48` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x646f48` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x646f48` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x646f48` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x646f50` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xd4364c, 4)` | Sign-extend integer to a larger bit-width |
| 243 | `0x646f54` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x646f54` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 245 | `0x646f58` | **INT_ADD** | `(unique, 0x1000009d, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 246 | `0x646f60` | **INT_AND** | `(unique, 0x1000009a, 1)` | `(unique, 0x1000009d, 1), (const, 0x7f, 1)` | Bitwise AND |
| 247 | `0x646f60` | **INT_AND** | `(unique, 0x10000099, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 248 | `0x646f60` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000099, 1), (unique, 0x1000009a, 1)` | Bitwise OR |
| 249 | `0x646f64` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x646f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 251 | `0x646f64` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x646f64` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x646f64` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x646f64` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x646f64` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x646f64` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x646f64` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x646f68` | **PIECE** | `(unique, 0x100000c8, 8)` | `(ram, 0xd4363c, 4), (ram, 0xd43638, 4)` | Concatenate two values into a larger one |
| 259 | `0x646f6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd4364c, 4)` | Sign-extend integer to a larger bit-width |
| 260 | `0x646f74` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer multiplication |
| 261 | `0x646f74` | **INT_ADD** | `(unique, 0x100002b2, 8)` | `(unique, 0x100000c8, 8), (unique, 0x51700, 8)` | Integer addition |
| 262 | `0x646f74` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100002b2, 8)` | Type cast without changing bit representation |
| 263 | `0x646f78` | **BRANCH** | `` | `(ram, 0x646f88, 1)` | Unconditional jump to target address |
| 264 | `0x646f7c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 265 | `0x646f80` | **BRANCH** | `` | `(ram, 0x646fd8, 1)` | Unconditional jump to target address |
| 266 | `0x646f84` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 267 | `0x646f88` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x646f88` | **MULTIEQUAL** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (ram, 0xd43638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x646f88` | **MULTIEQUAL** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (ram, 0xd4363c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x646f88` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x646f88` | **MULTIEQUAL** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (ram, 0xd43648, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x646f88` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x646f88` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x646f88` | **MULTIEQUAL** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (ram, 0xd43634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x646f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 276 | `0x646f94` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x646f94` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x646f94` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x646f94` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x646f94` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x646f94` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x646f94` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x646f94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x646f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 4)` | Store value to memory address |
| 285 | `0x646f98` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x646f98` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x646f98` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x646f98` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x646f98` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x646f98` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x646f98` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x646f98` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x646f98` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x646f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 4)` | Store value to memory address |
| 295 | `0x646fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 296 | `0x646fa0` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x646fa0` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x646fa0` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x646fa0` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x646fa0` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x646fa0` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x646fa0` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x646fa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x646fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8), (const, 0xffff, 2)` | Store value to memory address |
| 305 | `0x646fa4` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x646fa4` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x646fa4` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x646fa4` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x646fa4` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x646fa4` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x646fa4` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x646fa4` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4098, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x646fa4` | **PTRADD** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x646fa4` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4098, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x646fa4` | **PTRADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x646fa4` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4098, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x646fa4` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000235, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x646fa4` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4098, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x646fa4` | **PTRADD** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x646fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0xffff, 2)` | Store value to memory address |
| 321 | `0x646fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0xffff, 2)` | Store value to memory address |
| 322 | `0x646fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8), (const, 0xffff, 2)` | Store value to memory address |
| 323 | `0x646fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8), (const, 0xffff, 2)` | Store value to memory address |
| 324 | `0x646fa8` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x646fa8` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x646fa8` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x646fa8` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x646fa8` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x646fa8` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x646fa8` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x646fa8` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4098, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x646fa8` | **PTRADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x646fa8` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4098, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x646fa8` | **PTRADD** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x646fa8` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4098, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x646fa8` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000275, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x646fa8` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4098, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x646fa8` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000285, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x646fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0xffff, 2)` | Store value to memory address |
| 340 | `0x646fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0xffff, 2)` | Store value to memory address |
| 341 | `0x646fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0xffff, 2)` | Store value to memory address |
| 342 | `0x646fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x100002ba, 8)` | Store value to memory address |
| 343 | `0x646fac` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x646fac` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x646fac` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x646fac` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x646fac` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x646fac` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x646fac` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x646fac` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0x930550, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x646fac` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x646fac` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 353 | `0x646fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 354 | `0x646fb0` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x646fb0` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x646fb0` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x646fb0` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x646fb0` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x646fb0` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x646fb0` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x646fb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x646fb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 363 | `0x646fb4` | **CBRANCH** | `` | `(ram, 0x64705c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 364 | `0x646fc8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4098, 4), (ram, 0xd43638, 4)` | Integer subtraction |
| 365 | `0x646fc8` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x646fcc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100002c2, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 367 | `0x646fcc` | **CAST** | `(unique, 0x100002c2, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 368 | `0x646fd0` | **INT_MULT** | `(unique, 0x74a00, 2)` | `(unique, 0x100000a4, 2), (const, 0xaaab, 2)` | Integer multiplication |
| 369 | `0x646fd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 370 | `0x646fd4` | **SUBPIECE** | `(unique, 0x100000a4, 2)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 371 | `0x646fd4` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x646fd4` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x646fd4` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x646fd4` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x646fd4` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x646fd4` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x646fd4` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x646fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8)` | Load value from memory address |
| 379 | `0x646fd8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x646fd8` | **MULTIEQUAL** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd43638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x646fd8` | **MULTIEQUAL** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd4363c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x646fd8` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x646fd8` | **MULTIEQUAL** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x646fd8` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x646fd8` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x646fd8` | **MULTIEQUAL** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x646fd8` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x646fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 389 | `0x646fe4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 390 | `0x646fe4` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x646fe4` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x646fe4` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x646fe4` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x646fe4` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x646fe4` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 396 | `0x646fe4` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x646fe4` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x646ff4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd43634, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 399 | `0x646ff4` | **CBRANCH** | `` | `(ram, 0x646e94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 400 | `0x646ff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x646ff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x647000` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 403 | `0x647000` | **CBRANCH** | `` | `(ram, 0x646e94, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 404 | `0x647008` | **CALL** | `` | `(ram, 0x64660c, 8), (register, 0x4098, 8)` | Direct function call |
| 405 | `0x647008` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x647008` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x647008` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x647008` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x647008` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x647008` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x647008` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x647014` | **PIECE** | `(unique, 0x100000d0, 8)` | `(ram, 0xd4363c, 4), (ram, 0xd43638, 4)` | Concatenate two values into a larger one |
| 413 | `0x647020` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100002cf, 8), (unique, 0x100000d0, 8)` | Integer subtraction |
| 414 | `0x647020` | **CAST** | `(unique, 0x100002cf, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 415 | `0x647024` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 416 | `0x647028` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000089, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 417 | `0x64702c` | **SUBPIECE** | `(unique, 0x10000089, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 418 | `0x64702c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 419 | `0x64702c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 420 | `0x647030` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x647030` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 422 | `0x647034` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 423 | `0x647038` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x647038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 425 | `0x647038` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x647038` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x647038` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x647038` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x647038` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x647038` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x647038` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x647044` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (ram, 0xd4364c, 4)` | Signed integer less-than (<) |
| 433 | `0x647044` | **CBRANCH** | `` | `(ram, 0x64704c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 434 | `0x647044` | **COPY** | `(unique, 0x10000299, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 435 | `0x647048` | **COPY** | `(unique, 0x1000029d, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 436 | `0x64704c` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(unique, 0x10000299, 4), (unique, 0x1000029d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x64704c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 438 | `0x647054` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0xffff, 2)` | Store value to memory address |
| 439 | `0x647054` | **INDIRECT** | `(ram, 0xd43638, 4)` | `(ram, 0xd43638, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x647054` | **INDIRECT** | `(ram, 0xd4363c, 4)` | `(ram, 0xd4363c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x647054` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x647054` | **INDIRECT** | `(ram, 0xd43648, 4)` | `(ram, 0xd43648, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x647054` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x647054` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x647054` | **INDIRECT** | `(ram, 0xd43634, 1)` | `(ram, 0xd43634, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x647058` | **BRANCH** | `` | `(ram, 0x646e94, 1)` | Unconditional jump to target address |
| 447 | `0x647068` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 448 | `0x64706c` | **COPY** | `(ram, 0xd43634, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 449 | `0x647070` | **BRANCH** | `` | `(ram, 0x646e94, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (unique, 0x10000295, 4) | ? | — | 312 | 1786 | 1474 |
| bVar2 | (unique, 0x100000de, 1) | ? | — | 537 | 1657 | 1120 |
| bVar2 | (unique, 0x100000df, 1) | ? | — | 1656 | 1657 | 1 |
| bVar2 | (unique, 0x100000e0, 1) | ? | — | 1657 | 1658 | 1 |
| bVar2 | (unique, 0x100000e1, 1) | ? | — | 1656 | 1659 | 3 |
| bVar2 | (register, 0x108, 1) | ? | — | 65 | 122 | 57 |
| this | (register, 0x4000, 8) | ? | — | 1722 | 1743 | 21 |
| bVar3 | (register, 0x108, 1) | ? | — | 269 | 1654 | 1385 |
| bVar3 | (register, 0x4000, 1) | ? | — | 305 | 1654 | 1349 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1651 | 1654 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1652 | 1654 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1653 | 1654 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 399 | 1651 | 1252 |
| iVar4 | (register, 0x4040, 4) | ? | — | 203 | 1792 | 1589 |
| iVar4 | (register, 0x4048, 4) | ? | — | 448 | 1788 | 1340 |
| r | (register, 0x4008, 1) | ? | — | 1170 | 1170 | 0 |
| lVar5 | (register, 0x4040, 8) | ? | — | 167 | 188 | 21 |
| b | (register, 0x4018, 1) | ? | — | 1200 | 1200 | 0 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 399 | 1799 | 1400 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 1254 | 1798 | 544 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 490 | 1254 | 764 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 640 | 1779 | 1139 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 1252 | 1794 | 542 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 669 | 1252 | 583 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 190 | 1804 | 1614 |
| g | (register, 0x4010, 1) | ? | — | 1145 | 1145 | 0 |
| piVar7 | (register, 0x40a0, 8) | ? | — | 355 | 1755 | 1400 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 245 | 1259 | 1014 |
| lVar8 | (register, 0x4040, 8) | ? | — | 356 | 389 | 33 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 245 | 1739 | 1494 |
| lVar8 | (register, 0x40a8, 8) | ? | — | 131 | 1259 | 1128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COctTree * | 1 |
| r | typedef UInt8 uchar | 1 |
| b | typedef UInt8 uchar | 1 |
| g | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | byte | (register, 0x4000, 1) |
| bVar3 | byte | (register, 0x4000, 1) |
| bVar3 | byte | (register, 0x4000, 1) |
| bVar3 | byte | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x100000de, 1) | 0x646f14 | CBRANCH@0x646f28, MULTIEQUAL@0x646f34 |
| bVar2 | (unique, 0x100000df, 1) | 0x646f34 | MULTIEQUAL@0x646f14 |
| bVar3 | (register, 0x4000, 1) | 0x646e94 | INT_AND@0x646ea8 |
| pCVar6 | (register, 0x4098, 8) | 0x646fd8 | PTRSUB@0x646fd8, CALLIND@0x646fe4, PTRSUB@0x646ff8, CALL@0x647008, CAST@0x647020 |
| pCVar6 | (register, 0x4098, 8) | 0x646f88 | PTRSUB@0x646f94, PTRSUB@0x646f98, PTRSUB@0x646f98, PTRSUB@0x646fa0, PTRSUB@0x646fa4, PT... |
| lVar8 | (register, 0x40a8, 8) | 0x646e1c | INT_ADD@0x646e1c, INT_ADD@0x646e78, INT_ADD@0x646e7c |

### SSA Def-Use Graph

Nodes: 31 | Edges: 112

## Decompiler AST

Nodes: 932 | Edges: 931

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x646d70 | — |
| block_1 | BlockNode | B1 | 0x646de4 | — |
| block_2 | BlockNode | B2 | 0x646eb4 | — |
| block_3 | BlockNode | B3 | 0x646f04 | — |
| block_4 | BlockNode | B4 | 0x646f14 | — |
| block_5 | BlockNode | B5 | 0x646f24 | — |
| block_6 | BlockNode | B6 | 0x646f84 | — |
| block_7 | BlockNode | B7 | 0x646f2c | — |
| block_8 | BlockNode | B8 | 0x646f34 | — |
| block_9 | BlockNode | B9 | 0x646f44 | — |
| block_10 | BlockNode | B10 | 0x646f88 | — |
| block_11 | BlockNode | B11 | 0x64705c | — |
| block_12 | BlockNode | B12 | 0x646fb8 | — |
| block_13 | BlockNode | B13 | 0x646edc | — |
| block_14 | BlockNode | B14 | 0x646f7c | — |
| block_15 | BlockNode | B15 | 0x646ef0 | — |
| block_16 | BlockNode | B16 | 0x646fd8 | — |
| block_17 | BlockNode | B17 | 0x646ff8 | — |
| block_18 | BlockNode | B18 | 0x647004 | — |
| block_19 | BlockNode | B19 | 0x647048 | — |
| block_20 | BlockNode | B20 | 0x64704c | — |
| block_21 | BlockNode | B21 | 0x646dec | — |
| block_22 | BlockNode | B22 | 0x646e1c | — |
| block_23 | BlockNode | B23 | 0x646e24 | — |
| block_24 | BlockNode | B24 | 0x646e30 | — |
| block_25 | BlockNode | B25 | 0x646e40 | — |
| block_26 | BlockNode | B26 | 0x646e74 | — |
| block_27 | BlockNode | B27 | 0x646e78 | — |
| block_28 | BlockNode | B28 | 0x646e7c | — |
| block_29 | BlockNode | B29 | 0x646e88 | — |
| block_30 | BlockNode | B30 | 0x646e94 | — |
| stmt_0 | StmtNode | assignment | 0x646d70 | 0 |
| expr_1 | ExprNode | (unique, 0x10000295, 4) (ram, 0xd43630, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x646da4 | 1 |
| expr_3 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd43630, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x646dac | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | load | 0x646db0 | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x646db0 | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x646db0 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x646db0 | 6 |
| expr_13 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | load | 0x646db4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x646db4 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x646db8 | 9 |
| expr_19 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (register, 0x4058, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x646db8 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 4) (register, 0x4008, 1) | — | — |
| stmt_22 | StmtNode | store | 0x646dbc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x646dbc | 12 |
| expr_25 | ExprNode | (ram, 0xd43638, 4) (ram, 0xd43638, 4), (const, 0x59, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x646dbc | 13 |
| expr_27 | ExprNode | (ram, 0xd4363c, 4) (ram, 0xd4363c, 4), (const, 0x59, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x646dbc | 14 |
| expr_29 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x59, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x646dbc | 15 |
| expr_31 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (const, 0x59, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x646dbc | 16 |
| expr_33 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x59, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x646dbc | 17 |
| expr_35 | ExprNode | (ram, 0xd43630, 4) (unique, 0x22f00, 4), (const, 0x59, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x646dbc | 18 |
| expr_37 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0x59, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x646dbc | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | load | 0x646dc0 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x646dc0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x646dc4 | 22 |
| expr_45 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x646dc4 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (register, 0x4010, 1) | — | — |
| stmt_48 | StmtNode | store | 0x646dc8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x646dc8 | 25 |
| expr_51 | ExprNode | (ram, 0xd43638, 4) (ram, 0xd43638, 4), (const, 0x65, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x646dc8 | 26 |
| expr_53 | ExprNode | (ram, 0xd4363c, 4) (ram, 0xd4363c, 4), (const, 0x65, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x646dc8 | 27 |
| expr_55 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x65, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x646dc8 | 28 |
| expr_57 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (const, 0x65, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x646dc8 | 29 |
| expr_59 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x65, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x646dc8 | 30 |
| expr_61 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x65, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x646dc8 | 31 |
| expr_63 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0x65, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x646dc8 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x646dd0 | 33 |
| expr_67 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x646dd0 | 34 |
| expr_69 | ExprNode | (register, 0x4060, 4) (register, 0x4018, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x646dd4 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | store | 0x646dd8 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x646dd8 | 37 |
| expr_75 | ExprNode | (ram, 0xd43638, 4) (ram, 0xd43638, 4), (const, 0x77, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x646dd8 | 38 |
| expr_77 | ExprNode | (ram, 0xd4363c, 4) (ram, 0xd4363c, 4), (const, 0x77, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x646dd8 | 39 |
| expr_79 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x77, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x646dd8 | 40 |
| expr_81 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (const, 0x77, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x646dd8 | 41 |
| expr_83 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x77, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x646dd8 | 42 |
| expr_85 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x77, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x646dd8 | 43 |
| expr_87 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0x77, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x646dd8 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | store | 0x646ddc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x646ddc | 46 |
| expr_93 | ExprNode | (ram, 0xd43638, 4) (ram, 0xd43638, 4), (const, 0x79, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x646ddc | 47 |
| expr_95 | ExprNode | (ram, 0xd4363c, 4) (ram, 0xd4363c, 4), (const, 0x79, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x646ddc | 48 |
| expr_97 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x79, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x646ddc | 49 |
| expr_99 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (const, 0x79, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x646ddc | 50 |
| expr_101 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x79, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x646ddc | 51 |
| expr_103 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x646ddc | 52 |
| expr_105 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0x79, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x646ddc | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x646de0 | 54 |
| expr_109 | ExprNode | None (ram, 0x646dec, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x646de4 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x646de4 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x646de8 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x646de8 | 58 |
| expr_117 | ExprNode | None (ram, 0x646eb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x646df4 | 59 |
| expr_119 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x646e14 | 60 |
| expr_121 | ExprNode | (ram, 0xd43630, 4) (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | store | 0x646e18 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x646e18 | 62 |
| expr_125 | ExprNode | (ram, 0xd43638, 4) (ram, 0xd43638, 4), (const, 0xa1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x646e18 | 63 |
| expr_127 | ExprNode | (ram, 0xd4363c, 4) (ram, 0xd4363c, 4), (const, 0xa1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x646e18 | 64 |
| expr_129 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0xa1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x646e18 | 65 |
| expr_131 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (const, 0xa1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x646e18 | 66 |
| expr_133 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0xa1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x646e18 | 67 |
| expr_135 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0xa1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x646e18 | 68 |
| expr_137 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0xa1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x646e18 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | load | 0x646e1c | 70 |
| expr_141 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x646e1c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x4c900, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x646e1c | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x646e1c | 73 |
| expr_147 | ExprNode | (ram, 0xd43638, 4) (ram, 0xd43638, 4), (ram, 0xd43638, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x646e1c | 74 |
| expr_149 | ExprNode | (ram, 0xd4363c, 4) (ram, 0xd4363c, 4), (ram, 0xd4363c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x646e1c | 75 |
| expr_151 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x646e1c | 76 |
| expr_153 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (ram, 0xd43648, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x646e1c | 77 |
| expr_155 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x646e1c | 78 |
| expr_157 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x646e1c | 79 |
| expr_159 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (ram, 0xd43634, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x646e1c | 80 |
| expr_161 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x646e1c | 81 |
| expr_163 | ExprNode | (unique, 0x100002df, 8) (unique, 0x100002d7, 8), (register, 0x40a8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x646e1c | 82 |
| expr_165 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x10000155, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x646e1c | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002df, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x646e20 | 84 |
| expr_169 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x646e20 | 85 |
| expr_171 | ExprNode | None (ram, 0x646e7c, 1), (unique, 0x30800, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x646e28 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | load | 0x646e28 | 87 |
| expr_175 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x646e2c | 88 |
| expr_177 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100002e7, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x646e2c | 89 |
| expr_179 | ExprNode | None (ram, 0x646e78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x646e2c | 90 |
| expr_181 | ExprNode | (unique, 0x100002a1, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x646e2c | 91 |
| expr_183 | ExprNode | (unique, 0x100002e7, 1) (unique, 0x4b700, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x646e30 | 92 |
| expr_185 | ExprNode | (unique, 0x100000b0, 8) (ram, 0xd4363c, 4), (ram, 0xd43638, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x646e38 | 93 |
| expr_187 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x646e38 | 94 |
| expr_189 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100000b0, 8), (unique, 0x51700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x646e38 | 95 |
| expr_191 | ExprNode | (register, 0x40a0, 8) (unique, 0x100002e8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x646e3c | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x646e3c | 97 |
| expr_195 | ExprNode | None (ram, 0x646e78, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x646e3c | 98 |
| expr_197 | ExprNode | (unique, 0x100002a5, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_198 | StmtNode | call | 0x646e44 | 99 |
| expr_199 | ExprNode | None (ram, 0x64660c, 8), (register, 0x40a0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x646e44 | 100 |
| expr_201 | ExprNode | (ram, 0xd43638, 4) (ram, 0xd43638, 4), (const, 0xc2, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x646e44 | 101 |
| expr_203 | ExprNode | (ram, 0xd4363c, 4) (ram, 0xd4363c, 4), (const, 0xc2, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x646e44 | 102 |
| expr_205 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0xc2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x646e44 | 103 |
| expr_207 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (const, 0xc2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x646e44 | 104 |
| expr_209 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0xc2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x646e44 | 105 |
| expr_211 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0xc2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x646e44 | 106 |
| expr_213 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0xc2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x646e48 | 107 |
| expr_215 | ExprNode | (unique, 0x100000b8, 8) (ram, 0xd4363c, 4), (ram, 0xd43638, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x646e4c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (unique, 0x100002f0, 8), (unique, 0x100000b8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x646e4c | 109 |
| expr_219 | ExprNode | (unique, 0x100002f0, 8) (register, 0x40a0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x646e50 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x646e54 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 4) (unique, 0x10000067, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x646e58 | 112 |
| expr_225 | ExprNode | (unique, 0x10000067, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x646e58 | 113 |
| expr_227 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x646e58 | 114 |
| expr_229 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x646e5c | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | load | 0x646e5c | 116 |
| expr_233 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x646e60 | 117 |
| expr_235 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x646e64 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | store | 0x646e64 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x646e64 | 120 |
| expr_241 | ExprNode | (ram, 0xd43638, 4) (ram, 0xd43638, 4), (const, 0xda, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x646e64 | 121 |
| expr_243 | ExprNode | (ram, 0xd4363c, 4) (ram, 0xd4363c, 4), (const, 0xda, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x646e64 | 122 |
| expr_245 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0xda, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x646e64 | 123 |
| expr_247 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (const, 0xda, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x646e64 | 124 |
| expr_249 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0xda, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x646e64 | 125 |
| expr_251 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0xda, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x646e64 | 126 |
| expr_253 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0xda, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x646e70 | 127 |
| expr_255 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x646e70 | 128 |
| expr_257 | ExprNode | None (ram, 0x646e78, 1), (unique, 0x2b00, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x646e70 | 129 |
| expr_259 | ExprNode | (unique, 0x100002a9, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x646e74 | 130 |
| expr_261 | ExprNode | (unique, 0x100002ad, 4) (register, 0x4040, 4) | — | — |
| stmt_262 | StmtNode | store | 0x646e78 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x646e78 | 132 |
| expr_265 | ExprNode | (ram, 0xd43638, 4) (ram, 0xd43638, 4), (const, 0xf1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x646e78 | 133 |
| expr_267 | ExprNode | (ram, 0xd43638, 4) (ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd43638, 4)... | — | — |
| stmt_268 | StmtNode | assignment | 0x646e78 | 134 |
| expr_269 | ExprNode | (ram, 0xd4363c, 4) (ram, 0xd4363c, 4), (const, 0xf1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x646e78 | 135 |
| expr_271 | ExprNode | (ram, 0xd4363c, 4) (ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd4363c, 4)... | — | — |
| stmt_272 | StmtNode | assignment | 0x646e78 | 136 |
| expr_273 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0xf1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x646e78 | 137 |
| expr_275 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)... | — | — |
| stmt_276 | StmtNode | assignment | 0x646e78 | 138 |
| expr_277 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (const, 0xf1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x646e78 | 139 |
| expr_279 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4)... | — | — |
| stmt_280 | StmtNode | assignment | 0x646e78 | 140 |
| expr_281 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0xf1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x646e78 | 141 |
| expr_283 | ExprNode | (ram, 0xd4364c, 4) (unique, 0x100002a1, 4), (unique, 0x100002a5, 4), (unique,... | — | — |
| stmt_284 | StmtNode | assignment | 0x646e78 | 142 |
| expr_285 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0xf1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x646e78 | 143 |
| expr_287 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4)... | — | — |
| stmt_288 | StmtNode | assignment | 0x646e78 | 144 |
| expr_289 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (const, 0xf1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x646e78 | 145 |
| expr_291 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1)... | — | — |
| stmt_292 | StmtNode | assignment | 0x646e78 | 146 |
| expr_293 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x646e78 | 147 |
| expr_295 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100002f8, 8), (register, 0x40a8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x646e78 | 148 |
| expr_297 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x1000016d, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x646e78 | 149 |
| expr_299 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000300, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x646e7c | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x646e7c | 151 |
| expr_303 | ExprNode | (ram, 0xd43638, 4) (ram, 0xd43638, 4), (ram, 0xd43638, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x646e7c | 152 |
| expr_305 | ExprNode | (ram, 0xd4363c, 4) (ram, 0xd4363c, 4), (ram, 0xd4363c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x646e7c | 153 |
| expr_307 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x646e7c | 154 |
| expr_309 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (ram, 0xd43648, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x646e7c | 155 |
| expr_311 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x646e7c | 156 |
| expr_313 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x646e7c | 157 |
| expr_315 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (ram, 0xd43634, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x646e80 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x646e84 | 159 |
| expr_319 | ExprNode | None (ram, 0x646e1c, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | load | 0x646e88 | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x646e88 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x646e8c | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x646e94 | 163 |
| expr_327 | ExprNode | (ram, 0xd43638, 4) (ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd43638, 4)... | — | — |
| stmt_328 | StmtNode | assignment | 0x646e94 | 164 |
| expr_329 | ExprNode | (ram, 0xd4363c, 4) (ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd4363c, 4)... | — | — |
| stmt_330 | StmtNode | assignment | 0x646e94 | 165 |
| expr_331 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)... | — | — |
| stmt_332 | StmtNode | assignment | 0x646e94 | 166 |
| expr_333 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4)... | — | — |
| stmt_334 | StmtNode | assignment | 0x646e94 | 167 |
| expr_335 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4)... | — | — |
| stmt_336 | StmtNode | assignment | 0x646e94 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1), (register, 0x4000, 1), (register,... | — | — |
| stmt_338 | StmtNode | assignment | 0x646e94 | 169 |
| expr_339 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4)... | — | — |
| stmt_340 | StmtNode | assignment | 0x646e94 | 170 |
| expr_341 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1)... | — | — |
| stmt_342 | StmtNode | assignment | 0x646ea8 | 171 |
| expr_343 | ExprNode | (unique, 0x10000308, 1) (register, 0x4000, 1), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x646ea8 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 1) (unique, 0x10000308, 1) | — | — |
| stmt_346 | StmtNode | return | 0x646eb0 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x646eb0 | 174 |
| expr_349 | ExprNode | (ram, 0xd43638, 4) (ram, 0xd43638, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x646eb0 | 175 |
| expr_351 | ExprNode | (ram, 0xd4363c, 4) (ram, 0xd4363c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x646eb0 | 176 |
| expr_353 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x646eb0 | 177 |
| expr_355 | ExprNode | (ram, 0xd43648, 4) (ram, 0xd43648, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x646eb0 | 178 |
| expr_357 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x646eb0 | 179 |
| expr_359 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x646eb0 | 180 |
| expr_361 | ExprNode | (ram, 0xd43634, 1) (ram, 0xd43634, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x646eb4 | 181 |
| expr_363 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x10000295, 4), (const, 0x1f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x646eb4 | 182 |
| expr_365 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x646eb4 | 183 |
| expr_367 | ExprNode | (unique, 0x4f200, 4) (register, 0x4058, 4), (unique, 0x4f000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x646eb8 | 184 |
| expr_369 | ExprNode | (unique, 0x50c00, 4) (unique, 0x4f200, 4), (const, 0x5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x646ebc | 185 |
| expr_371 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x10000295, 4), (const, 0x1f, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x646ebc | 186 |
| expr_373 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x646ebc | 187 |
| expr_375 | ExprNode | (unique, 0x4f200, 4) (register, 0x4050, 4), (unique, 0x4f000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x646ec0 | 188 |
| expr_377 | ExprNode | (unique, 0x24300, 4) (unique, 0x50c00, 4), (const, 0x4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x646ec4 | 189 |
| expr_379 | ExprNode | (unique, 0x2a200, 4) (unique, 0x4f200, 4), (const, 0x6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x646ec8 | 190 |
| expr_381 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x10000295, 4), (const, 0x1f, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x646ec8 | 191 |
| expr_383 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x646ec8 | 192 |
| expr_385 | ExprNode | (unique, 0x4f200, 4) (register, 0x4060, 4), (unique, 0x4f000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x646ecc | 193 |
| expr_387 | ExprNode | (unique, 0x2a200, 4) (unique, 0x4f200, 4), (const, 0x7, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x646ecc | 194 |
| expr_389 | ExprNode | (unique, 0x2a400, 4) (unique, 0x2a200, 4), (const, 0x1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x646ecc | 195 |
| expr_391 | ExprNode | (unique, 0x2a600, 4) (unique, 0x24300, 4), (unique, 0x100000ac, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x646ecc | 196 |
| expr_393 | ExprNode | (unique, 0x2a700, 4) (unique, 0x2a600, 4), (unique, 0x2a400, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x646ecc | 197 |
| expr_395 | ExprNode | (unique, 0x100000ac, 4) (unique, 0x2a200, 4), (const, 0x2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x646ed0 | 198 |
| expr_397 | ExprNode | (unique, 0xab00, 8) (unique, 0x2a700, 4) | — | — |
| stmt_398 | StmtNode | load | 0x646ed4 | 199 |
| expr_399 | ExprNode | (unique, 0x4c500, 2) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x646ed4 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (unique, 0x4c500, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x646ed4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x646ed4 | 202 |
| expr_405 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000195, 8), (unique, 0xab00, 8), (const, 0... | — | — |
| stmt_406 | StmtNode | assignment | 0x646ed8 | 203 |
| expr_407 | ExprNode | (unique, 0x30800, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x646ed8 | 204 |
| expr_409 | ExprNode | None (ram, 0x646f04, 1), (unique, 0x30800, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x646ee8 | 205 |
| expr_411 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | load | 0x646ee8 | 206 |
| expr_413 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x646eec | 207 |
| expr_415 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002c6, 1), (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | branch | 0x646eec | 208 |
| expr_417 | ExprNode | None (ram, 0x646f7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x646eec | 209 |
| expr_419 | ExprNode | (unique, 0x100002c6, 1) (unique, 0x4b700, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x646ef4 | 210 |
| expr_421 | ExprNode | (unique, 0x100000c0, 8) (ram, 0xd4363c, 4), (ram, 0xd43638, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x646efc | 211 |
| expr_423 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x646efc | 212 |
| expr_425 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100000c0, 8), (unique, 0x51700, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x646efc | 213 |
| expr_427 | ExprNode | (register, 0x4098, 8) (unique, 0x100002c7, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x646f00 | 214 |
| expr_429 | ExprNode | None (ram, 0x646fd8, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x646f10 | 215 |
| expr_431 | ExprNode | (unique, 0x100000e1, 1) (const, 0x0, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x646f14 | 216 |
| expr_433 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x646f14 | 217 |
| expr_435 | ExprNode | (register, 0x4050, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x646f14 | 218 |
| expr_437 | ExprNode | (unique, 0x100000de, 1) (unique, 0x100000e1, 1), (unique, 0x100000df, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x646f18 | 219 |
| expr_439 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (ram, 0xd43648, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x646f20 | 220 |
| expr_441 | ExprNode | None (ram, 0x646f34, 1), (register, 0x108, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x646f24 | 221 |
| expr_443 | ExprNode | (ram, 0xd4364c, 4) (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x646f28 | 222 |
| expr_445 | ExprNode | None (ram, 0x646f84, 1), (unique, 0x100000de, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x646f30 | 223 |
| expr_447 | ExprNode | (unique, 0x100000e0, 1) (const, 0x1, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x646f34 | 224 |
| expr_449 | ExprNode | (ram, 0xd4364c, 4) (unique, 0x22f00, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x646f34 | 225 |
| expr_451 | ExprNode | (unique, 0x100000df, 1) (unique, 0x100000de, 1), (unique, 0x100000e0, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x646f38 | 226 |
| expr_453 | ExprNode | (register, 0x4068, 8) (ram, 0xd4364c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x646f3c | 227 |
| expr_455 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_456 | StmtNode | load | 0x646f3c | 228 |
| expr_457 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x646f40 | 229 |
| expr_459 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100002b1, 1) | — | — |
| stmt_460 | StmtNode | branch | 0x646f40 | 230 |
| expr_461 | ExprNode | None (ram, 0x646f14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x646f40 | 231 |
| expr_463 | ExprNode | (unique, 0x100002b1, 1) (unique, 0x4b700, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x646f44 | 232 |
| expr_465 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_466 | StmtNode | assignment | 0x646f48 | 233 |
| expr_467 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x646d70 | (unique, 0x10000295, 4) = copy((ram, 0xd43630, 4)) | (unique, 0x10000295, 4) | (ram, 0xd43630, 4) | inferred |
| 1 | 0x646da4 | (unique, 0x22f00, 4) = (ram, 0xd43630, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd43630, 4), (const, 0x1, 4) | exact |
| 2 | 0x646dac | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 3 | 0x646db0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x646db0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x646db0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x646db0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x646db4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x646db4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 9 | 0x646db8 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (register, 0x4058, 4) | exact |
| 10 | 0x646db8 | (register, 0x4058, 4) = int_zext((register, 0x4008, 1)) | (register, 0x4058, 4) | (register, 0x4008, 1) | inferred |
| 11 | 0x646dbc | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 12 | 0x646dbc | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x59, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x59, 4) | inferred |
| 13 | 0x646dbc | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x59, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x59, 4) | inferred |
| 14 | 0x646dbc | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x59, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x59, 4) | inferred |
| 15 | 0x646dbc | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x59, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x59, 4) | inferred |
| 16 | 0x646dbc | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x59, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x59, 4) | inferred |
| 17 | 0x646dbc | (ram, 0xd43630, 4) = indirect((unique, 0x22f00, 4), (const, 0x59, 4)) | (ram, 0xd43630, 4) | (unique, 0x22f00, 4), (const, 0x59, 4) | inferred |
| 18 | 0x646dbc | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x59, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x59, 4) | inferred |
| 19 | 0x646dbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 20 | 0x646dc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x646dc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 22 | 0x646dc4 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | exact |
| 23 | 0x646dc4 | (register, 0x4050, 4) = int_zext((register, 0x4010, 1)) | (register, 0x4050, 4) | (register, 0x4010, 1) | inferred |
| 24 | 0x646dc8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 25 | 0x646dc8 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x65, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x65, 4) | inferred |
| 26 | 0x646dc8 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x65, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x65, 4) | inferred |
| 27 | 0x646dc8 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x65, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x65, 4) | inferred |
| 28 | 0x646dc8 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x65, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x65, 4) | inferred |
| 29 | 0x646dc8 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x65, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x65, 4) | inferred |
| 30 | 0x646dc8 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x65, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x65, 4) | inferred |
| 31 | 0x646dc8 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x65, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x65, 4) | inferred |
| 32 | 0x646dc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 33 | 0x646dd0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4060, 4) | exact |
| 34 | 0x646dd0 | (register, 0x4060, 4) = int_zext((register, 0x4018, 1)) | (register, 0x4060, 4) | (register, 0x4018, 1) | inferred |
| 35 | 0x646dd4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 36 | 0x646dd8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 37 | 0x646dd8 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x77, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x77, 4) | inferred |
| 38 | 0x646dd8 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x77, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x77, 4) | inferred |
| 39 | 0x646dd8 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x77, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x77, 4) | inferred |
| 40 | 0x646dd8 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x77, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x77, 4) | inferred |
| 41 | 0x646dd8 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x77, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x77, 4) | inferred |
| 42 | 0x646dd8 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x77, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x77, 4) | inferred |
| 43 | 0x646dd8 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x77, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x77, 4) | inferred |
| 44 | 0x646dd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 45 | 0x646ddc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 46 | 0x646ddc | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x79, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x79, 4) | inferred |
| 47 | 0x646ddc | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x79, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x79, 4) | inferred |
| 48 | 0x646ddc | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x79, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x79, 4) | inferred |
| 49 | 0x646ddc | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x79, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x79, 4) | inferred |
| 50 | 0x646ddc | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x79, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x79, 4) | inferred |
| 51 | 0x646ddc | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x79, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x79, 4) | inferred |
| 52 | 0x646ddc | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x79, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x79, 4) | inferred |
| 53 | 0x646ddc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 54 | 0x646de0 | if ((register, 0x108, 1)) goto (ram, 0x646dec, 1) |  | (ram, 0x646dec, 1), (register, 0x108, 1) | inferred |
| 55 | 0x646de4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x646de4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 57 | 0x646de8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 58 | 0x646de8 | if ((unique, 0x31500, 1)) goto (ram, 0x646eb4, 1) |  | (ram, 0x646eb4, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x646df4 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x646e14 | (ram, 0xd43630, 4) = copy((const, 0x0, 4)) | (ram, 0xd43630, 4) | (const, 0x0, 4) | inferred |
| 61 | 0x646e18 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 62 | 0x646e18 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0xa1, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0xa1, 4) | inferred |
| 63 | 0x646e18 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0xa1, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0xa1, 4) | inferred |
| 64 | 0x646e18 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0xa1, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0xa1, 4) | inferred |
| 65 | 0x646e18 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0xa1, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0xa1, 4) | inferred |
| 66 | 0x646e18 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0xa1, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0xa1, 4) | inferred |
| 67 | 0x646e18 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0xa1, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0xa1, 4) | inferred |
| 68 | 0x646e18 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0xa1, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0xa1, 4) | inferred |
| 69 | 0x646e18 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 70 | 0x646e1c | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x646e1c | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 72 | 0x646e1c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x646e1c | (ram, 0xd43638, 4) = phi((ram, 0xd43638, 4), (ram, 0xd43638, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (ram, 0xd43638, 4) | inferred |
| 74 | 0x646e1c | (ram, 0xd4363c, 4) = phi((ram, 0xd4363c, 4), (ram, 0xd4363c, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (ram, 0xd4363c, 4) | inferred |
| 75 | 0x646e1c | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 76 | 0x646e1c | (ram, 0xd43648, 4) = phi((ram, 0xd43648, 4), (ram, 0xd43648, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (ram, 0xd43648, 4) | inferred |
| 77 | 0x646e1c | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 78 | 0x646e1c | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 79 | 0x646e1c | (ram, 0xd43634, 1) = phi((ram, 0xd43634, 1), (ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (ram, 0xd43634, 1) | inferred |
| 80 | 0x646e1c | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 81 | 0x646e1c | (unique, 0x100002df, 8) = (unique, 0x100002d7, 8) + (register, 0x40a8, 8) | (unique, 0x100002df, 8) | (unique, 0x100002d7, 8), (register, 0x40a8, 8) | exact |
| 82 | 0x646e1c | (unique, 0x100002d7, 8) = cast((unique, 0x10000155, 8)) | (unique, 0x100002d7, 8) | (unique, 0x10000155, 8) | inferred |
| 83 | 0x646e1c | (unique, 0xe300, 8) = cast((unique, 0x100002df, 8)) | (unique, 0xe300, 8) | (unique, 0x100002df, 8) | inferred |
| 84 | 0x646e20 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 85 | 0x646e20 | if ((unique, 0x30800, 1)) goto (ram, 0x646e7c, 1) |  | (ram, 0x646e7c, 1), (unique, 0x30800, 1) | inferred |
| 86 | 0x646e28 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 87 | 0x646e28 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 88 | 0x646e2c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100002e7, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100002e7, 1) | inferred |
| 89 | 0x646e2c | if ((unique, 0x30c00, 1)) goto (ram, 0x646e78, 1) |  | (ram, 0x646e78, 1), (unique, 0x30c00, 1) | inferred |
| 90 | 0x646e2c | (unique, 0x100002a1, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100002a1, 4) | (ram, 0xd4364c, 4) | inferred |
| 91 | 0x646e2c | (unique, 0x100002e7, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002e7, 1) | (unique, 0x4b700, 1) | inferred |
| 92 | 0x646e30 | (unique, 0x100000b0, 8) = piece((ram, 0xd4363c, 4), (ram, 0xd43638, 4)) | (unique, 0x100000b0, 8) | (ram, 0xd4363c, 4), (ram, 0xd43638, 4) | inferred |
| 93 | 0x646e38 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 94 | 0x646e38 | (unique, 0x100002e8, 8) = (unique, 0x100000b0, 8) + (unique, 0x51700, 8) | (unique, 0x100002e8, 8) | (unique, 0x100000b0, 8), (unique, 0x51700, 8) | exact |
| 95 | 0x646e38 | (register, 0x40a0, 8) = cast((unique, 0x100002e8, 8)) | (register, 0x40a0, 8) | (unique, 0x100002e8, 8) | inferred |
| 96 | 0x646e3c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 97 | 0x646e3c | if ((unique, 0x31600, 1)) goto (ram, 0x646e78, 1) |  | (ram, 0x646e78, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x646e3c | (unique, 0x100002a5, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100002a5, 4) | (ram, 0xd4364c, 4) | inferred |
| 99 | 0x646e44 | (ram, 0x64660c, 8)((register, 0x40a0, 8)) |  | (ram, 0x64660c, 8), (register, 0x40a0, 8) | inferred |
| 100 | 0x646e44 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0xc2, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0xc2, 4) | inferred |
| 101 | 0x646e44 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0xc2, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0xc2, 4) | inferred |
| 102 | 0x646e44 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0xc2, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0xc2, 4) | inferred |
| 103 | 0x646e44 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0xc2, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0xc2, 4) | inferred |
| 104 | 0x646e44 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0xc2, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0xc2, 4) | inferred |
| 105 | 0x646e44 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0xc2, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0xc2, 4) | inferred |
| 106 | 0x646e44 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0xc2, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0xc2, 4) | inferred |
| 107 | 0x646e48 | (unique, 0x100000b8, 8) = piece((ram, 0xd4363c, 4), (ram, 0xd43638, 4)) | (unique, 0x100000b8, 8) | (ram, 0xd4363c, 4), (ram, 0xd43638, 4) | inferred |
| 108 | 0x646e4c | (register, 0x4040, 8) = (unique, 0x100002f0, 8) - (unique, 0x100000b8, 8) | (register, 0x4040, 8) | (unique, 0x100002f0, 8), (unique, 0x100000b8, 8) | exact |
| 109 | 0x646e4c | (unique, 0x100002f0, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002f0, 8) | (register, 0x40a0, 8) | inferred |
| 110 | 0x646e50 | (register, 0x4040, 8) = int_sright((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 111 | 0x646e54 | (register, 0x4040, 4) = int_mult((unique, 0x10000067, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4040, 4) | (unique, 0x10000067, 4), (const, 0xaaaaaaab, 4) | inferred |
| 112 | 0x646e58 | (unique, 0x10000067, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000067, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 113 | 0x646e58 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 114 | 0x646e58 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 115 | 0x646e5c | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 116 | 0x646e5c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 117 | 0x646e60 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 118 | 0x646e64 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 119 | 0x646e64 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 120 | 0x646e64 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0xda, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0xda, 4) | inferred |
| 121 | 0x646e64 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0xda, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0xda, 4) | inferred |
| 122 | 0x646e64 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0xda, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0xda, 4) | inferred |
| 123 | 0x646e64 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0xda, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0xda, 4) | inferred |
| 124 | 0x646e64 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0xda, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0xda, 4) | inferred |
| 125 | 0x646e64 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0xda, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0xda, 4) | inferred |
| 126 | 0x646e64 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0xda, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0xda, 4) | inferred |
| 127 | 0x646e70 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (ram, 0xd4364c, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (ram, 0xd4364c, 4) | inferred |
| 128 | 0x646e70 | if ((unique, 0x2b00, 1)) goto (ram, 0x646e78, 1) |  | (ram, 0x646e78, 1), (unique, 0x2b00, 1) | inferred |
| 129 | 0x646e70 | (unique, 0x100002a9, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100002a9, 4) | (ram, 0xd4364c, 4) | inferred |
| 130 | 0x646e74 | (unique, 0x100002ad, 4) = copy((register, 0x4040, 4)) | (unique, 0x100002ad, 4) | (register, 0x4040, 4) | inferred |
| 131 | 0x646e78 | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 132 | 0x646e78 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0xf1, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0xf1, 4) | inferred |
| 133 | 0x646e78 | (ram, 0xd43638, 4) = phi((ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd43638, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0... | inferred |
| 134 | 0x646e78 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0xf1, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0xf1, 4) | inferred |
| 135 | 0x646e78 | (ram, 0xd4363c, 4) = phi((ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd4363c, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0... | inferred |
| 136 | 0x646e78 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0xf1, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0xf1, 4) | inferred |
| 137 | 0x646e78 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0... | inferred |
| 138 | 0x646e78 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0xf1, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0xf1, 4) | inferred |
| 139 | 0x646e78 | (ram, 0xd43648, 4) = phi((ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0... | inferred |
| 140 | 0x646e78 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0xf1, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0xf1, 4) | inferred |
| 141 | 0x646e78 | (ram, 0xd4364c, 4) = phi((unique, 0x100002a1, 4), (unique, 0x100002a5, 4), (unique, 0x100002a9, 4), (unique, 0x100002ad, 4)) | (ram, 0xd4364c, 4) | (unique, 0x100002a1, 4), (unique, 0x100002a5, 4), (unique, 0x100002... | inferred |
| 142 | 0x646e78 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0xf1, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0xf1, 4) | inferred |
| 143 | 0x646e78 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0... | inferred |
| 144 | 0x646e78 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0xf1, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0xf1, 4) | inferred |
| 145 | 0x646e78 | (ram, 0xd43634, 1) = phi((ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0... | inferred |
| 146 | 0x646e78 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 147 | 0x646e78 | (unique, 0x10000300, 8) = (unique, 0x100002f8, 8) + (register, 0x40a8, 8) | (unique, 0x10000300, 8) | (unique, 0x100002f8, 8), (register, 0x40a8, 8) | exact |
| 148 | 0x646e78 | (unique, 0x100002f8, 8) = cast((unique, 0x1000016d, 8)) | (unique, 0x100002f8, 8) | (unique, 0x1000016d, 8) | inferred |
| 149 | 0x646e78 | (unique, 0xe300, 8) = cast((unique, 0x10000300, 8)) | (unique, 0xe300, 8) | (unique, 0x10000300, 8) | inferred |
| 150 | 0x646e7c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | exact |
| 151 | 0x646e7c | (ram, 0xd43638, 4) = phi((ram, 0xd43638, 4), (ram, 0xd43638, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (ram, 0xd43638, 4) | inferred |
| 152 | 0x646e7c | (ram, 0xd4363c, 4) = phi((ram, 0xd4363c, 4), (ram, 0xd4363c, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (ram, 0xd4363c, 4) | inferred |
| 153 | 0x646e7c | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 154 | 0x646e7c | (ram, 0xd43648, 4) = phi((ram, 0xd43648, 4), (ram, 0xd43648, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (ram, 0xd43648, 4) | inferred |
| 155 | 0x646e7c | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 156 | 0x646e7c | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 157 | 0x646e7c | (ram, 0xd43634, 1) = phi((ram, 0xd43634, 1), (ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (ram, 0xd43634, 1) | inferred |
| 158 | 0x646e80 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 159 | 0x646e84 | if ((register, 0x108, 1)) goto (ram, 0x646e1c, 1) |  | (ram, 0x646e1c, 1), (register, 0x108, 1) | inferred |
| 160 | 0x646e88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x646e88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 162 | 0x646e8c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 163 | 0x646e94 | (ram, 0xd43638, 4) = phi((ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd43638, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0... | inferred |
| 164 | 0x646e94 | (ram, 0xd4363c, 4) = phi((ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd4363c, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0... | inferred |
| 165 | 0x646e94 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0... | inferred |
| 166 | 0x646e94 | (ram, 0xd43648, 4) = phi((ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0... | inferred |
| 167 | 0x646e94 | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0... | inferred |
| 168 | 0x646e94 | (register, 0x4000, 1) = phi((register, 0x108, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x108, 1), (register, 0x4000, 1), (register, 0x4000, 1),... | inferred |
| 169 | 0x646e94 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0... | inferred |
| 170 | 0x646e94 | (ram, 0xd43634, 1) = phi((ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0... | inferred |
| 171 | 0x646ea8 | (unique, 0x10000308, 1) = int_and((register, 0x4000, 1), (const, 0x1, 1)) | (unique, 0x10000308, 1) | (register, 0x4000, 1), (const, 0x1, 1) | inferred |
| 172 | 0x646ea8 | (register, 0x4000, 1) = cast((unique, 0x10000308, 1)) | (register, 0x4000, 1) | (unique, 0x10000308, 1) | inferred |
| 173 | 0x646eb0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 174 | 0x646eb0 | (ram, 0xd43638, 4) = copy((ram, 0xd43638, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4) | inferred |
| 175 | 0x646eb0 | (ram, 0xd4363c, 4) = copy((ram, 0xd4363c, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4) | inferred |
| 176 | 0x646eb0 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 177 | 0x646eb0 | (ram, 0xd43648, 4) = copy((ram, 0xd43648, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4) | inferred |
| 178 | 0x646eb0 | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |
| 179 | 0x646eb0 | (ram, 0xd43630, 4) = copy((ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4) | inferred |
| 180 | 0x646eb0 | (ram, 0xd43634, 1) = copy((ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1) | inferred |
| 181 | 0x646eb4 | (unique, 0x4ee00, 4) = int_and((unique, 0x10000295, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x10000295, 4), (const, 0x1f, 4) | inferred |
| 182 | 0x646eb4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 183 | 0x646eb4 | (unique, 0x4f200, 4) = int_left((register, 0x4058, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4058, 4), (unique, 0x4f000, 8) | inferred |
| 184 | 0x646eb8 | (unique, 0x50c00, 4) = int_right((unique, 0x4f200, 4), (const, 0x5, 4)) | (unique, 0x50c00, 4) | (unique, 0x4f200, 4), (const, 0x5, 4) | inferred |
| 185 | 0x646ebc | (unique, 0x4ee00, 4) = int_and((unique, 0x10000295, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x10000295, 4), (const, 0x1f, 4) | inferred |
| 186 | 0x646ebc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 187 | 0x646ebc | (unique, 0x4f200, 4) = int_left((register, 0x4050, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4050, 4), (unique, 0x4f000, 8) | inferred |
| 188 | 0x646ec0 | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x4, 4) | inferred |
| 189 | 0x646ec4 | (unique, 0x2a200, 4) = int_right((unique, 0x4f200, 4), (const, 0x6, 4)) | (unique, 0x2a200, 4) | (unique, 0x4f200, 4), (const, 0x6, 4) | inferred |
| 190 | 0x646ec8 | (unique, 0x4ee00, 4) = int_and((unique, 0x10000295, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x10000295, 4), (const, 0x1f, 4) | inferred |
| 191 | 0x646ec8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 192 | 0x646ec8 | (unique, 0x4f200, 4) = int_left((register, 0x4060, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (register, 0x4060, 4), (unique, 0x4f000, 8) | inferred |
| 193 | 0x646ecc | (unique, 0x2a200, 4) = int_right((unique, 0x4f200, 4), (const, 0x7, 4)) | (unique, 0x2a200, 4) | (unique, 0x4f200, 4), (const, 0x7, 4) | inferred |
| 194 | 0x646ecc | (unique, 0x2a400, 4) = int_and((unique, 0x2a200, 4), (const, 0x1, 4)) | (unique, 0x2a400, 4) | (unique, 0x2a200, 4), (const, 0x1, 4) | inferred |
| 195 | 0x646ecc | (unique, 0x2a600, 4) = int_or((unique, 0x24300, 4), (unique, 0x100000ac, 4)) | (unique, 0x2a600, 4) | (unique, 0x24300, 4), (unique, 0x100000ac, 4) | inferred |
| 196 | 0x646ecc | (unique, 0x2a700, 4) = int_or((unique, 0x2a600, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a600, 4), (unique, 0x2a400, 4) | inferred |
| 197 | 0x646ecc | (unique, 0x100000ac, 4) = int_and((unique, 0x2a200, 4), (const, 0x2, 4)) | (unique, 0x100000ac, 4) | (unique, 0x2a200, 4), (const, 0x2, 4) | inferred |
| 198 | 0x646ed0 | (unique, 0xab00, 8) = int_zext((unique, 0x2a700, 4)) | (unique, 0xab00, 8) | (unique, 0x2a700, 4) | inferred |
| 199 | 0x646ed4 | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 200 | 0x646ed4 | (register, 0x4040, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4040, 8) | (unique, 0x4c500, 2) | inferred |
| 201 | 0x646ed4 | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 202 | 0x646ed4 | (register, 0x40a0, 8) = ptradd((unique, 0x10000195, 8), (unique, 0xab00, 8), (const, 0x2, 8)) | (register, 0x40a0, 8) | (unique, 0x10000195, 8), (unique, 0xab00, 8), (const, 0x2, 8) | inferred |
| 203 | 0x646ed8 | (unique, 0x30800, 1) = int_sless((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x646ed8 | if ((unique, 0x30800, 1)) goto (ram, 0x646f04, 1) |  | (ram, 0x646f04, 1), (unique, 0x30800, 1) | inferred |
| 205 | 0x646ee8 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 206 | 0x646ee8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 207 | 0x646eec | (unique, 0x30c00, 1) = int_sless((unique, 0x100002c6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002c6, 1), (const, 0x0, 1) | inferred |
| 208 | 0x646eec | if ((unique, 0x30c00, 1)) goto (ram, 0x646f7c, 1) |  | (ram, 0x646f7c, 1), (unique, 0x30c00, 1) | inferred |
| 209 | 0x646eec | (unique, 0x100002c6, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002c6, 1) | (unique, 0x4b700, 1) | inferred |
| 210 | 0x646ef4 | (unique, 0x100000c0, 8) = piece((ram, 0xd4363c, 4), (ram, 0xd43638, 4)) | (unique, 0x100000c0, 8) | (ram, 0xd4363c, 4), (ram, 0xd43638, 4) | inferred |
| 211 | 0x646efc | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 212 | 0x646efc | (unique, 0x100002c7, 8) = (unique, 0x100000c0, 8) + (unique, 0x51700, 8) | (unique, 0x100002c7, 8) | (unique, 0x100000c0, 8), (unique, 0x51700, 8) | exact |
| 213 | 0x646efc | (register, 0x4098, 8) = cast((unique, 0x100002c7, 8)) | (register, 0x4098, 8) | (unique, 0x100002c7, 8) | inferred |
| 214 | 0x646f00 | branch((ram, 0x646fd8, 1)) |  | (ram, 0x646fd8, 1) | inferred |
| 215 | 0x646f10 | (unique, 0x100000e1, 1) = copy((const, 0x0, 1)) | (unique, 0x100000e1, 1) | (const, 0x0, 1) | inferred |
| 216 | 0x646f14 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 217 | 0x646f14 | (register, 0x4050, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (register, 0x4050, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 218 | 0x646f14 | (unique, 0x100000de, 1) = phi((unique, 0x100000e1, 1), (unique, 0x100000df, 1)) | (unique, 0x100000de, 1) | (unique, 0x100000e1, 1), (unique, 0x100000df, 1) | inferred |
| 219 | 0x646f18 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (ram, 0xd43648, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (ram, 0xd43648, 4) | inferred |
| 220 | 0x646f20 | if ((register, 0x108, 1)) goto (ram, 0x646f34, 1) |  | (ram, 0x646f34, 1), (register, 0x108, 1) | inferred |
| 221 | 0x646f24 | (ram, 0xd4364c, 4) = copy((const, 0x0, 4)) | (ram, 0xd4364c, 4) | (const, 0x0, 4) | inferred |
| 222 | 0x646f28 | if ((unique, 0x100000de, 1)) goto (ram, 0x646f84, 1) |  | (ram, 0x646f84, 1), (unique, 0x100000de, 1) | inferred |
| 223 | 0x646f30 | (unique, 0x100000e0, 1) = copy((const, 0x1, 1)) | (unique, 0x100000e0, 1) | (const, 0x1, 1) | inferred |
| 224 | 0x646f34 | (ram, 0xd4364c, 4) = phi((unique, 0x22f00, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (unique, 0x22f00, 4), (ram, 0xd4364c, 4) | inferred |
| 225 | 0x646f34 | (unique, 0x100000df, 1) = phi((unique, 0x100000de, 1), (unique, 0x100000e0, 1)) | (unique, 0x100000df, 1) | (unique, 0x100000de, 1), (unique, 0x100000e0, 1) | inferred |
| 226 | 0x646f38 | (register, 0x4068, 8) = int_sext((ram, 0xd4364c, 4)) | (register, 0x4068, 8) | (ram, 0xd4364c, 4) | inferred |
| 227 | 0x646f3c | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 228 | 0x646f3c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 229 | 0x646f40 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100002b1, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100002b1, 1) | inferred |
| 230 | 0x646f40 | if ((unique, 0x30c00, 1)) goto (ram, 0x646f14, 1) |  | (ram, 0x646f14, 1), (unique, 0x30c00, 1) | inferred |
| 231 | 0x646f40 | (unique, 0x100002b1, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002b1, 1) | (unique, 0x4b700, 1) | inferred |
| 232 | 0x646f44 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 233 | 0x646f48 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 234 | 0x646f48 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 235 | 0x646f48 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x232, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x232, 4) | inferred |
| 236 | 0x646f48 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x232, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x232, 4) | inferred |
| 237 | 0x646f48 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x232, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x232, 4) | inferred |
| 238 | 0x646f48 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x232, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x232, 4) | inferred |
| 239 | 0x646f48 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x232, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x232, 4) | inferred |
| 240 | 0x646f48 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x232, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x232, 4) | inferred |
| 241 | 0x646f48 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x232, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x232, 4) | inferred |
| 242 | 0x646f50 | (register, 0x4050, 8) = int_sext((ram, 0xd4364c, 4)) | (register, 0x4050, 8) | (ram, 0xd4364c, 4) | inferred |
| 243 | 0x646f54 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 244 | 0x646f54 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 245 | 0x646f58 | (unique, 0x1000009d, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x1000009d, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 246 | 0x646f60 | (unique, 0x1000009a, 1) = int_and((unique, 0x1000009d, 1), (const, 0x7f, 1)) | (unique, 0x1000009a, 1) | (unique, 0x1000009d, 1), (const, 0x7f, 1) | inferred |
| 247 | 0x646f60 | (unique, 0x10000099, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000099, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 248 | 0x646f60 | (unique, 0x74900, 1) = int_or((unique, 0x10000099, 1), (unique, 0x1000009a, 1)) | (unique, 0x74900, 1) | (unique, 0x10000099, 1), (unique, 0x1000009a, 1) | inferred |
| 249 | 0x646f64 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 250 | 0x646f64 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 251 | 0x646f64 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x254, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x254, 4) | inferred |
| 252 | 0x646f64 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x254, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x254, 4) | inferred |
| 253 | 0x646f64 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x254, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x254, 4) | inferred |
| 254 | 0x646f64 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x254, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x254, 4) | inferred |
| 255 | 0x646f64 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x254, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x254, 4) | inferred |
| 256 | 0x646f64 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x254, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x254, 4) | inferred |
| 257 | 0x646f64 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x254, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x254, 4) | inferred |
| 258 | 0x646f68 | (unique, 0x100000c8, 8) = piece((ram, 0xd4363c, 4), (ram, 0xd43638, 4)) | (unique, 0x100000c8, 8) | (ram, 0xd4363c, 4), (ram, 0xd43638, 4) | inferred |
| 259 | 0x646f6c | (register, 0x4040, 8) = int_sext((ram, 0xd4364c, 4)) | (register, 0x4040, 8) | (ram, 0xd4364c, 4) | inferred |
| 260 | 0x646f74 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 261 | 0x646f74 | (unique, 0x100002b2, 8) = (unique, 0x100000c8, 8) + (unique, 0x51700, 8) | (unique, 0x100002b2, 8) | (unique, 0x100000c8, 8), (unique, 0x51700, 8) | exact |
| 262 | 0x646f74 | (register, 0x4098, 8) = cast((unique, 0x100002b2, 8)) | (register, 0x4098, 8) | (unique, 0x100002b2, 8) | inferred |
| 263 | 0x646f78 | branch((ram, 0x646f88, 1)) |  | (ram, 0x646f88, 1) | inferred |
| 264 | 0x646f7c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 265 | 0x646f80 | branch((ram, 0x646fd8, 1)) |  | (ram, 0x646fd8, 1) | inferred |
| 266 | 0x646f84 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 267 | 0x646f88 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 268 | 0x646f88 | (ram, 0xd43638, 4) = phi((ram, 0xd43638, 4), (ram, 0xd43638, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (ram, 0xd43638, 4) | inferred |
| 269 | 0x646f88 | (ram, 0xd4363c, 4) = phi((ram, 0xd4363c, 4), (ram, 0xd4363c, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (ram, 0xd4363c, 4) | inferred |
| 270 | 0x646f88 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 271 | 0x646f88 | (ram, 0xd43648, 4) = phi((ram, 0xd43648, 4), (ram, 0xd43648, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (ram, 0xd43648, 4) | inferred |
| 272 | 0x646f88 | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 273 | 0x646f88 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 274 | 0x646f88 | (ram, 0xd43634, 1) = phi((ram, 0xd43634, 1), (ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (ram, 0xd43634, 1) | inferred |
| 275 | 0x646f94 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 276 | 0x646f94 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x266, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x266, 4) | inferred |
| 277 | 0x646f94 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x266, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x266, 4) | inferred |
| 278 | 0x646f94 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x266, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x266, 4) | inferred |
| 279 | 0x646f94 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x266, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x266, 4) | inferred |
| 280 | 0x646f94 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x266, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x266, 4) | inferred |
| 281 | 0x646f94 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x266, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x266, 4) | inferred |
| 282 | 0x646f94 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x266, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x266, 4) | inferred |
| 283 | 0x646f94 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 284 | 0x646f98 | *((unique, 0x10000205, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 4) | exact |
| 285 | 0x646f98 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x269, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x269, 4) | inferred |
| 286 | 0x646f98 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x269, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x269, 4) | inferred |
| 287 | 0x646f98 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x269, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x269, 4) | inferred |
| 288 | 0x646f98 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x269, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x269, 4) | inferred |
| 289 | 0x646f98 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x269, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x269, 4) | inferred |
| 290 | 0x646f98 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x269, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x269, 4) | inferred |
| 291 | 0x646f98 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x269, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x269, 4) | inferred |
| 292 | 0x646f98 | (unique, 0x10000205, 8) = ptrsub((register, 0x4098, 8), (const, 0x20, 8)) | (unique, 0x10000205, 8) | (register, 0x4098, 8), (const, 0x20, 8) | inferred |
| 293 | 0x646f98 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4098, 8), (const, 0x24, 8)) | (unique, 0x1000020d, 8) | (register, 0x4098, 8), (const, 0x24, 8) | inferred |
| 294 | 0x646f98 | *((unique, 0x1000020d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 4) | exact |
| 295 | 0x646fa0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 296 | 0x646fa0 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x273, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x273, 4) | inferred |
| 297 | 0x646fa0 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x273, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x273, 4) | inferred |
| 298 | 0x646fa0 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x273, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x273, 4) | inferred |
| 299 | 0x646fa0 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x273, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x273, 4) | inferred |
| 300 | 0x646fa0 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x273, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x273, 4) | inferred |
| 301 | 0x646fa0 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x273, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x273, 4) | inferred |
| 302 | 0x646fa0 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x273, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x273, 4) | inferred |
| 303 | 0x646fa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x28, 8) | inferred |
| 304 | 0x646fa4 | *((unique, 0x1000021d, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000021d, 8), (const, 0xffff, 2) | exact |
| 305 | 0x646fa4 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x276, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x276, 4) | inferred |
| 306 | 0x646fa4 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x276, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x276, 4) | inferred |
| 307 | 0x646fa4 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x276, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x276, 4) | inferred |
| 308 | 0x646fa4 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x276, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x276, 4) | inferred |
| 309 | 0x646fa4 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x276, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x276, 4) | inferred |
| 310 | 0x646fa4 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x276, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x276, 4) | inferred |
| 311 | 0x646fa4 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x276, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x276, 4) | inferred |
| 312 | 0x646fa4 | (unique, 0x10000215, 8) = ptrsub((register, 0x4098, 8), (const, 0xe, 8)) | (unique, 0x10000215, 8) | (register, 0x4098, 8), (const, 0xe, 8) | inferred |
| 313 | 0x646fa4 | (unique, 0x1000021d, 8) = ptradd((unique, 0x10000215, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 314 | 0x646fa4 | (unique, 0x10000225, 8) = ptrsub((register, 0x4098, 8), (const, 0xe, 8)) | (unique, 0x10000225, 8) | (register, 0x4098, 8), (const, 0xe, 8) | inferred |
| 315 | 0x646fa4 | (unique, 0x1000022d, 8) = ptradd((unique, 0x10000225, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 316 | 0x646fa4 | (unique, 0x10000235, 8) = ptrsub((register, 0x4098, 8), (const, 0xe, 8)) | (unique, 0x10000235, 8) | (register, 0x4098, 8), (const, 0xe, 8) | inferred |
| 317 | 0x646fa4 | (unique, 0x1000023d, 8) = ptradd((unique, 0x10000235, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000235, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 318 | 0x646fa4 | (unique, 0x10000245, 8) = ptrsub((register, 0x4098, 8), (const, 0xe, 8)) | (unique, 0x10000245, 8) | (register, 0x4098, 8), (const, 0xe, 8) | inferred |
| 319 | 0x646fa4 | (unique, 0x1000024d, 8) = ptradd((unique, 0x10000245, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 320 | 0x646fa4 | *((unique, 0x1000022d, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0xffff, 2) | exact |
| 321 | 0x646fa4 | *((unique, 0x1000023d, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0xffff, 2) | exact |
| 322 | 0x646fa4 | *((unique, 0x1000024d, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000024d, 8), (const, 0xffff, 2) | exact |
| 323 | 0x646fa8 | *((unique, 0x1000025d, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000025d, 8), (const, 0xffff, 2) | exact |
| 324 | 0x646fa8 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x279, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x279, 4) | inferred |
| 325 | 0x646fa8 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x279, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x279, 4) | inferred |
| 326 | 0x646fa8 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x279, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x279, 4) | inferred |
| 327 | 0x646fa8 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x279, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x279, 4) | inferred |
| 328 | 0x646fa8 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x279, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x279, 4) | inferred |
| 329 | 0x646fa8 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x279, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x279, 4) | inferred |
| 330 | 0x646fa8 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x279, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x279, 4) | inferred |
| 331 | 0x646fa8 | (unique, 0x10000255, 8) = ptrsub((register, 0x4098, 8), (const, 0xe, 8)) | (unique, 0x10000255, 8) | (register, 0x4098, 8), (const, 0xe, 8) | inferred |
| 332 | 0x646fa8 | (unique, 0x1000025d, 8) = ptradd((unique, 0x10000255, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 333 | 0x646fa8 | (unique, 0x10000265, 8) = ptrsub((register, 0x4098, 8), (const, 0xe, 8)) | (unique, 0x10000265, 8) | (register, 0x4098, 8), (const, 0xe, 8) | inferred |
| 334 | 0x646fa8 | (unique, 0x1000026d, 8) = ptradd((unique, 0x10000265, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 335 | 0x646fa8 | (unique, 0x10000275, 8) = ptrsub((register, 0x4098, 8), (const, 0xe, 8)) | (unique, 0x10000275, 8) | (register, 0x4098, 8), (const, 0xe, 8) | inferred |
| 336 | 0x646fa8 | (unique, 0x1000027d, 8) = ptradd((unique, 0x10000275, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000275, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 337 | 0x646fa8 | (unique, 0x10000285, 8) = ptrsub((register, 0x4098, 8), (const, 0xe, 8)) | (unique, 0x10000285, 8) | (register, 0x4098, 8), (const, 0xe, 8) | inferred |
| 338 | 0x646fa8 | (unique, 0x1000028d, 8) = ptradd((unique, 0x10000285, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000285, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 339 | 0x646fa8 | *((unique, 0x1000026d, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0xffff, 2) | exact |
| 340 | 0x646fa8 | *((unique, 0x1000027d, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0xffff, 2) | exact |
| 341 | 0x646fa8 | *((unique, 0x1000028d, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0xffff, 2) | exact |
| 342 | 0x646fac | *((unique, 0x100001d5, 8)) = (unique, 0x100002ba, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (unique, 0x100002ba, 8) | exact |
| 343 | 0x646fac | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x27b, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x27b, 4) | inferred |
| 344 | 0x646fac | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x27b, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x27b, 4) | inferred |
| 345 | 0x646fac | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x27b, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x27b, 4) | inferred |
| 346 | 0x646fac | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x27b, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x27b, 4) | inferred |
| 347 | 0x646fac | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x27b, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x27b, 4) | inferred |
| 348 | 0x646fac | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x27b, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x27b, 4) | inferred |
| 349 | 0x646fac | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x27b, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x27b, 4) | inferred |
| 350 | 0x646fac | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0x930550, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0x930550, 8) | inferred |
| 351 | 0x646fac | (unique, 0x100001d5, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 352 | 0x646fac | (unique, 0x100002ba, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100000e5, 8) | inferred |
| 353 | 0x646fb0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 354 | 0x646fb0 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x27f, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x27f, 4) | inferred |
| 355 | 0x646fb0 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x27f, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x27f, 4) | inferred |
| 356 | 0x646fb0 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x27f, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x27f, 4) | inferred |
| 357 | 0x646fb0 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x27f, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x27f, 4) | inferred |
| 358 | 0x646fb0 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x27f, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x27f, 4) | inferred |
| 359 | 0x646fb0 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x27f, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x27f, 4) | inferred |
| 360 | 0x646fb0 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x27f, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x27f, 4) | inferred |
| 361 | 0x646fb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 362 | 0x646fb4 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 363 | 0x646fb4 | if ((unique, 0x31600, 1)) goto (ram, 0x64705c, 1) |  | (ram, 0x64705c, 1), (unique, 0x31600, 1) | inferred |
| 364 | 0x646fc8 | (unique, 0x79a00, 4) = (register, 0x4098, 4) - (ram, 0xd43638, 4) | (unique, 0x79a00, 4) | (register, 0x4098, 4), (ram, 0xd43638, 4) | exact |
| 365 | 0x646fc8 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 366 | 0x646fcc | (unique, 0x50c00, 4) = int_right((unique, 0x100002c2, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x100002c2, 4), (const, 0x4, 4) | inferred |
| 367 | 0x646fcc | (unique, 0x100002c2, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x100002c2, 4) | (unique, 0x79a00, 4) | inferred |
| 368 | 0x646fd0 | (unique, 0x74a00, 2) = int_mult((unique, 0x100000a4, 2), (const, 0xaaab, 2)) | (unique, 0x74a00, 2) | (unique, 0x100000a4, 2), (const, 0xaaab, 2) | inferred |
| 369 | 0x646fd4 | *((register, 0x40a0, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x74a00, 2) | exact |
| 370 | 0x646fd4 | (unique, 0x100000a4, 2) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000a4, 2) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 371 | 0x646fd4 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x292, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x292, 4) | inferred |
| 372 | 0x646fd4 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x292, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x292, 4) | inferred |
| 373 | 0x646fd4 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x292, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x292, 4) | inferred |
| 374 | 0x646fd4 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x292, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x292, 4) | inferred |
| 375 | 0x646fd4 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x292, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x292, 4) | inferred |
| 376 | 0x646fd4 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x292, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x292, 4) | inferred |
| 377 | 0x646fd4 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x292, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x292, 4) | inferred |
| 378 | 0x646fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e5, 8) | exact |
| 379 | 0x646fd8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 380 | 0x646fd8 | (ram, 0xd43638, 4) = phi((ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd43638, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (ram, 0xd43638, 4), (ram, 0xd43638, 4) | inferred |
| 381 | 0x646fd8 | (ram, 0xd4363c, 4) = phi((ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd4363c, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (ram, 0xd4363c, 4), (ram, 0xd4363c, 4) | inferred |
| 382 | 0x646fd8 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 383 | 0x646fd8 | (ram, 0xd43648, 4) = phi((ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (ram, 0xd43648, 4), (ram, 0xd43648, 4) | inferred |
| 384 | 0x646fd8 | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 385 | 0x646fd8 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 386 | 0x646fd8 | (ram, 0xd43634, 1) = phi((ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (ram, 0xd43634, 1), (ram, 0xd43634, 1) | inferred |
| 387 | 0x646fd8 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 388 | 0x646fe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 389 | 0x646fe4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 390 | 0x646fe4 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x18f, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x18f, 4) | inferred |
| 391 | 0x646fe4 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x18f, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x18f, 4) | inferred |
| 392 | 0x646fe4 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x18f, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x18f, 4) | inferred |
| 393 | 0x646fe4 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x18f, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x18f, 4) | inferred |
| 394 | 0x646fe4 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x18f, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x18f, 4) | inferred |
| 395 | 0x646fe4 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 396 | 0x646fe4 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x18f, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x18f, 4) | inferred |
| 397 | 0x646fe4 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x18f, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x18f, 4) | inferred |
| 398 | 0x646ff4 | (unique, 0x31500, 1) = int_notequal((ram, 0xd43634, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd43634, 1), (const, 0x0, 1) | inferred |
| 399 | 0x646ff4 | if ((unique, 0x31500, 1)) goto (ram, 0x646e94, 1) |  | (ram, 0x646e94, 1), (unique, 0x31500, 1) | inferred |
| 400 | 0x646ff8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x646ff8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 402 | 0x647000 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 403 | 0x647000 | if ((unique, 0x2800, 1)) goto (ram, 0x646e94, 1) |  | (ram, 0x646e94, 1), (unique, 0x2800, 1) | inferred |
| 404 | 0x647008 | (ram, 0x64660c, 8)((register, 0x4098, 8)) |  | (ram, 0x64660c, 8), (register, 0x4098, 8) | inferred |
| 405 | 0x647008 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x1ab, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x1ab, 4) | inferred |
| 406 | 0x647008 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x1ab, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x1ab, 4) | inferred |
| 407 | 0x647008 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x1ab, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x1ab, 4) | inferred |
| 408 | 0x647008 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x1ab, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x1ab, 4) | inferred |
| 409 | 0x647008 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x1ab, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x1ab, 4) | inferred |
| 410 | 0x647008 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x1ab, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x1ab, 4) | inferred |
| 411 | 0x647008 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x1ab, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x1ab, 4) | inferred |
| 412 | 0x647014 | (unique, 0x100000d0, 8) = piece((ram, 0xd4363c, 4), (ram, 0xd43638, 4)) | (unique, 0x100000d0, 8) | (ram, 0xd4363c, 4), (ram, 0xd43638, 4) | inferred |
| 413 | 0x647020 | (register, 0x4048, 8) = (unique, 0x100002cf, 8) - (unique, 0x100000d0, 8) | (register, 0x4048, 8) | (unique, 0x100002cf, 8), (unique, 0x100000d0, 8) | exact |
| 414 | 0x647020 | (unique, 0x100002cf, 8) = cast((register, 0x4098, 8)) | (unique, 0x100002cf, 8) | (register, 0x4098, 8) | inferred |
| 415 | 0x647024 | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 416 | 0x647028 | (register, 0x4048, 4) = int_mult((unique, 0x10000089, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4048, 4) | (unique, 0x10000089, 4), (const, 0xaaaaaaab, 4) | inferred |
| 417 | 0x64702c | (unique, 0x10000089, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x10000089, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 418 | 0x64702c | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 419 | 0x64702c | (register, 0x4058, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 420 | 0x647030 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 421 | 0x647030 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 422 | 0x647034 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 423 | 0x647038 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 424 | 0x647038 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 425 | 0x647038 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x1cf, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x1cf, 4) | inferred |
| 426 | 0x647038 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x1cf, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x1cf, 4) | inferred |
| 427 | 0x647038 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x1cf, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x1cf, 4) | inferred |
| 428 | 0x647038 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x1cf, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x1cf, 4) | inferred |
| 429 | 0x647038 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x1cf, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x1cf, 4) | inferred |
| 430 | 0x647038 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x1cf, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x1cf, 4) | inferred |
| 431 | 0x647038 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x1cf, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x1cf, 4) | inferred |
| 432 | 0x647044 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 4), (ram, 0xd4364c, 4)) | (unique, 0x2b00, 1) | (register, 0x4048, 4), (ram, 0xd4364c, 4) | inferred |
| 433 | 0x647044 | if ((unique, 0x2b00, 1)) goto (ram, 0x64704c, 1) |  | (ram, 0x64704c, 1), (unique, 0x2b00, 1) | inferred |
| 434 | 0x647044 | (unique, 0x10000299, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x10000299, 4) | (ram, 0xd4364c, 4) | inferred |
| 435 | 0x647048 | (unique, 0x1000029d, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000029d, 4) | (register, 0x4048, 4) | inferred |
| 436 | 0x64704c | (ram, 0xd4364c, 4) = phi((unique, 0x10000299, 4), (unique, 0x1000029d, 4)) | (ram, 0xd4364c, 4) | (unique, 0x10000299, 4), (unique, 0x1000029d, 4) | inferred |
| 437 | 0x64704c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 438 | 0x647054 | *((register, 0x40a0, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0xffff, 2) | exact |
| 439 | 0x647054 | (ram, 0xd43638, 4) = indirect((ram, 0xd43638, 4), (const, 0x1e8, 4)) | (ram, 0xd43638, 4) | (ram, 0xd43638, 4), (const, 0x1e8, 4) | inferred |
| 440 | 0x647054 | (ram, 0xd4363c, 4) = indirect((ram, 0xd4363c, 4), (const, 0x1e8, 4)) | (ram, 0xd4363c, 4) | (ram, 0xd4363c, 4), (const, 0x1e8, 4) | inferred |
| 441 | 0x647054 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x1e8, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x1e8, 4) | inferred |
| 442 | 0x647054 | (ram, 0xd43648, 4) = indirect((ram, 0xd43648, 4), (const, 0x1e8, 4)) | (ram, 0xd43648, 4) | (ram, 0xd43648, 4), (const, 0x1e8, 4) | inferred |
| 443 | 0x647054 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x1e8, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x1e8, 4) | inferred |
| 444 | 0x647054 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x1e8, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x1e8, 4) | inferred |
| 445 | 0x647054 | (ram, 0xd43634, 1) = indirect((ram, 0xd43634, 1), (const, 0x1e8, 4)) | (ram, 0xd43634, 1) | (ram, 0xd43634, 1), (const, 0x1e8, 4) | inferred |
| 446 | 0x647058 | branch((ram, 0x646e94, 1)) |  | (ram, 0x646e94, 1) | inferred |
| 447 | 0x647068 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 448 | 0x64706c | (ram, 0xd43634, 1) = copy((const, 0x1, 1)) | (ram, 0xd43634, 1) | (const, 0x1, 1) | inferred |
| 449 | 0x647070 | branch((ram, 0x646e94, 1)) |  | (ram, 0x646e94, 1) | inferred |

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

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x646d70\n0x646de0"]
    BB1["Block 1\n0x646de4\n0x646de8"]
    BB2["Block 2\n0x646eb4\n0x646ed8"]
    BB3["Block 3\n0x646f04\n0x646f10"]
    BB4["Block 4\n0x646f14\n0x646f20"]
    BB5["Block 5\n0x646f24\n0x646f28"]
    BB6["Block 6\n0x646f84\n0x646f84"]
    BB7["Block 7\n0x646f2c\n0x646f30"]
    BB8["Block 8\n0x646f34\n0x646f40"]
    BB9["Block 9\n0x646f44\n0x646f78"]
    BB10["Block 10\n0x646f88\n0x646fb4"]
    BB11["Block 11\n0x64705c\n0x647070"]
    BB12["Block 12\n0x646fb8\n0x646fd4"]
    BB13["Block 13\n0x646edc\n0x646eec"]
    BB14["Block 14\n0x646f7c\n0x646f80"]
    BB15["Block 15\n0x646ef0\n0x646f00"]
    BB16["Block 16\n0x646fd8\n0x646ff4"]
    BB17["Block 17\n0x646ff8\n0x647000"]
    BB18["Block 18\n0x647004\n0x647044"]
    BB19["Block 19\n0x647048\n0x647048"]
    BB20["Block 20\n0x64704c\n0x647058"]
    BB21["Block 21\n0x646dec\n0x646e18"]
    BB22["Block 22\n0x646e1c\n0x646e20"]
    BB23["Block 23\n0x646e24\n0x646e2c"]
    BB24["Block 24\n0x646e30\n0x646e3c"]
    BB25["Block 25\n0x646e40\n0x646e70"]
    BB26["Block 26\n0x646e74\n0x646e74"]
    BB27["Block 27\n0x646e78\n0x646e78"]
    BB28["Block 28\n0x646e7c\n0x646e84"]
    BB29["Block 29\n0x646e88\n0x646e90"]
    BB30["Block 30\n0x646e94\n0x646eb0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB21
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB30
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB30
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB22
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646d70 | 0x646de0 | 0 | 2 |
| 1 | 0x646de4 | 0x646de8 | 1 | 2 |
| 2 | 0x646eb4 | 0x646ed8 | 1 | 2 |
| 3 | 0x646f04 | 0x646f10 | 1 | 1 |
| 4 | 0x646f14 | 0x646f20 | 2 | 2 |
| 5 | 0x646f24 | 0x646f28 | 1 | 2 |
| 6 | 0x646f84 | 0x646f84 | 1 | 1 |
| 7 | 0x646f2c | 0x646f30 | 1 | 1 |
| 8 | 0x646f34 | 0x646f40 | 2 | 2 |
| 9 | 0x646f44 | 0x646f78 | 1 | 1 |
| 10 | 0x646f88 | 0x646fb4 | 2 | 2 |
| 11 | 0x64705c | 0x647070 | 1 | 1 |
| 12 | 0x646fb8 | 0x646fd4 | 1 | 1 |
| 13 | 0x646edc | 0x646eec | 1 | 2 |
| 14 | 0x646f7c | 0x646f80 | 1 | 1 |
| 15 | 0x646ef0 | 0x646f00 | 1 | 1 |
| 16 | 0x646fd8 | 0x646ff4 | 3 | 2 |
| 17 | 0x646ff8 | 0x647000 | 1 | 2 |
| 18 | 0x647004 | 0x647044 | 1 | 2 |
| 19 | 0x647048 | 0x647048 | 1 | 1 |
| 20 | 0x64704c | 0x647058 | 2 | 1 |
| 21 | 0x646dec | 0x646e18 | 2 | 1 |
| 22 | 0x646e1c | 0x646e20 | 2 | 2 |
| 23 | 0x646e24 | 0x646e2c | 1 | 2 |
| 24 | 0x646e30 | 0x646e3c | 1 | 2 |
| 25 | 0x646e40 | 0x646e70 | 1 | 2 |
| 26 | 0x646e74 | 0x646e74 | 1 | 1 |
| 27 | 0x646e78 | 0x646e78 | 4 | 1 |
| 28 | 0x646e7c | 0x646e84 | 2 | 2 |
| 29 | 0x646e88 | 0x646e90 | 1 | 1 |
| 30 | 0x646e94 | 0x646eb0 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x646d70\n0x646de3"]
    BB1["Block 1\n0x646de4\n0x646deb"]
    BB2["Block 2\n0x646dec\n0x646e1b"]
    BB3["Block 3\n0x646e1c\n0x646e23"]
    BB4["Block 4\n0x646e24\n0x646e2f"]
    BB5["Block 5\n0x646e30\n0x646e3f"]
    BB6["Block 6\n0x646e40\n0x646e73"]
    BB7["Block 7\n0x646e74\n0x646e77"]
    BB8["Block 8\n0x646e78\n0x646e7b"]
    BB9["Block 9\n0x646e7c\n0x646e87"]
    BB10["Block 10\n0x646e88\n0x646e93"]
    BB11["Block 11\n0x646e94\n0x646eb3"]
    BB12["Block 12\n0x646eb4\n0x646edb"]
    BB13["Block 13\n0x646edc\n0x646eef"]
    BB14["Block 14\n0x646ef0\n0x646f03"]
    BB15["Block 15\n0x646f04\n0x646f13"]
    BB16["Block 16\n0x646f14\n0x646f23"]
    BB17["Block 17\n0x646f24\n0x646f2b"]
    BB18["Block 18\n0x646f2c\n0x646f33"]
    BB19["Block 19\n0x646f34\n0x646f43"]
    BB20["Block 20\n0x646f44\n0x646f7b"]
    BB21["Block 21\n0x646f7c\n0x646f83"]
    BB22["Block 22\n0x646f84\n0x646f87"]
    BB23["Block 23\n0x646f88\n0x646fb7"]
    BB24["Block 24\n0x646fb8\n0x646fd7"]
    BB25["Block 25\n0x646fd8\n0x646ff7"]
    BB26["Block 26\n0x646ff8\n0x647003"]
    BB27["Block 27\n0x647004\n0x647047"]
    BB28["Block 28\n0x647048\n0x64704b"]
    BB29["Block 29\n0x64704c\n0x64705b"]
    BB30["Block 30\n0x64705c\n0x647073"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB16
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"UNCONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"COMPUTED CALL"| BB0
    BB25 -->|"CONDITIONAL JUMP"| BB11
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB11
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB11
    BB30 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x646d70 | 0x646de3 | 29 |
| 1 | 0x646de4 | 0x646deb | 2 |
| 2 | 0x646dec | 0x646e1b | 12 |
| 3 | 0x646e1c | 0x646e23 | 2 |
| 4 | 0x646e24 | 0x646e2f | 3 |
| 5 | 0x646e30 | 0x646e3f | 4 |
| 6 | 0x646e40 | 0x646e73 | 13 |
| 7 | 0x646e74 | 0x646e77 | 1 |
| 8 | 0x646e78 | 0x646e7b | 1 |
| 9 | 0x646e7c | 0x646e87 | 3 |
| 10 | 0x646e88 | 0x646e93 | 3 |
| 11 | 0x646e94 | 0x646eb3 | 8 |
| 12 | 0x646eb4 | 0x646edb | 10 |
| 13 | 0x646edc | 0x646eef | 5 |
| 14 | 0x646ef0 | 0x646f03 | 5 |
| 15 | 0x646f04 | 0x646f13 | 4 |
| 16 | 0x646f14 | 0x646f23 | 4 |
| 17 | 0x646f24 | 0x646f2b | 2 |
| 18 | 0x646f2c | 0x646f33 | 2 |
| 19 | 0x646f34 | 0x646f43 | 4 |
| 20 | 0x646f44 | 0x646f7b | 14 |
| 21 | 0x646f7c | 0x646f83 | 2 |
| 22 | 0x646f84 | 0x646f87 | 1 |
| 23 | 0x646f88 | 0x646fb7 | 12 |
| 24 | 0x646fb8 | 0x646fd7 | 8 |
| 25 | 0x646fd8 | 0x646ff7 | 8 |
| 26 | 0x646ff8 | 0x647003 | 3 |
| 27 | 0x647004 | 0x647047 | 17 |
| 28 | 0x647048 | 0x64704b | 1 |
| 29 | 0x64704c | 0x64705b | 4 |
| 30 | 0x64705c | 0x647073 | 6 |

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
| 4 | 8 |
| 8 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 2 | 13 |
| 13 | 14 |
| 13 | 15 |
| 2 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 0 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 23 | 27 |
| 22 | 28 |
| 28 | 29 |
| 0 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COctTree * |
| parameter | r | typedef UInt8 uchar |
| parameter | b | typedef UInt8 uchar |
| parameter | g | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x64660c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| global_write | addr: (unique, 0x1000020d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000021d, 8) |
| global_write | addr: (unique, 0x1000022d, 8) |
| global_write | addr: (unique, 0x1000023d, 8) |
| global_write | addr: (unique, 0x1000024d, 8) |
| global_write | addr: (unique, 0x1000025d, 8) |
| global_write | addr: (unique, 0x1000026d, 8) |
| global_write | addr: (unique, 0x1000027d, 8) |
| global_write | addr: (unique, 0x1000028d, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x64660c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x40a0, 8) |

## Call Graph

```mermaid
flowchart LR
    InsertTree["InsertTree"]
    InsertTree_caller["InsertTree"]
    InsertTree_caller --> InsertTree
    InsertTree_caller["InsertTree"]
    InsertTree_caller --> InsertTree
    _COctTree_callee["~COctTree"]
    InsertTree -->|"call"| _COctTree_callee
    None_callee[""]
    InsertTree --->|"indirect"| None_callee
    _COctTree_callee["~COctTree"]
    InsertTree -->|"call"| _COctTree_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InsertTree` | `COctTree` | `0x646d70` |
| `InsertTree` | `COctTreeBase` | `0x647408` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~COctTree` | `COctTree` | `0x64660c` | `0x646e44` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x646fe4` | Yes | No |  |
| `~COctTree` | `COctTree` | `0x64660c` | `0x647008` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b180` | — | — | INDIRECTION | No | Yes |
| `0x8db2f8` | — | — | DATA | No | Yes |
| `0x647424` | COctTreeBase::InsertTree | COctTreeBase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646fe4` | COctTree::InsertTree | COctTree | COMPUTED_CALL | Yes | Yes |
| `0x930550` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | COctTree::InsertTree | COctTree | WRITE | Yes | Yes |

## Class Context: `COctTree`

```mermaid
classDiagram
    class COctTree {
        _func_int * * _vptr$COctTree
        Int32 cc
        bool leaf
        int16[8] nextIndex
        UInt32 red
        InitPool()
        FindNearestColour()
        ShutdownPool()
        COctTree()
        ~COctTree()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x930540`
