# Function: `emu_glTexCoord4d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34b218` |
| **Signature** | `void emu_glTexCoord4d(GLdouble s, GLdouble t, GLdouble r, GLdouble q)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x34b218` .. `0x34b2f3` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:443
DWARF DIE: 3fb1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34b218
 * Signature: void emu_glTexCoord4d(GLdouble s, GLdouble t, GLdouble r, GLdouble q)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef GLdouble double | typedef GLdouble double
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* EmuImmRendering.cpp:443
   DWARF DIE: 3fb1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glTexCoord4d(GLdouble s,GLdouble t,GLdouble r,GLdouble q)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  
  uVar4 = Imm.field_0.field_0.TexCoordArray.num;
                    /* Begin: inline void
                       Add4<float,_RQVertexAttributeFormat::VAF_Float>(EmuTypeBuffer * this, float
                       x, float y, float z, float w)
                       Unresolved local var: float * ptr@[???] */
  if (Imm.field_0.field_0.TexCoordArray.typeSize == 0) {
    Imm.field_0._48_8_ = 0x1000000004;
    Imm.field_0.field_0.TexCoordArray.typeSize = 0x10;
    Imm.field_0.field_0.TexCoordArray.type = VAF_Float;
  }
                    /* Begin: inline char * Increment(EmuTypeBuffer * this)
                       Unresolved local var: int newNum@[???]
                       Unresolved local var: char * ret@[???] */
  iVar2 = Imm.field_0.field_0.TexCoordArray.num + Imm.field_0.field_0.TexCoordArray.typeSize;
  __dest = Imm.field_0.field_0.TexCoordArray.data;
  if (Imm.field_0.field_0.TexCoordArray.allocated < iVar2) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: char * newAlloc@[???] */
    uVar3 = iVar2 * 3;
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 + 1;
    }
    Imm.field_0.field_0.TexCoordArray.allocated = (int)uVar3 >> 1;
    __dest = malloc((long)((ulong)uVar3 << 0x20) >> 0x21);
    __ptr = Imm.field_0.field_0.TexCoordArray.data;
    if (Imm.field_0.field_0.TexCoordArray.data != (char *)0x0) {
      memcpy((void *)__dest,Imm.field_0.field_0.TexCoordArray.data,(long)(int)uVar4);
      free((void *)__ptr);
      uVar4 = Imm.field_0.field_0.TexCoordArray.num;
    }
  }
  Imm.field_0.field_0.TexCoordArray.data = (char *)__dest;
  pfVar1 = (float *)(Imm.field_0.field_0.TexCoordArray.data + (int)uVar4);
  Imm.field_0.field_0.TexCoordArray.num = iVar2;
  *pfVar1 = (float)s;
  pfVar1[1] = (float)t;
  pfVar1[2] = (float)r;
  pfVar1[3] = (float)q;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34b218` | **COPY** | `(unique, 0x10000063, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 1 | `0x34b23c` | **SUBPIECE** | `(ram, 0x99020c, 4)` | `(ram, 0x990208, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x34b240` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x99020c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x34b240` | **CBRANCH** | `` | `(ram, 0x34b258, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34b24c` | **COPY** | `(ram, 0x990208, 8)` | `(const, 0x1000000004, 8)` | Direct copy/assignment of a value |
| 5 | `0x34b250` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 6 | `0x34b254` | **COPY** | `(ram, 0x990210, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x34b258` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x99020c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x34b258` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x34b258` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x34b25c` | **FLOAT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 11 | `0x34b260` | **FLOAT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 12 | `0x34b264` | **FLOAT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 13 | `0x34b268` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x990204, 4), (register, 0x4040, 4)` | Integer addition |
| 14 | `0x34b270` | **FLOAT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 15 | `0x34b274` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x990200, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 16 | `0x34b274` | **CBRANCH** | `` | `(ram, 0x34b2c4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 17 | `0x34b274` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4)` | Direct copy/assignment of a value |
| 18 | `0x34b274` | **COPY** | `(unique, 0x10000073, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 19 | `0x34b278` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 20 | `0x34b27c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0x34b27c` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 22 | `0x34b280` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 23 | `0x34b280` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x34b280` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x34b280` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x34b284` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000009b, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 27 | `0x34b284` | **CAST** | `(unique, 0x1000009b, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 28 | `0x34b288` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 29 | `0x34b288` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x1000009f, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 30 | `0x34b288` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 31 | `0x34b290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 32 | `0x34b290` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34b290` | **INDIRECT** | `(ram, 0x990200, 4)` | `(unique, 0x26500, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34b290` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34b290` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34b290` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x34b290` | **COPY** | `(unique, 0x1000005b, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 38 | `0x34b29c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x34b29c` | **CBRANCH** | `` | `(ram, 0x34b2bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x34b29c` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000063, 4)` | Direct copy/assignment of a value |
| 41 | `0x34b29c` | **COPY** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 42 | `0x34b2a0` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000a7, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x34b2a0` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| 44 | `0x34b2ac` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000ab, 8), (ram, 0x9901f8, 8), (reg...` | Direct function call |
| 45 | `0x34b2ac` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34b2ac` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34b2ac` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34b2ac` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34b2ac` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34b2ac` | **CAST** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x34b2b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000b3, 8)` | Direct function call |
| 52 | `0x34b2b4` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34b2b4` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34b2b4` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34b2b4` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34b2b4` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34b2b4` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 58 | `0x34b2b8` | **COPY** | `(unique, 0x1000006f, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 59 | `0x34b2b8` | **COPY** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 60 | `0x34b2c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000c3, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x34b2c8` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x34b2c8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000067, 4), (unique, 0x1000006b, 4), (unique, 0x1000006f...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34b2c8` | **MULTIEQUAL** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000073, 8), (unique, 0x1000007b, 8), (unique, 0x10000083...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34b2c8` | **MULTIEQUAL** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x34b2c8` | **MULTIEQUAL** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34b2c8` | **MULTIEQUAL** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x34b2c8` | **COPY** | `(ram, 0x9901f8, 8)` | `(unique, 0x100000bb, 8)` | Direct copy/assignment of a value |
| 68 | `0x34b2c8` | **CAST** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 69 | `0x34b2c8` | **CAST** | `(unique, 0x100000c3, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 70 | `0x34b2c8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 71 | `0x34b2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4)` | Store value to memory address |
| 72 | `0x34b2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 73 | `0x34b2d0` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34b2d0` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34b2d0` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34b2d0` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34b2d0` | **INDIRECT** | `(ram, 0x990204, 4)` | `(unique, 0x10000093, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34b2d0` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34b2d0` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34b2d0` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34b2d0` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34b2d0` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34b2d0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x34b2d0` | **COPY** | `(unique, 0x10000093, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 85 | `0x34b2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4)` | Store value to memory address |
| 86 | `0x34b2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 87 | `0x34b2d4` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x34b2d4` | **INDIRECT** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x34b2d4` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x34b2d4` | **INDIRECT** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x34b2d4` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x34b2d4` | **INDIRECT** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x34b2d4` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x34b2d4` | **INDIRECT** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x34b2d4` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x34b2d4` | **INDIRECT** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x34b2d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x34b2d4` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x34b2f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x34b2f0` | **COPY** | `(ram, 0x9901f8, 8)` | `(ram, 0x9901f8, 8)` | Direct copy/assignment of a value |
| 101 | `0x34b2f0` | **COPY** | `(ram, 0x990200, 4)` | `(ram, 0x990200, 4)` | Direct copy/assignment of a value |
| 102 | `0x34b2f0` | **COPY** | `(ram, 0x990204, 4)` | `(ram, 0x990204, 4)` | Direct copy/assignment of a value |
| 103 | `0x34b2f0` | **COPY** | `(ram, 0x990208, 8)` | `(ram, 0x990208, 8)` | Direct copy/assignment of a value |
| 104 | `0x34b2f0` | **COPY** | `(ram, 0x990210, 4)` | `(ram, 0x990210, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| t | (register, 0x5020, 8) | ? | — | 65 | 65 | 0 |
| r | (register, 0x5040, 8) | ? | — | 70 | 70 | 0 |
| pfVar1 | (unique, 0x22800, 8) | ? | — | 167 | 609 | 442 |
| q | (register, 0x5060, 8) | ? | — | 91 | 91 | 0 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 121 | 602 | 481 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 120 | 237 | 117 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 120 | 601 | 481 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 78 | 600 | 522 |
| __dest | (unique, 0x10000073, 8) | ? | — | 543 | 596 | 53 |
| __dest | (unique, 0x1000007b, 8) | ? | — | 543 | 597 | 54 |
| __dest | (unique, 0x10000083, 8) | ? | — | 543 | 598 | 55 |
| __dest | (unique, 0x1000008b, 8) | ? | — | 543 | 607 | 64 |
| __dest | (register, 0x4000, 8) | ? | — | 134 | 605 | 471 |
| __ptr | (unique, 0x1000005b, 8) | ? | — | 591 | 606 | 15 |
| uVar4 | (unique, 0x10000063, 4) | ? | — | 592 | 604 | 12 |
| uVar4 | (unique, 0x10000067, 4) | ? | — | 456 | 593 | 137 |
| uVar4 | (unique, 0x1000006b, 4) | ? | — | 456 | 594 | 138 |
| uVar4 | (unique, 0x1000006f, 4) | ? | — | 456 | 595 | 139 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 456 | 608 | 152 |
| s | (register, 0x5000, 8) | ? | — | 60 | 60 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| t | typedef GLdouble double | 1 |
| r | typedef GLdouble double | 1 |
| q | typedef GLdouble double | 1 |
| s | typedef GLdouble double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x34b280 | INT_ZEXT@0x34b280, CAST@0x34b284 |
| __dest | (unique, 0x1000008b, 8) | 0x34b2c8 | CAST@0x34b2c8 |
| uVar4 | (register, 0x40b8, 4) | 0x34b2c8 | CAST@0x34b2c8 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 48

## Decompiler AST

Nodes: 219 | Edges: 218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34b218 | — |
| block_1 | BlockNode | B1 | 0x34b244 | — |
| block_2 | BlockNode | B2 | 0x34b258 | — |
| block_3 | BlockNode | B3 | 0x34b278 | — |
| block_4 | BlockNode | B4 | 0x34b280 | — |
| block_5 | BlockNode | B5 | 0x34b280 | — |
| block_6 | BlockNode | B6 | 0x34b2a0 | — |
| block_7 | BlockNode | B7 | 0x34b2c8 | — |
| stmt_0 | StmtNode | assignment | 0x34b218 | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 4) (ram, 0x990204, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34b23c | 1 |
| expr_3 | ExprNode | (ram, 0x99020c, 4) (ram, 0x990208, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34b240 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0x99020c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34b240 | 3 |
| expr_7 | ExprNode | None (ram, 0x34b258, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34b24c | 4 |
| expr_9 | ExprNode | (ram, 0x990208, 8) (const, 0x1000000004, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34b250 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34b254 | 6 |
| expr_13 | ExprNode | (ram, 0x990210, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34b258 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x99020c, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34b258 | 8 |
| expr_17 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34b258 | 9 |
| expr_19 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34b25c | 10 |
| expr_21 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34b260 | 11 |
| expr_23 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34b264 | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34b268 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (ram, 0x990204, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34b270 | 14 |
| expr_29 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34b274 | 15 |
| expr_31 | ExprNode | (unique, 0x2200, 1) (ram, 0x990200, 4), (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x34b274 | 16 |
| expr_33 | ExprNode | None (ram, 0x34b2c4, 1), (unique, 0x2200, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x34b274 | 17 |
| expr_35 | ExprNode | (unique, 0x10000067, 4) (unique, 0x10000063, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34b274 | 18 |
| expr_37 | ExprNode | (unique, 0x10000073, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34b278 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34b27c | 20 |
| expr_41 | ExprNode | (register, 0x107, 1) (unique, 0x10000097, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34b27c | 21 |
| expr_43 | ExprNode | (unique, 0x10000097, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x34b280 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x34b280 | 23 |
| expr_47 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34b280 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34b280 | 25 |
| expr_51 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34b284 | 26 |
| expr_53 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000009b, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34b284 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x34700, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34b288 | 28 |
| expr_57 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34b288 | 29 |
| expr_59 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x1000009f, 8), (const, 0x21, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34b288 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_62 | StmtNode | call | 0x34b290 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34b290 | 32 |
| expr_65 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x86, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34b290 | 33 |
| expr_67 | ExprNode | (ram, 0x990200, 4) (unique, 0x26500, 4), (const, 0x86, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34b290 | 34 |
| expr_69 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x86, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34b290 | 35 |
| expr_71 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x86, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34b290 | 36 |
| expr_73 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x86, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34b290 | 37 |
| expr_75 | ExprNode | (unique, 0x1000005b, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34b29c | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901f8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x34b29c | 39 |
| expr_79 | ExprNode | None (ram, 0x34b2bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x34b29c | 40 |
| expr_81 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x10000063, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34b29c | 41 |
| expr_83 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x34b2a0 | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (unique, 0x100000a7, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34b2a0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x10000063, 4) | — | — |
| stmt_88 | StmtNode | call | 0x34b2ac | 44 |
| expr_89 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000ab, 8), (ram, 0x9901f8, 8), (regist... | — | — |
| stmt_90 | StmtNode | assignment | 0x34b2ac | 45 |
| expr_91 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x90, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34b2ac | 46 |
| expr_93 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x90, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34b2ac | 47 |
| expr_95 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x90, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34b2ac | 48 |
| expr_97 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x90, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34b2ac | 49 |
| expr_99 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x90, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34b2ac | 50 |
| expr_101 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | call | 0x34b2b4 | 51 |
| expr_103 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34b2b4 | 52 |
| expr_105 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0x93, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34b2b4 | 53 |
| expr_107 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0x93, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34b2b4 | 54 |
| expr_109 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0x93, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34b2b4 | 55 |
| expr_111 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0x93, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34b2b4 | 56 |
| expr_113 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0x93, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34b2b4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34b2b8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000006f, 4) (ram, 0x990204, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34b2b8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34b2c8 | 60 |
| expr_121 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000c3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34b2c8 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c7, 8) (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34b2c8 | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000067, 4), (unique, 0x1000006b, 4), (uniq... | — | — |
| stmt_126 | StmtNode | assignment | 0x34b2c8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000073, 8), (unique, 0x1000007b, 8), (un... | — | — |
| stmt_128 | StmtNode | assignment | 0x34b2c8 | 64 |
| expr_129 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34b2c8 | 65 |
| expr_131 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34b2c8 | 66 |
| expr_133 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34b2c8 | 67 |
| expr_135 | ExprNode | (ram, 0x9901f8, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x34b2c8 | 68 |
| expr_137 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34b2c8 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c3, 4) (register, 0x40b8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34b2c8 | 70 |
| expr_141 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_142 | StmtNode | store | 0x34b2d0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4) | — | — |
| stmt_144 | StmtNode | store | 0x34b2d0 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34b2d0 | 73 |
| expr_147 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xa7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34b2d0 | 74 |
| expr_149 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xa9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34b2d0 | 75 |
| expr_151 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xa7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34b2d0 | 76 |
| expr_153 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xa9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34b2d0 | 77 |
| expr_155 | ExprNode | (ram, 0x990204, 4) (unique, 0x10000093, 4), (const, 0xa7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34b2d0 | 78 |
| expr_157 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xa9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34b2d0 | 79 |
| expr_159 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xa7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34b2d0 | 80 |
| expr_161 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xa9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34b2d0 | 81 |
| expr_163 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xa7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34b2d0 | 82 |
| expr_165 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xa9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34b2d0 | 83 |
| expr_167 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x34b2d0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000093, 4) (unique, 0x23d00, 4) | — | — |
| stmt_170 | StmtNode | store | 0x34b2d4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | — | — |
| stmt_172 | StmtNode | store | 0x34b2d4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34b2d4 | 87 |
| expr_175 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xab, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34b2d4 | 88 |
| expr_177 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8), (const, 0xad, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34b2d4 | 89 |
| expr_179 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xab, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34b2d4 | 90 |
| expr_181 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4), (const, 0xad, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34b2d4 | 91 |
| expr_183 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xab, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34b2d4 | 92 |
| expr_185 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4), (const, 0xad, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34b2d4 | 93 |
| expr_187 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xab, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34b2d4 | 94 |
| expr_189 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8), (const, 0xad, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34b2d4 | 95 |
| expr_191 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xab, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34b2d4 | 96 |
| expr_193 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4), (const, 0xad, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34b2d4 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x34b2d4 | 98 |
| expr_197 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | return | 0x34b2f0 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x34b2f0 | 100 |
| expr_201 | ExprNode | (ram, 0x9901f8, 8) (ram, 0x9901f8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34b2f0 | 101 |
| expr_203 | ExprNode | (ram, 0x990200, 4) (ram, 0x990200, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x34b2f0 | 102 |
| expr_205 | ExprNode | (ram, 0x990204, 4) (ram, 0x990204, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x34b2f0 | 103 |
| expr_207 | ExprNode | (ram, 0x990208, 8) (ram, 0x990208, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x34b2f0 | 104 |
| expr_209 | ExprNode | (ram, 0x990210, 4) (ram, 0x990210, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34b218 | (unique, 0x10000063, 4) = copy((ram, 0x990204, 4)) | (unique, 0x10000063, 4) | (ram, 0x990204, 4) | inferred |
| 1 | 0x34b23c | (ram, 0x99020c, 4) = subpiece((ram, 0x990208, 8), (const, 0x4, 8)) | (ram, 0x99020c, 4) | (ram, 0x990208, 8), (const, 0x4, 8) | inferred |
| 2 | 0x34b240 | (unique, 0x31300, 1) = int_equal((ram, 0x99020c, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x99020c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x34b240 | if ((unique, 0x31300, 1)) goto (ram, 0x34b258, 1) |  | (ram, 0x34b258, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x34b24c | (ram, 0x990208, 8) = copy((const, 0x1000000004, 8)) | (ram, 0x990208, 8) | (const, 0x1000000004, 8) | inferred |
| 5 | 0x34b250 | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 6 | 0x34b254 | (ram, 0x990210, 4) = copy((const, 0x0, 4)) | (ram, 0x990210, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x34b258 | (register, 0x4040, 4) = phi((ram, 0x99020c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x99020c, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x34b258 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 9 | 0x34b258 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 10 | 0x34b25c | (register, 0x5160, 4) = float2float((register, 0x5000, 8)) | (register, 0x5160, 4) | (register, 0x5000, 8) | inferred |
| 11 | 0x34b260 | (register, 0x5120, 4) = float2float((register, 0x5020, 8)) | (register, 0x5120, 4) | (register, 0x5020, 8) | inferred |
| 12 | 0x34b264 | (register, 0x5100, 4) = float2float((register, 0x5040, 8)) | (register, 0x5100, 4) | (register, 0x5040, 8) | inferred |
| 13 | 0x34b268 | (unique, 0x23d00, 4) = (ram, 0x990204, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x990204, 4), (register, 0x4040, 4) | exact |
| 14 | 0x34b270 | (register, 0x5140, 4) = float2float((register, 0x5060, 8)) | (register, 0x5140, 4) | (register, 0x5060, 8) | inferred |
| 15 | 0x34b274 | (unique, 0x2200, 1) = int_sless((ram, 0x990200, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x990200, 4), (unique, 0x23d00, 4) | inferred |
| 16 | 0x34b274 | if ((unique, 0x2200, 1)) goto (ram, 0x34b2c4, 1) |  | (ram, 0x34b2c4, 1), (unique, 0x2200, 1) | inferred |
| 17 | 0x34b274 | (unique, 0x10000067, 4) = copy((unique, 0x10000063, 4)) | (unique, 0x10000067, 4) | (unique, 0x10000063, 4) | inferred |
| 18 | 0x34b274 | (unique, 0x10000073, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x10000073, 8) | (ram, 0x9901f8, 8) | inferred |
| 19 | 0x34b278 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 20 | 0x34b27c | (register, 0x107, 1) = int_sless((unique, 0x10000097, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x10000097, 4), (const, 0x0, 4) | inferred |
| 21 | 0x34b27c | (unique, 0x10000097, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x10000097, 4) | (unique, 0x1000003b, 4) | inferred |
| 22 | 0x34b280 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 23 | 0x34b280 | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 24 | 0x34b280 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 25 | 0x34b280 | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 26 | 0x34b284 | (unique, 0x26500, 4) = int_sright((unique, 0x1000009b, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x1000009b, 4), (const, 0x1, 4) | inferred |
| 27 | 0x34b284 | (unique, 0x1000009b, 4) = cast((unique, 0x34700, 4)) | (unique, 0x1000009b, 4) | (unique, 0x34700, 4) | inferred |
| 28 | 0x34b288 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 29 | 0x34b288 | (unique, 0x6bc00, 8) = int_sright((unique, 0x1000009f, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x1000009f, 8), (const, 0x21, 8) | inferred |
| 30 | 0x34b288 | (unique, 0x1000009f, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x1000009f, 8) | (unique, 0x6bc00, 8) | inferred |
| 31 | 0x34b290 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 32 | 0x34b290 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x86, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x86, 4) | inferred |
| 33 | 0x34b290 | (ram, 0x990200, 4) = indirect((unique, 0x26500, 4), (const, 0x86, 4)) | (ram, 0x990200, 4) | (unique, 0x26500, 4), (const, 0x86, 4) | inferred |
| 34 | 0x34b290 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x86, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x86, 4) | inferred |
| 35 | 0x34b290 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x86, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x86, 4) | inferred |
| 36 | 0x34b290 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x86, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x86, 4) | inferred |
| 37 | 0x34b290 | (unique, 0x1000005b, 8) = copy((ram, 0x9901f8, 8)) | (unique, 0x1000005b, 8) | (ram, 0x9901f8, 8) | inferred |
| 38 | 0x34b29c | (unique, 0x31600, 1) = int_notequal((ram, 0x9901f8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901f8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x34b29c | if ((unique, 0x31600, 1)) goto (ram, 0x34b2bc, 1) |  | (ram, 0x34b2bc, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x34b29c | (unique, 0x1000006b, 4) = copy((unique, 0x10000063, 4)) | (unique, 0x1000006b, 4) | (unique, 0x10000063, 4) | inferred |
| 41 | 0x34b29c | (unique, 0x1000007b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x34b2a0 | (register, 0x4010, 8) = int_sext((unique, 0x100000a7, 4)) | (register, 0x4010, 8) | (unique, 0x100000a7, 4) | inferred |
| 43 | 0x34b2a0 | (unique, 0x100000a7, 4) = cast((unique, 0x10000063, 4)) | (unique, 0x100000a7, 4) | (unique, 0x10000063, 4) | inferred |
| 44 | 0x34b2ac | (ram, 0x31bd80, 8)((unique, 0x100000ab, 8), (ram, 0x9901f8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000ab, 8), (ram, 0x9901f8, 8), (r... | inferred |
| 45 | 0x34b2ac | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x90, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x90, 4) | inferred |
| 46 | 0x34b2ac | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x90, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x90, 4) | inferred |
| 47 | 0x34b2ac | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x90, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x90, 4) | inferred |
| 48 | 0x34b2ac | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x90, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x90, 4) | inferred |
| 49 | 0x34b2ac | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x90, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x90, 4) | inferred |
| 50 | 0x34b2ac | (unique, 0x100000ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x34b2b4 | (ram, 0x32dd10, 8)((unique, 0x100000b3, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000b3, 8) | inferred |
| 52 | 0x34b2b4 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0x93, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0x93, 4) | inferred |
| 53 | 0x34b2b4 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0x93, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0x93, 4) | inferred |
| 54 | 0x34b2b4 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0x93, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0x93, 4) | inferred |
| 55 | 0x34b2b4 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0x93, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0x93, 4) | inferred |
| 56 | 0x34b2b4 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0x93, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0x93, 4) | inferred |
| 57 | 0x34b2b4 | (unique, 0x100000b3, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000005b, 8) | inferred |
| 58 | 0x34b2b8 | (unique, 0x1000006f, 4) = copy((ram, 0x990204, 4)) | (unique, 0x1000006f, 4) | (ram, 0x990204, 4) | inferred |
| 59 | 0x34b2b8 | (unique, 0x10000083, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x34b2c8 | (unique, 0xb700, 8) = int_sext((unique, 0x100000c3, 4)) | (unique, 0xb700, 8) | (unique, 0x100000c3, 4) | inferred |
| 61 | 0x34b2c8 | (unique, 0x100000c7, 8) = ptradd((ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000c7, 8) | (ram, 0x9901f8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 62 | 0x34b2c8 | (register, 0x40b8, 4) = phi((unique, 0x10000067, 4), (unique, 0x1000006b, 4), (unique, 0x1000006f, 4)) | (register, 0x40b8, 4) | (unique, 0x10000067, 4), (unique, 0x1000006b, 4), (unique, 0x100000... | inferred |
| 63 | 0x34b2c8 | (unique, 0x1000008b, 8) = phi((unique, 0x10000073, 8), (unique, 0x1000007b, 8), (unique, 0x10000083, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000073, 8), (unique, 0x1000007b, 8), (unique, 0x100000... | inferred |
| 64 | 0x34b2c8 | (ram, 0x990200, 4) = phi((ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (ram, 0x990200, 4), (ram, 0x990200, 4) | inferred |
| 65 | 0x34b2c8 | (ram, 0x990208, 8) = phi((ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (ram, 0x990208, 8), (ram, 0x990208, 8) | inferred |
| 66 | 0x34b2c8 | (ram, 0x990210, 4) = phi((ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (ram, 0x990210, 4), (ram, 0x990210, 4) | inferred |
| 67 | 0x34b2c8 | (ram, 0x9901f8, 8) = copy((unique, 0x100000bb, 8)) | (ram, 0x9901f8, 8) | (unique, 0x100000bb, 8) | inferred |
| 68 | 0x34b2c8 | (unique, 0x100000bb, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000008b, 8) | inferred |
| 69 | 0x34b2c8 | (unique, 0x100000c3, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100000c3, 4) | (register, 0x40b8, 4) | inferred |
| 70 | 0x34b2c8 | (unique, 0x22800, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x22800, 8) | (unique, 0x100000c7, 8) | inferred |
| 71 | 0x34b2d0 | *((unique, 0x22800, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4) | exact |
| 72 | 0x34b2d0 | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 73 | 0x34b2d0 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xa7, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xa7, 4) | inferred |
| 74 | 0x34b2d0 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xa9, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xa9, 4) | inferred |
| 75 | 0x34b2d0 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xa7, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xa7, 4) | inferred |
| 76 | 0x34b2d0 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xa9, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xa9, 4) | inferred |
| 77 | 0x34b2d0 | (ram, 0x990204, 4) = indirect((unique, 0x10000093, 4), (const, 0xa7, 4)) | (ram, 0x990204, 4) | (unique, 0x10000093, 4), (const, 0xa7, 4) | inferred |
| 78 | 0x34b2d0 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xa9, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xa9, 4) | inferred |
| 79 | 0x34b2d0 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xa7, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xa7, 4) | inferred |
| 80 | 0x34b2d0 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xa9, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xa9, 4) | inferred |
| 81 | 0x34b2d0 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xa7, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xa7, 4) | inferred |
| 82 | 0x34b2d0 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xa9, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xa9, 4) | inferred |
| 83 | 0x34b2d0 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 84 | 0x34b2d0 | (unique, 0x10000093, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000093, 4) | (unique, 0x23d00, 4) | inferred |
| 85 | 0x34b2d4 | *((unique, 0xef00, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | exact |
| 86 | 0x34b2d4 | *((unique, 0x282500, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | exact |
| 87 | 0x34b2d4 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xab, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xab, 4) | inferred |
| 88 | 0x34b2d4 | (ram, 0x9901f8, 8) = indirect((ram, 0x9901f8, 8), (const, 0xad, 4)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8), (const, 0xad, 4) | inferred |
| 89 | 0x34b2d4 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xab, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xab, 4) | inferred |
| 90 | 0x34b2d4 | (ram, 0x990200, 4) = indirect((ram, 0x990200, 4), (const, 0xad, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4), (const, 0xad, 4) | inferred |
| 91 | 0x34b2d4 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xab, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xab, 4) | inferred |
| 92 | 0x34b2d4 | (ram, 0x990204, 4) = indirect((ram, 0x990204, 4), (const, 0xad, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4), (const, 0xad, 4) | inferred |
| 93 | 0x34b2d4 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xab, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xab, 4) | inferred |
| 94 | 0x34b2d4 | (ram, 0x990208, 8) = indirect((ram, 0x990208, 8), (const, 0xad, 4)) | (ram, 0x990208, 8) | (ram, 0x990208, 8), (const, 0xad, 4) | inferred |
| 95 | 0x34b2d4 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xab, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xab, 4) | inferred |
| 96 | 0x34b2d4 | (ram, 0x990210, 4) = indirect((ram, 0x990210, 4), (const, 0xad, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4), (const, 0xad, 4) | inferred |
| 97 | 0x34b2d4 | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 98 | 0x34b2d4 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 99 | 0x34b2f0 | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x34b2f0 | (ram, 0x9901f8, 8) = copy((ram, 0x9901f8, 8)) | (ram, 0x9901f8, 8) | (ram, 0x9901f8, 8) | inferred |
| 101 | 0x34b2f0 | (ram, 0x990200, 4) = copy((ram, 0x990200, 4)) | (ram, 0x990200, 4) | (ram, 0x990200, 4) | inferred |
| 102 | 0x34b2f0 | (ram, 0x990204, 4) = copy((ram, 0x990204, 4)) | (ram, 0x990204, 4) | (ram, 0x990204, 4) | inferred |
| 103 | 0x34b2f0 | (ram, 0x990208, 8) = copy((ram, 0x990208, 8)) | (ram, 0x990208, 8) | (ram, 0x990208, 8) | inferred |
| 104 | 0x34b2f0 | (ram, 0x990210, 4) = copy((ram, 0x990210, 4)) | (ram, 0x990210, 4) | (ram, 0x990210, 4) | inferred |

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

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x34b218\n0x34b240"]
    BB1["Block 1\n0x34b244\n0x34b254"]
    BB2["Block 2\n0x34b258\n0x34b274"]
    BB3["Block 3\n0x34b278\n0x34b280"]
    BB4["Block 4\n0x34b280\n0x34b280"]
    BB5["Block 5\n0x34b280\n0x34b29c"]
    BB6["Block 6\n0x34b2a0\n0x34b2b8"]
    BB7["Block 7\n0x34b2c8\n0x34b2f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x34b218 | 0x34b240 | 0 | 2 |
| 1 | 0x34b244 | 0x34b254 | 1 | 1 |
| 2 | 0x34b258 | 0x34b274 | 2 | 2 |
| 3 | 0x34b278 | 0x34b280 | 1 | 2 |
| 4 | 0x34b280 | 0x34b280 | 1 | 1 |
| 5 | 0x34b280 | 0x34b29c | 2 | 2 |
| 6 | 0x34b2a0 | 0x34b2b8 | 1 | 1 |
| 7 | 0x34b2c8 | 0x34b2f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34b218\n0x34b243"]
    BB1["Block 1\n0x34b244\n0x34b257"]
    BB2["Block 2\n0x34b258\n0x34b277"]
    BB3["Block 3\n0x34b278\n0x34b29f"]
    BB4["Block 4\n0x34b2a0\n0x34b2bb"]
    BB5["Block 5\n0x34b2bc\n0x34b2c3"]
    BB6["Block 6\n0x34b2c4\n0x34b2c7"]
    BB7["Block 7\n0x34b2c8\n0x34b2f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x34b218 | 0x34b243 | 11 |
| 1 | 0x34b244 | 0x34b257 | 5 |
| 2 | 0x34b258 | 0x34b277 | 8 |
| 3 | 0x34b278 | 0x34b29f | 10 |
| 4 | 0x34b2a0 | 0x34b2bb | 7 |
| 5 | 0x34b2bc | 0x34b2c3 | 2 |
| 6 | 0x34b2c4 | 0x34b2c7 | 1 |
| 7 | 0x34b2c8 | 0x34b2f3 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | t | typedef GLdouble double |
| parameter | r | typedef GLdouble double |
| parameter | q | typedef GLdouble double |
| parameter | s | typedef GLdouble double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glTexCoord4d["emu_glTexCoord4d"]
    malloc_callee["malloc"]
    emu_glTexCoord4d -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glTexCoord4d -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glTexCoord4d -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34b290` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34b2ac` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34b2b4` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867400` | — | — | INDIRECTION | No | Yes |
| `0x889b38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_glTexCoord4d | — | WRITE | Yes | Yes |
