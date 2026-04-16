# Function: `ReduceTree`

> **Qualified Name:** `COctTree::ReduceTree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646ae0` |
| **Signature** | `void ReduceTree(COctTree * this)` |
| **Return Type** | `void` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 164 |
| **Body Range** | `0x646ae0` .. `0x646d6f` |

## Function Metadata

**Comment:**

OctTree.cpp:146
DWARF DIE: bd2bcd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReduceTree(COctTree * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x646ae0
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: void ReduceTree(COctTree * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReduceTree @ 0x646ae0 | COctTree
 * TYPE: COctTree * | COctTree
 * TYPE: uint | uint
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: long | long
 */

/* OctTree.cpp:146
   DWARF DIE: bd2bcd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReduceTree(COctTree * this) */

void __thiscall COctTree::ReduceTree(COctTree *this)

{
  COctTree *pCVar1;
  short sVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  
                    /* Unresolved local var: Int32 branches@[???]
                       Unresolved local var: Int32 children@[???]
                       Unresolved local var: Int32 i@[???] */
  if (this->leaf == false) {
    ms_level = ms_level + 1;
    lVar3 = (long)this->nextIndex[0];
    if (lVar3 < 0) {
      iVar4 = 0;
      uVar5 = 0;
      sVar2 = this->nextIndex[1];
    }
    else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: COctTree * pNext@[???]
                       Begin: inline COctTree * GetSlot(CPool<COctTree,_COctTree> * this, int32
                       index) */
      pCVar1 = (COctTree *)0x0;
      if (-1 < (char)gOctTreePool.m_aFlags[lVar3]) {
        pCVar1 = (COctTree *)(gOctTreePool.m_aStorage + lVar3);
      }
      ReduceTree(pCVar1);
      iVar4 = pCVar1->cc;
      uVar5 = 1;
      sVar2 = this->nextIndex[1];
    }
    lVar3 = (long)sVar2;
    if (-1 < lVar3) {
      uVar5 = uVar5 + 1;
      pCVar1 = (COctTree *)0x0;
      if (-1 < (char)gOctTreePool.m_aFlags[lVar3]) {
        pCVar1 = (COctTree *)(gOctTreePool.m_aStorage + lVar3);
      }
      ReduceTree(pCVar1);
      iVar4 = pCVar1->cc + iVar4;
    }
    lVar3 = (long)this->nextIndex[2];
    if (-1 < lVar3) {
      uVar5 = uVar5 + 1;
      pCVar1 = (COctTree *)0x0;
      if (-1 < (char)gOctTreePool.m_aFlags[lVar3]) {
        pCVar1 = (COctTree *)(gOctTreePool.m_aStorage + lVar3);
      }
      ReduceTree(pCVar1);
      iVar4 = pCVar1->cc + iVar4;
    }
    lVar3 = (long)this->nextIndex[3];
    if (-1 < lVar3) {
      uVar5 = uVar5 + 1;
      pCVar1 = (COctTree *)0x0;
      if (-1 < (char)gOctTreePool.m_aFlags[lVar3]) {
        pCVar1 = (COctTree *)(gOctTreePool.m_aStorage + lVar3);
      }
      ReduceTree(pCVar1);
      iVar4 = pCVar1->cc + iVar4;
    }
    lVar3 = (long)this->nextIndex[4];
    if (-1 < lVar3) {
      uVar5 = uVar5 + 1;
      pCVar1 = (COctTree *)0x0;
      if (-1 < (char)gOctTreePool.m_aFlags[lVar3]) {
        pCVar1 = (COctTree *)(gOctTreePool.m_aStorage + lVar3);
      }
      ReduceTree(pCVar1);
      iVar4 = pCVar1->cc + iVar4;
    }
    lVar3 = (long)this->nextIndex[5];
    if (-1 < lVar3) {
      uVar5 = uVar5 + 1;
      pCVar1 = (COctTree *)0x0;
      if (-1 < (char)gOctTreePool.m_aFlags[lVar3]) {
        pCVar1 = (COctTree *)(gOctTreePool.m_aStorage + lVar3);
      }
      ReduceTree(pCVar1);
      iVar4 = pCVar1->cc + iVar4;
    }
    lVar3 = (long)this->nextIndex[6];
    if (-1 < lVar3) {
      uVar5 = uVar5 + 1;
      pCVar1 = (COctTree *)0x0;
      if (-1 < (char)gOctTreePool.m_aFlags[lVar3]) {
        pCVar1 = (COctTree *)(gOctTreePool.m_aStorage + lVar3);
      }
      ReduceTree(pCVar1);
      iVar4 = pCVar1->cc + iVar4;
    }
    lVar3 = (long)this->nextIndex[7];
    if (-1 < lVar3) {
      uVar5 = uVar5 + 1;
      pCVar1 = (COctTree *)0x0;
      if (-1 < (char)gOctTreePool.m_aFlags[lVar3]) {
        pCVar1 = (COctTree *)(gOctTreePool.m_aStorage + lVar3);
      }
      ReduceTree(pCVar1);
      iVar4 = pCVar1->cc + iVar4;
    }
    if ((1 < uVar5) && ((iVar4 < octNumber || (octReducible == (COctTree *)0x0)))) {
      octNumber = iVar4;
      octReducible = this;
    }
    ms_level = ms_level + -1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x646af8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x646af8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x646afc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x646afc` | **CBRANCH** | `` | `(ram, 0x646d48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x646b0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd43630, 4), (const, 0x1, 4)` | Integer addition |
| 5 | `0x646b14` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x646b14` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x646b14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x646b18` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 9 | `0x646b18` | **CBRANCH** | `` | `(ram, 0x646d5c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 10 | `0x646b2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x646b2c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x646b34` | **PTRADD** | `(unique, 0x100002e3, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x646b34` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002e3, 8)` | Type cast without changing bit representation |
| 14 | `0x646b38` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x100002eb, 1)` | Signed integer less-than (<) |
| 15 | `0x646b38` | **CAST** | `(unique, 0x100002eb, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 16 | `0x646b3c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x646b3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 18 | `0x646b3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002bf, 8), (unique, 0x100002c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x646b3c` | **COPY** | `(unique, 0x100002bf, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 20 | `0x646b3c` | **COPY** | `(unique, 0x100002c7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 21 | `0x646b44` | **CALL** | `` | `(ram, 0x646ae0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 22 | `0x646b44` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x646b44` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x646b44` | **INDIRECT** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x646b44` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x646b44` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(unique, 0x22f00, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x646b48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x646b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x646b4c` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 30 | `0x646b50` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 31 | `0x646b50` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x646b50` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x646b68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100001ee, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x646b6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001fe, 8), (unique, 0x100001e1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x646b6c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x646b74` | **PTRADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000206, 8), (unique, 0x100001e1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x646b74` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 38 | `0x646b78` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x100002f4, 1)` | Signed integer less-than (<) |
| 39 | `0x646b78` | **CAST** | `(unique, 0x100002f4, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 40 | `0x646b7c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x646b7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 42 | `0x646b7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002af, 8), (unique, 0x100002b7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x646b7c` | **COPY** | `(unique, 0x100002af, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 44 | `0x646b7c` | **COPY** | `(unique, 0x100002b7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 45 | `0x646b84` | **CALL** | `` | `(ram, 0x646ae0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 46 | `0x646b84` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(unique, 0x10000206, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x646b84` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(unique, 0x100001fe, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x646b84` | **INDIRECT** | `(ram, 0xd43658, 4)` | `(unique, 0x100001fa, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x646b84` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(unique, 0x100001f2, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x646b84` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(unique, 0x100001dd, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x646b88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x646b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x646b8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100001ea, 4)` | Integer addition |
| 54 | `0x646b90` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 55 | `0x646b90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x646b90` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100001ea, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x646b90` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x100001ee, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x646b90` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(unique, 0x10000206, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x646b90` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(unique, 0x100001fe, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x646b90` | **MULTIEQUAL** | `(ram, 0xd43658, 4)` | `(unique, 0x100001fa, 4), (ram, 0xd43658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x646b90` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(unique, 0x100001f2, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x646b90` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(unique, 0x100001dd, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x646b90` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x646b90` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010d, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x646b94` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 66 | `0x646b94` | **CBRANCH** | `` | `(ram, 0x646bd0, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 67 | `0x646ba8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 68 | `0x646bac` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x646bac` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x646bb4` | **PTRADD** | `(unique, 0x100002f5, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x646bb4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002f5, 8)` | Type cast without changing bit representation |
| 72 | `0x646bb8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x100002fd, 1)` | Signed integer less-than (<) |
| 73 | `0x646bb8` | **CAST** | `(unique, 0x100002fd, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 74 | `0x646bbc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x646bbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 76 | `0x646bbc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000029f, 8), (unique, 0x100002a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x646bbc` | **COPY** | `(unique, 0x1000029f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 78 | `0x646bbc` | **COPY** | `(unique, 0x100002a7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 79 | `0x646bc4` | **CALL** | `` | `(ram, 0x646ae0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 80 | `0x646bc4` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x646bc4` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x646bc4` | **INDIRECT** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x646bc4` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x646bc4` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x646bc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x646bc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x646bcc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer addition |
| 88 | `0x646bd0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 89 | `0x646bd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x646bd0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x646bd0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x646bd0` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x646bd0` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x646bd0` | **MULTIEQUAL** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4), (ram, 0xd43658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x646bd0` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x646bd0` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x646bd0` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x646bd0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000012d, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x646bd4` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 100 | `0x646bd4` | **CBRANCH** | `` | `(ram, 0x646c10, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 101 | `0x646be8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x646bec` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x646bec` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x646bf4` | **PTRADD** | `(unique, 0x100002fe, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x646bf4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 106 | `0x646bf8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x10000306, 1)` | Signed integer less-than (<) |
| 107 | `0x646bf8` | **CAST** | `(unique, 0x10000306, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 108 | `0x646bfc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 109 | `0x646bfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 110 | `0x646bfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000028f, 8), (unique, 0x10000297, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x646bfc` | **COPY** | `(unique, 0x1000028f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 112 | `0x646bfc` | **COPY** | `(unique, 0x10000297, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 113 | `0x646c04` | **CALL** | `` | `(ram, 0x646ae0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 114 | `0x646c04` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x646c04` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x646c04` | **INDIRECT** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x646c04` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x646c04` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x646c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x646c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x646c0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer addition |
| 122 | `0x646c10` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 123 | `0x646c10` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 124 | `0x646c10` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x646c10` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x646c10` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x646c10` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x646c10` | **MULTIEQUAL** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4), (ram, 0xd43658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x646c10` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x646c10` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x646c10` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x646c10` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000014d, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x646c14` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 134 | `0x646c14` | **CBRANCH** | `` | `(ram, 0x646c50, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 135 | `0x646c28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 136 | `0x646c2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x646c2c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 138 | `0x646c34` | **PTRADD** | `(unique, 0x10000307, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x646c34` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000307, 8)` | Type cast without changing bit representation |
| 140 | `0x646c38` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x1000030f, 1)` | Signed integer less-than (<) |
| 141 | `0x646c38` | **CAST** | `(unique, 0x1000030f, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 142 | `0x646c3c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 143 | `0x646c3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 144 | `0x646c3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000027f, 8), (unique, 0x10000287, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x646c3c` | **COPY** | `(unique, 0x1000027f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 146 | `0x646c3c` | **COPY** | `(unique, 0x10000287, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 147 | `0x646c44` | **CALL** | `` | `(ram, 0x646ae0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 148 | `0x646c44` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x646c44` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x646c44` | **INDIRECT** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x646c44` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x646c44` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x646c48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x646c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x646c4c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer addition |
| 156 | `0x646c50` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 157 | `0x646c50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 158 | `0x646c50` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x646c50` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x646c50` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x646c50` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x646c50` | **MULTIEQUAL** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4), (ram, 0xd43658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x646c50` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x646c50` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x646c50` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x646c50` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000016d, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x646c54` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 168 | `0x646c54` | **CBRANCH** | `` | `(ram, 0x646c90, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 169 | `0x646c68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 170 | `0x646c6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x646c6c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 172 | `0x646c74` | **PTRADD** | `(unique, 0x10000310, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x646c74` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 174 | `0x646c78` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x10000318, 1)` | Signed integer less-than (<) |
| 175 | `0x646c78` | **CAST** | `(unique, 0x10000318, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 176 | `0x646c7c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 177 | `0x646c7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 178 | `0x646c7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000026f, 8), (unique, 0x10000277, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x646c7c` | **COPY** | `(unique, 0x1000026f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 180 | `0x646c7c` | **COPY** | `(unique, 0x10000277, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 181 | `0x646c84` | **CALL** | `` | `(ram, 0x646ae0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 182 | `0x646c84` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x646c84` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x646c84` | **INDIRECT** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x646c84` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x646c84` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x646c88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x646c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x646c8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer addition |
| 190 | `0x646c90` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 191 | `0x646c90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 192 | `0x646c90` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x646c90` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x646c90` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x646c90` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x646c90` | **MULTIEQUAL** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4), (ram, 0xd43658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x646c90` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x646c90` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x646c90` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x646c90` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018d, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x646c94` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 202 | `0x646c94` | **CBRANCH** | `` | `(ram, 0x646cd0, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 203 | `0x646ca8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 204 | `0x646cac` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x646cac` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 206 | `0x646cb4` | **PTRADD** | `(unique, 0x10000319, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x646cb4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000319, 8)` | Type cast without changing bit representation |
| 208 | `0x646cb8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x10000321, 1)` | Signed integer less-than (<) |
| 209 | `0x646cb8` | **CAST** | `(unique, 0x10000321, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 210 | `0x646cbc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 211 | `0x646cbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 212 | `0x646cbc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000025f, 8), (unique, 0x10000267, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x646cbc` | **COPY** | `(unique, 0x1000025f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 214 | `0x646cbc` | **COPY** | `(unique, 0x10000267, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 215 | `0x646cc4` | **CALL** | `` | `(ram, 0x646ae0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 216 | `0x646cc4` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x646cc4` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x646cc4` | **INDIRECT** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x646cc4` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x646cc4` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x646cc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x646cc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x646ccc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer addition |
| 224 | `0x646cd0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 225 | `0x646cd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 226 | `0x646cd0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x646cd0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x646cd0` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x646cd0` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x646cd0` | **MULTIEQUAL** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4), (ram, 0xd43658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x646cd0` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x646cd0` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x646cd0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x646cd0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ad, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x646cd4` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 236 | `0x646cd4` | **CBRANCH** | `` | `(ram, 0x646d10, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 237 | `0x646ce8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 238 | `0x646cec` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x646cec` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 240 | `0x646cf4` | **PTRADD** | `(unique, 0x10000322, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x646cf4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000322, 8)` | Type cast without changing bit representation |
| 242 | `0x646cf8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xff, 1), (unique, 0x1000032a, 1)` | Signed integer less-than (<) |
| 243 | `0x646cf8` | **CAST** | `(unique, 0x1000032a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 244 | `0x646cfc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 245 | `0x646cfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 246 | `0x646cfc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000024f, 8), (unique, 0x10000257, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x646cfc` | **COPY** | `(unique, 0x1000024f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 248 | `0x646cfc` | **COPY** | `(unique, 0x10000257, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 249 | `0x646d04` | **CALL** | `` | `(ram, 0x646ae0, 8), (unique, 0x3b500, 8)` | Direct function call |
| 250 | `0x646d04` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x646d04` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x646d04` | **INDIRECT** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x646d04` | **INDIRECT** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x646d04` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x646d08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x646d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x646d0c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x40b0, 4)` | Integer addition |
| 258 | `0x646d10` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x646d10` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x646d10` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x646d10` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x646d10` | **MULTIEQUAL** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4), (ram, 0xd43658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x646d10` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x646d10` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x646d14` | **INT_LESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x40b8, 4)` | Unsigned integer less-than (<) |
| 266 | `0x646d14` | **CBRANCH** | `` | `(ram, 0x646d3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 267 | `0x646d14` | **COPY** | `(unique, 0x100002cf, 4)` | `(ram, 0xd43658, 4)` | Direct copy/assignment of a value |
| 268 | `0x646d28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 4), (ram, 0xd43658, 4)` | Signed integer less-than (<) |
| 269 | `0x646d28` | **CBRANCH** | `` | `(ram, 0x646d34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 270 | `0x646d30` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd43660, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 271 | `0x646d30` | **CBRANCH** | `` | `(ram, 0x646d3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 272 | `0x646d30` | **COPY** | `(unique, 0x100002d3, 4)` | `(ram, 0xd43658, 4)` | Direct copy/assignment of a value |
| 273 | `0x646d38` | **COPY** | `(unique, 0x100002d7, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 274 | `0x646d38` | **COPY** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 275 | `0x646d3c` | **MULTIEQUAL** | `(ram, 0xd43658, 4)` | `(unique, 0x100002cf, 4), (unique, 0x100002d3, 4), (unique, 0x100002d7...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x646d3c` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8), (unique, 0x100002db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x646d40` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd43630, 4), (const, 0xffffffff, 4)` | Integer addition |
| 278 | `0x646d48` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x646d48` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x646d48` | **MULTIEQUAL** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4), (ram, 0xd43658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x646d48` | **MULTIEQUAL** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x646d48` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x646d58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 284 | `0x646d58` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 285 | `0x646d58` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 286 | `0x646d58` | **COPY** | `(ram, 0xd43658, 4)` | `(ram, 0xd43658, 4)` | Direct copy/assignment of a value |
| 287 | `0x646d58` | **COPY** | `(ram, 0xd43660, 8)` | `(ram, 0xd43660, 8)` | Direct copy/assignment of a value |
| 288 | `0x646d58` | **COPY** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4)` | Direct copy/assignment of a value |
| 289 | `0x646d5c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 290 | `0x646d60` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 291 | `0x646d64` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 292 | `0x646d64` | **INT_SEXT** | `(unique, 0x100001e1, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 293 | `0x646d64` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x646d64` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001cd, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x646d68` | **INT_SLESS** | `(unique, 0x100001e9, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x100001e1, 8)` | Signed integer less-than (<) |
| 296 | `0x646d68` | **CBRANCH** | `` | `(ram, 0x646b58, 1), (unique, 0x100001e9, 1)` | Conditional branch based on boolean condition |
| 297 | `0x646d68` | **MULTIEQUAL** | `(unique, 0x100001dd, 4)` | `(unique, 0x22f00, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x646d68` | **MULTIEQUAL** | `(unique, 0x100001ea, 4)` | `(register, 0x40b0, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x646d68` | **MULTIEQUAL** | `(unique, 0x100001ee, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x646d68` | **MULTIEQUAL** | `(unique, 0x100001f2, 8)` | `(ram, 0xd43660, 8), (ram, 0xd43660, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x646d68` | **MULTIEQUAL** | `(unique, 0x100001fa, 4)` | `(ram, 0xd43658, 4), (ram, 0xd43658, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x646d68` | **MULTIEQUAL** | `(unique, 0x100001fe, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x646d68` | **MULTIEQUAL** | `(unique, 0x10000206, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x646d68` | **MULTIEQUAL** | `(unique, 0x4c100, 2)` | `(unique, 0x4c100, 2), (unique, 0x4c100, 2)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1633 | 1705 | 72 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 133 | 1336 | 1203 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 202 | 1337 | 1135 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 271 | 1338 | 1067 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 340 | 1339 | 999 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 409 | 1340 | 931 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 478 | 1341 | 863 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 547 | 1342 | 795 |
| uVar5 | (unique, 0x100001ee, 4) | ? | — | 133 | 1671 | 1538 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 598 | 1342 | 744 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 547 | 1342 | 795 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 478 | 1341 | 863 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 409 | 1340 | 931 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 340 | 1339 | 999 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 271 | 1338 | 1067 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 202 | 1337 | 1135 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 1349 | 1671 | 322 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 1351 | 1671 | 320 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 660 | 1676 | 1016 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 659 | 1676 | 1017 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 106 | 1676 | 1570 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 100 | 1636 | 1536 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 163 | 1640 | 1477 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 232 | 1644 | 1412 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 301 | 1648 | 1347 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 370 | 1652 | 1282 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 439 | 1656 | 1217 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 508 | 1660 | 1152 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 577 | 1664 | 1087 |
| pCVar1 | (unique, 0x1000024f, 8) | ? | — | 850 | 1686 | 836 |
| pCVar1 | (unique, 0x10000257, 8) | ? | — | 850 | 1687 | 837 |
| pCVar1 | (unique, 0x1000025f, 8) | ? | — | 853 | 1688 | 835 |
| pCVar1 | (unique, 0x10000267, 8) | ? | — | 853 | 1689 | 836 |
| pCVar1 | (unique, 0x1000026f, 8) | ? | — | 855 | 1690 | 835 |
| pCVar1 | (unique, 0x10000277, 8) | ? | — | 855 | 1691 | 836 |
| pCVar1 | (unique, 0x1000027f, 8) | ? | — | 857 | 1692 | 835 |
| pCVar1 | (unique, 0x10000287, 8) | ? | — | 857 | 1693 | 836 |
| pCVar1 | (unique, 0x1000028f, 8) | ? | — | 859 | 1694 | 835 |
| pCVar1 | (unique, 0x10000297, 8) | ? | — | 859 | 1695 | 836 |
| pCVar1 | (unique, 0x1000029f, 8) | ? | — | 861 | 1696 | 835 |
| pCVar1 | (unique, 0x100002a7, 8) | ? | — | 861 | 1697 | 836 |
| pCVar1 | (unique, 0x100002af, 8) | ? | — | 863 | 1698 | 835 |
| pCVar1 | (unique, 0x100002b7, 8) | ? | — | 863 | 1699 | 836 |
| pCVar1 | (unique, 0x100002bf, 8) | ? | — | 865 | 1700 | 835 |
| pCVar1 | (unique, 0x100002c7, 8) | ? | — | 865 | 1701 | 836 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 170 | 1320 | 1150 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 239 | 1321 | 1082 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 308 | 1322 | 1014 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 377 | 1323 | 946 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 446 | 1324 | 878 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 515 | 1325 | 810 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 584 | 1326 | 742 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 102 | 1670 | 1568 |
| iVar4 | (unique, 0x100001ea, 4) | ? | — | 170 | 1670 | 1500 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 614 | 1704 | 1090 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 584 | 1326 | 742 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 515 | 1325 | 810 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 446 | 1324 | 878 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 377 | 1323 | 946 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 308 | 1322 | 1014 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 239 | 1321 | 1082 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 1333 | 1670 | 337 |
| lVar3 | (unique, 0x100001e1, 8) | ? | — | 140 | 1639 | 1499 |
| lVar3 | (register, 0x4040, 8) | ? | — | 51 | 1635 | 1584 |
| lVar3 | (register, 0x4040, 8) | ? | — | 176 | 1643 | 1467 |
| lVar3 | (register, 0x4040, 8) | ? | — | 245 | 1647 | 1402 |
| lVar3 | (register, 0x4040, 8) | ? | — | 314 | 1651 | 1337 |
| lVar3 | (register, 0x4040, 8) | ? | — | 383 | 1655 | 1272 |
| lVar3 | (register, 0x4040, 8) | ? | — | 452 | 1659 | 1207 |
| lVar3 | (register, 0x4040, 8) | ? | — | 521 | 1663 | 1142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COctTree * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (unique, 0x100001ee, 4) | 0x646d68 | INT_ADD@0x646b68, MULTIEQUAL@0x646b90 |
| uVar5 | (register, 0x40b8, 4) | 0x646d10 | INT_LESS@0x646d14 |
| uVar5 | (register, 0x40b8, 4) | 0x646cd0 | INT_ADD@0x646ce8, MULTIEQUAL@0x646d10 |
| uVar5 | (register, 0x40b8, 4) | 0x646c90 | INT_ADD@0x646ca8, MULTIEQUAL@0x646cd0 |
| uVar5 | (register, 0x40b8, 4) | 0x646c50 | INT_ADD@0x646c68, MULTIEQUAL@0x646c90 |
| uVar5 | (register, 0x40b8, 4) | 0x646c10 | INT_ADD@0x646c28, MULTIEQUAL@0x646c50 |
| uVar5 | (register, 0x40b8, 4) | 0x646bd0 | INT_ADD@0x646be8, MULTIEQUAL@0x646c10 |
| uVar5 | (register, 0x40b8, 4) | 0x646b90 | INT_ADD@0x646ba8, MULTIEQUAL@0x646bd0 |
| sVar2 | (unique, 0x4c100, 2) | 0x646d68 | INT_SEXT@0x646d64 |
| pCVar1 | (unique, 0x3b500, 8) | 0x646b3c | CALL@0x646b44, PTRSUB@0x646b48 |
| pCVar1 | (unique, 0x3b500, 8) | 0x646b7c | CALL@0x646b84, PTRSUB@0x646b88 |
| pCVar1 | (unique, 0x3b500, 8) | 0x646bbc | CALL@0x646bc4, PTRSUB@0x646bc8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x646bfc | CALL@0x646c04, PTRSUB@0x646c08 |
| pCVar1 | (unique, 0x3b500, 8) | 0x646c3c | CALL@0x646c44, PTRSUB@0x646c48 |
| pCVar1 | (unique, 0x3b500, 8) | 0x646c7c | CALL@0x646c84, PTRSUB@0x646c88 |
| pCVar1 | (unique, 0x3b500, 8) | 0x646cbc | CALL@0x646cc4, PTRSUB@0x646cc8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x646cfc | CALL@0x646d04, PTRSUB@0x646d08 |
| iVar4 | (unique, 0x100001ea, 4) | 0x646d68 | INT_ADD@0x646b8c, MULTIEQUAL@0x646b90 |
| iVar4 | (register, 0x40b0, 4) | 0x646d10 | INT_SLESS@0x646d28, COPY@0x646d38 |
| iVar4 | (register, 0x40b0, 4) | 0x646cd0 | INT_ADD@0x646d0c, MULTIEQUAL@0x646d10 |
| iVar4 | (register, 0x40b0, 4) | 0x646c90 | INT_ADD@0x646ccc, MULTIEQUAL@0x646cd0 |
| iVar4 | (register, 0x40b0, 4) | 0x646c50 | INT_ADD@0x646c8c, MULTIEQUAL@0x646c90 |
| iVar4 | (register, 0x40b0, 4) | 0x646c10 | INT_ADD@0x646c4c, MULTIEQUAL@0x646c50 |
| iVar4 | (register, 0x40b0, 4) | 0x646bd0 | INT_ADD@0x646c0c, MULTIEQUAL@0x646c10 |
| iVar4 | (register, 0x40b0, 4) | 0x646b90 | INT_ADD@0x646bcc, MULTIEQUAL@0x646bd0 |

### SSA Def-Use Graph

Nodes: 70 | Edges: 188

## Decompiler AST

Nodes: 651 | Edges: 650

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x646ae0 | — |
| block_1 | BlockNode | B1 | 0x646b00 | — |
| block_2 | BlockNode | B2 | 0x646d5c | — |
| block_3 | BlockNode | B3 | 0x646b1c | — |
| block_4 | BlockNode | B4 | 0x646b3c | — |
| block_5 | BlockNode | B5 | 0x646b3c | — |
| block_6 | BlockNode | B6 | 0x646d68 | — |
| block_7 | BlockNode | B7 | 0x646b58 | — |
| block_8 | BlockNode | B8 | 0x646b7c | — |
| block_9 | BlockNode | B9 | 0x646b7c | — |
| block_10 | BlockNode | B10 | 0x646b90 | — |
| block_11 | BlockNode | B11 | 0x646b98 | — |
| block_12 | BlockNode | B12 | 0x646bbc | — |
| block_13 | BlockNode | B13 | 0x646bbc | — |
| block_14 | BlockNode | B14 | 0x646bd0 | — |
| block_15 | BlockNode | B15 | 0x646bd8 | — |
| block_16 | BlockNode | B16 | 0x646bfc | — |
| block_17 | BlockNode | B17 | 0x646bfc | — |
| block_18 | BlockNode | B18 | 0x646c10 | — |
| block_19 | BlockNode | B19 | 0x646c18 | — |
| block_20 | BlockNode | B20 | 0x646c3c | — |
| block_21 | BlockNode | B21 | 0x646c3c | — |
| block_22 | BlockNode | B22 | 0x646c50 | — |
| block_23 | BlockNode | B23 | 0x646c58 | — |
| block_24 | BlockNode | B24 | 0x646c7c | — |
| block_25 | BlockNode | B25 | 0x646c7c | — |
| block_26 | BlockNode | B26 | 0x646c90 | — |
| block_27 | BlockNode | B27 | 0x646c98 | — |
| block_28 | BlockNode | B28 | 0x646cbc | — |
| block_29 | BlockNode | B29 | 0x646cbc | — |
| block_30 | BlockNode | B30 | 0x646cd0 | — |
| block_31 | BlockNode | B31 | 0x646cd8 | — |
| block_32 | BlockNode | B32 | 0x646cfc | — |
| block_33 | BlockNode | B33 | 0x646cfc | — |
| block_34 | BlockNode | B34 | 0x646d10 | — |
| block_35 | BlockNode | B35 | 0x646d18 | — |
| block_36 | BlockNode | B36 | 0x646d2c | — |
| block_37 | BlockNode | B37 | 0x646d34 | — |
| block_38 | BlockNode | B38 | 0x646d3c | — |
| block_39 | BlockNode | B39 | 0x646d48 | — |
| stmt_0 | StmtNode | load | 0x646af8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x646af8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x646afc | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x646afc | 3 |
| expr_7 | ExprNode | None (ram, 0x646d48, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x646b0c | 4 |
| expr_9 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd43630, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | load | 0x646b14 | 5 |
| expr_11 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x646b14 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x646b14 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x646b18 | 8 |
| expr_17 | ExprNode | (unique, 0x30800, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x646b18 | 9 |
| expr_19 | ExprNode | None (ram, 0x646d5c, 1), (unique, 0x30800, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x646b2c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | load | 0x646b2c | 11 |
| expr_23 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x646b34 | 12 |
| expr_25 | ExprNode | (unique, 0x100002e3, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x646b34 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (unique, 0x100002e3, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x646b38 | 14 |
| expr_29 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x100002eb, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x646b38 | 15 |
| expr_31 | ExprNode | (unique, 0x100002eb, 1) (unique, 0x4b700, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x646b3c | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x646b3c | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x646b3c | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002bf, 8), (unique, 0x100002c7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x646b3c | 19 |
| expr_39 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x3b500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x646b3c | 20 |
| expr_41 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | call | 0x646b44 | 21 |
| expr_43 | ExprNode | None (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x646b44 | 22 |
| expr_45 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x64, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x646b44 | 23 |
| expr_47 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x64, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x646b44 | 24 |
| expr_49 | ExprNode | (ram, 0xd43658, 4) (ram, 0xd43658, 4), (const, 0x64, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x646b44 | 25 |
| expr_51 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x64, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x646b44 | 26 |
| expr_53 | ExprNode | (ram, 0xd43630, 4) (unique, 0x22f00, 4), (const, 0x64, 4) | — | — |
| stmt_54 | StmtNode | load | 0x646b48 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x646b48 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x646b4c | 29 |
| expr_59 | ExprNode | (register, 0x40b8, 4) (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | load | 0x646b50 | 30 |
| expr_61 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x646b50 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x646b50 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x646b68 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100001ee, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x646b6c | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001fe, 8), (unique, 0x100001e1, 8), (const,... | — | — |
| stmt_70 | StmtNode | load | 0x646b6c | 35 |
| expr_71 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x646b74 | 36 |
| expr_73 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x10000206, 8), (unique, 0x100001e1, 8), (co... | — | — |
| stmt_74 | StmtNode | assignment | 0x646b74 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x100002ec, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x646b78 | 38 |
| expr_77 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x100002f4, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x646b78 | 39 |
| expr_79 | ExprNode | (unique, 0x100002f4, 1) (unique, 0x4b700, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x646b7c | 40 |
| expr_81 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x646b7c | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x646b7c | 42 |
| expr_85 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002af, 8), (unique, 0x100002b7, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x646b7c | 43 |
| expr_87 | ExprNode | (unique, 0x100002af, 8) (unique, 0x3b500, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x646b7c | 44 |
| expr_89 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | call | 0x646b84 | 45 |
| expr_91 | ExprNode | None (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x646b84 | 46 |
| expr_93 | ExprNode | (ram, 0xd43638, 8) (unique, 0x10000206, 8), (const, 0xa3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x646b84 | 47 |
| expr_95 | ExprNode | (ram, 0xd43640, 8) (unique, 0x100001fe, 8), (const, 0xa3, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x646b84 | 48 |
| expr_97 | ExprNode | (ram, 0xd43658, 4) (unique, 0x100001fa, 4), (const, 0xa3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x646b84 | 49 |
| expr_99 | ExprNode | (ram, 0xd43660, 8) (unique, 0x100001f2, 8), (const, 0xa3, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x646b84 | 50 |
| expr_101 | ExprNode | (ram, 0xd43630, 4) (unique, 0x100001dd, 4), (const, 0xa3, 4) | — | — |
| stmt_102 | StmtNode | load | 0x646b88 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x646b88 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x646b8c | 53 |
| expr_107 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x100001ea, 4) | — | — |
| stmt_108 | StmtNode | load | 0x646b90 | 54 |
| expr_109 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x646b90 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x646b90 | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 4) (unique, 0x100001ea, 4), (unique, 0x23d00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x646b90 | 57 |
| expr_115 | ExprNode | (register, 0x40b8, 4) (unique, 0x100001ee, 4), (unique, 0x22f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x646b90 | 58 |
| expr_117 | ExprNode | (ram, 0xd43638, 8) (unique, 0x10000206, 8), (ram, 0xd43638, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x646b90 | 59 |
| expr_119 | ExprNode | (ram, 0xd43640, 8) (unique, 0x100001fe, 8), (ram, 0xd43640, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x646b90 | 60 |
| expr_121 | ExprNode | (ram, 0xd43658, 4) (unique, 0x100001fa, 4), (ram, 0xd43658, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x646b90 | 61 |
| expr_123 | ExprNode | (ram, 0xd43660, 8) (unique, 0x100001f2, 8), (ram, 0xd43660, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x646b90 | 62 |
| expr_125 | ExprNode | (ram, 0xd43630, 4) (unique, 0x100001dd, 4), (ram, 0xd43630, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x646b90 | 63 |
| expr_127 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x646b90 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010d, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x646b94 | 65 |
| expr_131 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x646b94 | 66 |
| expr_133 | ExprNode | None (ram, 0x646bd0, 1), (unique, 0x30800, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x646ba8 | 67 |
| expr_135 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x646bac | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | load | 0x646bac | 69 |
| expr_139 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x646bb4 | 70 |
| expr_141 | ExprNode | (unique, 0x100002f5, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_142 | StmtNode | assignment | 0x646bb4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x100002f5, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x646bb8 | 72 |
| expr_145 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x100002fd, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x646bb8 | 73 |
| expr_147 | ExprNode | (unique, 0x100002fd, 1) (unique, 0x4b700, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x646bbc | 74 |
| expr_149 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x646bbc | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x646bbc | 76 |
| expr_153 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000029f, 8), (unique, 0x100002a7, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x646bbc | 77 |
| expr_155 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x646bbc | 78 |
| expr_157 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | call | 0x646bc4 | 79 |
| expr_159 | ExprNode | None (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x646bc4 | 80 |
| expr_161 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0xe8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x646bc4 | 81 |
| expr_163 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0xe8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x646bc4 | 82 |
| expr_165 | ExprNode | (ram, 0xd43658, 4) (ram, 0xd43658, 4), (const, 0xe8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x646bc4 | 83 |
| expr_167 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0xe8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x646bc4 | 84 |
| expr_169 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0xe8, 4) | — | — |
| stmt_170 | StmtNode | load | 0x646bc8 | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x646bc8 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x646bcc | 87 |
| expr_175 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_176 | StmtNode | load | 0x646bd0 | 88 |
| expr_177 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x646bd0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x646bd0 | 90 |
| expr_181 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x646bd0 | 91 |
| expr_183 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x646bd0 | 92 |
| expr_185 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x646bd0 | 93 |
| expr_187 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x646bd0 | 94 |
| expr_189 | ExprNode | (ram, 0xd43658, 4) (ram, 0xd43658, 4), (ram, 0xd43658, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x646bd0 | 95 |
| expr_191 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (ram, 0xd43660, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x646bd0 | 96 |
| expr_193 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x646bd0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x646bd0 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000012d, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x646bd4 | 99 |
| expr_199 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x646bd4 | 100 |
| expr_201 | ExprNode | None (ram, 0x646c10, 1), (unique, 0x30800, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x646be8 | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x646bec | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | load | 0x646bec | 103 |
| expr_207 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x646bf4 | 104 |
| expr_209 | ExprNode | (unique, 0x100002fe, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x646bf4 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x646bf8 | 106 |
| expr_213 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x10000306, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x646bf8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000306, 1) (unique, 0x4b700, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x646bfc | 108 |
| expr_217 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x646bfc | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x646bfc | 110 |
| expr_221 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000028f, 8), (unique, 0x10000297, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x646bfc | 111 |
| expr_223 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x646bfc | 112 |
| expr_225 | ExprNode | (unique, 0x10000297, 8) (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | call | 0x646c04 | 113 |
| expr_227 | ExprNode | None (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x646c04 | 114 |
| expr_229 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x12d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x646c04 | 115 |
| expr_231 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x12d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x646c04 | 116 |
| expr_233 | ExprNode | (ram, 0xd43658, 4) (ram, 0xd43658, 4), (const, 0x12d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x646c04 | 117 |
| expr_235 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x12d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x646c04 | 118 |
| expr_237 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x12d, 4) | — | — |
| stmt_238 | StmtNode | load | 0x646c08 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x646c08 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x646c0c | 121 |
| expr_243 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_244 | StmtNode | load | 0x646c10 | 122 |
| expr_245 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x646c10 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x646c10 | 124 |
| expr_249 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x646c10 | 125 |
| expr_251 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x646c10 | 126 |
| expr_253 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x646c10 | 127 |
| expr_255 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x646c10 | 128 |
| expr_257 | ExprNode | (ram, 0xd43658, 4) (ram, 0xd43658, 4), (ram, 0xd43658, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x646c10 | 129 |
| expr_259 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (ram, 0xd43660, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x646c10 | 130 |
| expr_261 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x646c10 | 131 |
| expr_263 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x646c10 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000014d, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x646c14 | 133 |
| expr_267 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x646c14 | 134 |
| expr_269 | ExprNode | None (ram, 0x646c50, 1), (unique, 0x30800, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x646c28 | 135 |
| expr_271 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x646c2c | 136 |
| expr_273 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_274 | StmtNode | load | 0x646c2c | 137 |
| expr_275 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x646c34 | 138 |
| expr_277 | ExprNode | (unique, 0x10000307, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_278 | StmtNode | assignment | 0x646c34 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (unique, 0x10000307, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x646c38 | 140 |
| expr_281 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x1000030f, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x646c38 | 141 |
| expr_283 | ExprNode | (unique, 0x1000030f, 1) (unique, 0x4b700, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x646c3c | 142 |
| expr_285 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x646c3c | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x646c3c | 144 |
| expr_289 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000027f, 8), (unique, 0x10000287, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x646c3c | 145 |
| expr_291 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x646c3c | 146 |
| expr_293 | ExprNode | (unique, 0x10000287, 8) (register, 0x4040, 8) | — | — |
| stmt_294 | StmtNode | call | 0x646c44 | 147 |
| expr_295 | ExprNode | None (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x646c44 | 148 |
| expr_297 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x172, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x646c44 | 149 |
| expr_299 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x172, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x646c44 | 150 |
| expr_301 | ExprNode | (ram, 0xd43658, 4) (ram, 0xd43658, 4), (const, 0x172, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x646c44 | 151 |
| expr_303 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x172, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x646c44 | 152 |
| expr_305 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x172, 4) | — | — |
| stmt_306 | StmtNode | load | 0x646c48 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x646c48 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x646c4c | 155 |
| expr_311 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_312 | StmtNode | load | 0x646c50 | 156 |
| expr_313 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x646c50 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x646c50 | 158 |
| expr_317 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x646c50 | 159 |
| expr_319 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x646c50 | 160 |
| expr_321 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x646c50 | 161 |
| expr_323 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x646c50 | 162 |
| expr_325 | ExprNode | (ram, 0xd43658, 4) (ram, 0xd43658, 4), (ram, 0xd43658, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x646c50 | 163 |
| expr_327 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (ram, 0xd43660, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x646c50 | 164 |
| expr_329 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x646c50 | 165 |
| expr_331 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x646c50 | 166 |
| expr_333 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000016d, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x646c54 | 167 |
| expr_335 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x646c54 | 168 |
| expr_337 | ExprNode | None (ram, 0x646c90, 1), (unique, 0x30800, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x646c68 | 169 |
| expr_339 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x646c6c | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | load | 0x646c6c | 171 |
| expr_343 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x646c74 | 172 |
| expr_345 | ExprNode | (unique, 0x10000310, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_346 | StmtNode | assignment | 0x646c74 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (unique, 0x10000310, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x646c78 | 174 |
| expr_349 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x10000318, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x646c78 | 175 |
| expr_351 | ExprNode | (unique, 0x10000318, 1) (unique, 0x4b700, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x646c7c | 176 |
| expr_353 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x646c7c | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x646c7c | 178 |
| expr_357 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000026f, 8), (unique, 0x10000277, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x646c7c | 179 |
| expr_359 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x646c7c | 180 |
| expr_361 | ExprNode | (unique, 0x10000277, 8) (register, 0x4040, 8) | — | — |
| stmt_362 | StmtNode | call | 0x646c84 | 181 |
| expr_363 | ExprNode | None (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x646c84 | 182 |
| expr_365 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x1b7, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x646c84 | 183 |
| expr_367 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x1b7, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x646c84 | 184 |
| expr_369 | ExprNode | (ram, 0xd43658, 4) (ram, 0xd43658, 4), (const, 0x1b7, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x646c84 | 185 |
| expr_371 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x1b7, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x646c84 | 186 |
| expr_373 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x1b7, 4) | — | — |
| stmt_374 | StmtNode | load | 0x646c88 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x646c88 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x646c8c | 189 |
| expr_379 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_380 | StmtNode | load | 0x646c90 | 190 |
| expr_381 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x646c90 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x646c90 | 192 |
| expr_385 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x646c90 | 193 |
| expr_387 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x646c90 | 194 |
| expr_389 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x646c90 | 195 |
| expr_391 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x646c90 | 196 |
| expr_393 | ExprNode | (ram, 0xd43658, 4) (ram, 0xd43658, 4), (ram, 0xd43658, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x646c90 | 197 |
| expr_395 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (ram, 0xd43660, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x646c90 | 198 |
| expr_397 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x646c90 | 199 |
| expr_399 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x646c90 | 200 |
| expr_401 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018d, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x646c94 | 201 |
| expr_403 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x646c94 | 202 |
| expr_405 | ExprNode | None (ram, 0x646cd0, 1), (unique, 0x30800, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x646ca8 | 203 |
| expr_407 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x646cac | 204 |
| expr_409 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | load | 0x646cac | 205 |
| expr_411 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x646cb4 | 206 |
| expr_413 | ExprNode | (unique, 0x10000319, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_414 | StmtNode | assignment | 0x646cb4 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (unique, 0x10000319, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x646cb8 | 208 |
| expr_417 | ExprNode | (register, 0x107, 1) (const, 0xff, 1), (unique, 0x10000321, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x646cb8 | 209 |
| expr_419 | ExprNode | (unique, 0x10000321, 1) (unique, 0x4b700, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x646cbc | 210 |
| expr_421 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x646cbc | 211 |
| expr_423 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x646cbc | 212 |
| expr_425 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000025f, 8), (unique, 0x10000267, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x646cbc | 213 |
| expr_427 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x646cbc | 214 |
| expr_429 | ExprNode | (unique, 0x10000267, 8) (register, 0x4040, 8) | — | — |
| stmt_430 | StmtNode | call | 0x646cc4 | 215 |
| expr_431 | ExprNode | None (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x646cc4 | 216 |
| expr_433 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x1fc, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x646cc4 | 217 |
| expr_435 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x1fc, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x646cc4 | 218 |
| expr_437 | ExprNode | (ram, 0xd43658, 4) (ram, 0xd43658, 4), (const, 0x1fc, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x646cc4 | 219 |
| expr_439 | ExprNode | (ram, 0xd43660, 8) (ram, 0xd43660, 8), (const, 0x1fc, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x646cc4 | 220 |
| expr_441 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x1fc, 4) | — | — |
| stmt_442 | StmtNode | load | 0x646cc8 | 221 |
| expr_443 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x646cc8 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x646ccc | 223 |
| expr_447 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x40b0, 4) | — | — |
| stmt_448 | StmtNode | load | 0x646cd0 | 224 |
| expr_449 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x646cd0 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x646cd0 | 226 |
| expr_453 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x646cd0 | 227 |
| expr_455 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x646cd0 | 228 |
| expr_457 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x646cd0 | 229 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x646af8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x646af8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x646afc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x646afc | if ((unique, 0x31300, 1)) goto (ram, 0x646d48, 1) |  | (ram, 0x646d48, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x646b0c | (unique, 0x22f00, 4) = (ram, 0xd43630, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd43630, 4), (const, 0x1, 4) | exact |
| 5 | 0x646b14 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x646b14 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 7 | 0x646b14 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 8 | 0x646b18 | (unique, 0x30800, 1) = int_sless((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x646b18 | if ((unique, 0x30800, 1)) goto (ram, 0x646d5c, 1) |  | (ram, 0x646d5c, 1), (unique, 0x30800, 1) | inferred |
| 10 | 0x646b2c | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 11 | 0x646b2c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x646b34 | (unique, 0x100002e3, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100002e3, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 13 | 0x646b34 | (register, 0x4040, 8) = cast((unique, 0x100002e3, 8)) | (register, 0x4040, 8) | (unique, 0x100002e3, 8) | inferred |
| 14 | 0x646b38 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x100002eb, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x100002eb, 1) | inferred |
| 15 | 0x646b38 | (unique, 0x100002eb, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002eb, 1) | (unique, 0x4b700, 1) | inferred |
| 16 | 0x646b3c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x646b3c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 18 | 0x646b3c | (unique, 0x3b500, 8) = phi((unique, 0x100002bf, 8), (unique, 0x100002c7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002bf, 8), (unique, 0x100002c7, 8) | inferred |
| 19 | 0x646b3c | (unique, 0x100002bf, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100002bf, 8) | (unique, 0x3b500, 8) | inferred |
| 20 | 0x646b3c | (unique, 0x100002c7, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002c7, 8) | (register, 0x4040, 8) | inferred |
| 21 | 0x646b44 | (ram, 0x646ae0, 8)((unique, 0x3b500, 8)) |  | (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | inferred |
| 22 | 0x646b44 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x64, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x64, 4) | inferred |
| 23 | 0x646b44 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x64, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x64, 4) | inferred |
| 24 | 0x646b44 | (ram, 0xd43658, 4) = indirect((ram, 0xd43658, 4), (const, 0x64, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4), (const, 0x64, 4) | inferred |
| 25 | 0x646b44 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x64, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x64, 4) | inferred |
| 26 | 0x646b44 | (ram, 0xd43630, 4) = indirect((unique, 0x22f00, 4), (const, 0x64, 4)) | (ram, 0xd43630, 4) | (unique, 0x22f00, 4), (const, 0x64, 4) | inferred |
| 27 | 0x646b48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x646b48 | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 29 | 0x646b4c | (register, 0x40b8, 4) = copy((const, 0x1, 4)) | (register, 0x40b8, 4) | (const, 0x1, 4) | inferred |
| 30 | 0x646b50 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 31 | 0x646b50 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 32 | 0x646b50 | (unique, 0xbe00, 8) = ptradd((unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ed, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 33 | 0x646b68 | (unique, 0x22f00, 4) = (unique, 0x100001ee, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100001ee, 4), (const, 0x1, 4) | exact |
| 34 | 0x646b6c | (unique, 0xe300, 8) = ptradd((unique, 0x100001fe, 8), (unique, 0x100001e1, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fe, 8), (unique, 0x100001e1, 8), (const, 0x1, 8) | inferred |
| 35 | 0x646b6c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x646b74 | (unique, 0x100002ec, 8) = ptradd((unique, 0x10000206, 8), (unique, 0x100001e1, 8), (const, 0x30, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000206, 8), (unique, 0x100001e1, 8), (const, 0x30, 8) | inferred |
| 37 | 0x646b74 | (register, 0x4040, 8) = cast((unique, 0x100002ec, 8)) | (register, 0x4040, 8) | (unique, 0x100002ec, 8) | inferred |
| 38 | 0x646b78 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x100002f4, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x100002f4, 1) | inferred |
| 39 | 0x646b78 | (unique, 0x100002f4, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002f4, 1) | (unique, 0x4b700, 1) | inferred |
| 40 | 0x646b7c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x646b7c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 42 | 0x646b7c | (unique, 0x3b500, 8) = phi((unique, 0x100002af, 8), (unique, 0x100002b7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002af, 8), (unique, 0x100002b7, 8) | inferred |
| 43 | 0x646b7c | (unique, 0x100002af, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100002af, 8) | (unique, 0x3b500, 8) | inferred |
| 44 | 0x646b7c | (unique, 0x100002b7, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002b7, 8) | (register, 0x4040, 8) | inferred |
| 45 | 0x646b84 | (ram, 0x646ae0, 8)((unique, 0x3b500, 8)) |  | (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | inferred |
| 46 | 0x646b84 | (ram, 0xd43638, 8) = indirect((unique, 0x10000206, 8), (const, 0xa3, 4)) | (ram, 0xd43638, 8) | (unique, 0x10000206, 8), (const, 0xa3, 4) | inferred |
| 47 | 0x646b84 | (ram, 0xd43640, 8) = indirect((unique, 0x100001fe, 8), (const, 0xa3, 4)) | (ram, 0xd43640, 8) | (unique, 0x100001fe, 8), (const, 0xa3, 4) | inferred |
| 48 | 0x646b84 | (ram, 0xd43658, 4) = indirect((unique, 0x100001fa, 4), (const, 0xa3, 4)) | (ram, 0xd43658, 4) | (unique, 0x100001fa, 4), (const, 0xa3, 4) | inferred |
| 49 | 0x646b84 | (ram, 0xd43660, 8) = indirect((unique, 0x100001f2, 8), (const, 0xa3, 4)) | (ram, 0xd43660, 8) | (unique, 0x100001f2, 8), (const, 0xa3, 4) | inferred |
| 50 | 0x646b84 | (ram, 0xd43630, 4) = indirect((unique, 0x100001dd, 4), (const, 0xa3, 4)) | (ram, 0xd43630, 4) | (unique, 0x100001dd, 4), (const, 0xa3, 4) | inferred |
| 51 | 0x646b88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x646b88 | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 53 | 0x646b8c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x100001ea, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x100001ea, 4) | exact |
| 54 | 0x646b90 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 55 | 0x646b90 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 56 | 0x646b90 | (register, 0x40b0, 4) = phi((unique, 0x100001ea, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (unique, 0x100001ea, 4), (unique, 0x23d00, 4) | inferred |
| 57 | 0x646b90 | (register, 0x40b8, 4) = phi((unique, 0x100001ee, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (unique, 0x100001ee, 4), (unique, 0x22f00, 4) | inferred |
| 58 | 0x646b90 | (ram, 0xd43638, 8) = phi((unique, 0x10000206, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (unique, 0x10000206, 8), (ram, 0xd43638, 8) | inferred |
| 59 | 0x646b90 | (ram, 0xd43640, 8) = phi((unique, 0x100001fe, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (unique, 0x100001fe, 8), (ram, 0xd43640, 8) | inferred |
| 60 | 0x646b90 | (ram, 0xd43658, 4) = phi((unique, 0x100001fa, 4), (ram, 0xd43658, 4)) | (ram, 0xd43658, 4) | (unique, 0x100001fa, 4), (ram, 0xd43658, 4) | inferred |
| 61 | 0x646b90 | (ram, 0xd43660, 8) = phi((unique, 0x100001f2, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (unique, 0x100001f2, 8), (ram, 0xd43660, 8) | inferred |
| 62 | 0x646b90 | (ram, 0xd43630, 4) = phi((unique, 0x100001dd, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (unique, 0x100001dd, 4), (ram, 0xd43630, 4) | inferred |
| 63 | 0x646b90 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 64 | 0x646b90 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000010d, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010d, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 65 | 0x646b94 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 66 | 0x646b94 | if ((unique, 0x30800, 1)) goto (ram, 0x646bd0, 1) |  | (ram, 0x646bd0, 1), (unique, 0x30800, 1) | inferred |
| 67 | 0x646ba8 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 68 | 0x646bac | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 69 | 0x646bac | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x646bb4 | (unique, 0x100002f5, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100002f5, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 71 | 0x646bb4 | (register, 0x4040, 8) = cast((unique, 0x100002f5, 8)) | (register, 0x4040, 8) | (unique, 0x100002f5, 8) | inferred |
| 72 | 0x646bb8 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x100002fd, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x100002fd, 1) | inferred |
| 73 | 0x646bb8 | (unique, 0x100002fd, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100002fd, 1) | (unique, 0x4b700, 1) | inferred |
| 74 | 0x646bbc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x646bbc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 76 | 0x646bbc | (unique, 0x3b500, 8) = phi((unique, 0x1000029f, 8), (unique, 0x100002a7, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000029f, 8), (unique, 0x100002a7, 8) | inferred |
| 77 | 0x646bbc | (unique, 0x1000029f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000029f, 8) | (unique, 0x3b500, 8) | inferred |
| 78 | 0x646bbc | (unique, 0x100002a7, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002a7, 8) | (register, 0x4040, 8) | inferred |
| 79 | 0x646bc4 | (ram, 0x646ae0, 8)((unique, 0x3b500, 8)) |  | (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | inferred |
| 80 | 0x646bc4 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0xe8, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0xe8, 4) | inferred |
| 81 | 0x646bc4 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0xe8, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0xe8, 4) | inferred |
| 82 | 0x646bc4 | (ram, 0xd43658, 4) = indirect((ram, 0xd43658, 4), (const, 0xe8, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4), (const, 0xe8, 4) | inferred |
| 83 | 0x646bc4 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0xe8, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0xe8, 4) | inferred |
| 84 | 0x646bc4 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0xe8, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0xe8, 4) | inferred |
| 85 | 0x646bc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x646bc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 87 | 0x646bcc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 88 | 0x646bd0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 89 | 0x646bd0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 90 | 0x646bd0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 91 | 0x646bd0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 92 | 0x646bd0 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 93 | 0x646bd0 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 94 | 0x646bd0 | (ram, 0xd43658, 4) = phi((ram, 0xd43658, 4), (ram, 0xd43658, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4), (ram, 0xd43658, 4) | inferred |
| 95 | 0x646bd0 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 96 | 0x646bd0 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 97 | 0x646bd0 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 98 | 0x646bd0 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000012d, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000012d, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 99 | 0x646bd4 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 100 | 0x646bd4 | if ((unique, 0x30800, 1)) goto (ram, 0x646c10, 1) |  | (ram, 0x646c10, 1), (unique, 0x30800, 1) | inferred |
| 101 | 0x646be8 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 102 | 0x646bec | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 103 | 0x646bec | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x646bf4 | (unique, 0x100002fe, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100002fe, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 105 | 0x646bf4 | (register, 0x4040, 8) = cast((unique, 0x100002fe, 8)) | (register, 0x4040, 8) | (unique, 0x100002fe, 8) | inferred |
| 106 | 0x646bf8 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x10000306, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x10000306, 1) | inferred |
| 107 | 0x646bf8 | (unique, 0x10000306, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000306, 1) | (unique, 0x4b700, 1) | inferred |
| 108 | 0x646bfc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 109 | 0x646bfc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 110 | 0x646bfc | (unique, 0x3b500, 8) = phi((unique, 0x1000028f, 8), (unique, 0x10000297, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000028f, 8), (unique, 0x10000297, 8) | inferred |
| 111 | 0x646bfc | (unique, 0x1000028f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000028f, 8) | (unique, 0x3b500, 8) | inferred |
| 112 | 0x646bfc | (unique, 0x10000297, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000297, 8) | (register, 0x4040, 8) | inferred |
| 113 | 0x646c04 | (ram, 0x646ae0, 8)((unique, 0x3b500, 8)) |  | (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | inferred |
| 114 | 0x646c04 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x12d, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x12d, 4) | inferred |
| 115 | 0x646c04 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x12d, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x12d, 4) | inferred |
| 116 | 0x646c04 | (ram, 0xd43658, 4) = indirect((ram, 0xd43658, 4), (const, 0x12d, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4), (const, 0x12d, 4) | inferred |
| 117 | 0x646c04 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x12d, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x12d, 4) | inferred |
| 118 | 0x646c04 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x12d, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x12d, 4) | inferred |
| 119 | 0x646c08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x646c08 | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 121 | 0x646c0c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 122 | 0x646c10 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 123 | 0x646c10 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 124 | 0x646c10 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 125 | 0x646c10 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 126 | 0x646c10 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 127 | 0x646c10 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 128 | 0x646c10 | (ram, 0xd43658, 4) = phi((ram, 0xd43658, 4), (ram, 0xd43658, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4), (ram, 0xd43658, 4) | inferred |
| 129 | 0x646c10 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 130 | 0x646c10 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 131 | 0x646c10 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 132 | 0x646c10 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000014d, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000014d, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 133 | 0x646c14 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 134 | 0x646c14 | if ((unique, 0x30800, 1)) goto (ram, 0x646c50, 1) |  | (ram, 0x646c50, 1), (unique, 0x30800, 1) | inferred |
| 135 | 0x646c28 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 136 | 0x646c2c | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 137 | 0x646c2c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 138 | 0x646c34 | (unique, 0x10000307, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000307, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 139 | 0x646c34 | (register, 0x4040, 8) = cast((unique, 0x10000307, 8)) | (register, 0x4040, 8) | (unique, 0x10000307, 8) | inferred |
| 140 | 0x646c38 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x1000030f, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x1000030f, 1) | inferred |
| 141 | 0x646c38 | (unique, 0x1000030f, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000030f, 1) | (unique, 0x4b700, 1) | inferred |
| 142 | 0x646c3c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 143 | 0x646c3c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 144 | 0x646c3c | (unique, 0x3b500, 8) = phi((unique, 0x1000027f, 8), (unique, 0x10000287, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000027f, 8), (unique, 0x10000287, 8) | inferred |
| 145 | 0x646c3c | (unique, 0x1000027f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000027f, 8) | (unique, 0x3b500, 8) | inferred |
| 146 | 0x646c3c | (unique, 0x10000287, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000287, 8) | (register, 0x4040, 8) | inferred |
| 147 | 0x646c44 | (ram, 0x646ae0, 8)((unique, 0x3b500, 8)) |  | (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | inferred |
| 148 | 0x646c44 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x172, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x172, 4) | inferred |
| 149 | 0x646c44 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x172, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x172, 4) | inferred |
| 150 | 0x646c44 | (ram, 0xd43658, 4) = indirect((ram, 0xd43658, 4), (const, 0x172, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4), (const, 0x172, 4) | inferred |
| 151 | 0x646c44 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x172, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x172, 4) | inferred |
| 152 | 0x646c44 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x172, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x172, 4) | inferred |
| 153 | 0x646c48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x646c48 | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 155 | 0x646c4c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 156 | 0x646c50 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 157 | 0x646c50 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 158 | 0x646c50 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 159 | 0x646c50 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 160 | 0x646c50 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 161 | 0x646c50 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 162 | 0x646c50 | (ram, 0xd43658, 4) = phi((ram, 0xd43658, 4), (ram, 0xd43658, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4), (ram, 0xd43658, 4) | inferred |
| 163 | 0x646c50 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 164 | 0x646c50 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 165 | 0x646c50 | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 166 | 0x646c50 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000016d, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000016d, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 167 | 0x646c54 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 168 | 0x646c54 | if ((unique, 0x30800, 1)) goto (ram, 0x646c90, 1) |  | (ram, 0x646c90, 1), (unique, 0x30800, 1) | inferred |
| 169 | 0x646c68 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 170 | 0x646c6c | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 171 | 0x646c6c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 172 | 0x646c74 | (unique, 0x10000310, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000310, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 173 | 0x646c74 | (register, 0x4040, 8) = cast((unique, 0x10000310, 8)) | (register, 0x4040, 8) | (unique, 0x10000310, 8) | inferred |
| 174 | 0x646c78 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x10000318, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x10000318, 1) | inferred |
| 175 | 0x646c78 | (unique, 0x10000318, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000318, 1) | (unique, 0x4b700, 1) | inferred |
| 176 | 0x646c7c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 177 | 0x646c7c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 178 | 0x646c7c | (unique, 0x3b500, 8) = phi((unique, 0x1000026f, 8), (unique, 0x10000277, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000026f, 8), (unique, 0x10000277, 8) | inferred |
| 179 | 0x646c7c | (unique, 0x1000026f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000026f, 8) | (unique, 0x3b500, 8) | inferred |
| 180 | 0x646c7c | (unique, 0x10000277, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000277, 8) | (register, 0x4040, 8) | inferred |
| 181 | 0x646c84 | (ram, 0x646ae0, 8)((unique, 0x3b500, 8)) |  | (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | inferred |
| 182 | 0x646c84 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x1b7, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x1b7, 4) | inferred |
| 183 | 0x646c84 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x1b7, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x1b7, 4) | inferred |
| 184 | 0x646c84 | (ram, 0xd43658, 4) = indirect((ram, 0xd43658, 4), (const, 0x1b7, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4), (const, 0x1b7, 4) | inferred |
| 185 | 0x646c84 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x1b7, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x1b7, 4) | inferred |
| 186 | 0x646c84 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x1b7, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x1b7, 4) | inferred |
| 187 | 0x646c88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x646c88 | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 189 | 0x646c8c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 190 | 0x646c90 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 191 | 0x646c90 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 192 | 0x646c90 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 193 | 0x646c90 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 194 | 0x646c90 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 195 | 0x646c90 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 196 | 0x646c90 | (ram, 0xd43658, 4) = phi((ram, 0xd43658, 4), (ram, 0xd43658, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4), (ram, 0xd43658, 4) | inferred |
| 197 | 0x646c90 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 198 | 0x646c90 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 199 | 0x646c90 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 200 | 0x646c90 | (unique, 0xbe00, 8) = ptradd((unique, 0x1000018d, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018d, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 201 | 0x646c94 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 202 | 0x646c94 | if ((unique, 0x30800, 1)) goto (ram, 0x646cd0, 1) |  | (ram, 0x646cd0, 1), (unique, 0x30800, 1) | inferred |
| 203 | 0x646ca8 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 204 | 0x646cac | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 205 | 0x646cac | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 206 | 0x646cb4 | (unique, 0x10000319, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000319, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 207 | 0x646cb4 | (register, 0x4040, 8) = cast((unique, 0x10000319, 8)) | (register, 0x4040, 8) | (unique, 0x10000319, 8) | inferred |
| 208 | 0x646cb8 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x10000321, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x10000321, 1) | inferred |
| 209 | 0x646cb8 | (unique, 0x10000321, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000321, 1) | (unique, 0x4b700, 1) | inferred |
| 210 | 0x646cbc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 211 | 0x646cbc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 212 | 0x646cbc | (unique, 0x3b500, 8) = phi((unique, 0x1000025f, 8), (unique, 0x10000267, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000025f, 8), (unique, 0x10000267, 8) | inferred |
| 213 | 0x646cbc | (unique, 0x1000025f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000025f, 8) | (unique, 0x3b500, 8) | inferred |
| 214 | 0x646cbc | (unique, 0x10000267, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000267, 8) | (register, 0x4040, 8) | inferred |
| 215 | 0x646cc4 | (ram, 0x646ae0, 8)((unique, 0x3b500, 8)) |  | (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | inferred |
| 216 | 0x646cc4 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x1fc, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x1fc, 4) | inferred |
| 217 | 0x646cc4 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x1fc, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x1fc, 4) | inferred |
| 218 | 0x646cc4 | (ram, 0xd43658, 4) = indirect((ram, 0xd43658, 4), (const, 0x1fc, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4), (const, 0x1fc, 4) | inferred |
| 219 | 0x646cc4 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x1fc, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x1fc, 4) | inferred |
| 220 | 0x646cc4 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x1fc, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x1fc, 4) | inferred |
| 221 | 0x646cc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x646cc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 223 | 0x646ccc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 224 | 0x646cd0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 225 | 0x646cd0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 226 | 0x646cd0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 227 | 0x646cd0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 228 | 0x646cd0 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 229 | 0x646cd0 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 230 | 0x646cd0 | (ram, 0xd43658, 4) = phi((ram, 0xd43658, 4), (ram, 0xd43658, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4), (ram, 0xd43658, 4) | inferred |
| 231 | 0x646cd0 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 232 | 0x646cd0 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 233 | 0x646cd0 | (unique, 0x100001ad, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 234 | 0x646cd0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001ad, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ad, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 235 | 0x646cd4 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 236 | 0x646cd4 | if ((unique, 0x30800, 1)) goto (ram, 0x646d10, 1) |  | (ram, 0x646d10, 1), (unique, 0x30800, 1) | inferred |
| 237 | 0x646ce8 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 238 | 0x646cec | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 239 | 0x646cec | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 240 | 0x646cf4 | (unique, 0x10000322, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x10000322, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 241 | 0x646cf4 | (register, 0x4040, 8) = cast((unique, 0x10000322, 8)) | (register, 0x4040, 8) | (unique, 0x10000322, 8) | inferred |
| 242 | 0x646cf8 | (register, 0x107, 1) = int_sless((const, 0xff, 1), (unique, 0x1000032a, 1)) | (register, 0x107, 1) | (const, 0xff, 1), (unique, 0x1000032a, 1) | inferred |
| 243 | 0x646cf8 | (unique, 0x1000032a, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000032a, 1) | (unique, 0x4b700, 1) | inferred |
| 244 | 0x646cfc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 245 | 0x646cfc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 246 | 0x646cfc | (unique, 0x3b500, 8) = phi((unique, 0x1000024f, 8), (unique, 0x10000257, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000024f, 8), (unique, 0x10000257, 8) | inferred |
| 247 | 0x646cfc | (unique, 0x1000024f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000024f, 8) | (unique, 0x3b500, 8) | inferred |
| 248 | 0x646cfc | (unique, 0x10000257, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000257, 8) | (register, 0x4040, 8) | inferred |
| 249 | 0x646d04 | (ram, 0x646ae0, 8)((unique, 0x3b500, 8)) |  | (ram, 0x646ae0, 8), (unique, 0x3b500, 8) | inferred |
| 250 | 0x646d04 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x241, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x241, 4) | inferred |
| 251 | 0x646d04 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x241, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x241, 4) | inferred |
| 252 | 0x646d04 | (ram, 0xd43658, 4) = indirect((ram, 0xd43658, 4), (const, 0x241, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4), (const, 0x241, 4) | inferred |
| 253 | 0x646d04 | (ram, 0xd43660, 8) = indirect((ram, 0xd43660, 8), (const, 0x241, 4)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (const, 0x241, 4) | inferred |
| 254 | 0x646d04 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x241, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x241, 4) | inferred |
| 255 | 0x646d08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x646d08 | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8) | inferred |
| 257 | 0x646d0c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x40b0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x40b0, 4) | exact |
| 258 | 0x646d10 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x23d00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x23d00, 4) | inferred |
| 259 | 0x646d10 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x22f00, 4) | inferred |
| 260 | 0x646d10 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 261 | 0x646d10 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 262 | 0x646d10 | (ram, 0xd43658, 4) = phi((ram, 0xd43658, 4), (ram, 0xd43658, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4), (ram, 0xd43658, 4) | inferred |
| 263 | 0x646d10 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 264 | 0x646d10 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 265 | 0x646d14 | (unique, 0x2400, 1) = int_less((const, 0x1, 4), (register, 0x40b8, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x40b8, 4) | inferred |
| 266 | 0x646d14 | if ((unique, 0x2400, 1)) goto (ram, 0x646d3c, 1) |  | (ram, 0x646d3c, 1), (unique, 0x2400, 1) | inferred |
| 267 | 0x646d14 | (unique, 0x100002cf, 4) = copy((ram, 0xd43658, 4)) | (unique, 0x100002cf, 4) | (ram, 0xd43658, 4) | inferred |
| 268 | 0x646d28 | (unique, 0x2400, 1) = int_sless((register, 0x40b0, 4), (ram, 0xd43658, 4)) | (unique, 0x2400, 1) | (register, 0x40b0, 4), (ram, 0xd43658, 4) | inferred |
| 269 | 0x646d28 | if ((unique, 0x2400, 1)) goto (ram, 0x646d34, 1) |  | (ram, 0x646d34, 1), (unique, 0x2400, 1) | inferred |
| 270 | 0x646d30 | (unique, 0x31400, 1) = int_equal((ram, 0xd43660, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd43660, 8), (const, 0x0, 8) | inferred |
| 271 | 0x646d30 | if ((unique, 0x31400, 1)) goto (ram, 0x646d3c, 1) |  | (ram, 0x646d3c, 1), (unique, 0x31400, 1) | inferred |
| 272 | 0x646d30 | (unique, 0x100002d3, 4) = copy((ram, 0xd43658, 4)) | (unique, 0x100002d3, 4) | (ram, 0xd43658, 4) | inferred |
| 273 | 0x646d38 | (unique, 0x100002d7, 4) = copy((register, 0x40b0, 4)) | (unique, 0x100002d7, 4) | (register, 0x40b0, 4) | inferred |
| 274 | 0x646d38 | (unique, 0x100002db, 8) = copy((register, 0x4000, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8) | inferred |
| 275 | 0x646d3c | (ram, 0xd43658, 4) = phi((unique, 0x100002cf, 4), (unique, 0x100002d3, 4), (unique, 0x100002d7, 4)) | (ram, 0xd43658, 4) | (unique, 0x100002cf, 4), (unique, 0x100002d3, 4), (unique, 0x100002... | inferred |
| 276 | 0x646d3c | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8), (unique, 0x100002db, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8), (unique, 0x100002db, 8) | inferred |
| 277 | 0x646d40 | (unique, 0x78c00, 4) = (ram, 0xd43630, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xd43630, 4), (const, 0xffffffff, 4) | exact |
| 278 | 0x646d48 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 279 | 0x646d48 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 280 | 0x646d48 | (ram, 0xd43658, 4) = phi((ram, 0xd43658, 4), (ram, 0xd43658, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4), (ram, 0xd43658, 4) | inferred |
| 281 | 0x646d48 | (ram, 0xd43660, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 282 | 0x646d48 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (unique, 0x78c00, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (unique, 0x78c00, 4) | inferred |
| 283 | 0x646d58 | return  |  | (const, 0x0, 8) | inferred |
| 284 | 0x646d58 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 285 | 0x646d58 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 286 | 0x646d58 | (ram, 0xd43658, 4) = copy((ram, 0xd43658, 4)) | (ram, 0xd43658, 4) | (ram, 0xd43658, 4) | inferred |
| 287 | 0x646d58 | (ram, 0xd43660, 8) = copy((ram, 0xd43660, 8)) | (ram, 0xd43660, 8) | (ram, 0xd43660, 8) | inferred |
| 288 | 0x646d58 | (ram, 0xd43630, 4) = copy((ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4) | inferred |
| 289 | 0x646d5c | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 290 | 0x646d60 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 291 | 0x646d64 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 292 | 0x646d64 | (unique, 0x100001e1, 8) = int_sext((unique, 0x4c100, 2)) | (unique, 0x100001e1, 8) | (unique, 0x4c100, 2) | inferred |
| 293 | 0x646d64 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 294 | 0x646d64 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001cd, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001cd, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 295 | 0x646d68 | (unique, 0x100001e9, 1) = int_sless((const, 0xffffffffffffffff, 8), (unique, 0x100001e1, 8)) | (unique, 0x100001e9, 1) | (const, 0xffffffffffffffff, 8), (unique, 0x100001e1, 8) | inferred |
| 296 | 0x646d68 | if ((unique, 0x100001e9, 1)) goto (ram, 0x646b58, 1) |  | (ram, 0x646b58, 1), (unique, 0x100001e9, 1) | inferred |
| 297 | 0x646d68 | (unique, 0x100001dd, 4) = phi((unique, 0x22f00, 4), (ram, 0xd43630, 4)) | (unique, 0x100001dd, 4) | (unique, 0x22f00, 4), (ram, 0xd43630, 4) | inferred |
| 298 | 0x646d68 | (unique, 0x100001ea, 4) = phi((register, 0x40b0, 4), (unique, 0x48f00, 4)) | (unique, 0x100001ea, 4) | (register, 0x40b0, 4), (unique, 0x48f00, 4) | inferred |
| 299 | 0x646d68 | (unique, 0x100001ee, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (unique, 0x100001ee, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 300 | 0x646d68 | (unique, 0x100001f2, 8) = phi((ram, 0xd43660, 8), (ram, 0xd43660, 8)) | (unique, 0x100001f2, 8) | (ram, 0xd43660, 8), (ram, 0xd43660, 8) | inferred |
| 301 | 0x646d68 | (unique, 0x100001fa, 4) = phi((ram, 0xd43658, 4), (ram, 0xd43658, 4)) | (unique, 0x100001fa, 4) | (ram, 0xd43658, 4), (ram, 0xd43658, 4) | inferred |
| 302 | 0x646d68 | (unique, 0x100001fe, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (unique, 0x100001fe, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 303 | 0x646d68 | (unique, 0x10000206, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (unique, 0x10000206, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 304 | 0x646d68 | (unique, 0x4c100, 2) = phi((unique, 0x4c100, 2), (unique, 0x4c100, 2)) | (unique, 0x4c100, 2) | (unique, 0x4c100, 2), (unique, 0x4c100, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x646ae0\n0x646afc"]
    BB1["Block 1\n0x646b00\n0x646b18"]
    BB2["Block 2\n0x646d5c\n0x646d68"]
    BB3["Block 3\n0x646b1c\n0x646b3c"]
    BB4["Block 4\n0x646b3c\n0x646b3c"]
    BB5["Block 5\n0x646b3c\n0x646b54"]
    BB6["Block 6\n0x646d68\n0x646d68"]
    BB7["Block 7\n0x646b58\n0x646b7c"]
    BB8["Block 8\n0x646b7c\n0x646b7c"]
    BB9["Block 9\n0x646b7c\n0x646b8c"]
    BB10["Block 10\n0x646b90\n0x646b94"]
    BB11["Block 11\n0x646b98\n0x646bbc"]
    BB12["Block 12\n0x646bbc\n0x646bbc"]
    BB13["Block 13\n0x646bbc\n0x646bcc"]
    BB14["Block 14\n0x646bd0\n0x646bd4"]
    BB15["Block 15\n0x646bd8\n0x646bfc"]
    BB16["Block 16\n0x646bfc\n0x646bfc"]
    BB17["Block 17\n0x646bfc\n0x646c0c"]
    BB18["Block 18\n0x646c10\n0x646c14"]
    BB19["Block 19\n0x646c18\n0x646c3c"]
    BB20["Block 20\n0x646c3c\n0x646c3c"]
    BB21["Block 21\n0x646c3c\n0x646c4c"]
    BB22["Block 22\n0x646c50\n0x646c54"]
    BB23["Block 23\n0x646c58\n0x646c7c"]
    BB24["Block 24\n0x646c7c\n0x646c7c"]
    BB25["Block 25\n0x646c7c\n0x646c8c"]
    BB26["Block 26\n0x646c90\n0x646c94"]
    BB27["Block 27\n0x646c98\n0x646cbc"]
    BB28["Block 28\n0x646cbc\n0x646cbc"]
    BB29["Block 29\n0x646cbc\n0x646ccc"]
    BB30["Block 30\n0x646cd0\n0x646cd4"]
    BB31["Block 31\n0x646cd8\n0x646cfc"]
    BB32["Block 32\n0x646cfc\n0x646cfc"]
    BB33["Block 33\n0x646cfc\n0x646d0c"]
    BB34["Block 34\n0x646d10\n0x646d14"]
    BB35["Block 35\n0x646d18\n0x646d28"]
    BB36["Block 36\n0x646d2c\n0x646d30"]
    BB37["Block 37\n0x646d34\n0x646d38"]
    BB38["Block 38\n0x646d3c\n0x646d44"]
    BB39["Block 39\n0x646d48\n0x646d58"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646ae0 | 0x646afc | 0 | 2 |
| 1 | 0x646b00 | 0x646b18 | 1 | 2 |
| 2 | 0x646d5c | 0x646d68 | 1 | 1 |
| 3 | 0x646b1c | 0x646b3c | 1 | 2 |
| 4 | 0x646b3c | 0x646b3c | 1 | 1 |
| 5 | 0x646b3c | 0x646b54 | 2 | 1 |
| 6 | 0x646d68 | 0x646d68 | 2 | 2 |
| 7 | 0x646b58 | 0x646b7c | 1 | 2 |
| 8 | 0x646b7c | 0x646b7c | 1 | 1 |
| 9 | 0x646b7c | 0x646b8c | 2 | 1 |
| 10 | 0x646b90 | 0x646b94 | 2 | 2 |
| 11 | 0x646b98 | 0x646bbc | 1 | 2 |
| 12 | 0x646bbc | 0x646bbc | 1 | 1 |
| 13 | 0x646bbc | 0x646bcc | 2 | 1 |
| 14 | 0x646bd0 | 0x646bd4 | 2 | 2 |
| 15 | 0x646bd8 | 0x646bfc | 1 | 2 |
| 16 | 0x646bfc | 0x646bfc | 1 | 1 |
| 17 | 0x646bfc | 0x646c0c | 2 | 1 |
| 18 | 0x646c10 | 0x646c14 | 2 | 2 |
| 19 | 0x646c18 | 0x646c3c | 1 | 2 |
| 20 | 0x646c3c | 0x646c3c | 1 | 1 |
| 21 | 0x646c3c | 0x646c4c | 2 | 1 |
| 22 | 0x646c50 | 0x646c54 | 2 | 2 |
| 23 | 0x646c58 | 0x646c7c | 1 | 2 |
| 24 | 0x646c7c | 0x646c7c | 1 | 1 |
| 25 | 0x646c7c | 0x646c8c | 2 | 1 |
| 26 | 0x646c90 | 0x646c94 | 2 | 2 |
| 27 | 0x646c98 | 0x646cbc | 1 | 2 |
| 28 | 0x646cbc | 0x646cbc | 1 | 1 |
| 29 | 0x646cbc | 0x646ccc | 2 | 1 |
| 30 | 0x646cd0 | 0x646cd4 | 2 | 2 |
| 31 | 0x646cd8 | 0x646cfc | 1 | 2 |
| 32 | 0x646cfc | 0x646cfc | 1 | 1 |
| 33 | 0x646cfc | 0x646d0c | 2 | 1 |
| 34 | 0x646d10 | 0x646d14 | 2 | 2 |
| 35 | 0x646d18 | 0x646d28 | 1 | 2 |
| 36 | 0x646d2c | 0x646d30 | 1 | 2 |
| 37 | 0x646d34 | 0x646d38 | 2 | 1 |
| 38 | 0x646d3c | 0x646d44 | 3 | 1 |
| 39 | 0x646d48 | 0x646d58 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x646ae0\n0x646aff"]
    BB1["Block 1\n0x646b00\n0x646b1b"]
    BB2["Block 2\n0x646b1c\n0x646b57"]
    BB3["Block 3\n0x646b58\n0x646b8f"]
    BB4["Block 4\n0x646b90\n0x646b97"]
    BB5["Block 5\n0x646b98\n0x646bcf"]
    BB6["Block 6\n0x646bd0\n0x646bd7"]
    BB7["Block 7\n0x646bd8\n0x646c0f"]
    BB8["Block 8\n0x646c10\n0x646c17"]
    BB9["Block 9\n0x646c18\n0x646c4f"]
    BB10["Block 10\n0x646c50\n0x646c57"]
    BB11["Block 11\n0x646c58\n0x646c8f"]
    BB12["Block 12\n0x646c90\n0x646c97"]
    BB13["Block 13\n0x646c98\n0x646ccf"]
    BB14["Block 14\n0x646cd0\n0x646cd7"]
    BB15["Block 15\n0x646cd8\n0x646d0f"]
    BB16["Block 16\n0x646d10\n0x646d17"]
    BB17["Block 17\n0x646d18\n0x646d2b"]
    BB18["Block 18\n0x646d2c\n0x646d33"]
    BB19["Block 19\n0x646d34\n0x646d3b"]
    BB20["Block 20\n0x646d3c\n0x646d47"]
    BB21["Block 21\n0x646d48\n0x646d5b"]
    BB22["Block 22\n0x646d5c\n0x646d6b"]
    BB23["Block 23\n0x646d6c\n0x646d6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB21
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL CALL"| BB0
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL CALL"| BB0
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL CALL"| BB0
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL CALL"| BB0
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL CALL"| BB0
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL CALL"| BB0
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL CALL"| BB0
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL CALL"| BB0
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB3
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x646ae0 | 0x646aff | 8 |
| 1 | 0x646b00 | 0x646b1b | 7 |
| 2 | 0x646b1c | 0x646b57 | 15 |
| 3 | 0x646b58 | 0x646b8f | 14 |
| 4 | 0x646b90 | 0x646b97 | 2 |
| 5 | 0x646b98 | 0x646bcf | 14 |
| 6 | 0x646bd0 | 0x646bd7 | 2 |
| 7 | 0x646bd8 | 0x646c0f | 14 |
| 8 | 0x646c10 | 0x646c17 | 2 |
| 9 | 0x646c18 | 0x646c4f | 14 |
| 10 | 0x646c50 | 0x646c57 | 2 |
| 11 | 0x646c58 | 0x646c8f | 14 |
| 12 | 0x646c90 | 0x646c97 | 2 |
| 13 | 0x646c98 | 0x646ccf | 14 |
| 14 | 0x646cd0 | 0x646cd7 | 2 |
| 15 | 0x646cd8 | 0x646d0f | 14 |
| 16 | 0x646d10 | 0x646d17 | 2 |
| 17 | 0x646d18 | 0x646d2b | 5 |
| 18 | 0x646d2c | 0x646d33 | 2 |
| 19 | 0x646d34 | 0x646d3b | 2 |
| 20 | 0x646d3c | 0x646d47 | 3 |
| 21 | 0x646d48 | 0x646d5b | 5 |
| 22 | 0x646d5c | 0x646d6b | 4 |
| 23 | 0x646d6c | 0x646d6f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 6 | 7 |
| 10 | 11 |
| 14 | 15 |
| 18 | 19 |
| 22 | 23 |
| 26 | 27 |
| 30 | 31 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 34 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | COctTree * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x646ae0, 8) |
| call_arg | callee: (ram, 0x646ae0, 8) |
| call_arg | callee: (ram, 0x646ae0, 8) |
| call_arg | callee: (ram, 0x646ae0, 8) |
| call_arg | callee: (ram, 0x646ae0, 8) |
| call_arg | callee: (ram, 0x646ae0, 8) |
| call_arg | callee: (ram, 0x646ae0, 8) |
| call_arg | callee: (ram, 0x646ae0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReduceTree["ReduceTree"]
    ReduceTree_caller["ReduceTree"]
    ReduceTree_caller --> ReduceTree
    Insert_caller["Insert"]
    Insert_caller --> ReduceTree
    ReduceBranches_caller["ReduceBranches"]
    ReduceBranches_caller --> ReduceTree
    ReduceTree_callee["ReduceTree"]
    ReduceTree -->|"call"| ReduceTree_callee
    ReduceTree_callee["ReduceTree"]
    ReduceTree -->|"call"| ReduceTree_callee
    ReduceTree_callee["ReduceTree"]
    ReduceTree -->|"call"| ReduceTree_callee
    ReduceTree_callee["ReduceTree"]
    ReduceTree -->|"call"| ReduceTree_callee
    ReduceTree_callee["ReduceTree"]
    ReduceTree -->|"call"| ReduceTree_callee
    ReduceTree_callee["ReduceTree"]
    ReduceTree -->|"call"| ReduceTree_callee
    ReduceTree_callee["ReduceTree"]
    ReduceTree -->|"call"| ReduceTree_callee
    ReduceTree_callee["ReduceTree"]
    ReduceTree -->|"call"| ReduceTree_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReduceTree` | `COctTree` | `0x646ae0` |
| `Insert` | `COctTreeBase` | `0x647450` |
| `ReduceBranches` | `COctTreeBase` | `0x647754` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReduceTree` | `COctTree` | `0x646ae0` | `0x646b44` | No | No |  |
| `ReduceTree` | `COctTree` | `0x646ae0` | `0x646b84` | No | No |  |
| `ReduceTree` | `COctTree` | `0x646ae0` | `0x646bc4` | No | No |  |
| `ReduceTree` | `COctTree` | `0x646ae0` | `0x646c04` | No | No |  |
| `ReduceTree` | `COctTree` | `0x646ae0` | `0x646c44` | No | No |  |
| `ReduceTree` | `COctTree` | `0x646ae0` | `0x646c84` | No | No |  |
| `ReduceTree` | `COctTree` | `0x646ae0` | `0x646cc4` | No | No |  |
| `ReduceTree` | `COctTree` | `0x646ae0` | `0x646d04` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b178` | — | — | INDIRECTION | No | Yes |
| `0x8db2d0` | — | — | DATA | No | Yes |
| `0x646b44` | COctTree::ReduceTree | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646bc4` | COctTree::ReduceTree | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646c04` | COctTree::ReduceTree | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646c44` | COctTree::ReduceTree | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646c84` | COctTree::ReduceTree | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646cc4` | COctTree::ReduceTree | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646d04` | COctTree::ReduceTree | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646b84` | COctTree::ReduceTree | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6474d8` | COctTreeBase::Insert | COctTreeBase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647614` | COctTreeBase::Insert | COctTreeBase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6477b4` | COctTreeBase::ReduceBranches | COctTreeBase | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | COctTree::ReduceTree | COctTree | WRITE | Yes | Yes |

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
