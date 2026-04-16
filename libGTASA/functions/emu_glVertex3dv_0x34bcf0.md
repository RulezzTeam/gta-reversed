# Function: `emu_glVertex3dv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34bcf0` |
| **Signature** | `void emu_glVertex3dv(GLdouble * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x34bcf0` .. `0x34bdcf` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:495
DWARF DIE: 4028c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34bcf0
 * Signature: void emu_glVertex3dv(GLdouble * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: undefined8 | undefined8
 * TYPE: GLdouble * | GLdouble
 * TYPE: uint | uint
 * TYPE: undefined4 | undefined4
 * TYPE: double | double
 */

/* EmuImmRendering.cpp:495
   DWARF DIE: 4028c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glVertex3dv(GLdouble *v)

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
  
  uVar4 = Imm.field_0.field_0.VertexArray.num;
                    /* Begin: inline void
                       Add3<float,_RQVertexAttributeFormat::VAF_Float>(EmuTypeBuffer * this, float
                       x, float y, float z)
                       Unresolved local var: float * ptr@[???] */
  dVar5 = *v;
  dVar6 = v[1];
  dVar7 = v[2];
  if (Imm.field_0.field_0.VertexArray.typeSize == 0) {
    Imm.field_0._16_8_ = 0xc00000003;
    Imm.field_0.field_0.VertexArray.typeSize = 0xc;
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
  pfVar1[2] = (float)dVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34bcf0` | **COPY** | `(unique, 0x1000006b, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 1 | `0x34bd10` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x34bd10` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 3 | `0x34bd10` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34bd18` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x34bd18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x34bd1c` | **SUBPIECE** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901e8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x34bd20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x34bd20` | **CBRANCH** | `` | `(ram, 0x34bd38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x34bd2c` | **COPY** | `(ram, 0x9901e8, 8)` | `(const, 0xc00000003, 8)` | Direct copy/assignment of a value |
| 10 | `0x34bd30` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 11 | `0x34bd34` | **COPY** | `(ram, 0x9901f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x34bd38` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x9901ec, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x34bd38` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x34bd38` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x34bd3c` | **FLOAT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 16 | `0x34bd40` | **FLOAT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 17 | `0x34bd44` | **FLOAT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x5040, 8)` | P-code operation |
| 18 | `0x34bd48` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9901e4, 4), (register, 0x4040, 4)` | Integer addition |
| 19 | `0x34bd50` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x9901e0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 20 | `0x34bd50` | **CBRANCH** | `` | `(ram, 0x34bda0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 21 | `0x34bd50` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000006b, 4)` | Direct copy/assignment of a value |
| 22 | `0x34bd50` | **COPY** | `(unique, 0x1000007b, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 23 | `0x34bd54` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 24 | `0x34bd58` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 25 | `0x34bd58` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 26 | `0x34bd5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 27 | `0x34bd5c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 28 | `0x34bd5c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x34bd5c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x34bd60` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000a3, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 31 | `0x34bd60` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 32 | `0x34bd64` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 33 | `0x34bd64` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000a7, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 34 | `0x34bd64` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 35 | `0x34bd6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 36 | `0x34bd6c` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x34bd6c` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(unique, 0x26500, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x34bd6c` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x34bd6c` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x34bd6c` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x34bd6c` | **COPY** | `(unique, 0x10000063, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 42 | `0x34bd78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x34bd78` | **CBRANCH** | `` | `(ram, 0x34bd98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x34bd78` | **COPY** | `(unique, 0x10000073, 4)` | `(unique, 0x1000006b, 4)` | Direct copy/assignment of a value |
| 45 | `0x34bd78` | **COPY** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 46 | `0x34bd7c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000af, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x34bd7c` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| 48 | `0x34bd88` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000b3, 8), (ram, 0x9901d8, 8), (reg...` | Direct function call |
| 49 | `0x34bd88` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34bd88` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34bd88` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34bd88` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34bd88` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34bd88` | **CAST** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x34bd90` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000bb, 8)` | Direct function call |
| 56 | `0x34bd90` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x34bd90` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x34bd90` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x34bd90` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x34bd90` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x34bd90` | **CAST** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000063, 8)` | Type cast without changing bit representation |
| 62 | `0x34bd94` | **COPY** | `(unique, 0x10000077, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 63 | `0x34bd94` | **COPY** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 64 | `0x34bda4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000cb, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x34bda4` | **PTRADD** | `(unique, 0x100000cf, 8)` | `(ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x34bda4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000073, 4), (unique, 0x10000077...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x34bda4` | **MULTIEQUAL** | `(unique, 0x10000093, 8)` | `(unique, 0x1000007b, 8), (unique, 0x10000083, 8), (unique, 0x1000008b...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x34bda4` | **MULTIEQUAL** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x34bda4` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x34bda4` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x34bda4` | **COPY** | `(ram, 0x9901d8, 8)` | `(unique, 0x100000c3, 8)` | Direct copy/assignment of a value |
| 72 | `0x34bda4` | **CAST** | `(unique, 0x100000c3, 8)` | `(unique, 0x10000093, 8)` | Type cast without changing bit representation |
| 73 | `0x34bda4` | **CAST** | `(unique, 0x100000cb, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 74 | `0x34bda4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000cf, 8)` | Type cast without changing bit representation |
| 75 | `0x34bdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5120, 4)` | Store value to memory address |
| 76 | `0x34bdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 77 | `0x34bdac` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34bdac` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34bdac` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34bdac` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34bdac` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(unique, 0x1000009b, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34bdac` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x34bdac` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34bdac` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34bdac` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x34bdac` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x34bdac` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x34bdac` | **COPY** | `(unique, 0x1000009b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 89 | `0x34bdb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 90 | `0x34bdb0` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x34bdb0` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x34bdb0` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x34bdb0` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x34bdb0` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x34bdb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x34bdcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 97 | `0x34bdcc` | **COPY** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 98 | `0x34bdcc` | **COPY** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4)` | Direct copy/assignment of a value |
| 99 | `0x34bdcc` | **COPY** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 100 | `0x34bdcc` | **COPY** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8)` | Direct copy/assignment of a value |
| 101 | `0x34bdcc` | **COPY** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4)` | Direct copy/assignment of a value |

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
| iVar2 | (unique, 0x23d00, 4) | ? | — | 94 | 616 | 522 |
| pfVar1 | (unique, 0x22800, 8) | ? | — | 178 | 625 | 447 |
| __ptr | (unique, 0x10000063, 8) | ? | — | 607 | 622 | 15 |
| v | (register, 0x4000, 8) | ? | — | 35 | 603 | 568 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 132 | 618 | 486 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 131 | 243 | 112 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 131 | 617 | 486 |
| uVar4 | (unique, 0x1000006b, 4) | ? | — | 608 | 620 | 12 |
| uVar4 | (unique, 0x1000006f, 4) | ? | — | 483 | 609 | 126 |
| uVar4 | (unique, 0x10000073, 4) | ? | — | 483 | 610 | 127 |
| uVar4 | (unique, 0x10000077, 4) | ? | — | 483 | 611 | 128 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 483 | 624 | 141 |
| __dest | (unique, 0x1000007b, 8) | ? | — | 562 | 612 | 50 |
| __dest | (unique, 0x10000083, 8) | ? | — | 562 | 613 | 51 |
| __dest | (unique, 0x1000008b, 8) | ? | — | 562 | 614 | 52 |
| __dest | (unique, 0x10000093, 8) | ? | — | 562 | 623 | 61 |
| __dest | (register, 0x4000, 8) | ? | — | 145 | 621 | 476 |
| dVar6 | (register, 0x5020, 8) | ? | — | 40 | 81 | 41 |
| dVar5 | (register, 0x5000, 8) | ? | — | 35 | 76 | 41 |
| dVar7 | (register, 0x5040, 8) | ? | — | 47 | 86 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLdouble * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x34bd5c | INT_ZEXT@0x34bd5c, CAST@0x34bd60 |
| uVar4 | (register, 0x40b8, 4) | 0x34bda4 | CAST@0x34bda4 |
| __dest | (unique, 0x10000093, 8) | 0x34bda4 | CAST@0x34bda4 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 52

## Decompiler AST

Nodes: 213 | Edges: 212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34bcf0 | — |
| block_1 | BlockNode | B1 | 0x34bd24 | — |
| block_2 | BlockNode | B2 | 0x34bd38 | — |
| block_3 | BlockNode | B3 | 0x34bd54 | — |
| block_4 | BlockNode | B4 | 0x34bd5c | — |
| block_5 | BlockNode | B5 | 0x34bd5c | — |
| block_6 | BlockNode | B6 | 0x34bd7c | — |
| block_7 | BlockNode | B7 | 0x34bda4 | — |
| stmt_0 | StmtNode | assignment | 0x34bcf0 | 0 |
| expr_1 | ExprNode | (unique, 0x1000006b, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_2 | StmtNode | load | 0x34bd10 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x34bd10 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34bd10 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x34bd18 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34bd18 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x34bd1c | 6 |
| expr_13 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901e8, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x34bd20 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (ram, 0x9901ec, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x34bd20 | 8 |
| expr_17 | ExprNode | None (ram, 0x34bd38, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x34bd2c | 9 |
| expr_19 | ExprNode | (ram, 0x9901e8, 8) (const, 0xc00000003, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x34bd30 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (const, 0xc, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34bd34 | 11 |
| expr_23 | ExprNode | (ram, 0x9901f0, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x34bd38 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (ram, 0x9901ec, 4), (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34bd38 | 13 |
| expr_27 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x34bd38 | 14 |
| expr_29 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x34bd3c | 15 |
| expr_31 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x34bd40 | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34bd44 | 17 |
| expr_35 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34bd48 | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9901e4, 4), (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34bd50 | 19 |
| expr_39 | ExprNode | (unique, 0x2200, 1) (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x34bd50 | 20 |
| expr_41 | ExprNode | None (ram, 0x34bda0, 1), (unique, 0x2200, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x34bd50 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006f, 4) (unique, 0x1000006b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34bd50 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007b, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x34bd54 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34bd58 | 24 |
| expr_49 | ExprNode | (register, 0x107, 1) (unique, 0x1000009f, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34bd58 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x34bd5c | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x34bd5c | 27 |
| expr_55 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x34bd5c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34bd5c | 29 |
| expr_59 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34bd60 | 30 |
| expr_61 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000a3, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34bd60 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x34700, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34bd64 | 32 |
| expr_65 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x34bd64 | 33 |
| expr_67 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000a7, 8), (const, 0x21, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34bd64 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_70 | StmtNode | call | 0x34bd6c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34bd6c | 36 |
| expr_73 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x91, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34bd6c | 37 |
| expr_75 | ExprNode | (ram, 0x9901e0, 4) (unique, 0x26500, 4), (const, 0x91, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x34bd6c | 38 |
| expr_77 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x91, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34bd6c | 39 |
| expr_79 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x91, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34bd6c | 40 |
| expr_81 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x91, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34bd6c | 41 |
| expr_83 | ExprNode | (unique, 0x10000063, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x34bd78 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901d8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x34bd78 | 43 |
| expr_87 | ExprNode | None (ram, 0x34bd98, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x34bd78 | 44 |
| expr_89 | ExprNode | (unique, 0x10000073, 4) (unique, 0x1000006b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34bd78 | 45 |
| expr_91 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x34bd7c | 46 |
| expr_93 | ExprNode | (register, 0x4010, 8) (unique, 0x100000af, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34bd7c | 47 |
| expr_95 | ExprNode | (unique, 0x100000af, 4) (unique, 0x1000006b, 4) | — | — |
| stmt_96 | StmtNode | call | 0x34bd88 | 48 |
| expr_97 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000b3, 8), (ram, 0x9901d8, 8), (regist... | — | — |
| stmt_98 | StmtNode | assignment | 0x34bd88 | 49 |
| expr_99 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x9b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34bd88 | 50 |
| expr_101 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x9b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34bd88 | 51 |
| expr_103 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x9b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34bd88 | 52 |
| expr_105 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x9b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34bd88 | 53 |
| expr_107 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x9b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34bd88 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | call | 0x34bd90 | 55 |
| expr_111 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000bb, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34bd90 | 56 |
| expr_113 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x9e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34bd90 | 57 |
| expr_115 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x9e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34bd90 | 58 |
| expr_117 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x9e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34bd90 | 59 |
| expr_119 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x9e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34bd90 | 60 |
| expr_121 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x9e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34bd90 | 61 |
| expr_123 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000063, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34bd94 | 62 |
| expr_125 | ExprNode | (unique, 0x10000077, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34bd94 | 63 |
| expr_127 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34bda4 | 64 |
| expr_129 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000cb, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34bda4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000cf, 8) (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34bda4 | 66 |
| expr_133 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000006f, 4), (unique, 0x10000073, 4), (uniq... | — | — |
| stmt_134 | StmtNode | assignment | 0x34bda4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000093, 8) (unique, 0x1000007b, 8), (unique, 0x10000083, 8), (un... | — | — |
| stmt_136 | StmtNode | assignment | 0x34bda4 | 68 |
| expr_137 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34bda4 | 69 |
| expr_139 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x34bda4 | 70 |
| expr_141 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34bda4 | 71 |
| expr_143 | ExprNode | (ram, 0x9901d8, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x34bda4 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x10000093, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x34bda4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000cb, 4) (register, 0x40b8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34bda4 | 74 |
| expr_149 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000cf, 8) | — | — |
| stmt_150 | StmtNode | store | 0x34bdac | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5120, 4) | — | — |
| stmt_152 | StmtNode | store | 0x34bdac | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34bdac | 77 |
| expr_155 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xb2, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34bdac | 78 |
| expr_157 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xb4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34bdac | 79 |
| expr_159 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xb2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34bdac | 80 |
| expr_161 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xb4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34bdac | 81 |
| expr_163 | ExprNode | (ram, 0x9901e4, 4) (unique, 0x1000009b, 4), (const, 0xb2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34bdac | 82 |
| expr_165 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xb4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34bdac | 83 |
| expr_167 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xb2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34bdac | 84 |
| expr_169 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xb4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34bdac | 85 |
| expr_171 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xb2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34bdac | 86 |
| expr_173 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xb4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34bdac | 87 |
| expr_175 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x34bdac | 88 |
| expr_177 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_178 | StmtNode | store | 0x34bdb0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34bdb0 | 90 |
| expr_181 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xb6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34bdb0 | 91 |
| expr_183 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xb6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34bdb0 | 92 |
| expr_185 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xb6, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34bdb0 | 93 |
| expr_187 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xb6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x34bdb0 | 94 |
| expr_189 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xb6, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x34bdb0 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | return | 0x34bdcc | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x34bdcc | 97 |
| expr_195 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x34bdcc | 98 |
| expr_197 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34bdcc | 99 |
| expr_199 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x34bdcc | 100 |
| expr_201 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x34bdcc | 101 |
| expr_203 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34bcf0 | (unique, 0x1000006b, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x1000006b, 4) | (ram, 0x9901e4, 4) | inferred |
| 1 | 0x34bd10 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x34bd10 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 3 | 0x34bd10 | (unique, 0x1a2700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 4 | 0x34bd18 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x34bd18 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 6 | 0x34bd1c | (ram, 0x9901ec, 4) = subpiece((ram, 0x9901e8, 8), (const, 0x4, 8)) | (ram, 0x9901ec, 4) | (ram, 0x9901e8, 8), (const, 0x4, 8) | inferred |
| 7 | 0x34bd20 | (unique, 0x31300, 1) = int_equal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 8 | 0x34bd20 | if ((unique, 0x31300, 1)) goto (ram, 0x34bd38, 1) |  | (ram, 0x34bd38, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x34bd2c | (ram, 0x9901e8, 8) = copy((const, 0xc00000003, 8)) | (ram, 0x9901e8, 8) | (const, 0xc00000003, 8) | inferred |
| 10 | 0x34bd30 | (register, 0x4040, 4) = copy((const, 0xc, 4)) | (register, 0x4040, 4) | (const, 0xc, 4) | inferred |
| 11 | 0x34bd34 | (ram, 0x9901f0, 4) = copy((const, 0x0, 4)) | (ram, 0x9901f0, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x34bd38 | (register, 0x4040, 4) = phi((ram, 0x9901ec, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x9901ec, 4), (register, 0x4040, 4) | inferred |
| 13 | 0x34bd38 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 14 | 0x34bd38 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 15 | 0x34bd3c | (register, 0x5120, 4) = float2float((register, 0x5000, 8)) | (register, 0x5120, 4) | (register, 0x5000, 8) | inferred |
| 16 | 0x34bd40 | (register, 0x5100, 4) = float2float((register, 0x5020, 8)) | (register, 0x5100, 4) | (register, 0x5020, 8) | inferred |
| 17 | 0x34bd44 | (register, 0x5140, 4) = float2float((register, 0x5040, 8)) | (register, 0x5140, 4) | (register, 0x5040, 8) | inferred |
| 18 | 0x34bd48 | (unique, 0x23d00, 4) = (ram, 0x9901e4, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x9901e4, 4), (register, 0x4040, 4) | exact |
| 19 | 0x34bd50 | (unique, 0x2200, 1) = int_sless((ram, 0x9901e0, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | inferred |
| 20 | 0x34bd50 | if ((unique, 0x2200, 1)) goto (ram, 0x34bda0, 1) |  | (ram, 0x34bda0, 1), (unique, 0x2200, 1) | inferred |
| 21 | 0x34bd50 | (unique, 0x1000006f, 4) = copy((unique, 0x1000006b, 4)) | (unique, 0x1000006f, 4) | (unique, 0x1000006b, 4) | inferred |
| 22 | 0x34bd50 | (unique, 0x1000007b, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x1000007b, 8) | (ram, 0x9901d8, 8) | inferred |
| 23 | 0x34bd54 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 24 | 0x34bd58 | (register, 0x107, 1) = int_sless((unique, 0x1000009f, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000009f, 4), (const, 0x0, 4) | inferred |
| 25 | 0x34bd58 | (unique, 0x1000009f, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x1000009f, 4) | (unique, 0x1000003b, 4) | inferred |
| 26 | 0x34bd5c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 27 | 0x34bd5c | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 28 | 0x34bd5c | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 29 | 0x34bd5c | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 30 | 0x34bd60 | (unique, 0x26500, 4) = int_sright((unique, 0x100000a3, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000a3, 4), (const, 0x1, 4) | inferred |
| 31 | 0x34bd60 | (unique, 0x100000a3, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000a3, 4) | (unique, 0x34700, 4) | inferred |
| 32 | 0x34bd64 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 33 | 0x34bd64 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000a7, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000a7, 8), (const, 0x21, 8) | inferred |
| 34 | 0x34bd64 | (unique, 0x100000a7, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000a7, 8) | (unique, 0x6bc00, 8) | inferred |
| 35 | 0x34bd6c | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 36 | 0x34bd6c | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x91, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x91, 4) | inferred |
| 37 | 0x34bd6c | (ram, 0x9901e0, 4) = indirect((unique, 0x26500, 4), (const, 0x91, 4)) | (ram, 0x9901e0, 4) | (unique, 0x26500, 4), (const, 0x91, 4) | inferred |
| 38 | 0x34bd6c | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x91, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x91, 4) | inferred |
| 39 | 0x34bd6c | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x91, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x91, 4) | inferred |
| 40 | 0x34bd6c | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x91, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x91, 4) | inferred |
| 41 | 0x34bd6c | (unique, 0x10000063, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x10000063, 8) | (ram, 0x9901d8, 8) | inferred |
| 42 | 0x34bd78 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901d8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x34bd78 | if ((unique, 0x31600, 1)) goto (ram, 0x34bd98, 1) |  | (ram, 0x34bd98, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x34bd78 | (unique, 0x10000073, 4) = copy((unique, 0x1000006b, 4)) | (unique, 0x10000073, 4) | (unique, 0x1000006b, 4) | inferred |
| 45 | 0x34bd78 | (unique, 0x10000083, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8) | inferred |
| 46 | 0x34bd7c | (register, 0x4010, 8) = int_sext((unique, 0x100000af, 4)) | (register, 0x4010, 8) | (unique, 0x100000af, 4) | inferred |
| 47 | 0x34bd7c | (unique, 0x100000af, 4) = cast((unique, 0x1000006b, 4)) | (unique, 0x100000af, 4) | (unique, 0x1000006b, 4) | inferred |
| 48 | 0x34bd88 | (ram, 0x31bd80, 8)((unique, 0x100000b3, 8), (ram, 0x9901d8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000b3, 8), (ram, 0x9901d8, 8), (r... | inferred |
| 49 | 0x34bd88 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x9b, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x9b, 4) | inferred |
| 50 | 0x34bd88 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x9b, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x9b, 4) | inferred |
| 51 | 0x34bd88 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x9b, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x9b, 4) | inferred |
| 52 | 0x34bd88 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x9b, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x9b, 4) | inferred |
| 53 | 0x34bd88 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x9b, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x9b, 4) | inferred |
| 54 | 0x34bd88 | (unique, 0x100000b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x34bd90 | (ram, 0x32dd10, 8)((unique, 0x100000bb, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000bb, 8) | inferred |
| 56 | 0x34bd90 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x9e, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x9e, 4) | inferred |
| 57 | 0x34bd90 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x9e, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x9e, 4) | inferred |
| 58 | 0x34bd90 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x9e, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x9e, 4) | inferred |
| 59 | 0x34bd90 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x9e, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x9e, 4) | inferred |
| 60 | 0x34bd90 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x9e, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x9e, 4) | inferred |
| 61 | 0x34bd90 | (unique, 0x100000bb, 8) = cast((unique, 0x10000063, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000063, 8) | inferred |
| 62 | 0x34bd94 | (unique, 0x10000077, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x10000077, 4) | (ram, 0x9901e4, 4) | inferred |
| 63 | 0x34bd94 | (unique, 0x1000008b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x34bda4 | (unique, 0xb700, 8) = int_sext((unique, 0x100000cb, 4)) | (unique, 0xb700, 8) | (unique, 0x100000cb, 4) | inferred |
| 65 | 0x34bda4 | (unique, 0x100000cf, 8) = ptradd((ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000cf, 8) | (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 66 | 0x34bda4 | (register, 0x40b8, 4) = phi((unique, 0x1000006f, 4), (unique, 0x10000073, 4), (unique, 0x10000077, 4)) | (register, 0x40b8, 4) | (unique, 0x1000006f, 4), (unique, 0x10000073, 4), (unique, 0x100000... | inferred |
| 67 | 0x34bda4 | (unique, 0x10000093, 8) = phi((unique, 0x1000007b, 8), (unique, 0x10000083, 8), (unique, 0x1000008b, 8)) | (unique, 0x10000093, 8) | (unique, 0x1000007b, 8), (unique, 0x10000083, 8), (unique, 0x100000... | inferred |
| 68 | 0x34bda4 | (ram, 0x9901e0, 4) = phi((ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | inferred |
| 69 | 0x34bda4 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 70 | 0x34bda4 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 71 | 0x34bda4 | (ram, 0x9901d8, 8) = copy((unique, 0x100000c3, 8)) | (ram, 0x9901d8, 8) | (unique, 0x100000c3, 8) | inferred |
| 72 | 0x34bda4 | (unique, 0x100000c3, 8) = cast((unique, 0x10000093, 8)) | (unique, 0x100000c3, 8) | (unique, 0x10000093, 8) | inferred |
| 73 | 0x34bda4 | (unique, 0x100000cb, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100000cb, 4) | (register, 0x40b8, 4) | inferred |
| 74 | 0x34bda4 | (unique, 0x22800, 8) = cast((unique, 0x100000cf, 8)) | (unique, 0x22800, 8) | (unique, 0x100000cf, 8) | inferred |
| 75 | 0x34bdac | *((unique, 0x22800, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5120, 4) | exact |
| 76 | 0x34bdac | *((unique, 0x282500, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4) | exact |
| 77 | 0x34bdac | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xb2, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xb2, 4) | inferred |
| 78 | 0x34bdac | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xb4, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xb4, 4) | inferred |
| 79 | 0x34bdac | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xb2, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xb2, 4) | inferred |
| 80 | 0x34bdac | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xb4, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xb4, 4) | inferred |
| 81 | 0x34bdac | (ram, 0x9901e4, 4) = indirect((unique, 0x1000009b, 4), (const, 0xb2, 4)) | (ram, 0x9901e4, 4) | (unique, 0x1000009b, 4), (const, 0xb2, 4) | inferred |
| 82 | 0x34bdac | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xb4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xb4, 4) | inferred |
| 83 | 0x34bdac | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xb2, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xb2, 4) | inferred |
| 84 | 0x34bdac | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xb4, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xb4, 4) | inferred |
| 85 | 0x34bdac | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xb2, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xb2, 4) | inferred |
| 86 | 0x34bdac | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xb4, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xb4, 4) | inferred |
| 87 | 0x34bdac | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 88 | 0x34bdac | (unique, 0x1000009b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000009b, 4) | (unique, 0x23d00, 4) | inferred |
| 89 | 0x34bdb0 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 90 | 0x34bdb0 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xb6, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xb6, 4) | inferred |
| 91 | 0x34bdb0 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xb6, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xb6, 4) | inferred |
| 92 | 0x34bdb0 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xb6, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xb6, 4) | inferred |
| 93 | 0x34bdb0 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xb6, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xb6, 4) | inferred |
| 94 | 0x34bdb0 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xb6, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xb6, 4) | inferred |
| 95 | 0x34bdb0 | (unique, 0xc000, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 96 | 0x34bdcc | return  |  | (const, 0x0, 8) | inferred |
| 97 | 0x34bdcc | (ram, 0x9901d8, 8) = copy((ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8) | inferred |
| 98 | 0x34bdcc | (ram, 0x9901e0, 4) = copy((ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4) | inferred |
| 99 | 0x34bdcc | (ram, 0x9901e4, 4) = copy((ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4) | inferred |
| 100 | 0x34bdcc | (ram, 0x9901e8, 8) = copy((ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8) | inferred |
| 101 | 0x34bdcc | (ram, 0x9901f0, 4) = copy((ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x34bcf0\n0x34bd20"]
    BB1["Block 1\n0x34bd24\n0x34bd34"]
    BB2["Block 2\n0x34bd38\n0x34bd50"]
    BB3["Block 3\n0x34bd54\n0x34bd5c"]
    BB4["Block 4\n0x34bd5c\n0x34bd5c"]
    BB5["Block 5\n0x34bd5c\n0x34bd78"]
    BB6["Block 6\n0x34bd7c\n0x34bd94"]
    BB7["Block 7\n0x34bda4\n0x34bdcc"]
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
| 0 | 0x34bcf0 | 0x34bd20 | 0 | 2 |
| 1 | 0x34bd24 | 0x34bd34 | 1 | 1 |
| 2 | 0x34bd38 | 0x34bd50 | 2 | 2 |
| 3 | 0x34bd54 | 0x34bd5c | 1 | 2 |
| 4 | 0x34bd5c | 0x34bd5c | 1 | 1 |
| 5 | 0x34bd5c | 0x34bd78 | 2 | 2 |
| 6 | 0x34bd7c | 0x34bd94 | 1 | 1 |
| 7 | 0x34bda4 | 0x34bdcc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34bcf0\n0x34bd23"]
    BB1["Block 1\n0x34bd24\n0x34bd37"]
    BB2["Block 2\n0x34bd38\n0x34bd53"]
    BB3["Block 3\n0x34bd54\n0x34bd7b"]
    BB4["Block 4\n0x34bd7c\n0x34bd97"]
    BB5["Block 5\n0x34bd98\n0x34bd9f"]
    BB6["Block 6\n0x34bda0\n0x34bda3"]
    BB7["Block 7\n0x34bda4\n0x34bdcf"]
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
| 0 | 0x34bcf0 | 0x34bd23 | 13 |
| 1 | 0x34bd24 | 0x34bd37 | 5 |
| 2 | 0x34bd38 | 0x34bd53 | 7 |
| 3 | 0x34bd54 | 0x34bd7b | 10 |
| 4 | 0x34bd7c | 0x34bd97 | 7 |
| 5 | 0x34bd98 | 0x34bd9f | 2 |
| 6 | 0x34bda0 | 0x34bda3 | 1 |
| 7 | 0x34bda4 | 0x34bdcf | 11 |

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
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glVertex3dv["emu_glVertex3dv"]
    malloc_callee["malloc"]
    emu_glVertex3dv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glVertex3dv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glVertex3dv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34bd6c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34bd88` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34bd90` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867468` | — | — | INDIRECTION | No | Yes |
| `0x889d90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glVertex3dv | — | WRITE | Yes | Yes |
