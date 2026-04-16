# Function: `empty`

> **Qualified Name:** `COctTree::empty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6466f8` |
| **Signature** | `void empty(COctTree * this)` |
| **Return Type** | `void` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x6466f8` .. `0x6467d3` |

## Function Metadata

**Comment:**

OctTree.cpp:97
DWARF DIE: bd26b5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void empty(COctTree * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6466f8
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: void empty(COctTree * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~COctTree @ 0x64660c | COctTree
 * TYPE: COctTree * | COctTree
 * TYPE: long | long
 * TYPE: int | int
 */

/* OctTree.cpp:97
   DWARF DIE: bd26b5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void empty(COctTree * this) */

void __thiscall COctTree::empty(COctTree *this)

{
  int iVar1;
  long lVar2;
  COctTree *this_00;
  long lVar3;
  
  lVar3 = 0;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 i@[???] */
  this->cc = 0;
  this->red = 0;
  this->green = 0;
  this->blue = 0;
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
| 0 | `0x646720` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x64673c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x64673c` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x64673c` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x64673c` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x64673c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x646740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x646740` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x646740` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x646740` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x646740` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x646740` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x646740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x646744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x646744` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x646744` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x646744` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x646744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x646748` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x646748` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x646748` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x646748` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x646748` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x646748` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x646748` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x646748` | **INT_ADD** | `(unique, 0x100000cd, 8)` | `(unique, 0x100000c5, 8), (register, 0x40a8, 8)` | Integer addition |
| 26 | `0x646748` | **CAST** | `(unique, 0x100000c5, 8)` | `(unique, 0x1000006d, 8)` | Type cast without changing bit representation |
| 27 | `0x646748` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 28 | `0x64674c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 29 | `0x64674c` | **CBRANCH** | `` | `(ram, 0x6467a8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 30 | `0x646754` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x646754` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x646758` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000d5, 1)` | Signed integer less-than (<) |
| 33 | `0x646758` | **CBRANCH** | `` | `(ram, 0x6467a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x646758` | **COPY** | `(unique, 0x100000b5, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 35 | `0x646758` | **CAST** | `(unique, 0x100000d5, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 36 | `0x646764` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x646764` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 38 | `0x646768` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x646768` | **CBRANCH** | `` | `(ram, 0x6467a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x646768` | **COPY** | `(unique, 0x100000b9, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 41 | `0x646770` | **CALL** | `` | `(ram, 0x64660c, 8), (register, 0x40a0, 8)` | Direct function call |
| 42 | `0x646770` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x646770` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x646770` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x646778` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100000de, 8), (unique, 0x100000e6, 8)` | Integer subtraction |
| 46 | `0x646778` | **CAST** | `(unique, 0x100000de, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 47 | `0x646778` | **CAST** | `(unique, 0x100000e6, 8)` | `(ram, 0xd43638, 8)` | Type cast without changing bit representation |
| 48 | `0x64677c` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Signed (arithmetic) right bit shift |
| 49 | `0x646780` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x10000029, 4), (const, 0xaaaaaaab, 4)` | Integer multiplication |
| 50 | `0x646784` | **SUBPIECE** | `(unique, 0x10000029, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x646784` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x646784` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x646788` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x646788` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x64678c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 56 | `0x646790` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x646790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 58 | `0x646790` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x646790` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x646790` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x64679c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (ram, 0xd4364c, 4)` | Signed integer less-than (<) |
| 62 | `0x64679c` | **CBRANCH** | `` | `(ram, 0x6467a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x64679c` | **COPY** | `(unique, 0x100000bd, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |
| 64 | `0x6467a0` | **COPY** | `(unique, 0x100000c1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 65 | `0x6467a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2)` | Store value to memory address |
| 66 | `0x6467a4` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6467a4` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6467a4` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6467a4` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6467a4` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6467a4` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b9, 4), (unique, 0x100000bd...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6467a4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6467a4` | **INT_ADD** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (register, 0x40a8, 8)` | Integer addition |
| 74 | `0x6467a4` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 75 | `0x6467a4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 76 | `0x6467a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8)` | Integer addition |
| 77 | `0x6467a8` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x6467a8` | **MULTIEQUAL** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (ram, 0xd43640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x6467a8` | **MULTIEQUAL** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (ram, 0xd4364c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6467ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 81 | `0x6467b0` | **CBRANCH** | `` | `(ram, 0x646748, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6467b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x6467b4` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6467b4` | **INDIRECT** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6467b4` | **INDIRECT** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6467b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6467d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x6467d0` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 89 | `0x6467d0` | **COPY** | `(ram, 0xd43640, 8)` | `(ram, 0xd43640, 8)` | Direct copy/assignment of a value |
| 90 | `0x6467d0` | **COPY** | `(ram, 0xd4364c, 4)` | `(ram, 0xd4364c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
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
| this | (register, 0x4000, 8) | ? | — | 474 | 486 | 12 |
| lVar2 | (register, 0x4040, 8) | ? | — | 82 | 480 | 398 |
| iVar1 | (register, 0x4040, 4) | ? | — | 118 | 493 | 375 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 160 | 366 | 206 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 160 | 483 | 323 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 44 | 366 | 322 |
| this_00 | (register, 0x40a0, 8) | ? | — | 105 | 498 | 393 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | COctTree * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | 0x646748 | INT_ADD@0x646748, INT_ADD@0x6467a4, INT_ADD@0x6467a8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 29

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6466f8 | — |
| block_1 | BlockNode | B1 | 0x646748 | — |
| block_2 | BlockNode | B2 | 0x646750 | — |
| block_3 | BlockNode | B3 | 0x64675c | — |
| block_4 | BlockNode | B4 | 0x64676c | — |
| block_5 | BlockNode | B5 | 0x6467a0 | — |
| block_6 | BlockNode | B6 | 0x6467a4 | — |
| block_7 | BlockNode | B7 | 0x6467a8 | — |
| block_8 | BlockNode | B8 | 0x6467b4 | — |
| stmt_0 | StmtNode | assignment | 0x646720 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | store | 0x64673c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x64673c | 2 |
| expr_5 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x46, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x64673c | 3 |
| expr_7 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x46, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x64673c | 4 |
| expr_9 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x46, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x64673c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x646740 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x646740 | 7 |
| expr_15 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x49, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x646740 | 8 |
| expr_17 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x49, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x646740 | 9 |
| expr_19 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x49, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x646740 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x646740 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_24 | StmtNode | store | 0x646740 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x646744 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x646744 | 14 |
| expr_29 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x4c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x646744 | 15 |
| expr_31 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x4c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x646744 | 16 |
| expr_33 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x4c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x646744 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x646748 | 18 |
| expr_37 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x646748 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4c900, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x646748 | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x646748 | 21 |
| expr_43 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x646748 | 22 |
| expr_45 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x646748 | 23 |
| expr_47 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x646748 | 24 |
| expr_49 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x646748 | 25 |
| expr_51 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100000c5, 8), (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x646748 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x1000006d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x646748 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x64674c | 28 |
| expr_57 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x64674c | 29 |
| expr_59 | ExprNode | None (ram, 0x6467a8, 1), (unique, 0x30800, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x646754 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | load | 0x646754 | 31 |
| expr_63 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x646758 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000d5, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x646758 | 33 |
| expr_67 | ExprNode | None (ram, 0x6467a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x646758 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b5, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x646758 | 35 |
| expr_71 | ExprNode | (unique, 0x100000d5, 1) (unique, 0x4b700, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x646764 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d6, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x646764 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x646768 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x646768 | 39 |
| expr_79 | ExprNode | None (ram, 0x6467a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x646768 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b9, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_82 | StmtNode | call | 0x646770 | 41 |
| expr_83 | ExprNode | None (ram, 0x64660c, 8), (register, 0x40a0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x646770 | 42 |
| expr_85 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x6d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x646770 | 43 |
| expr_87 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x6d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x646770 | 44 |
| expr_89 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x6d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x646778 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x100000de, 8), (unique, 0x100000e6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x646778 | 46 |
| expr_93 | ExprNode | (unique, 0x100000de, 8) (register, 0x40a0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x646778 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e6, 8) (ram, 0xd43638, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x64677c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x646780 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (unique, 0x10000029, 4), (const, 0xaaaaaaab, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x646784 | 50 |
| expr_101 | ExprNode | (unique, 0x10000029, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x646784 | 51 |
| expr_103 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x646784 | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x646788 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x646788 | 54 |
| expr_109 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x64678c | 55 |
| expr_111 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x646790 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | store | 0x646790 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x646790 | 58 |
| expr_117 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x85, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x646790 | 59 |
| expr_119 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x85, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x646790 | 60 |
| expr_121 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x85, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x64679c | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x64679c | 62 |
| expr_125 | ExprNode | None (ram, 0x6467a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x64679c | 63 |
| expr_127 | ExprNode | (unique, 0x100000bd, 4) (ram, 0xd4364c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6467a0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c1, 4) (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | store | 0x6467a4 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x6467a4 | 66 |
| expr_133 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x9c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6467a4 | 67 |
| expr_135 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)... | — | — |
| stmt_136 | StmtNode | assignment | 0x6467a4 | 68 |
| expr_137 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0x9c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6467a4 | 69 |
| expr_139 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)... | — | — |
| stmt_140 | StmtNode | assignment | 0x6467a4 | 70 |
| expr_141 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0x9c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6467a4 | 71 |
| expr_143 | ExprNode | (ram, 0xd4364c, 4) (unique, 0x100000b5, 4), (unique, 0x100000b9, 4), (unique,... | — | — |
| stmt_144 | StmtNode | assignment | 0x6467a4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6467a4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (register, 0x40a8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6467a4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6467a4 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6467a8 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6467a8 | 77 |
| expr_155 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6467a8 | 78 |
| expr_157 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (ram, 0xd43640, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6467a8 | 79 |
| expr_159 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6467ac | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x6467b0 | 81 |
| expr_163 | ExprNode | None (ram, 0x646748, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | store | 0x6467b4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6467b4 | 83 |
| expr_167 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0xb3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6467b4 | 84 |
| expr_169 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8), (const, 0xb3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6467b4 | 85 |
| expr_171 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4), (const, 0xb3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6467b4 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_174 | StmtNode | return | 0x6467d0 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6467d0 | 88 |
| expr_177 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6467d0 | 89 |
| expr_179 | ExprNode | (ram, 0xd43640, 8) (ram, 0xd43640, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6467d0 | 90 |
| expr_181 | ExprNode | (ram, 0xd4364c, 4) (ram, 0xd4364c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x646720 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x64673c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 2 | 0x64673c | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x46, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x46, 4) | inferred |
| 3 | 0x64673c | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x46, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x46, 4) | inferred |
| 4 | 0x64673c | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x46, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x46, 4) | inferred |
| 5 | 0x64673c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x646740 | *((unique, 0x100000a5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a5, 8), (const, 0x0, 4) | exact |
| 7 | 0x646740 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x49, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x49, 4) | inferred |
| 8 | 0x646740 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x49, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x49, 4) | inferred |
| 9 | 0x646740 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x49, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x49, 4) | inferred |
| 10 | 0x646740 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x646740 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 12 | 0x646740 | *((unique, 0x100000ad, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ad, 8), (const, 0x0, 4) | exact |
| 13 | 0x646744 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 14 | 0x646744 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x4c, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x4c, 4) | inferred |
| 15 | 0x646744 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x4c, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x4c, 4) | inferred |
| 16 | 0x646744 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x4c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x4c, 4) | inferred |
| 17 | 0x646744 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x646748 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x646748 | (register, 0x4040, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4040, 8) | (unique, 0x4c900, 2) | inferred |
| 20 | 0x646748 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x646748 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 22 | 0x646748 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 23 | 0x646748 | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 24 | 0x646748 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 25 | 0x646748 | (unique, 0x100000cd, 8) = (unique, 0x100000c5, 8) + (register, 0x40a8, 8) | (unique, 0x100000cd, 8) | (unique, 0x100000c5, 8), (register, 0x40a8, 8) | exact |
| 26 | 0x646748 | (unique, 0x100000c5, 8) = cast((unique, 0x1000006d, 8)) | (unique, 0x100000c5, 8) | (unique, 0x1000006d, 8) | inferred |
| 27 | 0x646748 | (unique, 0xe300, 8) = cast((unique, 0x100000cd, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cd, 8) | inferred |
| 28 | 0x64674c | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 29 | 0x64674c | if ((unique, 0x30800, 1)) goto (ram, 0x6467a8, 1) |  | (ram, 0x6467a8, 1), (unique, 0x30800, 1) | inferred |
| 30 | 0x646754 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 31 | 0x646754 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x646758 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000d5, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000d5, 1) | inferred |
| 33 | 0x646758 | if ((unique, 0x30c00, 1)) goto (ram, 0x6467a4, 1) |  | (ram, 0x6467a4, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x646758 | (unique, 0x100000b5, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100000b5, 4) | (ram, 0xd4364c, 4) | inferred |
| 35 | 0x646758 | (unique, 0x100000d5, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000d5, 1) | (unique, 0x4b700, 1) | inferred |
| 36 | 0x646764 | (unique, 0x100000d6, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100000d6, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 37 | 0x646764 | (register, 0x40a0, 8) = cast((unique, 0x100000d6, 8)) | (register, 0x40a0, 8) | (unique, 0x100000d6, 8) | inferred |
| 38 | 0x646768 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x646768 | if ((unique, 0x31600, 1)) goto (ram, 0x6467a4, 1) |  | (ram, 0x6467a4, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x646768 | (unique, 0x100000b9, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100000b9, 4) | (ram, 0xd4364c, 4) | inferred |
| 41 | 0x646770 | (ram, 0x64660c, 8)((register, 0x40a0, 8)) |  | (ram, 0x64660c, 8), (register, 0x40a0, 8) | inferred |
| 42 | 0x646770 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x6d, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x6d, 4) | inferred |
| 43 | 0x646770 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x6d, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x6d, 4) | inferred |
| 44 | 0x646770 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x6d, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x6d, 4) | inferred |
| 45 | 0x646778 | (register, 0x4040, 8) = (unique, 0x100000de, 8) - (unique, 0x100000e6, 8) | (register, 0x4040, 8) | (unique, 0x100000de, 8), (unique, 0x100000e6, 8) | exact |
| 46 | 0x646778 | (unique, 0x100000de, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000de, 8) | (register, 0x40a0, 8) | inferred |
| 47 | 0x646778 | (unique, 0x100000e6, 8) = cast((ram, 0xd43638, 8)) | (unique, 0x100000e6, 8) | (ram, 0xd43638, 8) | inferred |
| 48 | 0x64677c | (register, 0x4040, 8) = int_sright((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 49 | 0x646780 | (register, 0x4040, 4) = int_mult((unique, 0x10000029, 4), (const, 0xaaaaaaab, 4)) | (register, 0x4040, 4) | (unique, 0x10000029, 4), (const, 0xaaaaaaab, 4) | inferred |
| 50 | 0x646784 | (unique, 0x10000029, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000029, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 51 | 0x646784 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 52 | 0x646784 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 53 | 0x646788 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 54 | 0x646788 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x64678c | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 56 | 0x646790 | (unique, 0xe300, 8) = ptradd((ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (ram, 0xd43640, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 57 | 0x646790 | *((unique, 0xe300, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1) | exact |
| 58 | 0x646790 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x85, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x85, 4) | inferred |
| 59 | 0x646790 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x85, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x85, 4) | inferred |
| 60 | 0x646790 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x85, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x85, 4) | inferred |
| 61 | 0x64679c | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 4), (ram, 0xd4364c, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (ram, 0xd4364c, 4) | inferred |
| 62 | 0x64679c | if ((unique, 0x2b00, 1)) goto (ram, 0x6467a4, 1) |  | (ram, 0x6467a4, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x64679c | (unique, 0x100000bd, 4) = copy((ram, 0xd4364c, 4)) | (unique, 0x100000bd, 4) | (ram, 0xd4364c, 4) | inferred |
| 64 | 0x6467a0 | (unique, 0x100000c1, 4) = copy((register, 0x4040, 4)) | (unique, 0x100000c1, 4) | (register, 0x4040, 4) | inferred |
| 65 | 0x6467a4 | *((unique, 0xe300, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xffff, 2) | exact |
| 66 | 0x6467a4 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x9c, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x9c, 4) | inferred |
| 67 | 0x6467a4 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0xd43638, 8), (ram, 0... | inferred |
| 68 | 0x6467a4 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0x9c, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0x9c, 4) | inferred |
| 69 | 0x6467a4 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0xd43640, 8), (ram, 0... | inferred |
| 70 | 0x6467a4 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0x9c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0x9c, 4) | inferred |
| 71 | 0x6467a4 | (ram, 0xd4364c, 4) = phi((unique, 0x100000b5, 4), (unique, 0x100000b9, 4), (unique, 0x100000bd, 4), (unique, 0x100000c1, 4)) | (ram, 0xd4364c, 4) | (unique, 0x100000b5, 4), (unique, 0x100000b9, 4), (unique, 0x100000... | inferred |
| 72 | 0x6467a4 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 73 | 0x6467a4 | (unique, 0x100000f6, 8) = (unique, 0x100000ee, 8) + (register, 0x40a8, 8) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (register, 0x40a8, 8) | exact |
| 74 | 0x6467a4 | (unique, 0x100000ee, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x100000ee, 8) | (unique, 0x1000008d, 8) | inferred |
| 75 | 0x6467a4 | (unique, 0xe300, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f6, 8) | inferred |
| 76 | 0x6467a8 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x2, 8) | exact |
| 77 | 0x6467a8 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 78 | 0x6467a8 | (ram, 0xd43640, 8) = phi((ram, 0xd43640, 8), (ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (ram, 0xd43640, 8) | inferred |
| 79 | 0x6467a8 | (ram, 0xd4364c, 4) = phi((ram, 0xd4364c, 4), (ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (ram, 0xd4364c, 4) | inferred |
| 80 | 0x6467ac | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 81 | 0x6467b0 | if ((register, 0x108, 1)) goto (ram, 0x646748, 1) |  | (ram, 0x646748, 1), (register, 0x108, 1) | inferred |
| 82 | 0x6467b4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 83 | 0x6467b4 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0xb3, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0xb3, 4) | inferred |
| 84 | 0x6467b4 | (ram, 0xd43640, 8) = indirect((ram, 0xd43640, 8), (const, 0xb3, 4)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8), (const, 0xb3, 4) | inferred |
| 85 | 0x6467b4 | (ram, 0xd4364c, 4) = indirect((ram, 0xd4364c, 4), (const, 0xb3, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4), (const, 0xb3, 4) | inferred |
| 86 | 0x6467b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 87 | 0x6467d0 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x6467d0 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 89 | 0x6467d0 | (ram, 0xd43640, 8) = copy((ram, 0xd43640, 8)) | (ram, 0xd43640, 8) | (ram, 0xd43640, 8) | inferred |
| 90 | 0x6467d0 | (ram, 0xd4364c, 4) = copy((ram, 0xd4364c, 4)) | (ram, 0xd4364c, 4) | (ram, 0xd4364c, 4) | inferred |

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
    BB0["Block 0\n0x6466f8\n0x646744"]
    BB1["Block 1\n0x646748\n0x64674c"]
    BB2["Block 2\n0x646750\n0x646758"]
    BB3["Block 3\n0x64675c\n0x646768"]
    BB4["Block 4\n0x64676c\n0x64679c"]
    BB5["Block 5\n0x6467a0\n0x6467a0"]
    BB6["Block 6\n0x6467a4\n0x6467a4"]
    BB7["Block 7\n0x6467a8\n0x6467b0"]
    BB8["Block 8\n0x6467b4\n0x6467d0"]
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
| 0 | 0x6466f8 | 0x646744 | 0 | 1 |
| 1 | 0x646748 | 0x64674c | 2 | 2 |
| 2 | 0x646750 | 0x646758 | 1 | 2 |
| 3 | 0x64675c | 0x646768 | 1 | 2 |
| 4 | 0x64676c | 0x64679c | 1 | 2 |
| 5 | 0x6467a0 | 0x6467a0 | 1 | 1 |
| 6 | 0x6467a4 | 0x6467a4 | 4 | 1 |
| 7 | 0x6467a8 | 0x6467b0 | 2 | 2 |
| 8 | 0x6467b4 | 0x6467d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6466f8\n0x646747"]
    BB1["Block 1\n0x646748\n0x64674f"]
    BB2["Block 2\n0x646750\n0x64675b"]
    BB3["Block 3\n0x64675c\n0x64676b"]
    BB4["Block 4\n0x64676c\n0x64679f"]
    BB5["Block 5\n0x6467a0\n0x6467a3"]
    BB6["Block 6\n0x6467a4\n0x6467a7"]
    BB7["Block 7\n0x6467a8\n0x6467b3"]
    BB8["Block 8\n0x6467b4\n0x6467d3"]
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
| 0 | 0x6466f8 | 0x646747 | 20 |
| 1 | 0x646748 | 0x64674f | 2 |
| 2 | 0x646750 | 0x64675b | 3 |
| 3 | 0x64675c | 0x64676b | 4 |
| 4 | 0x64676c | 0x64679f | 13 |
| 5 | 0x6467a0 | 0x6467a3 | 1 |
| 6 | 0x6467a4 | 0x6467a7 | 1 |
| 7 | 0x6467a8 | 0x6467b3 | 3 |
| 8 | 0x6467b4 | 0x6467d3 | 8 |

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
| global_write | addr: (unique, 0x100000a5, 8) |
| global_write | addr: (unique, 0x100000ad, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x64660c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    empty["empty"]
    _COctTree_callee["~COctTree"]
    empty -->|"call"| _COctTree_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~COctTree` | `COctTree` | `0x64660c` | `0x646770` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b140` | — | — | INDIRECTION | No | Yes |
| `0x8db1f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | COctTree::empty | COctTree | WRITE | Yes | Yes |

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
