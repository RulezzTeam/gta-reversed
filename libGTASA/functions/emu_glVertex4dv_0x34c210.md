# Function: `emu_glVertex4dv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34c210` |
| **Signature** | `void emu_glVertex4dv(GLdouble * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x34c210` .. `0x34c2f3` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:519
DWARF DIE: 40608
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34c210
 * Signature: void emu_glVertex4dv(GLdouble * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: double | double
 * TYPE: undefined4 | undefined4
 * TYPE: float * | float
 * TYPE: undefined8 | undefined8
 * TYPE: GLdouble * | GLdouble
 * TYPE: int | int
 * TYPE: uint | uint
 */

/* EmuImmRendering.cpp:519
   DWARF DIE: 40608
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glVertex4dv(GLdouble *v)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  uVar4 = Imm.field_0.field_0.VertexArray.num;
                    /* Begin: inline void
                       Add4<float,_RQVertexAttributeFormat::VAF_Float>(EmuTypeBuffer * this, float
                       x, float y, float z, float w)
                       Unresolved local var: float * ptr@[???] */
  dVar5 = *v;
  dVar6 = v[1];
  dVar8 = v[2];
  dVar7 = v[3];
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
  *pfVar1 = (float)dVar5;
  pfVar1[1] = (float)dVar6;
  pfVar1[2] = (float)dVar8;
  pfVar1[3] = (float)dVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34c210` | **COPY** | `(unique, 0x1000007b, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 1 | `0x34c230` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x34c230` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 3 | `0x34c230` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34c238` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x34c238` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 6 | `0x34c238` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x34c238` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x34c23c` | **SUBPIECE** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901e8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x34c240` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x34c240` | **CBRANCH** | `` | `(ram, 0x34c258, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x34c24c` | **COPY** | `(ram, 0x9901e8, 8)` | `(const, 0x1000000004, 8)` | Direct copy/assignment of a value |
| 12 | `0x34c250` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 13 | `0x34c254` | **COPY** | `(ram, 0x9901f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x34c258` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x9901ec, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x34c258` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x34c258` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x34c25c` | **FLOAT2FLOAT** | `(register, 0x5160, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 18 | `0x34c260` | **FLOAT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 19 | `0x34c264` | **FLOAT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5060, 8)` | P-code operation |
| 20 | `0x34c268` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9901e4, 4), (register, 0x4040, 4)` | Integer addition |
| 21 | `0x34c270` | **FLOAT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 22 | `0x34c274` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x9901e0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 23 | `0x34c274` | **CBRANCH** | `` | `(ram, 0x34c2c4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 24 | `0x34c274` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000007b, 4)` | Direct copy/assignment of a value |
| 25 | `0x34c274` | **COPY** | `(unique, 0x1000008b, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 26 | `0x34c278` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 27 | `0x34c27c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 28 | `0x34c27c` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 29 | `0x34c280` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 30 | `0x34c280` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x34c280` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x34c280` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x34c284` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000b3, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 34 | `0x34c284` | **CAST** | `(unique, 0x100000b3, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 35 | `0x34c288` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 36 | `0x34c288` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000b7, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 37 | `0x34c288` | **CAST** | `(unique, 0x100000b7, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 38 | `0x34c290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 39 | `0x34c290` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34c290` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(unique, 0x26500, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x34c290` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34c290` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34c290` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34c290` | **COPY** | `(unique, 0x10000073, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 45 | `0x34c29c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x34c29c` | **CBRANCH** | `` | `(ram, 0x34c2bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x34c29c` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007b, 4)` | Direct copy/assignment of a value |
| 48 | `0x34c29c` | **COPY** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 49 | `0x34c2a0` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000bf, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x34c2a0` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| 51 | `0x34c2ac` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000c3, 8), (ram, 0x9901d8, 8), (reg...` | Direct function call |
| 52 | `0x34c2ac` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34c2ac` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34c2ac` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34c2ac` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34c2ac` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34c2ac` | **CAST** | `(unique, 0x100000c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 58 | `0x34c2b4` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000cb, 8)` | Direct function call |
| 59 | `0x34c2b4` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x34c2b4` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x34c2b4` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x34c2b4` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x34c2b4` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x34c2b4` | **CAST** | `(unique, 0x100000cb, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 65 | `0x34c2b8` | **COPY** | `(unique, 0x10000087, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 66 | `0x34c2b8` | **COPY** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 67 | `0x34c2c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000db, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x34c2c8` | **PTRADD** | `(unique, 0x100000df, 8)` | `(ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x34c2c8` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4), (unique, 0x10000087...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x34c2c8` | **MULTIEQUAL** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000008b, 8), (unique, 0x10000093, 8), (unique, 0x1000009b...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x34c2c8` | **MULTIEQUAL** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x34c2c8` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x34c2c8` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x34c2c8` | **COPY** | `(ram, 0x9901d8, 8)` | `(unique, 0x100000d3, 8)` | Direct copy/assignment of a value |
| 75 | `0x34c2c8` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 76 | `0x34c2c8` | **CAST** | `(unique, 0x100000db, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 77 | `0x34c2c8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 78 | `0x34c2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4)` | Store value to memory address |
| 79 | `0x34c2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 80 | `0x34c2d0` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34c2d0` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34c2d0` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34c2d0` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34c2d0` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(unique, 0x100000ab, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34c2d0` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x34c2d0` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x34c2d0` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x34c2d0` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x34c2d0` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x34c2d0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x34c2d0` | **COPY** | `(unique, 0x100000ab, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 92 | `0x34c2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4)` | Store value to memory address |
| 93 | `0x34c2d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4)` | Store value to memory address |
| 94 | `0x34c2d4` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x34c2d4` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x34c2d4` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x34c2d4` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x34c2d4` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x34c2d4` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x34c2d4` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x34c2d4` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x34c2d4` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x34c2d4` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x34c2d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x34c2d4` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x34c2f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 107 | `0x34c2f0` | **COPY** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 108 | `0x34c2f0` | **COPY** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4)` | Direct copy/assignment of a value |
| 109 | `0x34c2f0` | **COPY** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 110 | `0x34c2f0` | **COPY** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8)` | Direct copy/assignment of a value |
| 111 | `0x34c2f0` | **COPY** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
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
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar6 | (register, 0x5020, 8) | ? | — | 42 | 85 | 43 |
| dVar7 | (register, 0x5040, 8) | ? | — | 54 | 111 | 57 |
| uVar4 | (unique, 0x1000007b, 4) | ? | — | 675 | 687 | 12 |
| uVar4 | (unique, 0x1000007f, 4) | ? | — | 536 | 676 | 140 |
| uVar4 | (unique, 0x10000083, 4) | ? | — | 536 | 677 | 141 |
| uVar4 | (unique, 0x10000087, 4) | ? | — | 536 | 678 | 142 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 536 | 691 | 155 |
| dVar5 | (register, 0x5000, 8) | ? | — | 37 | 80 | 43 |
| dVar8 | (register, 0x5060, 8) | ? | — | 49 | 90 | 41 |
| pfVar1 | (unique, 0x22800, 8) | ? | — | 187 | 692 | 505 |
| __ptr | (unique, 0x10000073, 8) | ? | — | 674 | 689 | 15 |
| __dest | (unique, 0x1000008b, 8) | ? | — | 623 | 679 | 56 |
| __dest | (unique, 0x10000093, 8) | ? | — | 623 | 680 | 57 |
| __dest | (unique, 0x1000009b, 8) | ? | — | 623 | 681 | 58 |
| __dest | (unique, 0x100000a3, 8) | ? | — | 623 | 690 | 67 |
| __dest | (register, 0x4000, 8) | ? | — | 154 | 688 | 534 |
| v | (register, 0x4000, 8) | ? | — | 37 | 669 | 632 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 98 | 683 | 585 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 141 | 685 | 544 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 140 | 257 | 117 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 140 | 684 | 544 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLdouble * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40b8, 4) | 0x34c2c8 | CAST@0x34c2c8 |
| __dest | (unique, 0x100000a3, 8) | 0x34c2c8 | CAST@0x34c2c8 |
| uVar3 | (unique, 0x34700, 4) | 0x34c280 | INT_ZEXT@0x34c280, CAST@0x34c284 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 56

## Decompiler AST

Nodes: 233 | Edges: 232

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34c210 | — |
| block_1 | BlockNode | B1 | 0x34c244 | — |
| block_2 | BlockNode | B2 | 0x34c258 | — |
| block_3 | BlockNode | B3 | 0x34c278 | — |
| block_4 | BlockNode | B4 | 0x34c280 | — |
| block_5 | BlockNode | B5 | 0x34c280 | — |
| block_6 | BlockNode | B6 | 0x34c2a0 | — |
| block_7 | BlockNode | B7 | 0x34c2c8 | — |
| stmt_0 | StmtNode | assignment | 0x34c210 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007b, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_2 | StmtNode | load | 0x34c230 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x34c230 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34c230 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x34c238 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x34c238 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34c238 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34c238 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34c23c | 8 |
| expr_17 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901e8, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34c240 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (ram, 0x9901ec, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x34c240 | 10 |
| expr_21 | ExprNode | None (ram, 0x34c258, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x34c24c | 11 |
| expr_23 | ExprNode | (ram, 0x9901e8, 8) (const, 0x1000000004, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34c250 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (const, 0x10, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34c254 | 13 |
| expr_27 | ExprNode | (ram, 0x9901f0, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34c258 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 4) (ram, 0x9901ec, 4), (register, 0x4040, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34c258 | 15 |
| expr_31 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34c258 | 16 |
| expr_33 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34c25c | 17 |
| expr_35 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34c260 | 18 |
| expr_37 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x34c264 | 19 |
| expr_39 | ExprNode | (register, 0x5100, 4) (register, 0x5060, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x34c268 | 20 |
| expr_41 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9901e4, 4), (register, 0x4040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34c270 | 21 |
| expr_43 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x34c274 | 22 |
| expr_45 | ExprNode | (unique, 0x2200, 1) (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x34c274 | 23 |
| expr_47 | ExprNode | None (ram, 0x34c2c4, 1), (unique, 0x2200, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x34c274 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007f, 4) (unique, 0x1000007b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34c274 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008b, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34c278 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34c27c | 27 |
| expr_55 | ExprNode | (register, 0x107, 1) (unique, 0x100000af, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34c27c | 28 |
| expr_57 | ExprNode | (unique, 0x100000af, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x34c280 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x34c280 | 30 |
| expr_61 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34c280 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34c280 | 32 |
| expr_65 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34c284 | 33 |
| expr_67 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000b3, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34c284 | 34 |
| expr_69 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x34700, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34c288 | 35 |
| expr_71 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34c288 | 36 |
| expr_73 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000b7, 8), (const, 0x21, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34c288 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_76 | StmtNode | call | 0x34c290 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x34c290 | 39 |
| expr_79 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x9a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34c290 | 40 |
| expr_81 | ExprNode | (ram, 0x9901e0, 4) (unique, 0x26500, 4), (const, 0x9a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34c290 | 41 |
| expr_83 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x9a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34c290 | 42 |
| expr_85 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x9a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34c290 | 43 |
| expr_87 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x9a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34c290 | 44 |
| expr_89 | ExprNode | (unique, 0x10000073, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x34c29c | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901d8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x34c29c | 46 |
| expr_93 | ExprNode | None (ram, 0x34c2bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x34c29c | 47 |
| expr_95 | ExprNode | (unique, 0x10000083, 4) (unique, 0x1000007b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34c29c | 48 |
| expr_97 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x34c2a0 | 49 |
| expr_99 | ExprNode | (register, 0x4010, 8) (unique, 0x100000bf, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34c2a0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000bf, 4) (unique, 0x1000007b, 4) | — | — |
| stmt_102 | StmtNode | call | 0x34c2ac | 51 |
| expr_103 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000c3, 8), (ram, 0x9901d8, 8), (regist... | — | — |
| stmt_104 | StmtNode | assignment | 0x34c2ac | 52 |
| expr_105 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xa4, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34c2ac | 53 |
| expr_107 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xa4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34c2ac | 54 |
| expr_109 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xa4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34c2ac | 55 |
| expr_111 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xa4, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34c2ac | 56 |
| expr_113 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xa4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34c2ac | 57 |
| expr_115 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | call | 0x34c2b4 | 58 |
| expr_117 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000cb, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34c2b4 | 59 |
| expr_119 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xa7, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34c2b4 | 60 |
| expr_121 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xa7, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34c2b4 | 61 |
| expr_123 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xa7, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x34c2b4 | 62 |
| expr_125 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xa7, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34c2b4 | 63 |
| expr_127 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xa7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34c2b4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000cb, 8) (unique, 0x10000073, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34c2b8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000087, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34c2b8 | 66 |
| expr_133 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34c2c8 | 67 |
| expr_135 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000db, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34c2c8 | 68 |
| expr_137 | ExprNode | (unique, 0x100000df, 8) (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x34c2c8 | 69 |
| expr_139 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000007f, 4), (unique, 0x10000083, 4), (uniq... | — | — |
| stmt_140 | StmtNode | assignment | 0x34c2c8 | 70 |
| expr_141 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000008b, 8), (unique, 0x10000093, 8), (un... | — | — |
| stmt_142 | StmtNode | assignment | 0x34c2c8 | 71 |
| expr_143 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34c2c8 | 72 |
| expr_145 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x34c2c8 | 73 |
| expr_147 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34c2c8 | 74 |
| expr_149 | ExprNode | (ram, 0x9901d8, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x34c2c8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x34c2c8 | 76 |
| expr_153 | ExprNode | (unique, 0x100000db, 4) (register, 0x40b8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34c2c8 | 77 |
| expr_155 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000df, 8) | — | — |
| stmt_156 | StmtNode | store | 0x34c2d0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4) | — | — |
| stmt_158 | StmtNode | store | 0x34c2d0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34c2d0 | 80 |
| expr_161 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xbb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34c2d0 | 81 |
| expr_163 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xbd, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34c2d0 | 82 |
| expr_165 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xbb, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34c2d0 | 83 |
| expr_167 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xbd, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34c2d0 | 84 |
| expr_169 | ExprNode | (ram, 0x9901e4, 4) (unique, 0x100000ab, 4), (const, 0xbb, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34c2d0 | 85 |
| expr_171 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xbd, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34c2d0 | 86 |
| expr_173 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xbb, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34c2d0 | 87 |
| expr_175 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xbd, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34c2d0 | 88 |
| expr_177 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xbb, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34c2d0 | 89 |
| expr_179 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xbd, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34c2d0 | 90 |
| expr_181 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x34c2d0 | 91 |
| expr_183 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x23d00, 4) | — | — |
| stmt_184 | StmtNode | store | 0x34c2d4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | — | — |
| stmt_186 | StmtNode | store | 0x34c2d4 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34c2d4 | 94 |
| expr_189 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xbf, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34c2d4 | 95 |
| expr_191 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xc1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x34c2d4 | 96 |
| expr_193 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xbf, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x34c2d4 | 97 |
| expr_195 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xc1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34c2d4 | 98 |
| expr_197 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xbf, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34c2d4 | 99 |
| expr_199 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xc1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34c2d4 | 100 |
| expr_201 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xbf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x34c2d4 | 101 |
| expr_203 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xc1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x34c2d4 | 102 |
| expr_205 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xbf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x34c2d4 | 103 |
| expr_207 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xc1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x34c2d4 | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x34c2d4 | 105 |
| expr_211 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | return | 0x34c2f0 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x34c2f0 | 107 |
| expr_215 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x34c2f0 | 108 |
| expr_217 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x34c2f0 | 109 |
| expr_219 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x34c2f0 | 110 |
| expr_221 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x34c2f0 | 111 |
| expr_223 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34c210 | (unique, 0x1000007b, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x1000007b, 4) | (ram, 0x9901e4, 4) | inferred |
| 1 | 0x34c230 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x34c230 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 3 | 0x34c230 | (unique, 0x1a2700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 4 | 0x34c238 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x34c238 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 6 | 0x34c238 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 7 | 0x34c238 | (unique, 0x1a2700, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 8 | 0x34c23c | (ram, 0x9901ec, 4) = subpiece((ram, 0x9901e8, 8), (const, 0x4, 8)) | (ram, 0x9901ec, 4) | (ram, 0x9901e8, 8), (const, 0x4, 8) | inferred |
| 9 | 0x34c240 | (unique, 0x31300, 1) = int_equal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 10 | 0x34c240 | if ((unique, 0x31300, 1)) goto (ram, 0x34c258, 1) |  | (ram, 0x34c258, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x34c24c | (ram, 0x9901e8, 8) = copy((const, 0x1000000004, 8)) | (ram, 0x9901e8, 8) | (const, 0x1000000004, 8) | inferred |
| 12 | 0x34c250 | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 13 | 0x34c254 | (ram, 0x9901f0, 4) = copy((const, 0x0, 4)) | (ram, 0x9901f0, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x34c258 | (register, 0x4040, 4) = phi((ram, 0x9901ec, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x9901ec, 4), (register, 0x4040, 4) | inferred |
| 15 | 0x34c258 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 16 | 0x34c258 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 17 | 0x34c25c | (register, 0x5160, 4) = float2float((register, 0x5000, 8)) | (register, 0x5160, 4) | (register, 0x5000, 8) | inferred |
| 18 | 0x34c260 | (register, 0x5120, 4) = float2float((register, 0x5020, 8)) | (register, 0x5120, 4) | (register, 0x5020, 8) | inferred |
| 19 | 0x34c264 | (register, 0x5100, 4) = float2float((register, 0x5060, 8)) | (register, 0x5100, 4) | (register, 0x5060, 8) | inferred |
| 20 | 0x34c268 | (unique, 0x23d00, 4) = (ram, 0x9901e4, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x9901e4, 4), (register, 0x4040, 4) | exact |
| 21 | 0x34c270 | (register, 0x5140, 4) = float2float((register, 0x5040, 8)) | (register, 0x5140, 4) | (register, 0x5040, 8) | inferred |
| 22 | 0x34c274 | (unique, 0x2200, 1) = int_sless((ram, 0x9901e0, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | inferred |
| 23 | 0x34c274 | if ((unique, 0x2200, 1)) goto (ram, 0x34c2c4, 1) |  | (ram, 0x34c2c4, 1), (unique, 0x2200, 1) | inferred |
| 24 | 0x34c274 | (unique, 0x1000007f, 4) = copy((unique, 0x1000007b, 4)) | (unique, 0x1000007f, 4) | (unique, 0x1000007b, 4) | inferred |
| 25 | 0x34c274 | (unique, 0x1000008b, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x1000008b, 8) | (ram, 0x9901d8, 8) | inferred |
| 26 | 0x34c278 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 27 | 0x34c27c | (register, 0x107, 1) = int_sless((unique, 0x100000af, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000af, 4), (const, 0x0, 4) | inferred |
| 28 | 0x34c27c | (unique, 0x100000af, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x100000af, 4) | (unique, 0x1000003b, 4) | inferred |
| 29 | 0x34c280 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 30 | 0x34c280 | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 31 | 0x34c280 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 32 | 0x34c280 | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 33 | 0x34c284 | (unique, 0x26500, 4) = int_sright((unique, 0x100000b3, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000b3, 4), (const, 0x1, 4) | inferred |
| 34 | 0x34c284 | (unique, 0x100000b3, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000b3, 4) | (unique, 0x34700, 4) | inferred |
| 35 | 0x34c288 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 36 | 0x34c288 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000b7, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000b7, 8), (const, 0x21, 8) | inferred |
| 37 | 0x34c288 | (unique, 0x100000b7, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000b7, 8) | (unique, 0x6bc00, 8) | inferred |
| 38 | 0x34c290 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 39 | 0x34c290 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x9a, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x9a, 4) | inferred |
| 40 | 0x34c290 | (ram, 0x9901e0, 4) = indirect((unique, 0x26500, 4), (const, 0x9a, 4)) | (ram, 0x9901e0, 4) | (unique, 0x26500, 4), (const, 0x9a, 4) | inferred |
| 41 | 0x34c290 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x9a, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x9a, 4) | inferred |
| 42 | 0x34c290 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x9a, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x9a, 4) | inferred |
| 43 | 0x34c290 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x9a, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x9a, 4) | inferred |
| 44 | 0x34c290 | (unique, 0x10000073, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x10000073, 8) | (ram, 0x9901d8, 8) | inferred |
| 45 | 0x34c29c | (unique, 0x31600, 1) = int_notequal((ram, 0x9901d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901d8, 8), (const, 0x0, 8) | inferred |
| 46 | 0x34c29c | if ((unique, 0x31600, 1)) goto (ram, 0x34c2bc, 1) |  | (ram, 0x34c2bc, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x34c29c | (unique, 0x10000083, 4) = copy((unique, 0x1000007b, 4)) | (unique, 0x10000083, 4) | (unique, 0x1000007b, 4) | inferred |
| 48 | 0x34c29c | (unique, 0x10000093, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x34c2a0 | (register, 0x4010, 8) = int_sext((unique, 0x100000bf, 4)) | (register, 0x4010, 8) | (unique, 0x100000bf, 4) | inferred |
| 50 | 0x34c2a0 | (unique, 0x100000bf, 4) = cast((unique, 0x1000007b, 4)) | (unique, 0x100000bf, 4) | (unique, 0x1000007b, 4) | inferred |
| 51 | 0x34c2ac | (ram, 0x31bd80, 8)((unique, 0x100000c3, 8), (ram, 0x9901d8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000c3, 8), (ram, 0x9901d8, 8), (r... | inferred |
| 52 | 0x34c2ac | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xa4, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xa4, 4) | inferred |
| 53 | 0x34c2ac | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xa4, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xa4, 4) | inferred |
| 54 | 0x34c2ac | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xa4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xa4, 4) | inferred |
| 55 | 0x34c2ac | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xa4, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xa4, 4) | inferred |
| 56 | 0x34c2ac | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xa4, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xa4, 4) | inferred |
| 57 | 0x34c2ac | (unique, 0x100000c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c3, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x34c2b4 | (ram, 0x32dd10, 8)((unique, 0x100000cb, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000cb, 8) | inferred |
| 59 | 0x34c2b4 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xa7, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xa7, 4) | inferred |
| 60 | 0x34c2b4 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xa7, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xa7, 4) | inferred |
| 61 | 0x34c2b4 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xa7, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xa7, 4) | inferred |
| 62 | 0x34c2b4 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xa7, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xa7, 4) | inferred |
| 63 | 0x34c2b4 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xa7, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xa7, 4) | inferred |
| 64 | 0x34c2b4 | (unique, 0x100000cb, 8) = cast((unique, 0x10000073, 8)) | (unique, 0x100000cb, 8) | (unique, 0x10000073, 8) | inferred |
| 65 | 0x34c2b8 | (unique, 0x10000087, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x10000087, 4) | (ram, 0x9901e4, 4) | inferred |
| 66 | 0x34c2b8 | (unique, 0x1000009b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x34c2c8 | (unique, 0xb700, 8) = int_sext((unique, 0x100000db, 4)) | (unique, 0xb700, 8) | (unique, 0x100000db, 4) | inferred |
| 68 | 0x34c2c8 | (unique, 0x100000df, 8) = ptradd((ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000df, 8) | (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 69 | 0x34c2c8 | (register, 0x40b8, 4) = phi((unique, 0x1000007f, 4), (unique, 0x10000083, 4), (unique, 0x10000087, 4)) | (register, 0x40b8, 4) | (unique, 0x1000007f, 4), (unique, 0x10000083, 4), (unique, 0x100000... | inferred |
| 70 | 0x34c2c8 | (unique, 0x100000a3, 8) = phi((unique, 0x1000008b, 8), (unique, 0x10000093, 8), (unique, 0x1000009b, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000008b, 8), (unique, 0x10000093, 8), (unique, 0x100000... | inferred |
| 71 | 0x34c2c8 | (ram, 0x9901e0, 4) = phi((ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | inferred |
| 72 | 0x34c2c8 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 73 | 0x34c2c8 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 74 | 0x34c2c8 | (ram, 0x9901d8, 8) = copy((unique, 0x100000d3, 8)) | (ram, 0x9901d8, 8) | (unique, 0x100000d3, 8) | inferred |
| 75 | 0x34c2c8 | (unique, 0x100000d3, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0x100000d3, 8) | (unique, 0x100000a3, 8) | inferred |
| 76 | 0x34c2c8 | (unique, 0x100000db, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100000db, 4) | (register, 0x40b8, 4) | inferred |
| 77 | 0x34c2c8 | (unique, 0x22800, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x22800, 8) | (unique, 0x100000df, 8) | inferred |
| 78 | 0x34c2d0 | *((unique, 0x22800, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5160, 4) | exact |
| 79 | 0x34c2d0 | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 80 | 0x34c2d0 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xbb, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xbb, 4) | inferred |
| 81 | 0x34c2d0 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xbd, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xbd, 4) | inferred |
| 82 | 0x34c2d0 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xbb, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xbb, 4) | inferred |
| 83 | 0x34c2d0 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xbd, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xbd, 4) | inferred |
| 84 | 0x34c2d0 | (ram, 0x9901e4, 4) = indirect((unique, 0x100000ab, 4), (const, 0xbb, 4)) | (ram, 0x9901e4, 4) | (unique, 0x100000ab, 4), (const, 0xbb, 4) | inferred |
| 85 | 0x34c2d0 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xbd, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xbd, 4) | inferred |
| 86 | 0x34c2d0 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xbb, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xbb, 4) | inferred |
| 87 | 0x34c2d0 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xbd, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xbd, 4) | inferred |
| 88 | 0x34c2d0 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xbb, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xbb, 4) | inferred |
| 89 | 0x34c2d0 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xbd, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xbd, 4) | inferred |
| 90 | 0x34c2d0 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 91 | 0x34c2d0 | (unique, 0x100000ab, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000ab, 4) | (unique, 0x23d00, 4) | inferred |
| 92 | 0x34c2d4 | *((unique, 0xef00, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5100, 4) | exact |
| 93 | 0x34c2d4 | *((unique, 0x282500, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5140, 4) | exact |
| 94 | 0x34c2d4 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xbf, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xbf, 4) | inferred |
| 95 | 0x34c2d4 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xc1, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xc1, 4) | inferred |
| 96 | 0x34c2d4 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xbf, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xbf, 4) | inferred |
| 97 | 0x34c2d4 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xc1, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xc1, 4) | inferred |
| 98 | 0x34c2d4 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xbf, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xbf, 4) | inferred |
| 99 | 0x34c2d4 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xc1, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xc1, 4) | inferred |
| 100 | 0x34c2d4 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xbf, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xbf, 4) | inferred |
| 101 | 0x34c2d4 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xc1, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xc1, 4) | inferred |
| 102 | 0x34c2d4 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xbf, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xbf, 4) | inferred |
| 103 | 0x34c2d4 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xc1, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xc1, 4) | inferred |
| 104 | 0x34c2d4 | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 105 | 0x34c2d4 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 106 | 0x34c2f0 | return  |  | (const, 0x0, 8) | inferred |
| 107 | 0x34c2f0 | (ram, 0x9901d8, 8) = copy((ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8) | inferred |
| 108 | 0x34c2f0 | (ram, 0x9901e0, 4) = copy((ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4) | inferred |
| 109 | 0x34c2f0 | (ram, 0x9901e4, 4) = copy((ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4) | inferred |
| 110 | 0x34c2f0 | (ram, 0x9901e8, 8) = copy((ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8) | inferred |
| 111 | 0x34c2f0 | (ram, 0x9901f0, 4) = copy((ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4) | inferred |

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
    BB0["Block 0\n0x34c210\n0x34c240"]
    BB1["Block 1\n0x34c244\n0x34c254"]
    BB2["Block 2\n0x34c258\n0x34c274"]
    BB3["Block 3\n0x34c278\n0x34c280"]
    BB4["Block 4\n0x34c280\n0x34c280"]
    BB5["Block 5\n0x34c280\n0x34c29c"]
    BB6["Block 6\n0x34c2a0\n0x34c2b8"]
    BB7["Block 7\n0x34c2c8\n0x34c2f0"]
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
| 0 | 0x34c210 | 0x34c240 | 0 | 2 |
| 1 | 0x34c244 | 0x34c254 | 1 | 1 |
| 2 | 0x34c258 | 0x34c274 | 2 | 2 |
| 3 | 0x34c278 | 0x34c280 | 1 | 2 |
| 4 | 0x34c280 | 0x34c280 | 1 | 1 |
| 5 | 0x34c280 | 0x34c29c | 2 | 2 |
| 6 | 0x34c2a0 | 0x34c2b8 | 1 | 1 |
| 7 | 0x34c2c8 | 0x34c2f0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34c210\n0x34c243"]
    BB1["Block 1\n0x34c244\n0x34c257"]
    BB2["Block 2\n0x34c258\n0x34c277"]
    BB3["Block 3\n0x34c278\n0x34c29f"]
    BB4["Block 4\n0x34c2a0\n0x34c2bb"]
    BB5["Block 5\n0x34c2bc\n0x34c2c3"]
    BB6["Block 6\n0x34c2c4\n0x34c2c7"]
    BB7["Block 7\n0x34c2c8\n0x34c2f3"]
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
| 0 | 0x34c210 | 0x34c243 | 13 |
| 1 | 0x34c244 | 0x34c257 | 5 |
| 2 | 0x34c258 | 0x34c277 | 8 |
| 3 | 0x34c278 | 0x34c29f | 10 |
| 4 | 0x34c2a0 | 0x34c2bb | 7 |
| 5 | 0x34c2bc | 0x34c2c3 | 2 |
| 6 | 0x34c2c4 | 0x34c2c7 | 1 |
| 7 | 0x34c2c8 | 0x34c2f3 | 11 |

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
| parameter | v | GLdouble * |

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
    emu_glVertex4dv["emu_glVertex4dv"]
    malloc_callee["malloc"]
    emu_glVertex4dv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glVertex4dv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glVertex4dv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34c290` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34c2ac` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34c2b4` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867498` | — | — | INDIRECTION | No | Yes |
| `0x889eb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_glVertex4dv | — | WRITE | Yes | Yes |
