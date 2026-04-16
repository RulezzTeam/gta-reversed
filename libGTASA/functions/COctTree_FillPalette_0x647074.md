# Function: `FillPalette`

> **Qualified Name:** `COctTree::FillPalette`

| Property | Value |
| -------- | ----- |
| **Address** | `0x647074` |
| **Signature** | `void FillPalette(COctTree * this, UInt8 * pPalette)` |
| **Return Type** | `void` |
| **Namespace** | `COctTree` |
| **Class** | `COctTree` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x647074` .. `0x647277` |

## Function Metadata

**Comment:**

OctTree.cpp:248
DWARF DIE: bd2fd7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FillPalette(COctTree * this, UInt8 * pPalette)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x647074
 * Qualified namespace: COctTree
 * Class / struct (namespace): COctTree
 * Signature: void FillPalette(COctTree * this, UInt8 * pPalette)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: float | float
 * TYPE: UInt8 * | UInt8
 * TYPE: COctTree * | COctTree
 */

/* OctTree.cpp:248
   DWARF DIE: bd2fd7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FillPalette(COctTree * this, UInt8 * pPalette) */

void __thiscall COctTree::FillPalette(COctTree *this,UInt8 *pPalette)

{
  float fVar1;
  
                    /* Unresolved local var: Int32 i@[???] */
  if (this->leaf == false) {
    if (-1 < (long)this->nextIndex[0]) {
                    /* Begin: inline COctTree * GetSlot(CPool<COctTree,_COctTree> * this, int32
                       index) */
      (**(code **)(*(long *)gOctTreePool.m_aStorage[this->nextIndex[0]] + 8))
                (gOctTreePool.m_aStorage + this->nextIndex[0],pPalette);
    }
    if (-1 < (long)this->nextIndex[1]) {
      (**(code **)(*(long *)gOctTreePool.m_aStorage[this->nextIndex[1]] + 8))
                (gOctTreePool.m_aStorage + this->nextIndex[1],pPalette);
    }
    if (-1 < (long)this->nextIndex[2]) {
      (**(code **)(*(long *)gOctTreePool.m_aStorage[this->nextIndex[2]] + 8))
                (gOctTreePool.m_aStorage + this->nextIndex[2],pPalette);
    }
    if (-1 < (long)this->nextIndex[3]) {
      (**(code **)(*(long *)gOctTreePool.m_aStorage[this->nextIndex[3]] + 8))
                (gOctTreePool.m_aStorage + this->nextIndex[3],pPalette);
    }
    if (-1 < (long)this->nextIndex[4]) {
      (**(code **)(*(long *)gOctTreePool.m_aStorage[this->nextIndex[4]] + 8))
                (gOctTreePool.m_aStorage + this->nextIndex[4],pPalette);
    }
    if (-1 < (long)this->nextIndex[5]) {
      (**(code **)(*(long *)gOctTreePool.m_aStorage[this->nextIndex[5]] + 8))
                (gOctTreePool.m_aStorage + this->nextIndex[5],pPalette);
    }
    if (-1 < (long)this->nextIndex[6]) {
      (**(code **)(*(long *)gOctTreePool.m_aStorage[this->nextIndex[6]] + 8))
                (gOctTreePool.m_aStorage + this->nextIndex[6],pPalette);
    }
    if (-1 < (long)this->nextIndex[7]) {
                    /* WARNING: Could not recover jumptable at 0x00647274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)gOctTreePool.m_aStorage[this->nextIndex[7]] + 8))
                (gOctTreePool.m_aStorage + this->nextIndex[7],pPalette);
      return;
    }
  }
  else {
    fVar1 = (float)NEON_ucvtf(this->red);
    pPalette[(long)ms_level * 4] = (UInt8)(int)(fVar1 / (float)this->cc);
    fVar1 = (float)NEON_ucvtf(this->green);
    pPalette[(long)ms_level * 4 + 1] = (UInt8)(int)(fVar1 / (float)this->cc);
    fVar1 = (float)NEON_ucvtf(this->blue);
    pPalette[(long)ms_level * 4 + 2] = (UInt8)(int)(fVar1 / (float)this->cc);
    pPalette[(long)ms_level * 4 + 3] = 0x80;
    this->cc = ms_level;
    ms_level = ms_level + 1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x647084` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x647084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x64708c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x64708c` | **CBRANCH** | `` | `(ram, 0x647130, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x647094` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x647094` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x647098` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x647098` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6470a0` | **CALLOTHER** | `(unique, 0x10000298, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x6470a0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| 10 | `0x6470a4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 11 | `0x6470a8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd43630, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x6470ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 13 | `0x6470b0` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 14 | `0x6470b4` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 15 | `0x6470b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6470b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 17 | `0x6470b8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x6470b8` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6470b8` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6470bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x6470bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6470c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6470c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6470c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd43630, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x6470c8` | **CALLOTHER** | `(unique, 0x1000029c, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x6470c8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| 27 | `0x6470cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 28 | `0x6470d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 29 | `0x6470d4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 30 | `0x6470d8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 31 | `0x6470dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (unique, 0x100000b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6470dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 33 | `0x6470dc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x6470dc` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6470dc` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6470dc` | **INT_ADD** | `(unique, 0x100000b8, 8)` | `(unique, 0x8800, 8), (const, 0x1, 8)` | Integer addition |
| 37 | `0x6470e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6470e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6470e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x6470e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6470e8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd43630, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x6470ec` | **CALLOTHER** | `(unique, 0x100002a0, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x6470ec` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| 44 | `0x6470f0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 45 | `0x6470f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 46 | `0x6470f8` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 47 | `0x6470fc` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 48 | `0x647100` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (unique, 0x100000d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x647100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 50 | `0x647100` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x647100` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x647100` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x647100` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x8800, 8), (const, 0x2, 8)` | Integer addition |
| 54 | `0x647104` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd43630, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x64710c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 56 | `0x647110` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (unique, 0x100000d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x647110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1)` | Store value to memory address |
| 58 | `0x647110` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x647110` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x647110` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x8800, 8), (const, 0x3, 8)` | Integer addition |
| 61 | `0x647118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd43630, 4)` | Store value to memory address |
| 62 | `0x647118` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x647118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x64711c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd43630, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x647124` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x647124` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(unique, 0x22f00, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x64712c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x64712c` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 69 | `0x64712c` | **COPY** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4)` | Direct copy/assignment of a value |
| 70 | `0x647130` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 71 | `0x647130` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x647130` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x647134` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 74 | `0x647134` | **CBRANCH** | `` | `(ram, 0x647158, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 75 | `0x647148` | **PTRADD** | `(register, 0x4000, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x64714c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 77 | `0x64714c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x64714c` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0x100000f8, 8)` | Type cast without changing bit representation |
| 79 | `0x647150` | **INT_ADD** | `(unique, 0x10000220, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 80 | `0x647150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x647150` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000220, 8)` | Type cast without changing bit representation |
| 82 | `0x647154` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 83 | `0x647154` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x647154` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x647158` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x647158` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x647158` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x647158` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x647158` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x647158` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x64715c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 92 | `0x64715c` | **CBRANCH** | `` | `(ram, 0x647180, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 93 | `0x647170` | **PTRADD** | `(register, 0x4000, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x647174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 95 | `0x647174` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x647174` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 97 | `0x647178` | **INT_ADD** | `(unique, 0x10000230, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 98 | `0x647178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x647178` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000230, 8)` | Type cast without changing bit representation |
| 100 | `0x64717c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 101 | `0x64717c` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x64717c` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x647180` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 104 | `0x647180` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x647180` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x647180` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x647180` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x647180` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x647184` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 110 | `0x647184` | **CBRANCH** | `` | `(ram, 0x6471a8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 111 | `0x647198` | **PTRADD** | `(register, 0x4000, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x64719c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 113 | `0x64719c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x64719c` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0x10000138, 8)` | Type cast without changing bit representation |
| 115 | `0x6471a0` | **INT_ADD** | `(unique, 0x10000240, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 116 | `0x6471a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x6471a0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000240, 8)` | Type cast without changing bit representation |
| 118 | `0x6471a4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 119 | `0x6471a4` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6471a4` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6471a8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 122 | `0x6471a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 123 | `0x6471a8` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6471a8` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6471a8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6471a8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000140, 8), (const, 0x3, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6471ac` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 128 | `0x6471ac` | **CBRANCH** | `` | `(ram, 0x6471d0, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6471c0` | **PTRADD** | `(register, 0x4000, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6471c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 131 | `0x6471c4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6471c4` | **CAST** | `(unique, 0x10000248, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 133 | `0x6471c8` | **INT_ADD** | `(unique, 0x10000250, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 134 | `0x6471c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x6471c8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 136 | `0x6471cc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 137 | `0x6471cc` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6471cc` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6471d0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 140 | `0x6471d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x6471d0` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6471d0` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6471d0` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6471d0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000160, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x6471d4` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 146 | `0x6471d4` | **CBRANCH** | `` | `(ram, 0x6471f8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6471e8` | **PTRADD** | `(register, 0x4000, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x6471ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 149 | `0x6471ec` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6471ec` | **CAST** | `(unique, 0x10000258, 8)` | `(unique, 0x10000178, 8)` | Type cast without changing bit representation |
| 151 | `0x6471f0` | **INT_ADD** | `(unique, 0x10000260, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 152 | `0x6471f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x6471f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000260, 8)` | Type cast without changing bit representation |
| 154 | `0x6471f4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 155 | `0x6471f4` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6471f4` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6471f8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 158 | `0x6471f8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 159 | `0x6471f8` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6471f8` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6471f8` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6471f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000180, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x6471fc` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 164 | `0x6471fc` | **CBRANCH** | `` | `(ram, 0x647220, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 165 | `0x647210` | **PTRADD** | `(register, 0x4000, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x647214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 167 | `0x647214` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x647214` | **CAST** | `(unique, 0x10000268, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 169 | `0x647218` | **INT_ADD** | `(unique, 0x10000270, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 170 | `0x647218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x647218` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000270, 8)` | Type cast without changing bit representation |
| 172 | `0x64721c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 173 | `0x64721c` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x64721c` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x647220` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 176 | `0x647220` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 177 | `0x647220` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x647220` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x647220` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x647220` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a0, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x647224` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 182 | `0x647224` | **CBRANCH** | `` | `(ram, 0x647248, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 183 | `0x647238` | **PTRADD** | `(register, 0x4000, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x64723c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 185 | `0x64723c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x64723c` | **CAST** | `(unique, 0x10000278, 8)` | `(unique, 0x100001b8, 8)` | Type cast without changing bit representation |
| 187 | `0x647240` | **INT_ADD** | `(unique, 0x10000280, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 188 | `0x647240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x647240` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8)` | Type cast without changing bit representation |
| 190 | `0x647244` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 191 | `0x647244` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x647244` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x647248` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 194 | `0x647248` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 195 | `0x647248` | **MULTIEQUAL** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (ram, 0xd43638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x647248` | **MULTIEQUAL** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (ram, 0xd43630, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x647248` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x647248` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c0, 8), (const, 0x7, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x64724c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 200 | `0x64724c` | **CBRANCH** | `` | `(ram, 0x647124, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 201 | `0x647264` | **PTRADD** | `(register, 0x4000, 8)` | `(ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x647268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 203 | `0x647268` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x647268` | **CAST** | `(unique, 0x10000288, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 205 | `0x64726c` | **INT_ADD** | `(unique, 0x10000290, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 206 | `0x64726c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x64726c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000290, 8)` | Type cast without changing bit representation |
| 208 | `0x647274` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 209 | `0x647274` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 210 | `0x647274` | **INDIRECT** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x647274` | **COPY** | `(ram, 0xd43638, 8)` | `(ram, 0xd43638, 8)` | Direct copy/assignment of a value |
| 212 | `0x647274` | **INDIRECT** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x647274` | **COPY** | `(ram, 0xd43630, 4)` | `(ram, 0xd43630, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CALLIND | Indirect (virtual/computed) function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 50 | 1041 | 991 |
| fVar1 | (register, 0x5000, 4) | ? | — | 85 | 1042 | 957 |
| fVar1 | (register, 0x5000, 4) | ? | — | 124 | 1043 | 919 |
| pPalette | (register, 0x4008, 8) | ? | — | 62 | 389 | 327 |
| this | (register, 0x4000, 8) | ? | — | 976 | 1014 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPalette | UInt8 * | 1 |
| this | COctTree * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 34

## Decompiler AST

Nodes: 448 | Edges: 447

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x647074 | — |
| block_1 | BlockNode | B1 | 0x647130 | — |
| block_2 | BlockNode | B2 | 0x647138 | — |
| block_3 | BlockNode | B3 | 0x647158 | — |
| block_4 | BlockNode | B4 | 0x647160 | — |
| block_5 | BlockNode | B5 | 0x647180 | — |
| block_6 | BlockNode | B6 | 0x647188 | — |
| block_7 | BlockNode | B7 | 0x6471a8 | — |
| block_8 | BlockNode | B8 | 0x6471b0 | — |
| block_9 | BlockNode | B9 | 0x6471d0 | — |
| block_10 | BlockNode | B10 | 0x6471d8 | — |
| block_11 | BlockNode | B11 | 0x6471f8 | — |
| block_12 | BlockNode | B12 | 0x647200 | — |
| block_13 | BlockNode | B13 | 0x647220 | — |
| block_14 | BlockNode | B14 | 0x647228 | — |
| block_15 | BlockNode | B15 | 0x647248 | — |
| block_16 | BlockNode | B16 | 0x647250 | — |
| block_17 | BlockNode | B17 | 0x647090 | — |
| block_18 | BlockNode | B18 | 0x647124 | — |
| stmt_0 | StmtNode | load | 0x647084 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x647084 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x64708c | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x64708c | 3 |
| expr_7 | ExprNode | None (ram, 0x647130, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x647094 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x647094 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | load | 0x647098 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x647098 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6470a0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000298, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6470a0 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x10000298, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6470a4 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6470a8 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (ram, 0xd43630, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6470ac | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6470b0 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6470b4 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6470b8 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | store | 0x6470b8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6470b8 | 17 |
| expr_35 | ExprNode | (unique, 0x74900, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6470b8 | 18 |
| expr_37 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x3f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6470b8 | 19 |
| expr_39 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x3f, 4) | — | — |
| stmt_40 | StmtNode | load | 0x6470bc | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6470bc | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6470c0 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6470c0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6470c4 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (ram, 0xd43630, 4) | — | — |
| stmt_50 | StmtNode | call | 0x6470c8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000029c, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6470c8 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (unique, 0x1000029c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6470cc | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6470d0 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6470d4 | 29 |
| expr_59 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6470d8 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6470dc | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (unique, 0x100000b8, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | store | 0x6470dc | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6470dc | 33 |
| expr_67 | ExprNode | (unique, 0x74700, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6470dc | 34 |
| expr_69 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x66, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6470dc | 35 |
| expr_71 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x66, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6470dc | 36 |
| expr_73 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6470e0 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6470e0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6470e4 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6470e4 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6470e8 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (ram, 0xd43630, 4) | — | — |
| stmt_84 | StmtNode | call | 0x6470ec | 42 |
| expr_85 | ExprNode | (unique, 0x100002a0, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6470ec | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (unique, 0x100002a0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6470f0 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6470f4 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6470f8 | 46 |
| expr_93 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6470fc | 47 |
| expr_95 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x647100 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (unique, 0x100000d0, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | store | 0x647100 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x647100 | 50 |
| expr_101 | ExprNode | (unique, 0x74700, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x647100 | 51 |
| expr_103 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x8d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x647100 | 52 |
| expr_105 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x8d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x647100 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x8800, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x647104 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (ram, 0xd43630, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x64710c | 55 |
| expr_111 | ExprNode | (unique, 0x8800, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x647110 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (unique, 0x100000d8, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | store | 0x647110 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x647110 | 58 |
| expr_117 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x9c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x647110 | 59 |
| expr_119 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x9c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x647110 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x8800, 8), (const, 0x3, 8) | — | — |
| stmt_122 | StmtNode | store | 0x647118 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd43630, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x647118 | 62 |
| expr_125 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0xa1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x647118 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x64711c | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 4) (ram, 0xd43630, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x647124 | 65 |
| expr_131 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x647124 | 66 |
| expr_133 | ExprNode | (ram, 0xd43630, 4) (unique, 0x22f00, 4), (ram, 0xd43630, 4) | — | — |
| stmt_134 | StmtNode | return | 0x64712c | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x64712c | 68 |
| expr_137 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x64712c | 69 |
| expr_139 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4) | — | — |
| stmt_140 | StmtNode | load | 0x647130 | 70 |
| expr_141 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x647130 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x647130 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x647134 | 73 |
| expr_147 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x647134 | 74 |
| expr_149 | ExprNode | None (ram, 0x647158, 1), (unique, 0x30800, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x647148 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30... | — | — |
| stmt_152 | StmtNode | load | 0x64714c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x64714c | 77 |
| expr_155 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x64714c | 78 |
| expr_157 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x647150 | 79 |
| expr_159 | ExprNode | (unique, 0x10000220, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x647150 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x647150 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000220, 8) | — | — |
| stmt_164 | StmtNode | call | 0x647154 | 82 |
| expr_165 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x647154 | 83 |
| expr_167 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0xd1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x647154 | 84 |
| expr_169 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0xd1, 4) | — | — |
| stmt_170 | StmtNode | load | 0x647158 | 85 |
| expr_171 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x647158 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x647158 | 87 |
| expr_175 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x647158 | 88 |
| expr_177 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x647158 | 89 |
| expr_179 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x647158 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000100, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x64715c | 91 |
| expr_183 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x64715c | 92 |
| expr_185 | ExprNode | None (ram, 0x647180, 1), (unique, 0x30800, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x647170 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30... | — | — |
| stmt_188 | StmtNode | load | 0x647174 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000228, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x647174 | 95 |
| expr_191 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x647174 | 96 |
| expr_193 | ExprNode | (unique, 0x10000228, 8) (unique, 0x10000118, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x647178 | 97 |
| expr_195 | ExprNode | (unique, 0x10000230, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | load | 0x647178 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x647178 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000230, 8) | — | — |
| stmt_200 | StmtNode | call | 0x64717c | 100 |
| expr_201 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x64717c | 101 |
| expr_203 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0xe9, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x64717c | 102 |
| expr_205 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0xe9, 4) | — | — |
| stmt_206 | StmtNode | load | 0x647180 | 103 |
| expr_207 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x647180 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x647180 | 105 |
| expr_211 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x647180 | 106 |
| expr_213 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x647180 | 107 |
| expr_215 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x647180 | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x647184 | 109 |
| expr_219 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x647184 | 110 |
| expr_221 | ExprNode | None (ram, 0x6471a8, 1), (unique, 0x30800, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x647198 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30... | — | — |
| stmt_224 | StmtNode | load | 0x64719c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x64719c | 113 |
| expr_227 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x64719c | 114 |
| expr_229 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000138, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6471a0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000240, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6471a0 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6471a0 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000240, 8) | — | — |
| stmt_236 | StmtNode | call | 0x6471a4 | 118 |
| expr_237 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6471a4 | 119 |
| expr_239 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x101, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6471a4 | 120 |
| expr_241 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x101, 4) | — | — |
| stmt_242 | StmtNode | load | 0x6471a8 | 121 |
| expr_243 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6471a8 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x6471a8 | 123 |
| expr_247 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6471a8 | 124 |
| expr_249 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6471a8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6471a8 | 126 |
| expr_253 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000140, 8), (const, 0x3, 8), (const, 0x2, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6471ac | 127 |
| expr_255 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x6471ac | 128 |
| expr_257 | ExprNode | None (ram, 0x6471d0, 1), (unique, 0x30800, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6471c0 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30... | — | — |
| stmt_260 | StmtNode | load | 0x6471c4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6471c4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6471c4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000248, 8) (unique, 0x10000158, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6471c8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000250, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6471c8 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6471c8 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000250, 8) | — | — |
| stmt_272 | StmtNode | call | 0x6471cc | 136 |
| expr_273 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6471cc | 137 |
| expr_275 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x119, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6471cc | 138 |
| expr_277 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x119, 4) | — | — |
| stmt_278 | StmtNode | load | 0x6471d0 | 139 |
| expr_279 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6471d0 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x6471d0 | 141 |
| expr_283 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6471d0 | 142 |
| expr_285 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6471d0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6471d0 | 144 |
| expr_289 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000160, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6471d4 | 145 |
| expr_291 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x6471d4 | 146 |
| expr_293 | ExprNode | None (ram, 0x6471f8, 1), (unique, 0x30800, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x6471e8 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30... | — | — |
| stmt_296 | StmtNode | load | 0x6471ec | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6471ec | 149 |
| expr_299 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6471ec | 150 |
| expr_301 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000178, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6471f0 | 151 |
| expr_303 | ExprNode | (unique, 0x10000260, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6471f0 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6471f0 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000260, 8) | — | — |
| stmt_308 | StmtNode | call | 0x6471f4 | 154 |
| expr_309 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6471f4 | 155 |
| expr_311 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x131, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6471f4 | 156 |
| expr_313 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x131, 4) | — | — |
| stmt_314 | StmtNode | load | 0x6471f8 | 157 |
| expr_315 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6471f8 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x6471f8 | 159 |
| expr_319 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6471f8 | 160 |
| expr_321 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6471f8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6471f8 | 162 |
| expr_325 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000180, 8), (const, 0x5, 8), (const, 0x2, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6471fc | 163 |
| expr_327 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x6471fc | 164 |
| expr_329 | ExprNode | None (ram, 0x647220, 1), (unique, 0x30800, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x647210 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30... | — | — |
| stmt_332 | StmtNode | load | 0x647214 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x647214 | 167 |
| expr_335 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x647214 | 168 |
| expr_337 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000198, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x647218 | 169 |
| expr_339 | ExprNode | (unique, 0x10000270, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | load | 0x647218 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x647218 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000270, 8) | — | — |
| stmt_344 | StmtNode | call | 0x64721c | 172 |
| expr_345 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x64721c | 173 |
| expr_347 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x149, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x64721c | 174 |
| expr_349 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x149, 4) | — | — |
| stmt_350 | StmtNode | load | 0x647220 | 175 |
| expr_351 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x647220 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_354 | StmtNode | assignment | 0x647220 | 177 |
| expr_355 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x647220 | 178 |
| expr_357 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x647220 | 179 |
| expr_359 | ExprNode | (unique, 0x100001a0, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x647220 | 180 |
| expr_361 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a0, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x647224 | 181 |
| expr_363 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x647224 | 182 |
| expr_365 | ExprNode | None (ram, 0x647248, 1), (unique, 0x30800, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x647238 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30... | — | — |
| stmt_368 | StmtNode | load | 0x64723c | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x64723c | 185 |
| expr_371 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x64723c | 186 |
| expr_373 | ExprNode | (unique, 0x10000278, 8) (unique, 0x100001b8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x647240 | 187 |
| expr_375 | ExprNode | (unique, 0x10000280, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | load | 0x647240 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x647240 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8) | — | — |
| stmt_380 | StmtNode | call | 0x647244 | 190 |
| expr_381 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x647244 | 191 |
| expr_383 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x161, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x647244 | 192 |
| expr_385 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x161, 4) | — | — |
| stmt_386 | StmtNode | load | 0x647248 | 193 |
| expr_387 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x647248 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x647248 | 195 |
| expr_391 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (ram, 0xd43638, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x647248 | 196 |
| expr_393 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (ram, 0xd43630, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x647248 | 197 |
| expr_395 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0xe, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x647248 | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c0, 8), (const, 0x7, 8), (const, 0x2, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x64724c | 199 |
| expr_399 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x64724c | 200 |
| expr_401 | ExprNode | None (ram, 0x647124, 1), (unique, 0x30800, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x647264 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 8) (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30... | — | — |
| stmt_404 | StmtNode | load | 0x647268 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x647268 | 203 |
| expr_407 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x647268 | 204 |
| expr_409 | ExprNode | (unique, 0x10000288, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x64726c | 205 |
| expr_411 | ExprNode | (unique, 0x10000290, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | load | 0x64726c | 206 |
| expr_413 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x64726c | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000290, 8) | — | — |
| stmt_416 | StmtNode | call | 0x647274 | 208 |
| expr_417 | ExprNode | None (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_418 | StmtNode | return | 0x647274 | 209 |
| expr_419 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x647274 | 210 |
| expr_421 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8), (const, 0x185, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x647274 | 211 |
| expr_423 | ExprNode | (ram, 0xd43638, 8) (ram, 0xd43638, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x647274 | 212 |
| expr_425 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4), (const, 0x185, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x647274 | 213 |
| expr_427 | ExprNode | (ram, 0xd43630, 4) (ram, 0xd43630, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x647084 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x647084 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x64708c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x64708c | if ((unique, 0x31500, 1)) goto (ram, 0x647130, 1) |  | (ram, 0x647130, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x647094 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x647094 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x647098 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x647098 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6470a0 | (unique, 0x10000298, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000298, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x6470a0 | (register, 0x5000, 4) = cast((unique, 0x10000298, 4)) | (register, 0x5000, 4) | (unique, 0x10000298, 4) | inferred |
| 10 | 0x6470a4 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x6470a8 | (register, 0x4048, 8) = int_sext((ram, 0xd43630, 4)) | (register, 0x4048, 8) | (ram, 0xd43630, 4) | inferred |
| 12 | 0x6470ac | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x6470b0 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x6470b4 | (register, 0x4048, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6470b8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 16 | 0x6470b8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 17 | 0x6470b8 | (unique, 0x74900, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 18 | 0x6470b8 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x3f, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x3f, 4) | inferred |
| 19 | 0x6470b8 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x3f, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x3f, 4) | inferred |
| 20 | 0x6470bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x6470bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 22 | 0x6470c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6470c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x6470c4 | (register, 0x4048, 8) = int_sext((ram, 0xd43630, 4)) | (register, 0x4048, 8) | (ram, 0xd43630, 4) | inferred |
| 25 | 0x6470c8 | (unique, 0x1000029c, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000029c, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x6470c8 | (register, 0x5000, 4) = cast((unique, 0x1000029c, 4)) | (register, 0x5000, 4) | (unique, 0x1000029c, 4) | inferred |
| 27 | 0x6470cc | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 28 | 0x6470d0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 29 | 0x6470d4 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 30 | 0x6470d8 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x6470dc | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000b8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (unique, 0x100000b8, 8), (const, 0x1, 8) | inferred |
| 32 | 0x6470dc | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 33 | 0x6470dc | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 34 | 0x6470dc | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x66, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x66, 4) | inferred |
| 35 | 0x6470dc | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x66, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x66, 4) | inferred |
| 36 | 0x6470dc | (unique, 0x100000b8, 8) = (unique, 0x8800, 8) + (const, 0x1, 8) | (unique, 0x100000b8, 8) | (unique, 0x8800, 8), (const, 0x1, 8) | exact |
| 37 | 0x6470e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6470e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 39 | 0x6470e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x6470e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6470e8 | (register, 0x4048, 8) = int_sext((ram, 0xd43630, 4)) | (register, 0x4048, 8) | (ram, 0xd43630, 4) | inferred |
| 42 | 0x6470ec | (unique, 0x100002a0, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100002a0, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x6470ec | (register, 0x5000, 4) = cast((unique, 0x100002a0, 4)) | (register, 0x5000, 4) | (unique, 0x100002a0, 4) | inferred |
| 44 | 0x6470f0 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 45 | 0x6470f4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x6470f8 | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 47 | 0x6470fc | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x647100 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000d0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (unique, 0x100000d0, 8), (const, 0x1, 8) | inferred |
| 49 | 0x647100 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 50 | 0x647100 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 51 | 0x647100 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x8d, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x8d, 4) | inferred |
| 52 | 0x647100 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x8d, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x8d, 4) | inferred |
| 53 | 0x647100 | (unique, 0x100000d0, 8) = (unique, 0x8800, 8) + (const, 0x2, 8) | (unique, 0x100000d0, 8) | (unique, 0x8800, 8), (const, 0x2, 8) | exact |
| 54 | 0x647104 | (register, 0x4048, 8) = int_sext((ram, 0xd43630, 4)) | (register, 0x4048, 8) | (ram, 0xd43630, 4) | inferred |
| 55 | 0x64710c | (unique, 0x8800, 8) = int_mult((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 56 | 0x647110 | (unique, 0xbc00, 8) = ptradd((register, 0x4008, 8), (unique, 0x100000d8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (unique, 0x100000d8, 8), (const, 0x1, 8) | inferred |
| 57 | 0x647110 | *((unique, 0xbc00, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x80, 1) | exact |
| 58 | 0x647110 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x9c, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x9c, 4) | inferred |
| 59 | 0x647110 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x9c, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x9c, 4) | inferred |
| 60 | 0x647110 | (unique, 0x100000d8, 8) = (unique, 0x8800, 8) + (const, 0x3, 8) | (unique, 0x100000d8, 8) | (unique, 0x8800, 8), (const, 0x3, 8) | exact |
| 61 | 0x647118 | *((unique, 0xc000, 8)) = (ram, 0xd43630, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xd43630, 4) | exact |
| 62 | 0x647118 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0xa1, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0xa1, 4) | inferred |
| 63 | 0x647118 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 64 | 0x64711c | (unique, 0x22f00, 4) = (ram, 0xd43630, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xd43630, 4), (const, 0x1, 4) | exact |
| 65 | 0x647124 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 66 | 0x647124 | (ram, 0xd43630, 4) = phi((unique, 0x22f00, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (unique, 0x22f00, 4), (ram, 0xd43630, 4) | inferred |
| 67 | 0x64712c | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x64712c | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 69 | 0x64712c | (ram, 0xd43630, 4) = copy((ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4) | inferred |
| 70 | 0x647130 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 71 | 0x647130 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 72 | 0x647130 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 73 | 0x647134 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 74 | 0x647134 | if ((unique, 0x30800, 1)) goto (ram, 0x647158, 1) |  | (ram, 0x647158, 1), (unique, 0x30800, 1) | inferred |
| 75 | 0x647148 | (register, 0x4000, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 76 | 0x64714c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 77 | 0x64714c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x64714c | (unique, 0x10000218, 8) = cast((unique, 0x100000f8, 8)) | (unique, 0x10000218, 8) | (unique, 0x100000f8, 8) | inferred |
| 79 | 0x647150 | (unique, 0x10000220, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000220, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 80 | 0x647150 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x647150 | (unique, 0xc200, 8) = cast((unique, 0x10000220, 8)) | (unique, 0xc200, 8) | (unique, 0x10000220, 8) | inferred |
| 82 | 0x647154 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 83 | 0x647154 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0xd1, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0xd1, 4) | inferred |
| 84 | 0x647154 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0xd1, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0xd1, 4) | inferred |
| 85 | 0x647158 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x647158 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 87 | 0x647158 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 88 | 0x647158 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 89 | 0x647158 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 90 | 0x647158 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 91 | 0x64715c | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 92 | 0x64715c | if ((unique, 0x30800, 1)) goto (ram, 0x647180, 1) |  | (ram, 0x647180, 1), (unique, 0x30800, 1) | inferred |
| 93 | 0x647170 | (register, 0x4000, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 94 | 0x647174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 95 | 0x647174 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x647174 | (unique, 0x10000228, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000118, 8) | inferred |
| 97 | 0x647178 | (unique, 0x10000230, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000230, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 98 | 0x647178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x647178 | (unique, 0xc200, 8) = cast((unique, 0x10000230, 8)) | (unique, 0xc200, 8) | (unique, 0x10000230, 8) | inferred |
| 100 | 0x64717c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 101 | 0x64717c | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0xe9, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0xe9, 4) | inferred |
| 102 | 0x64717c | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0xe9, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0xe9, 4) | inferred |
| 103 | 0x647180 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 104 | 0x647180 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 105 | 0x647180 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 106 | 0x647180 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 107 | 0x647180 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 108 | 0x647180 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000120, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 109 | 0x647184 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 110 | 0x647184 | if ((unique, 0x30800, 1)) goto (ram, 0x6471a8, 1) |  | (ram, 0x6471a8, 1), (unique, 0x30800, 1) | inferred |
| 111 | 0x647198 | (register, 0x4000, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 112 | 0x64719c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 113 | 0x64719c | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x64719c | (unique, 0x10000238, 8) = cast((unique, 0x10000138, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000138, 8) | inferred |
| 115 | 0x6471a0 | (unique, 0x10000240, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000240, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 116 | 0x6471a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x6471a0 | (unique, 0xc200, 8) = cast((unique, 0x10000240, 8)) | (unique, 0xc200, 8) | (unique, 0x10000240, 8) | inferred |
| 118 | 0x6471a4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 119 | 0x6471a4 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x101, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x101, 4) | inferred |
| 120 | 0x6471a4 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x101, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x101, 4) | inferred |
| 121 | 0x6471a8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 122 | 0x6471a8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 123 | 0x6471a8 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 124 | 0x6471a8 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 125 | 0x6471a8 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 126 | 0x6471a8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000140, 8), (const, 0x3, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000140, 8), (const, 0x3, 8), (const, 0x2, 8) | inferred |
| 127 | 0x6471ac | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 128 | 0x6471ac | if ((unique, 0x30800, 1)) goto (ram, 0x6471d0, 1) |  | (ram, 0x6471d0, 1), (unique, 0x30800, 1) | inferred |
| 129 | 0x6471c0 | (register, 0x4000, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 130 | 0x6471c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 131 | 0x6471c4 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6471c4 | (unique, 0x10000248, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x10000248, 8) | (unique, 0x10000158, 8) | inferred |
| 133 | 0x6471c8 | (unique, 0x10000250, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000250, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 134 | 0x6471c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x6471c8 | (unique, 0xc200, 8) = cast((unique, 0x10000250, 8)) | (unique, 0xc200, 8) | (unique, 0x10000250, 8) | inferred |
| 136 | 0x6471cc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 137 | 0x6471cc | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x119, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x119, 4) | inferred |
| 138 | 0x6471cc | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x119, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x119, 4) | inferred |
| 139 | 0x6471d0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 140 | 0x6471d0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 141 | 0x6471d0 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 142 | 0x6471d0 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 143 | 0x6471d0 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 144 | 0x6471d0 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000160, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000160, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 145 | 0x6471d4 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 146 | 0x6471d4 | if ((unique, 0x30800, 1)) goto (ram, 0x6471f8, 1) |  | (ram, 0x6471f8, 1), (unique, 0x30800, 1) | inferred |
| 147 | 0x6471e8 | (register, 0x4000, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 148 | 0x6471ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 149 | 0x6471ec | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6471ec | (unique, 0x10000258, 8) = cast((unique, 0x10000178, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000178, 8) | inferred |
| 151 | 0x6471f0 | (unique, 0x10000260, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000260, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 152 | 0x6471f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x6471f0 | (unique, 0xc200, 8) = cast((unique, 0x10000260, 8)) | (unique, 0xc200, 8) | (unique, 0x10000260, 8) | inferred |
| 154 | 0x6471f4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 155 | 0x6471f4 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x131, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x131, 4) | inferred |
| 156 | 0x6471f4 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x131, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x131, 4) | inferred |
| 157 | 0x6471f8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 158 | 0x6471f8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 159 | 0x6471f8 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 160 | 0x6471f8 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 161 | 0x6471f8 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 162 | 0x6471f8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000180, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000180, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 163 | 0x6471fc | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 164 | 0x6471fc | if ((unique, 0x30800, 1)) goto (ram, 0x647220, 1) |  | (ram, 0x647220, 1), (unique, 0x30800, 1) | inferred |
| 165 | 0x647210 | (register, 0x4000, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 166 | 0x647214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 167 | 0x647214 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x647214 | (unique, 0x10000268, 8) = cast((unique, 0x10000198, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000198, 8) | inferred |
| 169 | 0x647218 | (unique, 0x10000270, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000270, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 170 | 0x647218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x647218 | (unique, 0xc200, 8) = cast((unique, 0x10000270, 8)) | (unique, 0xc200, 8) | (unique, 0x10000270, 8) | inferred |
| 172 | 0x64721c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 173 | 0x64721c | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x149, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x149, 4) | inferred |
| 174 | 0x64721c | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x149, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x149, 4) | inferred |
| 175 | 0x647220 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 176 | 0x647220 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 177 | 0x647220 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 178 | 0x647220 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 179 | 0x647220 | (unique, 0x100001a0, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100001a0, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 180 | 0x647220 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001a0, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a0, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 181 | 0x647224 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 182 | 0x647224 | if ((unique, 0x30800, 1)) goto (ram, 0x647248, 1) |  | (ram, 0x647248, 1), (unique, 0x30800, 1) | inferred |
| 183 | 0x647238 | (register, 0x4000, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 184 | 0x64723c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 185 | 0x64723c | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x64723c | (unique, 0x10000278, 8) = cast((unique, 0x100001b8, 8)) | (unique, 0x10000278, 8) | (unique, 0x100001b8, 8) | inferred |
| 187 | 0x647240 | (unique, 0x10000280, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000280, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 188 | 0x647240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x647240 | (unique, 0xc200, 8) = cast((unique, 0x10000280, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8) | inferred |
| 190 | 0x647244 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 191 | 0x647244 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x161, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x161, 4) | inferred |
| 192 | 0x647244 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x161, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x161, 4) | inferred |
| 193 | 0x647248 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 194 | 0x647248 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 195 | 0x647248 | (ram, 0xd43638, 8) = phi((ram, 0xd43638, 8), (ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (ram, 0xd43638, 8) | inferred |
| 196 | 0x647248 | (ram, 0xd43630, 4) = phi((ram, 0xd43630, 4), (ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (ram, 0xd43630, 4) | inferred |
| 197 | 0x647248 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0xe, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0xe, 8) | inferred |
| 198 | 0x647248 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001c0, 8), (const, 0x7, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c0, 8), (const, 0x7, 8), (const, 0x2, 8) | inferred |
| 199 | 0x64724c | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 200 | 0x64724c | if ((unique, 0x30800, 1)) goto (ram, 0x647124, 1) |  | (ram, 0x647124, 1), (unique, 0x30800, 1) | inferred |
| 201 | 0x647264 | (register, 0x4000, 8) = ptradd((ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0xd43638, 8), (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 202 | 0x647268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 203 | 0x647268 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x647268 | (unique, 0x10000288, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x10000288, 8) | (unique, 0x100001d8, 8) | inferred |
| 205 | 0x64726c | (unique, 0x10000290, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000290, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 206 | 0x64726c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x64726c | (unique, 0xc200, 8) = cast((unique, 0x10000290, 8)) | (unique, 0xc200, 8) | (unique, 0x10000290, 8) | inferred |
| 208 | 0x647274 | (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 209 | 0x647274 | return  |  | (const, 0x1, 4) | inferred |
| 210 | 0x647274 | (ram, 0xd43638, 8) = indirect((ram, 0xd43638, 8), (const, 0x185, 4)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8), (const, 0x185, 4) | inferred |
| 211 | 0x647274 | (ram, 0xd43638, 8) = copy((ram, 0xd43638, 8)) | (ram, 0xd43638, 8) | (ram, 0xd43638, 8) | inferred |
| 212 | 0x647274 | (ram, 0xd43630, 4) = indirect((ram, 0xd43630, 4), (const, 0x185, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4), (const, 0x185, 4) | inferred |
| 213 | 0x647274 | (ram, 0xd43630, 4) = copy((ram, 0xd43630, 4)) | (ram, 0xd43630, 4) | (ram, 0xd43630, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x647074\n0x64708c"]
    BB1["Block 1\n0x647130\n0x647134"]
    BB2["Block 2\n0x647138\n0x647154"]
    BB3["Block 3\n0x647158\n0x64715c"]
    BB4["Block 4\n0x647160\n0x64717c"]
    BB5["Block 5\n0x647180\n0x647184"]
    BB6["Block 6\n0x647188\n0x6471a4"]
    BB7["Block 7\n0x6471a8\n0x6471ac"]
    BB8["Block 8\n0x6471b0\n0x6471cc"]
    BB9["Block 9\n0x6471d0\n0x6471d4"]
    BB10["Block 10\n0x6471d8\n0x6471f4"]
    BB11["Block 11\n0x6471f8\n0x6471fc"]
    BB12["Block 12\n0x647200\n0x64721c"]
    BB13["Block 13\n0x647220\n0x647224"]
    BB14["Block 14\n0x647228\n0x647244"]
    BB15["Block 15\n0x647248\n0x64724c"]
    BB16["Block 16\n0x647250\n0x647274"]
    BB17["Block 17\n0x647090\n0x647120"]
    BB18["Block 18\n0x647124\n0x64712c"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x647074 | 0x64708c | 0 | 2 |
| 1 | 0x647130 | 0x647134 | 1 | 2 |
| 2 | 0x647138 | 0x647154 | 1 | 1 |
| 3 | 0x647158 | 0x64715c | 2 | 2 |
| 4 | 0x647160 | 0x64717c | 1 | 1 |
| 5 | 0x647180 | 0x647184 | 2 | 2 |
| 6 | 0x647188 | 0x6471a4 | 1 | 1 |
| 7 | 0x6471a8 | 0x6471ac | 2 | 2 |
| 8 | 0x6471b0 | 0x6471cc | 1 | 1 |
| 9 | 0x6471d0 | 0x6471d4 | 2 | 2 |
| 10 | 0x6471d8 | 0x6471f4 | 1 | 1 |
| 11 | 0x6471f8 | 0x6471fc | 2 | 2 |
| 12 | 0x647200 | 0x64721c | 1 | 1 |
| 13 | 0x647220 | 0x647224 | 2 | 2 |
| 14 | 0x647228 | 0x647244 | 1 | 1 |
| 15 | 0x647248 | 0x64724c | 2 | 2 |
| 16 | 0x647250 | 0x647274 | 1 | 0 |
| 17 | 0x647090 | 0x647120 | 1 | 1 |
| 18 | 0x647124 | 0x64712c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x647074\n0x64708f"]
    BB1["Block 1\n0x647090\n0x647123"]
    BB2["Block 2\n0x647124\n0x64712f"]
    BB3["Block 3\n0x647130\n0x647137"]
    BB4["Block 4\n0x647138\n0x647157"]
    BB5["Block 5\n0x647158\n0x64715f"]
    BB6["Block 6\n0x647160\n0x64717f"]
    BB7["Block 7\n0x647180\n0x647187"]
    BB8["Block 8\n0x647188\n0x6471a7"]
    BB9["Block 9\n0x6471a8\n0x6471af"]
    BB10["Block 10\n0x6471b0\n0x6471cf"]
    BB11["Block 11\n0x6471d0\n0x6471d7"]
    BB12["Block 12\n0x6471d8\n0x6471f7"]
    BB13["Block 13\n0x6471f8\n0x6471ff"]
    BB14["Block 14\n0x647200\n0x64721f"]
    BB15["Block 15\n0x647220\n0x647227"]
    BB16["Block 16\n0x647228\n0x647247"]
    BB17["Block 17\n0x647248\n0x64724f"]
    BB18["Block 18\n0x647250\n0x647277"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB2
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x647074 | 0x64708f | 7 |
| 1 | 0x647090 | 0x647123 | 37 |
| 2 | 0x647124 | 0x64712f | 3 |
| 3 | 0x647130 | 0x647137 | 2 |
| 4 | 0x647138 | 0x647157 | 8 |
| 5 | 0x647158 | 0x64715f | 2 |
| 6 | 0x647160 | 0x64717f | 8 |
| 7 | 0x647180 | 0x647187 | 2 |
| 8 | 0x647188 | 0x6471a7 | 8 |
| 9 | 0x6471a8 | 0x6471af | 2 |
| 10 | 0x6471b0 | 0x6471cf | 8 |
| 11 | 0x6471d0 | 0x6471d7 | 2 |
| 12 | 0x6471d8 | 0x6471f7 | 8 |
| 13 | 0x6471f8 | 0x6471ff | 2 |
| 14 | 0x647200 | 0x64721f | 8 |
| 15 | 0x647220 | 0x647227 | 2 |
| 16 | 0x647228 | 0x647247 | 8 |
| 17 | 0x647248 | 0x64724f | 2 |
| 18 | 0x647250 | 0x647277 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 0 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPalette | UInt8 * |
| parameter | this | COctTree * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FillPalette["FillPalette"]
    FillPalette_caller["FillPalette"]
    FillPalette_caller --> FillPalette
    None_callee[""]
    FillPalette -->|"call"| None_callee
    None_callee[""]
    FillPalette -->|"call"| None_callee
    None_callee[""]
    FillPalette -->|"call"| None_callee
    None_callee[""]
    FillPalette --->|"indirect"| None_callee
    None_callee[""]
    FillPalette --->|"indirect"| None_callee
    None_callee[""]
    FillPalette --->|"indirect"| None_callee
    None_callee[""]
    FillPalette --->|"indirect"| None_callee
    None_callee[""]
    FillPalette --->|"indirect"| None_callee
    None_callee[""]
    FillPalette --->|"indirect"| None_callee
    None_callee[""]
    FillPalette --->|"indirect"| None_callee
    None_callee[""]
    FillPalette --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FillPalette` | `COctTreeBase` | `0x6478e8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6470a0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6470c8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6470ec` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x647154` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x64717c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6471a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6471cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6471f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x64721c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x647244` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x647274` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b188` | — | — | INDIRECTION | No | Yes |
| `0x8db328` | — | — | DATA | No | Yes |
| `0x647908` | COctTreeBase::FillPalette | COctTreeBase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x930558` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | COctTree::FillPalette | COctTree | WRITE | Yes | Yes |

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
