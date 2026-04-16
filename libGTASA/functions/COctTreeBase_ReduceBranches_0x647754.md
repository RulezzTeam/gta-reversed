# Function: `ReduceBranches`

> **Qualified Name:** `COctTreeBase::ReduceBranches`

| Property | Value |
| -------- | ----- |
| **Address** | `0x647754` |
| **Signature** | `void ReduceBranches(COctTreeBase * this, int32 num)` |
| **Return Type** | `void` |
| **Namespace** | `COctTreeBase` |
| **Class** | `COctTreeBase` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x647754` .. `0x6478e7` |

## Function Metadata

**Comment:**

OctTree.cpp:366
DWARF DIE: bd35ac
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReduceBranches(COctTreeBase * this, int32 num)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x647754
 * Qualified namespace: COctTreeBase
 * Class / struct (namespace): COctTreeBase
 * Signature: void ReduceBranches(COctTreeBase * this, int32 num)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReduceTree @ 0x646ae0 | COctTree
 * CALLEE: ~COctTree @ 0x64660c | COctTree
 * TYPE: int16 * | int16
 * TYPE: COctTreeBase * | COctTreeBase
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: COctTree * | COctTree
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */
/* OctTree.cpp:366
   DWARF DIE: bd35ac
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReduceBranches(COctTreeBase * this, int32 num) */

void __thiscall COctTreeBase::ReduceBranches(COctTreeBase *this,int32 num)

{
  int iVar1;
  long lVar2;
  COctTree *pCVar3;
  int16 *piVar4;
  long lVar5;
  
  iVar1 = *(int *)&(this->super_COctTree).field_0x2c;
  if (this->includeAlpha != 0) {
    num = num + 1;
  }
  while (iVar1 < num) {
    octReducible = (COctTree *)0x0;
    COctTree::ReduceTree(&this->super_COctTree);
    pCVar3 = octReducible;
    lVar5 = 0;
    piVar4 = octReducible->nextIndex;
                    /* Begin: inline Int32 NoOfChildren(COctTree * this)
                       Unresolved local var: Int32 no@[???] */
    *(uint *)&(this->super_COctTree).field_0x2c =
         *(int *)&(this->super_COctTree).field_0x2c +
         ((ushort)octReducible->nextIndex[6] >> 0xf ^ 1) +
         ((ushort)octReducible->nextIndex[1] >> 0xf ^ 1) + ((ushort)*piVar4 >> 0xf ^ 1) +
         ((ushort)octReducible->nextIndex[2] >> 0xf ^ 1) +
         ((ushort)octReducible->nextIndex[3] >> 0xf ^ 1) +
         ((ushort)octReducible->nextIndex[4] >> 0xf ^ 1) +
         ((ushort)octReducible->nextIndex[5] >> 0xf ^ 1) +
         ((ushort)octReducible->nextIndex[7] >> 0xf ^ 1) + -1;
                    /* Begin: inline void Chop(COctTree * this) */
    pCVar3->leaf = true;
    do {
                    /* Begin: inline void RemoveChildren(COctTree * this)
                       Begin: lexical_block_1_0_0
                       Unresolved local var: Int32 i@[???] */
      lVar2 = (long)*(short *)((long)piVar4 + lVar5);
      if (-1 < lVar2) {
                    /* Begin: inline COctTree * GetSlot(CPool<COctTree,_COctTree> * this, int32
                       index) */
        if ((-1 < (char)gOctTreePool.m_aFlags[lVar2]) &&
           (pCVar3 = (COctTree *)(gOctTreePool.m_aStorage + lVar2), pCVar3 != (COctTree *)0x0)) {
          COctTree::~COctTree(pCVar3);
                    /* Begin: inline void operator_delete(void * pMem)
                       Begin: inline void Delete(CPool<COctTree,_COctTree> * this, COctTree * pT)
                       Unresolved local var: int32 index@[???] */
          iVar1 = (int)((long)pCVar3 - (long)gOctTreePool.m_aStorage >> 4) * -0x55555555;
                    /* Begin: inline void SetIsFree(CPool<COctTree,_COctTree> * this, int32 index,
                       bool bIsFree) */
          gOctTreePool.m_aFlags[iVar1] = gOctTreePool.m_aFlags[iVar1] | 0x80;
          if (iVar1 < gOctTreePool.m_nFreeIndex) {
            gOctTreePool.m_nFreeIndex = iVar1;
          }
        }
        *(undefined2 *)((long)piVar4 + lVar5) = 0xffff;
      }
      lVar5 = lVar5 + 2;
    } while (lVar5 != 0x10);
    iVar1 = *(int *)&(this->super_COctTree).field_0x2c;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x647774` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000249, 8)` | Load value from memory address |
| 1 | `0x647774` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x647774` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x647774` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x647774` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000e8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x647774` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 6 | `0x647778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x64777c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x64777c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x647784` | **INT_SLESS** | `(unique, 0x100001b8, 1)` | `(unique, 0x100001d5, 4), (unique, 0x34700, 4)` | Signed integer less-than (<) |
| 10 | `0x647784` | **CBRANCH** | `` | `(ram, 0x6478cc, 1), (unique, 0x100001b8, 1)` | Conditional branch based on boolean condition |
| 11 | `0x647784` | **MULTIEQUAL** | `(unique, 0x100001b9, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x647784` | **MULTIEQUAL** | `(unique, 0x100001c1, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x647784` | **MULTIEQUAL** | `(unique, 0x100001c5, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x647784` | **MULTIEQUAL** | `(unique, 0x100001cd, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x647784` | **MULTIEQUAL** | `(unique, 0x100001d5, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x647784` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (register, 0x4008, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6477b0` | **COPY** | `(ram, 0xd43660, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x6477b4` | **CALL** | `` | `(ram, 0x646ae0, 8), (unique, 0x10000251, 8)` | Direct function call |
| 19 | `0x6477b4` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(unique, 0x100001cd, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6477b4` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(unique, 0x100001c5, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6477b4` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(unique, 0x100001c1, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6477b4` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6477b4` | **COPY** | `(unique, 0x10000231, 8)` | `(ram, 0xd43660, 8)` | Direct copy/assignment of a value |
| 24 | `0x6477b4` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x6477bc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x6477c0` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 27 | `0x6477c0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6477c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 29 | `0x6477c4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6477c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6477c4` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 32 | `0x6477c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x6477c8` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6477c8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000118, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6477cc` | **INT_RIGHT** | `(unique, 0x100000b6, 2)` | `(unique, 0x10000261, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x6477cc` | **CAST** | `(unique, 0x10000261, 2)` | `(unique, 0x4a700, 2)` | Type cast without changing bit representation |
| 37 | `0x6477d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 38 | `0x6477d0` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6477d0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000128, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6477d4` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000022, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 41 | `0x6477d4` | **INT_ZEXT** | `(unique, 0x10000022, 4)` | `(unique, 0x100000b6, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x6477d8` | **INT_RIGHT** | `(unique, 0x100000b8, 2)` | `(unique, 0x10000263, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x6477d8` | **CAST** | `(unique, 0x10000263, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 44 | `0x6477dc` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000032, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 45 | `0x6477dc` | **INT_ZEXT** | `(unique, 0x10000032, 4)` | `(unique, 0x100000b8, 2)` | Zero-extend integer to a larger bit-width |
| 46 | `0x6477e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3f800, 4), (unique, 0x3f800, 4)` | Integer addition |
| 47 | `0x6477e4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x6477e4` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6477e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6477e8` | **INT_RIGHT** | `(unique, 0x100000ba, 2)` | `(unique, 0x10000265, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x6477e8` | **CAST** | `(unique, 0x10000265, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 52 | `0x6477ec` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000042, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 53 | `0x6477ec` | **INT_ZEXT** | `(unique, 0x10000042, 4)` | `(unique, 0x100000ba, 2)` | Zero-extend integer to a larger bit-width |
| 54 | `0x6477f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 55 | `0x6477f4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 56 | `0x6477f4` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6477f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6477f8` | **INT_RIGHT** | `(unique, 0x100000bc, 2)` | `(unique, 0x10000267, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x6477f8` | **CAST** | `(unique, 0x10000267, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 60 | `0x6477fc` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000052, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 61 | `0x6477fc` | **INT_ZEXT** | `(unique, 0x10000052, 4)` | `(unique, 0x100000bc, 2)` | Zero-extend integer to a larger bit-width |
| 62 | `0x647800` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 63 | `0x647804` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x647804` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x647804` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x647808` | **INT_RIGHT** | `(unique, 0x100000be, 2)` | `(unique, 0x10000269, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x647808` | **CAST** | `(unique, 0x10000269, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 68 | `0x64780c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000062, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 69 | `0x64780c` | **INT_ZEXT** | `(unique, 0x10000062, 4)` | `(unique, 0x100000be, 2)` | Zero-extend integer to a larger bit-width |
| 70 | `0x647810` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 71 | `0x647814` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 72 | `0x647814` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x647814` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000168, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x647818` | **INT_RIGHT** | `(unique, 0x100000c0, 2)` | `(unique, 0x1000026b, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x647818` | **CAST** | `(unique, 0x1000026b, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 76 | `0x64781c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000072, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 77 | `0x64781c` | **INT_ZEXT** | `(unique, 0x10000072, 4)` | `(unique, 0x100000c0, 2)` | Zero-extend integer to a larger bit-width |
| 78 | `0x647820` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 79 | `0x647824` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x647824` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(ram, 0xd43660, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x647824` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000178, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x647828` | **INT_RIGHT** | `(unique, 0x100000c2, 2)` | `(unique, 0x1000026d, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x647828` | **CAST** | `(unique, 0x1000026d, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 84 | `0x64782c` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000082, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 85 | `0x64782c` | **INT_ZEXT** | `(unique, 0x10000082, 4)` | `(unique, 0x100000c2, 2)` | Zero-extend integer to a larger bit-width |
| 86 | `0x647830` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x3f800, 4)` | Integer addition |
| 87 | `0x647834` | **INT_RIGHT** | `(unique, 0x100000c4, 2)` | `(unique, 0x1000026f, 2), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x647834` | **CAST** | `(unique, 0x1000026f, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 89 | `0x647838` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000092, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 90 | `0x647838` | **INT_ZEXT** | `(unique, 0x10000092, 4)` | `(unique, 0x100000c4, 2)` | Zero-extend integer to a larger bit-width |
| 91 | `0x64783c` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 92 | `0x647840` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x22400, 4), (unique, 0x3f800, 4)` | Integer addition |
| 93 | `0x647844` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 94 | `0x647848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000271, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 95 | `0x647848` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x647848` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x647848` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x647848` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x647848` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x647848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000188, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x647848` | **CAST** | `(unique, 0x10000271, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 102 | `0x647850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 103 | `0x647850` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x647850` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x647850` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x647850` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x647850` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000231, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x647854` | **INT_ADD** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (register, 0x40b8, 8)` | Integer addition |
| 109 | `0x647854` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x647854` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x647854` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x647854` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x647854` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x647854` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x647854` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x647854` | **CAST** | `(unique, 0x10000279, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 117 | `0x647854` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000281, 8)` | Type cast without changing bit representation |
| 118 | `0x647858` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 119 | `0x647858` | **CBRANCH** | `` | `(ram, 0x6478b4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 120 | `0x647860` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x647860` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 122 | `0x647864` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000289, 1)` | Signed integer less-than (<) |
| 123 | `0x647864` | **CBRANCH** | `` | `(ram, 0x6478b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x647864` | **COPY** | `(unique, 0x10000239, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 125 | `0x647864` | **CAST** | `(unique, 0x10000289, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 126 | `0x647870` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x647870` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000028a, 8)` | Type cast without changing bit representation |
| 128 | `0x647874` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x647874` | **CBRANCH** | `` | `(ram, 0x6478b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 130 | `0x647874` | **COPY** | `(unique, 0x1000023d, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 131 | `0x64787c` | **CALL** | `` | `(ram, 0x64660c, 8), (register, 0x40a0, 8)` | Direct function call |
| 132 | `0x64787c` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x64787c` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x64787c` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x64787c` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x647884` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x10000292, 8), (unique, 0x1000029a, 8)` | Integer subtraction |
| 137 | `0x647884` | **CAST** | `(unique, 0x10000292, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 138 | `0x647884` | **CAST** | `(unique, 0x1000029a, 8)` | `(ram, 0xd43638, 8)` | Type cast without changing bit representation |
| 139 | `0x647888` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 140 | `0x64788c` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x100000d2, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 141 | `0x647890` | **SUBPIECE** | `(unique, 0x100000d2, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x647890` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x647890` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x647894` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x647894` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 146 | `0x647898` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 147 | `0x64789c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x64789c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 149 | `0x64789c` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x64789c` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x64789c` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x64789c` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6478a8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (ram, 0xd4364c, 4)` | Signed integer less-than (<) |
| 154 | `0x6478a8` | **CBRANCH** | `` | `(ram, 0x6478b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6478a8` | **COPY** | `(unique, 0x10000241, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 156 | `0x6478ac` | **COPY** | `(unique, 0x10000245, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 157 | `0x6478b0` | **INT_ADD** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (register, 0x40b8, 8)` | Integer addition |
| 158 | `0x6478b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 159 | `0x6478b0` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6478b0` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6478b0` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6478b0` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x6478b0` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6478b0` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(unique, 0x10000239, 4), (unique, 0x1000023d, 4), (unique, 0x10000241...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x6478b0` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6478b0` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6478b0` | **CAST** | `(unique, 0x100002a2, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 168 | `0x6478b0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002aa, 8)` | Type cast without changing bit representation |
| 169 | `0x6478b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Integer addition |
| 170 | `0x6478b4` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x6478b4` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x6478b4` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6478b4` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6478b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 175 | `0x6478bc` | **CBRANCH** | `` | `(ram, 0x647854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6478c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 177 | `0x6478c0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6478c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a8, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6478c0` | **CAST** | `(unique, 0x100002b2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 180 | `0x6478cc` | **COPY** | `(ram, 0xd43638, 8)` | `(unique, 0x100001cd, 8)` | Direct copy/assignment of a value |
| 181 | `0x6478cc` | **COPY** | `(ram, 0xd43640, 8)` | `(unique, 0x100001c5, 8)` | Direct copy/assignment of a value |
| 182 | `0x6478cc` | **COPY** | `(ram, 0xd4364c, 4)` | `(unique, 0x100001c1, 4)` | Direct copy/assignment of a value |
| 183 | `0x6478cc` | **COPY** | `(ram, 0xd43660, 8)` | `(unique, 0x100001b9, 8)` | Direct copy/assignment of a value |
| 184 | `0x6478e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 185 | `0x6478e4` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 186 | `0x6478e4` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 187 | `0x6478e4` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 188 | `0x6478e4` | **COPY** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar4 | (register, 0x40b0, 8) | ? | — | 110 | 1067 | 957 |
| this | (register, 0x4000, 8) | ? | — | 998 | 1050 | 52 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 319 | 770 | 451 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 239 | 770 | 531 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 108 | 770 | 662 |
| num | (unique, 0x34700, 4) | ? | — | 77 | 1041 | 964 |
| num | (unique, 0x34700, 4) | ? | — | 66 | 1041 | 975 |
| num | (register, 0x4008, 4) | ? | — | 66 | 1041 | 975 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 45 | 1029 | 984 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 336 | 1029 | 693 |
| iVar1 | (unique, 0x100001d5, 4) | ? | — | 77 | 1029 | 952 |
| iVar1 | (register, 0x4040, 4) | ? | — | 277 | 1048 | 771 |
| lVar2 | (register, 0x4040, 8) | ? | — | 241 | 1021 | 780 |
| pCVar3 | (unique, 0x10000231, 8) | ? | — | 1020 | 1044 | 24 |
| pCVar3 | (register, 0x40a0, 8) | ? | — | 264 | 1065 | 801 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COctTreeBase * | 1 |
| num | typedef int32 sdword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40b8, 8) | 0x647854 | INT_ADD@0x647854, INT_ADD@0x6478b0, INT_ADD@0x6478b4 |
| num | (unique, 0x34700, 4) | 0x647784 | MULTIEQUAL@0x647784, INT_SLESS@0x647784 |
| iVar1 | (unique, 0x100001d5, 4) | 0x647784 | INT_SLESS@0x647784 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 48

## Decompiler AST

Nodes: 392 | Edges: 391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x647754 | — |
| block_1 | BlockNode | B1 | 0x64777c | — |
| block_2 | BlockNode | B2 | 0x647784 | — |
| block_3 | BlockNode | B3 | 0x6477a4 | — |
| block_4 | BlockNode | B4 | 0x647854 | — |
| block_5 | BlockNode | B5 | 0x64785c | — |
| block_6 | BlockNode | B6 | 0x647868 | — |
| block_7 | BlockNode | B7 | 0x647878 | — |
| block_8 | BlockNode | B8 | 0x6478ac | — |
| block_9 | BlockNode | B9 | 0x6478b0 | — |
| block_10 | BlockNode | B10 | 0x6478b4 | — |
| block_11 | BlockNode | B11 | 0x6478c0 | — |
| block_12 | BlockNode | B12 | 0x6478cc | — |
| stmt_0 | StmtNode | load | 0x647774 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000249, 8) | — | — |
| stmt_2 | StmtNode | load | 0x647774 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x647774 | 2 |
| expr_5 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x647774 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x647774 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e8, 8), (const, 0x2c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x647774 | 5 |
| expr_11 | ExprNode | (unique, 0x10000249, 8) (unique, 0xef00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x647778 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x64777c | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x64777c | 8 |
| expr_17 | ExprNode | (unique, 0x34700, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x647784 | 9 |
| expr_19 | ExprNode | (unique, 0x100001b8, 1) (unique, 0x100001d5, 4), (unique, 0x34700, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x647784 | 10 |
| expr_21 | ExprNode | None (ram, 0x6478cc, 1), (unique, 0x100001b8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x647784 | 11 |
| expr_23 | ExprNode | (unique, 0x100001b9, 8) (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd4366... | — | — |
| stmt_24 | StmtNode | assignment | 0x647784 | 12 |
| expr_25 | ExprNode | (unique, 0x100001c1, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364... | — | — |
| stmt_26 | StmtNode | assignment | 0x647784 | 13 |
| expr_27 | ExprNode | (unique, 0x100001c5, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd4364... | — | — |
| stmt_28 | StmtNode | assignment | 0x647784 | 14 |
| expr_29 | ExprNode | (unique, 0x100001cd, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd4363... | — | — |
| stmt_30 | StmtNode | assignment | 0x647784 | 15 |
| expr_31 | ExprNode | (unique, 0x100001d5, 4) (unique, 0x48f00, 4), (unique, 0x47c00, 4), (unique, ... | — | — |
| stmt_32 | StmtNode | assignment | 0x647784 | 16 |
| expr_33 | ExprNode | (unique, 0x34700, 4) (unique, 0x34700, 4), (register, 0x4008, 4), (unique, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x6477b0 | 17 |
| expr_35 | ExprNode | (ram, 0xd43660, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x6477b4 | 18 |
| expr_37 | ExprNode | None (ram, 0x646ae0, 8), (unique, 0x10000251, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6477b4 | 19 |
| expr_39 | ExprNode | (ram, 0xd43638, 8) (unique, 0x100001cd, 8), (const, 0x69, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6477b4 | 20 |
| expr_41 | ExprNode | (ram, 0xd43640, 8) (unique, 0x100001c5, 8), (const, 0x69, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6477b4 | 21 |
| expr_43 | ExprNode | (ram, 0xd4364c, 4) (unique, 0x100001c1, 4), (const, 0x69, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6477b4 | 22 |
| expr_45 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x69, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6477b4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000231, 8) (ram, 0xd43660, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6477b4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6477bc | 25 |
| expr_51 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6477c0 | 26 |
| expr_53 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6477c0 | 27 |
| expr_55 | ExprNode | (register, 0x40b0, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6477c4 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6477c4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6477c4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x2c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6477c4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000259, 8) (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6477c8 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6477c8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000118, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6477c8 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000118, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6477cc | 35 |
| expr_71 | ExprNode | (unique, 0x100000b6, 2) (unique, 0x10000261, 2), (const, 0xf, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6477cc | 36 |
| expr_73 | ExprNode | (unique, 0x10000261, 2) (unique, 0x4a700, 2) | — | — |
| stmt_74 | StmtNode | load | 0x6477d0 | 37 |
| expr_75 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6477d0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000128, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6477d0 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000128, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6477d4 | 40 |
| expr_81 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000022, 4), (const, 0x1, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6477d4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000022, 4) (unique, 0x100000b6, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x6477d8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b8, 2) (unique, 0x10000263, 2), (const, 0xf, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6477d8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000263, 2) (unique, 0x4a500, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x6477dc | 44 |
| expr_89 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000032, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6477dc | 45 |
| expr_91 | ExprNode | (unique, 0x10000032, 4) (unique, 0x100000b8, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6477e0 | 46 |
| expr_93 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3f800, 4), (unique, 0x3f800, 4) | — | — |
| stmt_94 | StmtNode | load | 0x6477e4 | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6477e4 | 48 |
| expr_97 | ExprNode | (unique, 0x10000138, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6477e4 | 49 |
| expr_99 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6477e8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ba, 2) (unique, 0x10000265, 2), (const, 0xf, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6477e8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000265, 2) (unique, 0x4a500, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x6477ec | 52 |
| expr_105 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000042, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6477ec | 53 |
| expr_107 | ExprNode | (unique, 0x10000042, 4) (unique, 0x100000ba, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x6477f0 | 54 |
| expr_109 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x3f800, 4) | — | — |
| stmt_110 | StmtNode | load | 0x6477f4 | 55 |
| expr_111 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6477f4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000148, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6477f4 | 57 |
| expr_115 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6477f8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000bc, 2) (unique, 0x10000267, 2), (const, 0xf, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6477f8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000267, 2) (unique, 0x4a500, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x6477fc | 60 |
| expr_121 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000052, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6477fc | 61 |
| expr_123 | ExprNode | (unique, 0x10000052, 4) (unique, 0x100000bc, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x647800 | 62 |
| expr_125 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3f800, 4) | — | — |
| stmt_126 | StmtNode | load | 0x647804 | 63 |
| expr_127 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x647804 | 64 |
| expr_129 | ExprNode | (unique, 0x10000158, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x647804 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x647808 | 66 |
| expr_133 | ExprNode | (unique, 0x100000be, 2) (unique, 0x10000269, 2), (const, 0xf, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x647808 | 67 |
| expr_135 | ExprNode | (unique, 0x10000269, 2) (unique, 0x4a500, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x64780c | 68 |
| expr_137 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000062, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x64780c | 69 |
| expr_139 | ExprNode | (unique, 0x10000062, 4) (unique, 0x100000be, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x647810 | 70 |
| expr_141 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3f800, 4) | — | — |
| stmt_142 | StmtNode | load | 0x647814 | 71 |
| expr_143 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x647814 | 72 |
| expr_145 | ExprNode | (unique, 0x10000168, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x647814 | 73 |
| expr_147 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000168, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x647818 | 74 |
| expr_149 | ExprNode | (unique, 0x100000c0, 2) (unique, 0x1000026b, 2), (const, 0xf, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x647818 | 75 |
| expr_151 | ExprNode | (unique, 0x1000026b, 2) (unique, 0x4a500, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x64781c | 76 |
| expr_153 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000072, 4), (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x64781c | 77 |
| expr_155 | ExprNode | (unique, 0x10000072, 4) (unique, 0x100000c0, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x647820 | 78 |
| expr_157 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3f800, 4) | — | — |
| stmt_158 | StmtNode | load | 0x647824 | 79 |
| expr_159 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x647824 | 80 |
| expr_161 | ExprNode | (unique, 0x10000178, 8) (ram, 0xd43660, 8), (const, 0xe, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x647824 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000178, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x647828 | 82 |
| expr_165 | ExprNode | (unique, 0x100000c2, 2) (unique, 0x1000026d, 2), (const, 0xf, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x647828 | 83 |
| expr_167 | ExprNode | (unique, 0x1000026d, 2) (unique, 0x4a500, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x64782c | 84 |
| expr_169 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000082, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x64782c | 85 |
| expr_171 | ExprNode | (unique, 0x10000082, 4) (unique, 0x100000c2, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x647830 | 86 |
| expr_173 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x3f800, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x647834 | 87 |
| expr_175 | ExprNode | (unique, 0x100000c4, 2) (unique, 0x1000026f, 2), (const, 0xf, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x647834 | 88 |
| expr_177 | ExprNode | (unique, 0x1000026f, 2) (unique, 0x4a500, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x647838 | 89 |
| expr_179 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000092, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x647838 | 90 |
| expr_181 | ExprNode | (unique, 0x10000092, 4) (unique, 0x100000c4, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x64783c | 91 |
| expr_183 | ExprNode | (unique, 0x22400, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x647840 | 92 |
| expr_185 | ExprNode | (unique, 0x23d00, 4) (unique, 0x22400, 4), (unique, 0x3f800, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x647844 | 93 |
| expr_187 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_188 | StmtNode | store | 0x647848 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000271, 8), (unique, 0x78c00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x647848 | 95 |
| expr_191 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0xe7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x647848 | 96 |
| expr_193 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0xe7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x647848 | 97 |
| expr_195 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0xe7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x647848 | 98 |
| expr_197 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0xe7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x647848 | 99 |
| expr_199 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x647848 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000188, 8), (const, 0x2c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x647848 | 101 |
| expr_203 | ExprNode | (unique, 0x10000271, 8) (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | store | 0x647850 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x647850 | 103 |
| expr_207 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0xeb, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x647850 | 104 |
| expr_209 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0xeb, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x647850 | 105 |
| expr_211 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0xeb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x647850 | 106 |
| expr_213 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0xeb, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x647850 | 107 |
| expr_215 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000231, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x647854 | 108 |
| expr_217 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (register, 0x40b8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x647854 | 109 |
| expr_219 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x647854 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x4c900, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x647854 | 111 |
| expr_223 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x647854 | 112 |
| expr_225 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x647854 | 113 |
| expr_227 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x647854 | 114 |
| expr_229 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x647854 | 115 |
| expr_231 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (ram, 0xd43660, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x647854 | 116 |
| expr_233 | ExprNode | (unique, 0x10000279, 8) (register, 0x40b0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x647854 | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000281, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x647858 | 118 |
| expr_237 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x647858 | 119 |
| expr_239 | ExprNode | None (ram, 0x6478b4, 1), (unique, 0x30800, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x647860 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | load | 0x647860 | 121 |
| expr_243 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x647864 | 122 |
| expr_245 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000289, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x647864 | 123 |
| expr_247 | ExprNode | None (ram, 0x6478b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x647864 | 124 |
| expr_249 | ExprNode | (unique, 0x10000239, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x647864 | 125 |
| expr_251 | ExprNode | (unique, 0x10000289, 1) (unique, 0x4b700, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x647870 | 126 |
| expr_253 | ExprNode | (unique, 0x1000028a, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_254 | StmtNode | assignment | 0x647870 | 127 |
| expr_255 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000028a, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x647874 | 128 |
| expr_257 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x647874 | 129 |
| expr_259 | ExprNode | None (ram, 0x6478b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x647874 | 130 |
| expr_261 | ExprNode | (unique, 0x1000023d, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_262 | StmtNode | call | 0x64787c | 131 |
| expr_263 | ExprNode | None (ram, 0x64660c, 8), (register, 0x40a0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x64787c | 132 |
| expr_265 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x10c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x64787c | 133 |
| expr_267 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x10c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x64787c | 134 |
| expr_269 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x10c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x64787c | 135 |
| expr_271 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x10c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x647884 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (unique, 0x10000292, 8), (unique, 0x1000029a, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x647884 | 137 |
| expr_275 | ExprNode | (unique, 0x10000292, 8) (register, 0x40a0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x647884 | 138 |
| expr_277 | ExprNode | (unique, 0x1000029a, 8) (ram, 0xd43638, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x647888 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x64788c | 140 |
| expr_281 | ExprNode | (register, 0x4040, 4) (unique, 0x100000d2, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x647890 | 141 |
| expr_283 | ExprNode | (unique, 0x100000d2, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x647890 | 142 |
| expr_285 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x647890 | 143 |
| expr_287 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x647894 | 144 |
| expr_289 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | load | 0x647894 | 145 |
| expr_291 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x647898 | 146 |
| expr_293 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x64789c | 147 |
| expr_295 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_296 | StmtNode | store | 0x64789c | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x64789c | 149 |
| expr_299 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x124, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x64789c | 150 |
| expr_301 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x124, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x64789c | 151 |
| expr_303 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x124, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x64789c | 152 |
| expr_305 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x124, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6478a8 | 153 |
| expr_307 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x6478a8 | 154 |
| expr_309 | ExprNode | None (ram, 0x6478b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6478a8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000241, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6478ac | 156 |
| expr_313 | ExprNode | (unique, 0x10000245, 4) (register, 0x4040, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6478b0 | 157 |
| expr_315 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (register, 0x40b8, 8) | — | — |
| stmt_316 | StmtNode | store | 0x6478b0 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x6478b0 | 159 |
| expr_319 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x13b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6478b0 | 160 |
| expr_321 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)... | — | — |
| stmt_322 | StmtNode | assignment | 0x6478b0 | 161 |
| expr_323 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x13b, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6478b0 | 162 |
| expr_325 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)... | — | — |
| stmt_326 | StmtNode | assignment | 0x6478b0 | 163 |
| expr_327 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x13b, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6478b0 | 164 |
| expr_329 | ExprNode | (ram, 0xd4364c, 4) (unique, 0x10000239, 4), (unique, 0x1000023d, 4), (unique,... | — | — |
| stmt_330 | StmtNode | assignment | 0x6478b0 | 165 |
| expr_331 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x13b, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6478b0 | 166 |
| expr_333 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8)... | — | — |
| stmt_334 | StmtNode | assignment | 0x6478b0 | 167 |
| expr_335 | ExprNode | (unique, 0x100002a2, 8) (register, 0x40b0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6478b0 | 168 |
| expr_337 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002aa, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6478b4 | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x2, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6478b4 | 170 |
| expr_341 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6478b4 | 171 |
| expr_343 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6478b4 | 172 |
| expr_345 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6478b4 | 173 |
| expr_347 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (ram, 0xd43660, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6478b8 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x6478bc | 175 |
| expr_351 | ExprNode | None (ram, 0x647854, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | load | 0x6478c0 | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002b2, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6478c0 | 177 |
| expr_355 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6478c0 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a8, 8), (const, 0x2c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6478c0 | 179 |
| expr_359 | ExprNode | (unique, 0x100002b2, 8) (unique, 0xc000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6478cc | 180 |
| expr_361 | ExprNode | (ram, 0xd43638, 8) (unique, 0x100001cd, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6478cc | 181 |
| expr_363 | ExprNode | (ram, 0xd43640, 8) (unique, 0x100001c5, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6478cc | 182 |
| expr_365 | ExprNode | (ram, 0xd4364c, 4) (unique, 0x100001c1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6478cc | 183 |
| expr_367 | ExprNode | (ram, 0xd43660, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_368 | StmtNode | return | 0x6478e4 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6478e4 | 185 |
| expr_371 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6478e4 | 186 |
| expr_373 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6478e4 | 187 |
| expr_375 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6478e4 | 188 |
| expr_377 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x647774 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000249, 8) | exact |
| 1 | 0x647774 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x647774 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x647774 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x647774 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e8, 8), (const, 0x2c, 8) | inferred |
| 5 | 0x647774 | (unique, 0x10000249, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000249, 8) | (unique, 0xef00, 8) | inferred |
| 6 | 0x647778 | (register, 0x108, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x64777c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x64777c | (unique, 0x34700, 4) = (register, 0x4008, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 9 | 0x647784 | (unique, 0x100001b8, 1) = int_sless((unique, 0x100001d5, 4), (unique, 0x34700, 4)) | (unique, 0x100001b8, 1) | (unique, 0x100001d5, 4), (unique, 0x34700, 4) | inferred |
| 10 | 0x647784 | if ((unique, 0x100001b8, 1)) goto (ram, 0x6478cc, 1) |  | (ram, 0x6478cc, 1), (unique, 0x100001b8, 1) | inferred |
| 11 | 0x647784 | (unique, 0x100001b9, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (unique, 0x100001b9, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 12 | 0x647784 | (unique, 0x100001c1, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (unique, 0x100001c1, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 13 | 0x647784 | (unique, 0x100001c5, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (unique, 0x100001c5, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 14 | 0x647784 | (unique, 0x100001cd, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (unique, 0x100001cd, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 15 | 0x647784 | (unique, 0x100001d5, 4) = phi((unique, 0x48f00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4)) | (unique, 0x100001d5, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4), (unique, 0x47c00, 4) | inferred |
| 16 | 0x647784 | (unique, 0x34700, 4) = phi((unique, 0x34700, 4), (register, 0x4008, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x34700, 4), (register, 0x4008, 4), (unique, 0x34700, 4) | inferred |
| 17 | 0x6477b0 | (ram, 0xd43660, 8) = copy((const, 0x0, 8)) | (ram, 0xd43660, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x6477b4 | (ram, 0x646ae0, 8)((unique, 0x10000251, 8)) |  | (ram, 0x646ae0, 8), (unique, 0x10000251, 8) | inferred |
| 19 | 0x6477b4 | (ram, 0xd43638, 8) = indirect((unique, 0x100001cd, 8), (const, 0x69, 4)) | (ram, 0xd43638, 8) | (unique, 0x100001cd, 8), (const, 0x69, 4) | inferred |
| 20 | 0x6477b4 | (ram, 0xd43640, 8) = indirect((unique, 0x100001c5, 8), (const, 0x69, 4)) | (ram, 0xd43640, 8) | (unique, 0x100001c5, 8), (const, 0x69, 4) | inferred |
| 21 | 0x6477b4 | (ram, 0xd4364c, 4) = indirect((unique, 0x100001c1, 4), (const, 0x69, 4)) | (ram, 0xd4364c, 4) | (unique, 0x100001c1, 4), (const, 0x69, 4) | inferred |
| 22 | 0x6477b4 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x69, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x69, 4) | inferred |
| 23 | 0x6477b4 | (unique, 0x10000231, 8) = copy((ram, 0xd43660, 8)) | (unique, 0x10000231, 8) | (ram, 0xd43660, 8) | inferred |
| 24 | 0x6477b4 | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 25 | 0x6477bc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x6477c0 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 27 | 0x6477c0 | (register, 0x40b0, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (register, 0x40b0, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 28 | 0x6477c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 29 | 0x6477c4 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6477c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x2c, 8) | inferred |
| 31 | 0x6477c4 | (unique, 0x10000259, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000259, 8) | (unique, 0xc000, 8) | inferred |
| 32 | 0x6477c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x6477c8 | (unique, 0x10000118, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x10000118, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 34 | 0x6477c8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000118, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000118, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 35 | 0x6477cc | (unique, 0x100000b6, 2) = int_right((unique, 0x10000261, 2), (const, 0xf, 4)) | (unique, 0x100000b6, 2) | (unique, 0x10000261, 2), (const, 0xf, 4) | inferred |
| 36 | 0x6477cc | (unique, 0x10000261, 2) = cast((unique, 0x4a700, 2)) | (unique, 0x10000261, 2) | (unique, 0x4a700, 2) | inferred |
| 37 | 0x6477d0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 38 | 0x6477d0 | (unique, 0x10000128, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x10000128, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 39 | 0x6477d0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000128, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000128, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 40 | 0x6477d4 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000022, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000022, 4), (const, 0x1, 4) | inferred |
| 41 | 0x6477d4 | (unique, 0x10000022, 4) = int_zext((unique, 0x100000b6, 2)) | (unique, 0x10000022, 4) | (unique, 0x100000b6, 2) | inferred |
| 42 | 0x6477d8 | (unique, 0x100000b8, 2) = int_right((unique, 0x10000263, 2), (const, 0xf, 4)) | (unique, 0x100000b8, 2) | (unique, 0x10000263, 2), (const, 0xf, 4) | inferred |
| 43 | 0x6477d8 | (unique, 0x10000263, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000263, 2) | (unique, 0x4a500, 2) | inferred |
| 44 | 0x6477dc | (unique, 0x3f800, 4) = int_xor((unique, 0x10000032, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000032, 4), (const, 0x1, 4) | inferred |
| 45 | 0x6477dc | (unique, 0x10000032, 4) = int_zext((unique, 0x100000b8, 2)) | (unique, 0x10000032, 4) | (unique, 0x100000b8, 2) | inferred |
| 46 | 0x6477e0 | (unique, 0x23d00, 4) = (unique, 0x3f800, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x3f800, 4), (unique, 0x3f800, 4) | exact |
| 47 | 0x6477e4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x6477e4 | (unique, 0x10000138, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x10000138, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 49 | 0x6477e4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000138, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 50 | 0x6477e8 | (unique, 0x100000ba, 2) = int_right((unique, 0x10000265, 2), (const, 0xf, 4)) | (unique, 0x100000ba, 2) | (unique, 0x10000265, 2), (const, 0xf, 4) | inferred |
| 51 | 0x6477e8 | (unique, 0x10000265, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000265, 2) | (unique, 0x4a500, 2) | inferred |
| 52 | 0x6477ec | (unique, 0x3f800, 4) = int_xor((unique, 0x10000042, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000042, 4), (const, 0x1, 4) | inferred |
| 53 | 0x6477ec | (unique, 0x10000042, 4) = int_zext((unique, 0x100000ba, 2)) | (unique, 0x10000042, 4) | (unique, 0x100000ba, 2) | inferred |
| 54 | 0x6477f0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x3f800, 4) | exact |
| 55 | 0x6477f4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 56 | 0x6477f4 | (unique, 0x10000148, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x10000148, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 57 | 0x6477f4 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000148, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 58 | 0x6477f8 | (unique, 0x100000bc, 2) = int_right((unique, 0x10000267, 2), (const, 0xf, 4)) | (unique, 0x100000bc, 2) | (unique, 0x10000267, 2), (const, 0xf, 4) | inferred |
| 59 | 0x6477f8 | (unique, 0x10000267, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000267, 2) | (unique, 0x4a500, 2) | inferred |
| 60 | 0x6477fc | (unique, 0x3f800, 4) = int_xor((unique, 0x10000052, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000052, 4), (const, 0x1, 4) | inferred |
| 61 | 0x6477fc | (unique, 0x10000052, 4) = int_zext((unique, 0x100000bc, 2)) | (unique, 0x10000052, 4) | (unique, 0x100000bc, 2) | inferred |
| 62 | 0x647800 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 63 | 0x647804 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x647804 | (unique, 0x10000158, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x10000158, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 65 | 0x647804 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000158, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 66 | 0x647808 | (unique, 0x100000be, 2) = int_right((unique, 0x10000269, 2), (const, 0xf, 4)) | (unique, 0x100000be, 2) | (unique, 0x10000269, 2), (const, 0xf, 4) | inferred |
| 67 | 0x647808 | (unique, 0x10000269, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x10000269, 2) | (unique, 0x4a500, 2) | inferred |
| 68 | 0x64780c | (unique, 0x3f800, 4) = int_xor((unique, 0x10000062, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000062, 4), (const, 0x1, 4) | inferred |
| 69 | 0x64780c | (unique, 0x10000062, 4) = int_zext((unique, 0x100000be, 2)) | (unique, 0x10000062, 4) | (unique, 0x100000be, 2) | inferred |
| 70 | 0x647810 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 71 | 0x647814 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 72 | 0x647814 | (unique, 0x10000168, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x10000168, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 73 | 0x647814 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000168, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000168, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 74 | 0x647818 | (unique, 0x100000c0, 2) = int_right((unique, 0x1000026b, 2), (const, 0xf, 4)) | (unique, 0x100000c0, 2) | (unique, 0x1000026b, 2), (const, 0xf, 4) | inferred |
| 75 | 0x647818 | (unique, 0x1000026b, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000026b, 2) | (unique, 0x4a500, 2) | inferred |
| 76 | 0x64781c | (unique, 0x3f800, 4) = int_xor((unique, 0x10000072, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000072, 4), (const, 0x1, 4) | inferred |
| 77 | 0x64781c | (unique, 0x10000072, 4) = int_zext((unique, 0x100000c0, 2)) | (unique, 0x10000072, 4) | (unique, 0x100000c0, 2) | inferred |
| 78 | 0x647820 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 79 | 0x647824 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x647824 | (unique, 0x10000178, 8) = ptrsub((ram, 0xd43660, 8), (const, 0xe, 8)) | (unique, 0x10000178, 8) | (ram, 0xd43660, 8), (const, 0xe, 8) | inferred |
| 81 | 0x647824 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000178, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000178, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 82 | 0x647828 | (unique, 0x100000c2, 2) = int_right((unique, 0x1000026d, 2), (const, 0xf, 4)) | (unique, 0x100000c2, 2) | (unique, 0x1000026d, 2), (const, 0xf, 4) | inferred |
| 83 | 0x647828 | (unique, 0x1000026d, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000026d, 2) | (unique, 0x4a500, 2) | inferred |
| 84 | 0x64782c | (unique, 0x3f800, 4) = int_xor((unique, 0x10000082, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000082, 4), (const, 0x1, 4) | inferred |
| 85 | 0x64782c | (unique, 0x10000082, 4) = int_zext((unique, 0x100000c2, 2)) | (unique, 0x10000082, 4) | (unique, 0x100000c2, 2) | inferred |
| 86 | 0x647830 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x3f800, 4) | exact |
| 87 | 0x647834 | (unique, 0x100000c4, 2) = int_right((unique, 0x1000026f, 2), (const, 0xf, 4)) | (unique, 0x100000c4, 2) | (unique, 0x1000026f, 2), (const, 0xf, 4) | inferred |
| 88 | 0x647834 | (unique, 0x1000026f, 2) = cast((unique, 0x4a500, 2)) | (unique, 0x1000026f, 2) | (unique, 0x4a500, 2) | inferred |
| 89 | 0x647838 | (unique, 0x3f800, 4) = int_xor((unique, 0x10000092, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000092, 4), (const, 0x1, 4) | inferred |
| 90 | 0x647838 | (unique, 0x10000092, 4) = int_zext((unique, 0x100000c4, 2)) | (unique, 0x10000092, 4) | (unique, 0x100000c4, 2) | inferred |
| 91 | 0x64783c | (unique, 0x22400, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x22400, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 92 | 0x647840 | (unique, 0x23d00, 4) = (unique, 0x22400, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (unique, 0x22400, 4), (unique, 0x3f800, 4) | exact |
| 93 | 0x647844 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0xffffffff, 4) | exact |
| 94 | 0x647848 | *((unique, 0x10000271, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000271, 8), (unique, 0x78c00, 4) | exact |
| 95 | 0x647848 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0xe7, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0xe7, 4) | inferred |
| 96 | 0x647848 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0xe7, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0xe7, 4) | inferred |
| 97 | 0x647848 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0xe7, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0xe7, 4) | inferred |
| 98 | 0x647848 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0xe7, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0xe7, 4) | inferred |
| 99 | 0x647848 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x647848 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000188, 8), (const, 0x2c, 8) | inferred |
| 101 | 0x647848 | (unique, 0x10000271, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000271, 8) | (unique, 0xc000, 8) | inferred |
| 102 | 0x647850 | *((unique, 0xcb00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1) | exact |
| 103 | 0x647850 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0xeb, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0xeb, 4) | inferred |
| 104 | 0x647850 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0xeb, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0xeb, 4) | inferred |
| 105 | 0x647850 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0xeb, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0xeb, 4) | inferred |
| 106 | 0x647850 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0xeb, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0xeb, 4) | inferred |
| 107 | 0x647850 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000231, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000231, 8), (const, 0xc, 8) | inferred |
| 108 | 0x647854 | (unique, 0x10000281, 8) = (unique, 0x10000279, 8) + (register, 0x40b8, 8) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (register, 0x40b8, 8) | exact |
| 109 | 0x647854 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x647854 | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 111 | 0x647854 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 112 | 0x647854 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 113 | 0x647854 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 114 | 0x647854 | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 115 | 0x647854 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 116 | 0x647854 | (unique, 0x10000279, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000279, 8) | (register, 0x40b0, 8) | inferred |
| 117 | 0x647854 | (unique, 0xe300, 8) = cast((unique, 0x10000281, 8)) | (unique, 0xe300, 8) | (unique, 0x10000281, 8) | inferred |
| 118 | 0x647858 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 119 | 0x647858 | if ((unique, 0x30800, 1)) goto (ram, 0x6478b4, 1) |  | (ram, 0x6478b4, 1), (unique, 0x30800, 1) | inferred |
| 120 | 0x647860 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 121 | 0x647860 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 122 | 0x647864 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000289, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000289, 1) | inferred |
| 123 | 0x647864 | if ((unique, 0x30c00, 1)) goto (ram, 0x6478b0, 1) |  | (ram, 0x6478b0, 1), (unique, 0x30c00, 1) | inferred |
| 124 | 0x647864 | (unique, 0x10000239, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x10000239, 4) | (ram, 0xd4364c, 4) | inferred |
| 125 | 0x647864 | (unique, 0x10000289, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000289, 1) | (unique, 0x4b700, 1) | inferred |
| 126 | 0x647870 | (unique, 0x1000028a, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x1000028a, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 127 | 0x647870 | (register, 0x40a0, 8) = cast((unique, 0x1000028a, 8)) | (register, 0x40a0, 8) | (unique, 0x1000028a, 8) | inferred |
| 128 | 0x647874 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x647874 | if ((unique, 0x31600, 1)) goto (ram, 0x6478b0, 1) |  | (ram, 0x6478b0, 1), (unique, 0x31600, 1) | inferred |
| 130 | 0x647874 | (unique, 0x1000023d, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x1000023d, 4) | (ram, 0xd4364c, 4) | inferred |
| 131 | 0x64787c | (ram, 0x64660c, 8)((register, 0x40a0, 8)) |  | (ram, 0x64660c, 8), (register, 0x40a0, 8) | inferred |
| 132 | 0x64787c | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x10c, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x10c, 4) | inferred |
| 133 | 0x64787c | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x10c, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x10c, 4) | inferred |
| 134 | 0x64787c | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x10c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x10c, 4) | inferred |
| 135 | 0x64787c | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x10c, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x10c, 4) | inferred |
| 136 | 0x647884 | (register, 0x4040, 8) = (unique, 0x10000292, 8) - (unique, 0x1000029a, 8) | (register, 0x4040, 8) | (unique, 0x10000292, 8), (unique, 0x1000029a, 8) | exact |
| 137 | 0x647884 | (unique, 0x10000292, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000292, 8) | (register, 0x40a0, 8) | inferred |
| 138 | 0x647884 | (unique, 0x1000029a, 8) = cast((ram, 0xd43638, 8)) | (unique, 0x1000029a, 8) | (ram, 0xd43638, 8) | inferred |
| 139 | 0x647888 | (register, 0x4040, 8) = int_sright((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 140 | 0x64788c | (register, 0x4040, 4) = int_mult((unique, 0x100000d2, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4040, 4) | (unique, 0x100000d2, 4), (const, 0xaaaaaaab, 4) | inferred |
| 141 | 0x647890 | (unique, 0x100000d2, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x100000d2, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 142 | 0x647890 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 143 | 0x647890 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 144 | 0x647894 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 145 | 0x647894 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 146 | 0x647898 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 147 | 0x64789c | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 148 | 0x64789c | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 149 | 0x64789c | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x124, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x124, 4) | inferred |
| 150 | 0x64789c | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x124, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x124, 4) | inferred |
| 151 | 0x64789c | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x124, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x124, 4) | inferred |
| 152 | 0x64789c | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x124, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x124, 4) | inferred |
| 153 | 0x6478a8 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (ram, 0xd4364c, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (ram, 0xd4364c, 4) | inferred |
| 154 | 0x6478a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6478b0, 1) |  | (ram, 0x6478b0, 1), (unique, 0x2b00, 1) | inferred |
| 155 | 0x6478a8 | (unique, 0x10000241, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x10000241, 4) | (ram, 0xd4364c, 4) | inferred |
| 156 | 0x6478ac | (unique, 0x10000245, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000245, 4) | (register, 0x4040, 4) | inferred |
| 157 | 0x6478b0 | (unique, 0x100002aa, 8) = (unique, 0x100002a2, 8) + (register, 0x40b8, 8) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (register, 0x40b8, 8) | exact |
| 158 | 0x6478b0 | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 159 | 0x6478b0 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x13b, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x13b, 4) | inferred |
| 160 | 0x6478b0 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0... | inferred |
| 161 | 0x6478b0 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x13b, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x13b, 4) | inferred |
| 162 | 0x6478b0 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0... | inferred |
| 163 | 0x6478b0 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x13b, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x13b, 4) | inferred |
| 164 | 0x6478b0 | (ram, 0xd4364c, 4) = phi((unique, 0x10000239, 4), (unique, 0x1000023d, 4), (unique, 0x10000241, 4), (unique, 0x10000245, 4)) | (ram, 0xd4364c, 4) | (unique, 0x10000239, 4), (unique, 0x1000023d, 4), (unique, 0x100002... | inferred |
| 165 | 0x6478b0 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x13b, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x13b, 4) | inferred |
| 166 | 0x6478b0 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0xd43660, 8), (ram, 0... | inferred |
| 167 | 0x6478b0 | (unique, 0x100002a2, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100002a2, 8) | (register, 0x40b0, 8) | inferred |
| 168 | 0x6478b0 | (unique, 0xe300, 8) = cast((unique, 0x100002aa, 8)) | (unique, 0xe300, 8) | (unique, 0x100002aa, 8) | inferred |
| 169 | 0x6478b4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | exact |
| 170 | 0x6478b4 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 171 | 0x6478b4 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 172 | 0x6478b4 | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 173 | 0x6478b4 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 174 | 0x6478b8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 175 | 0x6478bc | if ((register, 0x108, 1)) goto (ram, 0x647854, 1) |  | (ram, 0x647854, 1), (register, 0x108, 1) | inferred |
| 176 | 0x6478c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 177 | 0x6478c0 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6478c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a8, 8), (const, 0x2c, 8) | inferred |
| 179 | 0x6478c0 | (unique, 0x100002b2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002b2, 8) | (unique, 0xc000, 8) | inferred |
| 180 | 0x6478cc | (ram, 0xd43638, 8) = copy((unique, 0x100001cd, 8)) | (ram, 0xd43638, 8) | (unique, 0x100001cd, 8) | inferred |
| 181 | 0x6478cc | (ram, 0xd43640, 8) = copy((unique, 0x100001c5, 8)) | (ram, 0xd43640, 8) | (unique, 0x100001c5, 8) | inferred |
| 182 | 0x6478cc | (ram, 0xd4364c, 4) = copy((unique, 0x100001c1, 4)) | (ram, 0xd4364c, 4) | (unique, 0x100001c1, 4) | inferred |
| 183 | 0x6478cc | (ram, 0xd43660, 8) = copy((unique, 0x100001b9, 8)) | (ram, 0xd43660, 8) | (unique, 0x100001b9, 8) | inferred |
| 184 | 0x6478e4 | return  |  | (const, 0x0, 8) | inferred |
| 185 | 0x6478e4 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 186 | 0x6478e4 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 187 | 0x6478e4 | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |
| 188 | 0x6478e4 | (ram, 0xd43660, 8) = copy((ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8) | inferred |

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

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x647754\n0x64777c"]
    BB1["Block 1\n0x64777c\n0x64777c"]
    BB2["Block 2\n0x647784\n0x647784"]
    BB3["Block 3\n0x6477a4\n0x647850"]
    BB4["Block 4\n0x647854\n0x647858"]
    BB5["Block 5\n0x64785c\n0x647864"]
    BB6["Block 6\n0x647868\n0x647874"]
    BB7["Block 7\n0x647878\n0x6478a8"]
    BB8["Block 8\n0x6478ac\n0x6478ac"]
    BB9["Block 9\n0x6478b0\n0x6478b0"]
    BB10["Block 10\n0x6478b4\n0x6478bc"]
    BB11["Block 11\n0x6478c0\n0x6478c8"]
    BB12["Block 12\n0x6478cc\n0x6478e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB4
    BB11 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x647754 | 0x64777c | 0 | 2 |
| 1 | 0x64777c | 0x64777c | 1 | 1 |
| 2 | 0x647784 | 0x647784 | 3 | 2 |
| 3 | 0x6477a4 | 0x647850 | 1 | 1 |
| 4 | 0x647854 | 0x647858 | 2 | 2 |
| 5 | 0x64785c | 0x647864 | 1 | 2 |
| 6 | 0x647868 | 0x647874 | 1 | 2 |
| 7 | 0x647878 | 0x6478a8 | 1 | 2 |
| 8 | 0x6478ac | 0x6478ac | 1 | 1 |
| 9 | 0x6478b0 | 0x6478b0 | 4 | 1 |
| 10 | 0x6478b4 | 0x6478bc | 2 | 2 |
| 11 | 0x6478c0 | 0x6478c8 | 1 | 1 |
| 12 | 0x6478cc | 0x6478e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x647754\n0x647787"]
    BB1["Block 1\n0x647788\n0x6477a3"]
    BB2["Block 2\n0x6477a4\n0x647853"]
    BB3["Block 3\n0x647854\n0x64785b"]
    BB4["Block 4\n0x64785c\n0x647867"]
    BB5["Block 5\n0x647868\n0x647877"]
    BB6["Block 6\n0x647878\n0x6478ab"]
    BB7["Block 7\n0x6478ac\n0x6478af"]
    BB8["Block 8\n0x6478b0\n0x6478b3"]
    BB9["Block 9\n0x6478b4\n0x6478bf"]
    BB10["Block 10\n0x6478c0\n0x6478cb"]
    BB11["Block 11\n0x6478cc\n0x6478e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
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
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x647754 | 0x647787 | 13 |
| 1 | 0x647788 | 0x6477a3 | 7 |
| 2 | 0x6477a4 | 0x647853 | 44 |
| 3 | 0x647854 | 0x64785b | 2 |
| 4 | 0x64785c | 0x647867 | 3 |
| 5 | 0x647868 | 0x647877 | 4 |
| 6 | 0x647878 | 0x6478ab | 13 |
| 7 | 0x6478ac | 0x6478af | 1 |
| 8 | 0x6478b0 | 0x6478b3 | 1 |
| 9 | 0x6478b4 | 0x6478bf | 3 |
| 10 | 0x6478c0 | 0x6478cb | 3 |
| 11 | 0x6478cc | 0x6478e7 | 7 |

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
| 5 | 9 |
| 4 | 10 |
| 10 | 11 |
| 2 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COctTreeBase * |
| parameter | num | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x646ae0, 8) |
| global_write | addr: (unique, 0x10000271, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x64660c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReduceBranches["ReduceBranches"]
    ReduceBranches_caller["ReduceBranches"]
    ReduceBranches_caller --> ReduceBranches
    ReduceTree_callee["ReduceTree"]
    ReduceBranches -->|"call"| ReduceTree_callee
    _COctTree_callee["~COctTree"]
    ReduceBranches -->|"call"| _COctTree_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReduceBranches` | `COctTreeBase` | `0x323130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReduceTree` | `COctTree` | `0x646ae0` | `0x6477b4` | No | No |  |
| `~COctTree` | `COctTree` | `0x64660c` | `0x64787c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942948` | — | — | DATA | No | Yes |
| `0x32313c` | COctTreeBase::ReduceBranches | COctTreeBase | COMPUTED_CALL | Yes | Yes |
| `0x87b1b8` | — | — | INDIRECTION | No | Yes |
| `0x8db3f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | COctTreeBase::ReduceBranches | COctTreeBase | WRITE | Yes | Yes |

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
