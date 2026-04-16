# Function: `~COctTree`

> **Qualified Name:** `COctTree::~COctTree`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64660c` |
| **Signature** | `void ~COctTree(COctTree * this)` |
| **Return Type** | `void` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x64660c` .. `0x6466f7` |

## Function Metadata

**Comment:**

OctTree.cpp:55
DWARF DIE: bd25d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~COctTree(COctTree * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64660c
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: void ~COctTree(COctTree * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~COctTree @ 0x64660c | COctTree
 * TYPE: COctTree * | COctTree
 * TYPE: long | long
 * TYPE: int | int
 */

/* OctTree.cpp:55
   DWARF DIE: bd25d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~COctTree(COctTree * this) */

void __thiscall COctTree::~COctTree(COctTree *this)

{
  int iVar1;
  long lVar2;
  COctTree *this_00;
  long lVar3;
  
  lVar3 = 0;
                    /* Begin: inline void empty(COctTree * this)
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  this->cc = 0;
  this->red = 0;
  this->green = 0;
  this->blue = 0;
  this->_vptr_COctTree = (_func_int **)&PTR_InsertTree_00930550;
  do {
    lVar2 = (long)*(short *)((long)this->nextIndex + lVar3);
    if (-1 < lVar2) {
                    /* Begin: inline COctTree * GetSlot(CPool<COctTree,_COctTree> * this, int32
                       index) */
      if ((-1 < (char)gOctTreePool.m_aFlags[lVar2]) &&
         (this_00 = (COctTree *)(gOctTreePool.m_aStorage + lVar2), this_00 != (COctTree *)0x0)) {
        ~COctTree(this_00);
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
      *(undefined2 *)((long)this->nextIndex + lVar3) = 0xffff;
    }
    lVar3 = lVar3 + 2;
  } while (lVar3 != 0x10);
  this->leaf = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64663c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x64665c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x64665c` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x64665c` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x64665c` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x64665c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x646660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x646660` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x646660` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x646660` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x646660` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x646660` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x646660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x646664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x646664` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x646664` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x646664` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x646664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x646668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006d, 8), (unique, 0x100000d5, 8)` | Store value to memory address |
| 19 | `0x646668` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x646668` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x646668` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x646668` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0x930550, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x646668` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x646668` | **CAST** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 25 | `0x64666c` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x64666c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x64666c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x64666c` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x64666c` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x64666c` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x64666c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x64666c` | **INT_ADD** | `(unique, 0x100000e5, 8)` | `(unique, 0x100000dd, 8), (register, 0x40a8, 8)` | Integer addition |
| 33 | `0x64666c` | **CAST** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 34 | `0x64666c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 35 | `0x646670` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 36 | `0x646670` | **CBRANCH** | `` | `(ram, 0x6466cc, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 37 | `0x646678` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x646678` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x64667c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000ed, 1)` | Signed integer less-than (<) |
| 40 | `0x64667c` | **CBRANCH** | `` | `(ram, 0x6466c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x64667c` | **COPY** | `(unique, 0x100000c5, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 42 | `0x64667c` | **CAST** | `(unique, 0x100000ed, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 43 | `0x646688` | **PTRADD** | `(unique, 0x100000ee, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x646688` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000ee, 8)` | Type cast without changing bit representation |
| 45 | `0x64668c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x64668c` | **CBRANCH** | `` | `(ram, 0x6466c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x64668c` | **COPY** | `(unique, 0x100000c9, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 48 | `0x646694` | **CALL** | `` | `(ram, 0x64660c, 8), (register, 0x40a0, 8)` | Direct function call |
| 49 | `0x646694` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x646694` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x646694` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x64669c` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100000f6, 8), (unique, 0x100000fe, 8)` | Integer subtraction |
| 53 | `0x64669c` | **CAST** | `(unique, 0x100000f6, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 54 | `0x64669c` | **CAST** | `(unique, 0x100000fe, 8)` | `(ram, 0xd43638, 8)` | Type cast without changing bit representation |
| 55 | `0x6466a0` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 56 | `0x6466a4` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x10000029, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 57 | `0x6466a8` | **SUBPIECE** | `(unique, 0x10000029, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x6466a8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x6466a8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x6466ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6466ac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x6466b0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 63 | `0x6466b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6466b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 65 | `0x6466b4` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6466b4` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6466b4` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6466c0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (ram, 0xd4364c, 4)` | Signed integer less-than (<) |
| 69 | `0x6466c0` | **CBRANCH** | `` | `(ram, 0x6466c8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6466c0` | **COPY** | `(unique, 0x100000cd, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 71 | `0x6466c4` | **COPY** | `(unique, 0x100000d1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 72 | `0x6466c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 73 | `0x6466c8` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6466c8` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6466c8` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6466c8` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x6466c8` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6466c8` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000c9, 4), (unique, 0x100000cd...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6466c8` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6466c8` | **INT_ADD** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (register, 0x40a8, 8)` | Integer addition |
| 81 | `0x6466c8` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 82 | `0x6466c8` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 83 | `0x6466cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Integer addition |
| 84 | `0x6466cc` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6466cc` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6466cc` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6466d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 88 | `0x6466d4` | **CBRANCH** | `` | `(ram, 0x64666c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6466d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 90 | `0x6466d8` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6466d8` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6466d8` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6466d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6466f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x6466f4` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 96 | `0x6466f4` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 97 | `0x6466f4` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 490 | 503 | 13 |
| this_00 | (register, 0x40a0, 8) | ? | — | 117 | 516 | 399 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 172 | 378 | 206 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 172 | 500 | 328 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 47 | 378 | 331 |
| iVar1 | (register, 0x4040, 4) | ? | — | 130 | 510 | 380 |
| lVar2 | (register, 0x4040, 8) | ? | — | 94 | 497 | 403 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COctTree * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x64666c | INT_ADD@0x64666c, INT_ADD@0x6466c8, INT_ADD@0x6466cc |

### SSA Def-Use Graph

Nodes: 7 | Edges: 30

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64660c | — |
| block_1 | BlockNode | B1 | 0x64666c | — |
| block_2 | BlockNode | B2 | 0x646674 | — |
| block_3 | BlockNode | B3 | 0x646680 | — |
| block_4 | BlockNode | B4 | 0x646690 | — |
| block_5 | BlockNode | B5 | 0x6466c4 | — |
| block_6 | BlockNode | B6 | 0x6466c8 | — |
| block_7 | BlockNode | B7 | 0x6466cc | — |
| block_8 | BlockNode | B8 | 0x6466d8 | — |
| stmt_0 | StmtNode | assignment | 0x64663c | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x64665c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x64665c | 2 |
| expr_5 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x50, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x64665c | 3 |
| expr_7 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x50, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x64665c | 4 |
| expr_9 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x50, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x64665c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x646660 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x646660 | 7 |
| expr_15 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x53, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x646660 | 8 |
| expr_17 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x53, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x646660 | 9 |
| expr_19 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x53, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x646660 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x646660 | 11 |
| expr_23 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_24 | StmtNode | store | 0x646660 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x646664 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x646664 | 14 |
| expr_29 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x56, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x646664 | 15 |
| expr_31 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x56, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x646664 | 16 |
| expr_33 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x56, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x646664 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | store | 0x646668 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006d, 8), (unique, 0x100000d5, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x646668 | 19 |
| expr_39 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x58, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x646668 | 20 |
| expr_41 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x58, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x646668 | 21 |
| expr_43 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x58, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x646668 | 22 |
| expr_45 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0x930550, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x646668 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x646668 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_50 | StmtNode | load | 0x64666c | 25 |
| expr_51 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x64666c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x4c900, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x64666c | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x64666c | 28 |
| expr_57 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x64666c | 29 |
| expr_59 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x64666c | 30 |
| expr_61 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x64666c | 31 |
| expr_63 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x64666c | 32 |
| expr_65 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100000dd, 8), (register, 0x40a8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x64666c | 33 |
| expr_67 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x64666c | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e5, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x646670 | 35 |
| expr_71 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x646670 | 36 |
| expr_73 | ExprNode | None (ram, 0x6466cc, 1), (unique, 0x30800, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x646678 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x646678 | 38 |
| expr_77 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x64667c | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000ed, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x64667c | 40 |
| expr_81 | ExprNode | None (ram, 0x6466c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x64667c | 41 |
| expr_83 | ExprNode | (unique, 0x100000c5, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x64667c | 42 |
| expr_85 | ExprNode | (unique, 0x100000ed, 1) (unique, 0x4b700, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x646688 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ee, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_88 | StmtNode | assignment | 0x646688 | 44 |
| expr_89 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000ee, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x64668c | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x64668c | 46 |
| expr_93 | ExprNode | None (ram, 0x6466c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x64668c | 47 |
| expr_95 | ExprNode | (unique, 0x100000c9, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_96 | StmtNode | call | 0x646694 | 48 |
| expr_97 | ExprNode | None (ram, 0x64660c, 8), (register, 0x40a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x646694 | 49 |
| expr_99 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x79, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x646694 | 50 |
| expr_101 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x79, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x646694 | 51 |
| expr_103 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x64669c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f6, 8), (unique, 0x100000fe, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x64669c | 53 |
| expr_107 | ExprNode | (unique, 0x100000f6, 8) (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x64669c | 54 |
| expr_109 | ExprNode | (unique, 0x100000fe, 8) (ram, 0xd43638, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6466a0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6466a4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (unique, 0x10000029, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6466a8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000029, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6466a8 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6466a8 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6466ac | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6466ac | 61 |
| expr_123 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6466b0 | 62 |
| expr_125 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6466b4 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | store | 0x6466b4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6466b4 | 65 |
| expr_131 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x91, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6466b4 | 66 |
| expr_133 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x91, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6466b4 | 67 |
| expr_135 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x91, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6466c0 | 68 |
| expr_137 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x6466c0 | 69 |
| expr_139 | ExprNode | None (ram, 0x6466c8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6466c0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000cd, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6466c4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000d1, 4) (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | store | 0x6466c8 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x6466c8 | 73 |
| expr_147 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0xa8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6466c8 | 74 |
| expr_149 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)... | — | — |
| stmt_150 | StmtNode | assignment | 0x6466c8 | 75 |
| expr_151 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0xa8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6466c8 | 76 |
| expr_153 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)... | — | — |
| stmt_154 | StmtNode | assignment | 0x6466c8 | 77 |
| expr_155 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0xa8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6466c8 | 78 |
| expr_157 | ExprNode | (ram, 0xd4364c, 4) (unique, 0x100000c5, 4), (unique, 0x100000c9, 4), (unique,... | — | — |
| stmt_158 | StmtNode | assignment | 0x6466c8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6466c8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (register, 0x40a8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6466c8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000106, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6466c8 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6466cc | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6466cc | 84 |
| expr_169 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6466cc | 85 |
| expr_171 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6466cc | 86 |
| expr_173 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6466d0 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x6466d4 | 88 |
| expr_177 | ExprNode | None (ram, 0x64666c, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | store | 0x6466d8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6466d8 | 90 |
| expr_181 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0xbf, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6466d8 | 91 |
| expr_183 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0xbf, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6466d8 | 92 |
| expr_185 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0xbf, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6466d8 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_188 | StmtNode | return | 0x6466f4 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6466f4 | 95 |
| expr_191 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6466f4 | 96 |
| expr_193 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6466f4 | 97 |
| expr_195 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64663c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x64665c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 2 | 0x64665c | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x50, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x50, 4) | inferred |
| 3 | 0x64665c | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x50, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x50, 4) | inferred |
| 4 | 0x64665c | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x50, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x50, 4) | inferred |
| 5 | 0x64665c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x646660 | *((unique, 0x100000b5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b5, 8), (const, 0x0, 4) | exact |
| 7 | 0x646660 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x53, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x53, 4) | inferred |
| 8 | 0x646660 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x53, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x53, 4) | inferred |
| 9 | 0x646660 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x53, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x53, 4) | inferred |
| 10 | 0x646660 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x646660 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 12 | 0x646660 | *((unique, 0x100000bd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bd, 8), (const, 0x0, 4) | exact |
| 13 | 0x646664 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 14 | 0x646664 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x56, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x56, 4) | inferred |
| 15 | 0x646664 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x56, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x56, 4) | inferred |
| 16 | 0x646664 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x56, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x56, 4) | inferred |
| 17 | 0x646664 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x646668 | *((unique, 0x1000006d, 8)) = (unique, 0x100000d5, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006d, 8), (unique, 0x100000d5, 8) | exact |
| 19 | 0x646668 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x58, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x58, 4) | inferred |
| 20 | 0x646668 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x58, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x58, 4) | inferred |
| 21 | 0x646668 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x58, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x58, 4) | inferred |
| 22 | 0x646668 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0x930550, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0x930550, 8) | inferred |
| 23 | 0x646668 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x646668 | (unique, 0x100000d5, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000003d, 8) | inferred |
| 25 | 0x64666c | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x64666c | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 27 | 0x64666c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 28 | 0x64666c | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 29 | 0x64666c | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 30 | 0x64666c | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 31 | 0x64666c | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 32 | 0x64666c | (unique, 0x100000e5, 8) = (unique, 0x100000dd, 8) + (register, 0x40a8, 8) | (unique, 0x100000e5, 8) | (unique, 0x100000dd, 8), (register, 0x40a8, 8) | exact |
| 33 | 0x64666c | (unique, 0x100000dd, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000007d, 8) | inferred |
| 34 | 0x64666c | (unique, 0xe300, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e5, 8) | inferred |
| 35 | 0x646670 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 36 | 0x646670 | if ((unique, 0x30800, 1)) goto (ram, 0x6466cc, 1) |  | (ram, 0x6466cc, 1), (unique, 0x30800, 1) | inferred |
| 37 | 0x646678 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 38 | 0x646678 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x64667c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000ed, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000ed, 1) | inferred |
| 40 | 0x64667c | if ((unique, 0x30c00, 1)) goto (ram, 0x6466c8, 1) |  | (ram, 0x6466c8, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x64667c | (unique, 0x100000c5, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100000c5, 4) | (ram, 0xd4364c, 4) | inferred |
| 42 | 0x64667c | (unique, 0x100000ed, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000ed, 1) | (unique, 0x4b700, 1) | inferred |
| 43 | 0x646688 | (unique, 0x100000ee, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100000ee, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 44 | 0x646688 | (register, 0x40a0, 8) = cast((unique, 0x100000ee, 8)) | (register, 0x40a0, 8) | (unique, 0x100000ee, 8) | inferred |
| 45 | 0x64668c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x64668c | if ((unique, 0x31600, 1)) goto (ram, 0x6466c8, 1) |  | (ram, 0x6466c8, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x64668c | (unique, 0x100000c9, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100000c9, 4) | (ram, 0xd4364c, 4) | inferred |
| 48 | 0x646694 | (ram, 0x64660c, 8)((register, 0x40a0, 8)) |  | (ram, 0x64660c, 8), (register, 0x40a0, 8) | inferred |
| 49 | 0x646694 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x79, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x79, 4) | inferred |
| 50 | 0x646694 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x79, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x79, 4) | inferred |
| 51 | 0x646694 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x79, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x79, 4) | inferred |
| 52 | 0x64669c | (register, 0x4040, 8) = (unique, 0x100000f6, 8) - (unique, 0x100000fe, 8) | (register, 0x4040, 8) | (unique, 0x100000f6, 8), (unique, 0x100000fe, 8) | exact |
| 53 | 0x64669c | (unique, 0x100000f6, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000f6, 8) | (register, 0x40a0, 8) | inferred |
| 54 | 0x64669c | (unique, 0x100000fe, 8) = cast((ram, 0xd43638, 8)) | (unique, 0x100000fe, 8) | (ram, 0xd43638, 8) | inferred |
| 55 | 0x6466a0 | (register, 0x4040, 8) = int_sright((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 56 | 0x6466a4 | (register, 0x4040, 4) = int_mult((unique, 0x10000029, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4040, 4) | (unique, 0x10000029, 4), (const, 0xaaaaaaab, 4) | inferred |
| 57 | 0x6466a8 | (unique, 0x10000029, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000029, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 58 | 0x6466a8 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 59 | 0x6466a8 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 60 | 0x6466ac | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 61 | 0x6466ac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x6466b0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 63 | 0x6466b4 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 64 | 0x6466b4 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 65 | 0x6466b4 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x91, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x91, 4) | inferred |
| 66 | 0x6466b4 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x91, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x91, 4) | inferred |
| 67 | 0x6466b4 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x91, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x91, 4) | inferred |
| 68 | 0x6466c0 | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (ram, 0xd4364c, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (ram, 0xd4364c, 4) | inferred |
| 69 | 0x6466c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6466c8, 1) |  | (ram, 0x6466c8, 1), (unique, 0x2b00, 1) | inferred |
| 70 | 0x6466c0 | (unique, 0x100000cd, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100000cd, 4) | (ram, 0xd4364c, 4) | inferred |
| 71 | 0x6466c4 | (unique, 0x100000d1, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000d1, 4) | (register, 0x4040, 4) | inferred |
| 72 | 0x6466c8 | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 73 | 0x6466c8 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0xa8, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0xa8, 4) | inferred |
| 74 | 0x6466c8 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0... | inferred |
| 75 | 0x6466c8 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0xa8, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0xa8, 4) | inferred |
| 76 | 0x6466c8 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0... | inferred |
| 77 | 0x6466c8 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0xa8, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0xa8, 4) | inferred |
| 78 | 0x6466c8 | (ram, 0xd4364c, 4) = phi((unique, 0x100000c5, 4), (unique, 0x100000c9, 4), (unique, 0x100000cd, 4), (unique, 0x100000d1, 4)) | (ram, 0xd4364c, 4) | (unique, 0x100000c5, 4), (unique, 0x100000c9, 4), (unique, 0x100000... | inferred |
| 79 | 0x6466c8 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 80 | 0x6466c8 | (unique, 0x1000010e, 8) = (unique, 0x10000106, 8) + (register, 0x40a8, 8) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (register, 0x40a8, 8) | exact |
| 81 | 0x6466c8 | (unique, 0x10000106, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0x10000106, 8) | (unique, 0x1000009d, 8) | inferred |
| 82 | 0x6466c8 | (unique, 0xe300, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010e, 8) | inferred |
| 83 | 0x6466cc | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | exact |
| 84 | 0x6466cc | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 85 | 0x6466cc | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 86 | 0x6466cc | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 87 | 0x6466d0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 88 | 0x6466d4 | if ((register, 0x108, 1)) goto (ram, 0x64666c, 1) |  | (ram, 0x64666c, 1), (register, 0x108, 1) | inferred |
| 89 | 0x6466d8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 90 | 0x6466d8 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0xbf, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0xbf, 4) | inferred |
| 91 | 0x6466d8 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0xbf, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0xbf, 4) | inferred |
| 92 | 0x6466d8 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0xbf, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0xbf, 4) | inferred |
| 93 | 0x6466d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 94 | 0x6466f4 | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x6466f4 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 96 | 0x6466f4 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 97 | 0x6466f4 | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |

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
    BB0["Block 0\n0x64660c\n0x646668"]
    BB1["Block 1\n0x64666c\n0x646670"]
    BB2["Block 2\n0x646674\n0x64667c"]
    BB3["Block 3\n0x646680\n0x64668c"]
    BB4["Block 4\n0x646690\n0x6466c0"]
    BB5["Block 5\n0x6466c4\n0x6466c4"]
    BB6["Block 6\n0x6466c8\n0x6466c8"]
    BB7["Block 7\n0x6466cc\n0x6466d4"]
    BB8["Block 8\n0x6466d8\n0x6466f4"]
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
| 0 | 0x64660c | 0x646668 | 0 | 1 |
| 1 | 0x64666c | 0x646670 | 2 | 2 |
| 2 | 0x646674 | 0x64667c | 1 | 2 |
| 3 | 0x646680 | 0x64668c | 1 | 2 |
| 4 | 0x646690 | 0x6466c0 | 1 | 2 |
| 5 | 0x6466c4 | 0x6466c4 | 1 | 1 |
| 6 | 0x6466c8 | 0x6466c8 | 4 | 1 |
| 7 | 0x6466cc | 0x6466d4 | 2 | 2 |
| 8 | 0x6466d8 | 0x6466f4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x64660c\n0x64666b"]
    BB1["Block 1\n0x64666c\n0x646673"]
    BB2["Block 2\n0x646674\n0x64667f"]
    BB3["Block 3\n0x646680\n0x64668f"]
    BB4["Block 4\n0x646690\n0x6466c3"]
    BB5["Block 5\n0x6466c4\n0x6466c7"]
    BB6["Block 6\n0x6466c8\n0x6466cb"]
    BB7["Block 7\n0x6466cc\n0x6466d7"]
    BB8["Block 8\n0x6466d8\n0x6466f7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL CALL"| BB0
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64660c | 0x64666b | 24 |
| 1 | 0x64666c | 0x646673 | 2 |
| 2 | 0x646674 | 0x64667f | 3 |
| 3 | 0x646680 | 0x64668f | 4 |
| 4 | 0x646690 | 0x6466c3 | 13 |
| 5 | 0x6466c4 | 0x6466c7 | 1 |
| 6 | 0x6466c8 | 0x6466cb | 1 |
| 7 | 0x6466cc | 0x6466d7 | 3 |
| 8 | 0x6466d8 | 0x6466f7 | 8 |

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
| parameter | this | COctTree * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b5, 8) |
| global_write | addr: (unique, 0x100000bd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000006d, 8) |
| call_arg | callee: (ram, 0x64660c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _COctTree["~COctTree"]
    InsertTree_caller["InsertTree"]
    InsertTree_caller --> _COctTree
    RemoveChildren_caller["RemoveChildren"]
    RemoveChildren_caller --> _COctTree
    _COctTree_caller["~COctTree"]
    _COctTree_caller --> _COctTree
    empty_caller["empty"]
    empty_caller --> _COctTree
    Insert_caller["Insert"]
    Insert_caller --> _COctTree
    ReduceBranches_caller["ReduceBranches"]
    ReduceBranches_caller --> _COctTree
    Init_caller["Init"]
    Init_caller --> _COctTree
    _COctTree_callee["~COctTree"]
    _COctTree -->|"call"| _COctTree_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InsertTree` | `COctTree` | `0x646d70` |
| `RemoveChildren` | `COctTree` | `0x6469a0` |
| `~COctTree` | `COctTree` | `0x64660c` |
| `empty` | `COctTree` | `0x6466f8` |
| `Insert` | `COctTreeBase` | `0x647450` |
| `ReduceBranches` | `COctTreeBase` | `0x647754` |
| `Init` | `COctTreeBase` | `0x64731c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~COctTree` | `COctTree` | `0x64660c` | `0x646694` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94bd08` | — | — | DATA | No | Yes |
| `0x87b138` | — | — | INDIRECTION | No | Yes |
| `0x8db1c0` | — | — | DATA | No | Yes |
| `0x646694` | COctTree::~COctTree | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646770` | COctTree::empty | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646a04` | COctTree::RemoveChildren | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646e44` | COctTree::InsertTree | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647008` | COctTree::InsertTree | COctTree | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6473a4` | COctTreeBase::Init | COctTreeBase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6475a0` | COctTreeBase::Insert | COctTreeBase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6476e8` | COctTreeBase::Insert | COctTreeBase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64787c` | COctTreeBase::ReduceBranches | COctTreeBase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3368a4` | _GLOBAL__sub_I_ClothesBuilder.cpp | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | COctTree::~COctTree | COctTree | WRITE | Yes | Yes |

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
