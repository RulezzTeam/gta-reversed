# Function: `emu_glVertex4d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34c134` |
| **Signature** | `void emu_glVertex4d(GLdouble x, GLdouble y, GLdouble z, GLdouble w)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x34c134` .. `0x34c20f` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:515
DWARF DIE: 40546
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34c134
 * Signature: void emu_glVertex4d(GLdouble x, GLdouble y, GLdouble z, GLdouble w)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: float * | float
 * TYPE: typedef GLdouble double | typedef GLdouble double
 * TYPE: undefined4 | undefined4
 */

/* EmuImmRendering.cpp:515
   DWARF DIE: 40546
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glVertex4d(GLdouble x,GLdouble y,GLdouble z,GLdouble w)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  
  uVar4 = Imm.field_0.field_0.VertexArray.num;
                    /* Begin: inline void
                       Add4<float,_RQVertexAttributeFormat::VAF_Float>(EmuTypeBuffer * this, float
                       x, float y, float z, float w)
                       Unresolved local var: float * ptr@[???] */
  if (Imm.field_0.field_0.VertexArray.typeSize == 0) {
    Imm.field_0._16_8_ = 0x1000000004;
    Imm.field_0.field_0.VertexArray.typeSize = 0x10;
    Imm.field_0.field_0.VertexArray.type = VAF_Float;
  }
                    /* Begin: inline char * Increment(EmuTypeBuffer * this)
                       Unresolved local var: int newNum@[???]
                       Unresolved local var: char * ret@[???] */
  iVar2 = Imm.field_0.field_0.VertexArray.num + Imm.field_0.field_0.VertexArray.typeSize;
  __dest = Imm.field_0.field_0.VertexArray.data;
  if (Imm.field_0.field_0.VertexArray.allocated < iVar2) {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: char * newAlloc@[???] */
    uVar3 = iVar2 * 3;
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 + 1;
    }
    Imm.field_0.field_0.VertexArray.allocated = (int)uVar3 >> 1;
    __dest = malloc((long)((ulong)uVar3 << 0x20) >> 0x21);
    __ptr = Imm.field_0.field_0.VertexArray.data;
    if (Imm.field_0.field_0.VertexArray.data != (char *)0x0) {
      memcpy((void *)__dest,Imm.field_0.field_0.VertexArray.data,(long)(int)uVar4);
      free((void *)__ptr);
      uVar4 = Imm.field_0.field_0.VertexArray.num;
    }
  }
  Imm.field_0.field_0.VertexArray.data = (char *)__dest;
  pfVar1 = (float *)(Imm.field_0.field_0.VertexArray.data + (int)uVar4);
  Imm.field_0.field_0.VertexArray.num = iVar2;
  *pfVar1 = (float)x;
  pfVar1[1] = (float)y;
  pfVar1[2] = (float)z;
  pfVar1[3] = (float)w;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34c134` | **COPY** | `(unique, 0x10000063, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 1 | `0x34c158` | **SUBPIECE** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901e8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x34c15c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x34c15c` | **CBRANCH** | `` | `(ram, 0x34c174, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34c168` | **COPY** | `(ram, 0x9901e8, 8)` | `(const, 0x1000000004, 8)` | Direct copy/assignment of a value |
| 5 | `0x34c16c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 6 | `0x34c170` | **COPY** | `(ram, 0x9901f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x34c174` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x9901ec, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x34c174` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x34c174` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x34c178` | **FLOAT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 11 | `0x34c17c` | **FLOAT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 12 | `0x34c180` | **FLOAT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 13 | `0x34c184` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9901e4, 4), (register, 0x4040, 4)` | Integer addition |
| 14 | `0x34c18c` | **FLOAT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 15 | `0x34c190` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x9901e0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 16 | `0x34c190` | **CBRANCH** | `` | `(ram, 0x34c1e0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 17 | `0x34c190` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4)` | Direct copy/assignment of a value |
| 18 | `0x34c190` | **COPY** | `(unique, 0x10000073, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 19 | `0x34c194` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 20 | `0x34c198` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0x34c198` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 22 | `0x34c19c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 23 | `0x34c19c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x34c19c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x34c19c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x34c1a0` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000009b, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 27 | `0x34c1a0` | **CAST** | `(unique, 0x1000009b, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 28 | `0x34c1a4` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 29 | `0x34c1a4` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x1000009f, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 30 | `0x34c1a4` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 31 | `0x34c1ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 32 | `0x34c1ac` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34c1ac` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(unique, 0x26500, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34c1ac` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34c1ac` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34c1ac` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x34c1ac` | **COPY** | `(unique, 0x1000005b, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 38 | `0x34c1b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x34c1b8` | **CBRANCH** | `` | `(ram, 0x34c1d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x34c1b8` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000063, 4)` | Direct copy/assignment of a value |
| 41 | `0x34c1b8` | **COPY** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 42 | `0x34c1bc` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000a7, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x34c1bc` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| 44 | `0x34c1c8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000ab, 8), (ram, 0x9901d8, 8), (reg...` | Direct function call |
| 45 | `0x34c1c8` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34c1c8` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34c1c8` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34c1c8` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34c1c8` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34c1c8` | **CAST** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x34c1d0` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000b3, 8)` | Direct function call |
| 52 | `0x34c1d0` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34c1d0` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34c1d0` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34c1d0` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34c1d0` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34c1d0` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 58 | `0x34c1d4` | **COPY** | `(unique, 0x1000006f, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 59 | `0x34c1d4` | **COPY** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 60 | `0x34c1e4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000c3, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x34c1e4` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x34c1e4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000067, 4), (unique, 0x1000006b, 4), (unique, 0x1000006f...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34c1e4` | **MULTIEQUAL** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000073, 8), (unique, 0x1000007b, 8), (unique, 0x10000083...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34c1e4` | **MULTIEQUAL** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x34c1e4` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34c1e4` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x34c1e4` | **COPY** | `(ram, 0x9901d8, 8)` | `(unique, 0x100000bb, 8)` | Direct copy/assignment of a value |
| 68 | `0x34c1e4` | **CAST** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 69 | `0x34c1e4` | **CAST** | `(unique, 0x100000c3, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 70 | `0x34c1e4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 71 | `0x34c1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4)` | Store value to memory address |
| 72 | `0x34c1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 73 | `0x34c1ec` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34c1ec` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34c1ec` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34c1ec` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34c1ec` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(unique, 0x10000093, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34c1ec` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34c1ec` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34c1ec` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34c1ec` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34c1ec` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34c1ec` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x34c1ec` | **COPY** | `(unique, 0x10000093, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 85 | `0x34c1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4)` | Store value to memory address |
| 86 | `0x34c1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 87 | `0x34c1f0` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x34c1f0` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x34c1f0` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x34c1f0` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x34c1f0` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x34c1f0` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x34c1f0` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x34c1f0` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x34c1f0` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x34c1f0` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x34c1f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x34c1f0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x34c20c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 100 | `0x34c20c` | **COPY** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 101 | `0x34c20c` | **COPY** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4)` | Direct copy/assignment of a value |
| 102 | `0x34c20c` | **COPY** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 103 | `0x34c20c` | **COPY** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8)` | Direct copy/assignment of a value |
| 104 | `0x34c20c` | **COPY** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4)` | Direct copy/assignment of a value |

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
| iVar2 | (unique, 0x23d00, 4) | ? | — | 78 | 600 | 522 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 121 | 602 | 481 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 120 | 237 | 117 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 120 | 601 | 481 |
| __ptr | (unique, 0x1000005b, 8) | ? | — | 591 | 606 | 15 |
| __dest | (unique, 0x10000073, 8) | ? | — | 543 | 596 | 53 |
| __dest | (unique, 0x1000007b, 8) | ? | — | 543 | 597 | 54 |
| __dest | (unique, 0x10000083, 8) | ? | — | 543 | 598 | 55 |
| __dest | (unique, 0x1000008b, 8) | ? | — | 543 | 607 | 64 |
| __dest | (register, 0x4000, 8) | ? | — | 134 | 605 | 471 |
| pfVar1 | (unique, 0x22800, 8) | ? | — | 167 | 609 | 442 |
| x | (register, 0x5000, 8) | ? | — | 60 | 60 | 0 |
| y | (register, 0x5020, 8) | ? | — | 65 | 65 | 0 |
| z | (register, 0x5040, 8) | ? | — | 70 | 70 | 0 |
| w | (register, 0x5060, 8) | ? | — | 91 | 91 | 0 |
| uVar4 | (unique, 0x10000063, 4) | ? | — | 592 | 604 | 12 |
| uVar4 | (unique, 0x10000067, 4) | ? | — | 456 | 593 | 137 |
| uVar4 | (unique, 0x1000006b, 4) | ? | — | 456 | 594 | 138 |
| uVar4 | (unique, 0x1000006f, 4) | ? | — | 456 | 595 | 139 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 456 | 608 | 152 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLdouble double | 1 |
| y | typedef GLdouble double | 1 |
| z | typedef GLdouble double | 1 |
| w | typedef GLdouble double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x34c19c | INT_ZEXT@0x34c19c, CAST@0x34c1a0 |
| __dest | (unique, 0x1000008b, 8) | 0x34c1e4 | CAST@0x34c1e4 |
| uVar4 | (register, 0x40b8, 4) | 0x34c1e4 | CAST@0x34c1e4 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 48

## Decompiler AST

Nodes: 219 | Edges: 218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34c134 | — |
| block_1 | BlockNode | B1 | 0x34c160 | — |
| block_2 | BlockNode | B2 | 0x34c174 | — |
| block_3 | BlockNode | B3 | 0x34c194 | — |
| block_4 | BlockNode | B4 | 0x34c19c | — |
| block_5 | BlockNode | B5 | 0x34c19c | — |
| block_6 | BlockNode | B6 | 0x34c1bc | — |
| block_7 | BlockNode | B7 | 0x34c1e4 | — |
| stmt_0 | StmtNode | assignment | 0x34c134 | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34c158 | 1 |
| expr_3 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901e8, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34c15c | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0x9901ec, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34c15c | 3 |
| expr_7 | ExprNode | None (ram, 0x34c174, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34c168 | 4 |
| expr_9 | ExprNode | (ram, 0x9901e8, 8) (const, 0x1000000004, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34c16c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34c170 | 6 |
| expr_13 | ExprNode | (ram, 0x9901f0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34c174 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x9901ec, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34c174 | 8 |
| expr_17 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34c174 | 9 |
| expr_19 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34c178 | 10 |
| expr_21 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34c17c | 11 |
| expr_23 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34c180 | 12 |
| expr_25 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x34c184 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9901e4, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34c18c | 14 |
| expr_29 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34c190 | 15 |
| expr_31 | ExprNode | (unique, 0x2200, 1) (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x34c190 | 16 |
| expr_33 | ExprNode | None (ram, 0x34c1e0, 1), (unique, 0x2200, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x34c190 | 17 |
| expr_35 | ExprNode | (unique, 0x10000067, 4) (unique, 0x10000063, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34c190 | 18 |
| expr_37 | ExprNode | (unique, 0x10000073, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34c194 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34c198 | 20 |
| expr_41 | ExprNode | (register, 0x107, 1) (unique, 0x10000097, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34c198 | 21 |
| expr_43 | ExprNode | (unique, 0x10000097, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x34c19c | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x34c19c | 23 |
| expr_47 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34c19c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34c19c | 25 |
| expr_51 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34c1a0 | 26 |
| expr_53 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000009b, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34c1a0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x34700, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34c1a4 | 28 |
| expr_57 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34c1a4 | 29 |
| expr_59 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x1000009f, 8), (const, 0x21, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34c1a4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_62 | StmtNode | call | 0x34c1ac | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x34c1ac | 32 |
| expr_65 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x86, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34c1ac | 33 |
| expr_67 | ExprNode | (ram, 0x9901e0, 4) (unique, 0x26500, 4), (const, 0x86, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34c1ac | 34 |
| expr_69 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x86, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34c1ac | 35 |
| expr_71 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x86, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34c1ac | 36 |
| expr_73 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x86, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34c1ac | 37 |
| expr_75 | ExprNode | (unique, 0x1000005b, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34c1b8 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901d8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x34c1b8 | 39 |
| expr_79 | ExprNode | None (ram, 0x34c1d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x34c1b8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x10000063, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34c1b8 | 41 |
| expr_83 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x34c1bc | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (unique, 0x100000a7, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34c1bc | 43 |
| expr_87 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x10000063, 4) | — | — |
| stmt_88 | StmtNode | call | 0x34c1c8 | 44 |
| expr_89 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000ab, 8), (ram, 0x9901d8, 8), (regist... | — | — |
| stmt_90 | StmtNode | assignment | 0x34c1c8 | 45 |
| expr_91 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x90, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34c1c8 | 46 |
| expr_93 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x90, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34c1c8 | 47 |
| expr_95 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x90, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34c1c8 | 48 |
| expr_97 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x90, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34c1c8 | 49 |
| expr_99 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x90, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34c1c8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | call | 0x34c1d0 | 51 |
| expr_103 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x34c1d0 | 52 |
| expr_105 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x93, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34c1d0 | 53 |
| expr_107 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x93, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34c1d0 | 54 |
| expr_109 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x93, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34c1d0 | 55 |
| expr_111 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x93, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34c1d0 | 56 |
| expr_113 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x93, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34c1d0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34c1d4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000006f, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34c1d4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34c1e4 | 60 |
| expr_121 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000c3, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34c1e4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000c7, 8) (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34c1e4 | 62 |
| expr_125 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000067, 4), (unique, 0x1000006b, 4), (uniq... | — | — |
| stmt_126 | StmtNode | assignment | 0x34c1e4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000073, 8), (unique, 0x1000007b, 8), (un... | — | — |
| stmt_128 | StmtNode | assignment | 0x34c1e4 | 64 |
| expr_129 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34c1e4 | 65 |
| expr_131 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34c1e4 | 66 |
| expr_133 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x34c1e4 | 67 |
| expr_135 | ExprNode | (ram, 0x9901d8, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x34c1e4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34c1e4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000c3, 4) (register, 0x40b8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34c1e4 | 70 |
| expr_141 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_142 | StmtNode | store | 0x34c1ec | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4) | — | — |
| stmt_144 | StmtNode | store | 0x34c1ec | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34c1ec | 73 |
| expr_147 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xa7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34c1ec | 74 |
| expr_149 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xa9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34c1ec | 75 |
| expr_151 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xa7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34c1ec | 76 |
| expr_153 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xa9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34c1ec | 77 |
| expr_155 | ExprNode | (ram, 0x9901e4, 4) (unique, 0x10000093, 4), (const, 0xa7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34c1ec | 78 |
| expr_157 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xa9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34c1ec | 79 |
| expr_159 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xa7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34c1ec | 80 |
| expr_161 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xa9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34c1ec | 81 |
| expr_163 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xa7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34c1ec | 82 |
| expr_165 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xa9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34c1ec | 83 |
| expr_167 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x34c1ec | 84 |
| expr_169 | ExprNode | (unique, 0x10000093, 4) (unique, 0x23d00, 4) | — | — |
| stmt_170 | StmtNode | store | 0x34c1f0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | — | — |
| stmt_172 | StmtNode | store | 0x34c1f0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34c1f0 | 87 |
| expr_175 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xab, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34c1f0 | 88 |
| expr_177 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xad, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34c1f0 | 89 |
| expr_179 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xab, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34c1f0 | 90 |
| expr_181 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xad, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34c1f0 | 91 |
| expr_183 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xab, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34c1f0 | 92 |
| expr_185 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xad, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34c1f0 | 93 |
| expr_187 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xab, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34c1f0 | 94 |
| expr_189 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xad, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34c1f0 | 95 |
| expr_191 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xab, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34c1f0 | 96 |
| expr_193 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xad, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34c1f0 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x34c1f0 | 98 |
| expr_197 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | return | 0x34c20c | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x34c20c | 100 |
| expr_201 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34c20c | 101 |
| expr_203 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x34c20c | 102 |
| expr_205 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x34c20c | 103 |
| expr_207 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x34c20c | 104 |
| expr_209 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34c134 | (unique, 0x10000063, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x10000063, 4) | (ram, 0x9901e4, 4) | inferred |
| 1 | 0x34c158 | (ram, 0x9901ec, 4) = subpiece((ram, 0x9901e8, 8), (const, 0x4, 8)) | (ram, 0x9901ec, 4) | (ram, 0x9901e8, 8), (const, 0x4, 8) | inferred |
| 2 | 0x34c15c | (unique, 0x31300, 1) = int_equal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 3 | 0x34c15c | if ((unique, 0x31300, 1)) goto (ram, 0x34c174, 1) |  | (ram, 0x34c174, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x34c168 | (ram, 0x9901e8, 8) = copy((const, 0x1000000004, 8)) | (ram, 0x9901e8, 8) | (const, 0x1000000004, 8) | inferred |
| 5 | 0x34c16c | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 6 | 0x34c170 | (ram, 0x9901f0, 4) = copy((const, 0x0, 4)) | (ram, 0x9901f0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x34c174 | (register, 0x4040, 4) = phi((ram, 0x9901ec, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x9901ec, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x34c174 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 9 | 0x34c174 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 10 | 0x34c178 | (register, 0x5160, 4) = float2float((register, 0x5000, 8)) | (register, 0x5160, 4) | (register, 0x5000, 8) | inferred |
| 11 | 0x34c17c | (register, 0x5120, 4) = float2float((register, 0x5020, 8)) | (register, 0x5120, 4) | (register, 0x5020, 8) | inferred |
| 12 | 0x34c180 | (register, 0x5100, 4) = float2float((register, 0x5040, 8)) | (register, 0x5100, 4) | (register, 0x5040, 8) | inferred |
| 13 | 0x34c184 | (unique, 0x23d00, 4) = (ram, 0x9901e4, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x9901e4, 4), (register, 0x4040, 4) | exact |
| 14 | 0x34c18c | (register, 0x5140, 4) = float2float((register, 0x5060, 8)) | (register, 0x5140, 4) | (register, 0x5060, 8) | inferred |
| 15 | 0x34c190 | (unique, 0x2200, 1) = int_sless((ram, 0x9901e0, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | inferred |
| 16 | 0x34c190 | if ((unique, 0x2200, 1)) goto (ram, 0x34c1e0, 1) |  | (ram, 0x34c1e0, 1), (unique, 0x2200, 1) | inferred |
| 17 | 0x34c190 | (unique, 0x10000067, 4) = copy((unique, 0x10000063, 4)) | (unique, 0x10000067, 4) | (unique, 0x10000063, 4) | inferred |
| 18 | 0x34c190 | (unique, 0x10000073, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x10000073, 8) | (ram, 0x9901d8, 8) | inferred |
| 19 | 0x34c194 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 20 | 0x34c198 | (register, 0x107, 1) = int_sless((unique, 0x10000097, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x10000097, 4), (const, 0x0, 4) | inferred |
| 21 | 0x34c198 | (unique, 0x10000097, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x10000097, 4) | (unique, 0x1000003b, 4) | inferred |
| 22 | 0x34c19c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 23 | 0x34c19c | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 24 | 0x34c19c | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 25 | 0x34c19c | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 26 | 0x34c1a0 | (unique, 0x26500, 4) = int_sright((unique, 0x1000009b, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x1000009b, 4), (const, 0x1, 4) | inferred |
| 27 | 0x34c1a0 | (unique, 0x1000009b, 4) = cast((unique, 0x34700, 4)) | (unique, 0x1000009b, 4) | (unique, 0x34700, 4) | inferred |
| 28 | 0x34c1a4 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 29 | 0x34c1a4 | (unique, 0x6bc00, 8) = int_sright((unique, 0x1000009f, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x1000009f, 8), (const, 0x21, 8) | inferred |
| 30 | 0x34c1a4 | (unique, 0x1000009f, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x1000009f, 8) | (unique, 0x6bc00, 8) | inferred |
| 31 | 0x34c1ac | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 32 | 0x34c1ac | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x86, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x86, 4) | inferred |
| 33 | 0x34c1ac | (ram, 0x9901e0, 4) = indirect((unique, 0x26500, 4), (const, 0x86, 4)) | (ram, 0x9901e0, 4) | (unique, 0x26500, 4), (const, 0x86, 4) | inferred |
| 34 | 0x34c1ac | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x86, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x86, 4) | inferred |
| 35 | 0x34c1ac | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x86, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x86, 4) | inferred |
| 36 | 0x34c1ac | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x86, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x86, 4) | inferred |
| 37 | 0x34c1ac | (unique, 0x1000005b, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x1000005b, 8) | (ram, 0x9901d8, 8) | inferred |
| 38 | 0x34c1b8 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901d8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x34c1b8 | if ((unique, 0x31600, 1)) goto (ram, 0x34c1d8, 1) |  | (ram, 0x34c1d8, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x34c1b8 | (unique, 0x1000006b, 4) = copy((unique, 0x10000063, 4)) | (unique, 0x1000006b, 4) | (unique, 0x10000063, 4) | inferred |
| 41 | 0x34c1b8 | (unique, 0x1000007b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x34c1bc | (register, 0x4010, 8) = int_sext((unique, 0x100000a7, 4)) | (register, 0x4010, 8) | (unique, 0x100000a7, 4) | inferred |
| 43 | 0x34c1bc | (unique, 0x100000a7, 4) = cast((unique, 0x10000063, 4)) | (unique, 0x100000a7, 4) | (unique, 0x10000063, 4) | inferred |
| 44 | 0x34c1c8 | (ram, 0x31bd80, 8)((unique, 0x100000ab, 8), (ram, 0x9901d8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000ab, 8), (ram, 0x9901d8, 8), (r... | inferred |
| 45 | 0x34c1c8 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x90, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x90, 4) | inferred |
| 46 | 0x34c1c8 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x90, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x90, 4) | inferred |
| 47 | 0x34c1c8 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x90, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x90, 4) | inferred |
| 48 | 0x34c1c8 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x90, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x90, 4) | inferred |
| 49 | 0x34c1c8 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x90, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x90, 4) | inferred |
| 50 | 0x34c1c8 | (unique, 0x100000ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x34c1d0 | (ram, 0x32dd10, 8)((unique, 0x100000b3, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000b3, 8) | inferred |
| 52 | 0x34c1d0 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x93, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x93, 4) | inferred |
| 53 | 0x34c1d0 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x93, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x93, 4) | inferred |
| 54 | 0x34c1d0 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x93, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x93, 4) | inferred |
| 55 | 0x34c1d0 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x93, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x93, 4) | inferred |
| 56 | 0x34c1d0 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x93, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x93, 4) | inferred |
| 57 | 0x34c1d0 | (unique, 0x100000b3, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000005b, 8) | inferred |
| 58 | 0x34c1d4 | (unique, 0x1000006f, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x1000006f, 4) | (ram, 0x9901e4, 4) | inferred |
| 59 | 0x34c1d4 | (unique, 0x10000083, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x34c1e4 | (unique, 0xb700, 8) = int_sext((unique, 0x100000c3, 4)) | (unique, 0xb700, 8) | (unique, 0x100000c3, 4) | inferred |
| 61 | 0x34c1e4 | (unique, 0x100000c7, 8) = ptradd((ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000c7, 8) | (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 62 | 0x34c1e4 | (register, 0x40b8, 4) = phi((unique, 0x10000067, 4), (unique, 0x1000006b, 4), (unique, 0x1000006f, 4)) | (register, 0x40b8, 4) | (unique, 0x10000067, 4), (unique, 0x1000006b, 4), (unique, 0x100000... | inferred |
| 63 | 0x34c1e4 | (unique, 0x1000008b, 8) = phi((unique, 0x10000073, 8), (unique, 0x1000007b, 8), (unique, 0x10000083, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000073, 8), (unique, 0x1000007b, 8), (unique, 0x100000... | inferred |
| 64 | 0x34c1e4 | (ram, 0x9901e0, 4) = phi((ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | inferred |
| 65 | 0x34c1e4 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 66 | 0x34c1e4 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 67 | 0x34c1e4 | (ram, 0x9901d8, 8) = copy((unique, 0x100000bb, 8)) | (ram, 0x9901d8, 8) | (unique, 0x100000bb, 8) | inferred |
| 68 | 0x34c1e4 | (unique, 0x100000bb, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000008b, 8) | inferred |
| 69 | 0x34c1e4 | (unique, 0x100000c3, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100000c3, 4) | (register, 0x40b8, 4) | inferred |
| 70 | 0x34c1e4 | (unique, 0x22800, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x22800, 8) | (unique, 0x100000c7, 8) | inferred |
| 71 | 0x34c1ec | *((unique, 0x22800, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4) | exact |
| 72 | 0x34c1ec | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 73 | 0x34c1ec | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xa7, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xa7, 4) | inferred |
| 74 | 0x34c1ec | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xa9, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xa9, 4) | inferred |
| 75 | 0x34c1ec | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xa7, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xa7, 4) | inferred |
| 76 | 0x34c1ec | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xa9, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xa9, 4) | inferred |
| 77 | 0x34c1ec | (ram, 0x9901e4, 4) = indirect((unique, 0x10000093, 4), (const, 0xa7, 4)) | (ram, 0x9901e4, 4) | (unique, 0x10000093, 4), (const, 0xa7, 4) | inferred |
| 78 | 0x34c1ec | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xa9, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xa9, 4) | inferred |
| 79 | 0x34c1ec | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xa7, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xa7, 4) | inferred |
| 80 | 0x34c1ec | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xa9, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xa9, 4) | inferred |
| 81 | 0x34c1ec | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xa7, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xa7, 4) | inferred |
| 82 | 0x34c1ec | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xa9, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xa9, 4) | inferred |
| 83 | 0x34c1ec | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 84 | 0x34c1ec | (unique, 0x10000093, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000093, 4) | (unique, 0x23d00, 4) | inferred |
| 85 | 0x34c1f0 | *((unique, 0xef00, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | exact |
| 86 | 0x34c1f0 | *((unique, 0x282500, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | exact |
| 87 | 0x34c1f0 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xab, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xab, 4) | inferred |
| 88 | 0x34c1f0 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xad, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xad, 4) | inferred |
| 89 | 0x34c1f0 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xab, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xab, 4) | inferred |
| 90 | 0x34c1f0 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xad, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xad, 4) | inferred |
| 91 | 0x34c1f0 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xab, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xab, 4) | inferred |
| 92 | 0x34c1f0 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xad, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xad, 4) | inferred |
| 93 | 0x34c1f0 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xab, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xab, 4) | inferred |
| 94 | 0x34c1f0 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xad, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xad, 4) | inferred |
| 95 | 0x34c1f0 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xab, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xab, 4) | inferred |
| 96 | 0x34c1f0 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xad, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xad, 4) | inferred |
| 97 | 0x34c1f0 | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 98 | 0x34c1f0 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 99 | 0x34c20c | return  |  | (const, 0x0, 8) | inferred |
| 100 | 0x34c20c | (ram, 0x9901d8, 8) = copy((ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8) | inferred |
| 101 | 0x34c20c | (ram, 0x9901e0, 4) = copy((ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4) | inferred |
| 102 | 0x34c20c | (ram, 0x9901e4, 4) = copy((ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4) | inferred |
| 103 | 0x34c20c | (ram, 0x9901e8, 8) = copy((ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8) | inferred |
| 104 | 0x34c20c | (ram, 0x9901f0, 4) = copy((ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4) | inferred |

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
    BB0["Block 0\n0x34c134\n0x34c15c"]
    BB1["Block 1\n0x34c160\n0x34c170"]
    BB2["Block 2\n0x34c174\n0x34c190"]
    BB3["Block 3\n0x34c194\n0x34c19c"]
    BB4["Block 4\n0x34c19c\n0x34c19c"]
    BB5["Block 5\n0x34c19c\n0x34c1b8"]
    BB6["Block 6\n0x34c1bc\n0x34c1d4"]
    BB7["Block 7\n0x34c1e4\n0x34c20c"]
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
| 0 | 0x34c134 | 0x34c15c | 0 | 2 |
| 1 | 0x34c160 | 0x34c170 | 1 | 1 |
| 2 | 0x34c174 | 0x34c190 | 2 | 2 |
| 3 | 0x34c194 | 0x34c19c | 1 | 2 |
| 4 | 0x34c19c | 0x34c19c | 1 | 1 |
| 5 | 0x34c19c | 0x34c1b8 | 2 | 2 |
| 6 | 0x34c1bc | 0x34c1d4 | 1 | 1 |
| 7 | 0x34c1e4 | 0x34c20c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34c134\n0x34c15f"]
    BB1["Block 1\n0x34c160\n0x34c173"]
    BB2["Block 2\n0x34c174\n0x34c193"]
    BB3["Block 3\n0x34c194\n0x34c1bb"]
    BB4["Block 4\n0x34c1bc\n0x34c1d7"]
    BB5["Block 5\n0x34c1d8\n0x34c1df"]
    BB6["Block 6\n0x34c1e0\n0x34c1e3"]
    BB7["Block 7\n0x34c1e4\n0x34c20f"]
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
| 0 | 0x34c134 | 0x34c15f | 11 |
| 1 | 0x34c160 | 0x34c173 | 5 |
| 2 | 0x34c174 | 0x34c193 | 8 |
| 3 | 0x34c194 | 0x34c1bb | 10 |
| 4 | 0x34c1bc | 0x34c1d7 | 7 |
| 5 | 0x34c1d8 | 0x34c1df | 2 |
| 6 | 0x34c1e0 | 0x34c1e3 | 1 |
| 7 | 0x34c1e4 | 0x34c20f | 11 |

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
| parameter | x | typedef GLdouble double |
| parameter | y | typedef GLdouble double |
| parameter | z | typedef GLdouble double |
| parameter | w | typedef GLdouble double |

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
    emu_glVertex4d["emu_glVertex4d"]
    malloc_callee["malloc"]
    emu_glVertex4d -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glVertex4d -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glVertex4d -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34c1ac` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34c1c8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34c1d0` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867490` | — | — | INDIRECTION | No | Yes |
| `0x889e80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_glVertex4d | — | WRITE | Yes | Yes |
