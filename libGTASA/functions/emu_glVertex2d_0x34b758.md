# Function: `emu_glVertex2d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34b758` |
| **Signature** | `void emu_glVertex2d(GLdouble x, GLdouble y)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x34b758` .. `0x34b81f` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:467
DWARF DIE: 3fec2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34b758
 * Signature: void emu_glVertex2d(GLdouble x, GLdouble y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: float * | float
 * TYPE: uint | uint
 * TYPE: typedef GLdouble double | typedef GLdouble double
 * TYPE: int | int
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 */

/* EmuImmRendering.cpp:467
   DWARF DIE: 3fec2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glVertex2d(GLdouble x,GLdouble y)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar4;
  
  uVar4 = Imm.field_0.field_0.VertexArray.num;
                    /* Begin: inline void
                       Add2<float,_RQVertexAttributeFormat::VAF_Float>(EmuTypeBuffer * this, float
                       x, float y)
                       Unresolved local var: float * ptr@[???] */
  if (Imm.field_0.field_0.VertexArray.typeSize == 0) {
    Imm.field_0._16_8_ = 0x800000002;
    Imm.field_0.field_0.VertexArray.typeSize = 8;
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34b758` | **COPY** | `(unique, 0x10000053, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 1 | `0x34b778` | **SUBPIECE** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901e8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x34b77c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x34b77c` | **CBRANCH** | `` | `(ram, 0x34b794, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34b788` | **COPY** | `(ram, 0x9901e8, 8)` | `(const, 0x800000002, 8)` | Direct copy/assignment of a value |
| 5 | `0x34b78c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 6 | `0x34b790` | **COPY** | `(ram, 0x9901f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x34b794` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x9901ec, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x34b794` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x34b794` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x34b798` | **FLOAT2FLOAT** | `(register, 0x5100, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 11 | `0x34b79c` | **FLOAT2FLOAT** | `(register, 0x5120, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 12 | `0x34b7a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9901e4, 4), (register, 0x4040, 4)` | Integer addition |
| 13 | `0x34b7a8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x9901e0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 14 | `0x34b7a8` | **CBRANCH** | `` | `(ram, 0x34b7f8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 15 | `0x34b7a8` | **COPY** | `(unique, 0x10000057, 4)` | `(unique, 0x10000053, 4)` | Direct copy/assignment of a value |
| 16 | `0x34b7a8` | **COPY** | `(unique, 0x10000063, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 17 | `0x34b7ac` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 18 | `0x34b7b0` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000087, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 19 | `0x34b7b0` | **CAST** | `(unique, 0x10000087, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 20 | `0x34b7b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 21 | `0x34b7b4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x34b7b4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x34b7b4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x34b7b8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000008b, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 25 | `0x34b7b8` | **CAST** | `(unique, 0x1000008b, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 26 | `0x34b7bc` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 27 | `0x34b7bc` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x1000008f, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 28 | `0x34b7bc` | **CAST** | `(unique, 0x1000008f, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 29 | `0x34b7c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 30 | `0x34b7c4` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x34b7c4` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(unique, 0x26500, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34b7c4` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34b7c4` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34b7c4` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34b7c4` | **COPY** | `(unique, 0x1000004b, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 36 | `0x34b7d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x34b7d0` | **CBRANCH** | `` | `(ram, 0x34b7f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x34b7d0` | **COPY** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000053, 4)` | Direct copy/assignment of a value |
| 39 | `0x34b7d0` | **COPY** | `(unique, 0x1000006b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 40 | `0x34b7d4` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000097, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x34b7d4` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| 42 | `0x34b7e0` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000009b, 8), (ram, 0x9901d8, 8), (reg...` | Direct function call |
| 43 | `0x34b7e0` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34b7e0` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34b7e0` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34b7e0` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34b7e0` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34b7e0` | **CAST** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x34b7e8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000a3, 8)` | Direct function call |
| 50 | `0x34b7e8` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34b7e8` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34b7e8` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34b7e8` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34b7e8` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34b7e8` | **CAST** | `(unique, 0x100000a3, 8)` | `(unique, 0x1000004b, 8)` | Type cast without changing bit representation |
| 56 | `0x34b7ec` | **COPY** | `(unique, 0x1000005f, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 57 | `0x34b7ec` | **COPY** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x34b7fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000b3, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x34b7fc` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x34b7fc` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000005b, 4), (unique, 0x1000005f...` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x34b7fc` | **MULTIEQUAL** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000063, 8), (unique, 0x1000006b, 8), (unique, 0x10000073...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34b7fc` | **MULTIEQUAL** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34b7fc` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34b7fc` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x34b7fc` | **COPY** | `(ram, 0x9901d8, 8)` | `(unique, 0x100000ab, 8)` | Direct copy/assignment of a value |
| 66 | `0x34b7fc` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 67 | `0x34b7fc` | **CAST** | `(unique, 0x100000b3, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 68 | `0x34b7fc` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000b7, 8)` | Type cast without changing bit representation |
| 69 | `0x34b804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5100, 4)` | Store value to memory address |
| 70 | `0x34b804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 71 | `0x34b804` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34b804` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34b804` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34b804` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34b804` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(unique, 0x10000083, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34b804` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34b804` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34b804` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34b804` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34b804` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34b804` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x34b804` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 83 | `0x34b81c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x34b81c` | **COPY** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 85 | `0x34b81c` | **COPY** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4)` | Direct copy/assignment of a value |
| 86 | `0x34b81c` | **COPY** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 87 | `0x34b81c` | **COPY** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8)` | Direct copy/assignment of a value |
| 88 | `0x34b81c` | **COPY** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4)` | Direct copy/assignment of a value |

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
| pfVar1 | (unique, 0x22800, 8) | ? | — | 153 | 505 | 352 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 107 | 498 | 391 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 106 | 209 | 103 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 106 | 497 | 391 |
| x | (register, 0x5000, 8) | ? | — | 56 | 56 | 0 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 69 | 496 | 427 |
| y | (register, 0x5020, 8) | ? | — | 61 | 61 | 0 |
| __dest | (unique, 0x10000063, 8) | ? | — | 449 | 492 | 43 |
| __dest | (unique, 0x1000006b, 8) | ? | — | 449 | 493 | 44 |
| __dest | (unique, 0x10000073, 8) | ? | — | 449 | 494 | 45 |
| __dest | (unique, 0x1000007b, 8) | ? | — | 449 | 503 | 54 |
| __dest | (register, 0x4000, 8) | ? | — | 120 | 501 | 381 |
| __ptr | (unique, 0x1000004b, 8) | ? | — | 487 | 502 | 15 |
| uVar4 | (unique, 0x10000053, 4) | ? | — | 488 | 500 | 12 |
| uVar4 | (unique, 0x10000057, 4) | ? | — | 378 | 489 | 111 |
| uVar4 | (unique, 0x1000005b, 4) | ? | — | 378 | 490 | 112 |
| uVar4 | (unique, 0x1000005f, 4) | ? | — | 378 | 491 | 113 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 378 | 504 | 126 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLdouble double | 1 |
| y | typedef GLdouble double | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x34700, 4) | 0x34b7b4 | INT_ZEXT@0x34b7b4, CAST@0x34b7b8 |
| __dest | (unique, 0x1000007b, 8) | 0x34b7fc | CAST@0x34b7fc |
| uVar4 | (register, 0x40b8, 4) | 0x34b7fc | CAST@0x34b7fc |

### SSA Def-Use Graph

Nodes: 18 | Edges: 44

## Decompiler AST

Nodes: 187 | Edges: 186

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34b758 | — |
| block_1 | BlockNode | B1 | 0x34b780 | — |
| block_2 | BlockNode | B2 | 0x34b794 | — |
| block_3 | BlockNode | B3 | 0x34b7ac | — |
| block_4 | BlockNode | B4 | 0x34b7b4 | — |
| block_5 | BlockNode | B5 | 0x34b7b4 | — |
| block_6 | BlockNode | B6 | 0x34b7d4 | — |
| block_7 | BlockNode | B7 | 0x34b7fc | — |
| stmt_0 | StmtNode | assignment | 0x34b758 | 0 |
| expr_1 | ExprNode | (unique, 0x10000053, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34b778 | 1 |
| expr_3 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901e8, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34b77c | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0x9901ec, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34b77c | 3 |
| expr_7 | ExprNode | None (ram, 0x34b794, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34b788 | 4 |
| expr_9 | ExprNode | (ram, 0x9901e8, 8) (const, 0x800000002, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34b78c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34b790 | 6 |
| expr_13 | ExprNode | (ram, 0x9901f0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34b794 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x9901ec, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34b794 | 8 |
| expr_17 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34b794 | 9 |
| expr_19 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34b798 | 10 |
| expr_21 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x34b79c | 11 |
| expr_23 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34b7a0 | 12 |
| expr_25 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9901e4, 4), (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34b7a8 | 13 |
| expr_27 | ExprNode | (unique, 0x2200, 1) (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x34b7a8 | 14 |
| expr_29 | ExprNode | None (ram, 0x34b7f8, 1), (unique, 0x2200, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x34b7a8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000057, 4) (unique, 0x10000053, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34b7a8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000063, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x34b7ac | 17 |
| expr_35 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x34b7b0 | 18 |
| expr_37 | ExprNode | (register, 0x107, 1) (unique, 0x10000087, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34b7b0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000087, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x34b7b4 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x34b7b4 | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34b7b4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34b7b4 | 23 |
| expr_47 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34b7b8 | 24 |
| expr_49 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000008b, 4), (const, 0x1, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34b7b8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x34700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34b7bc | 26 |
| expr_53 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x34b7bc | 27 |
| expr_55 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x1000008f, 8), (const, 0x21, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34b7bc | 28 |
| expr_57 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_58 | StmtNode | call | 0x34b7c4 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x34b7c4 | 30 |
| expr_61 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x78, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34b7c4 | 31 |
| expr_63 | ExprNode | (ram, 0x9901e0, 4) (unique, 0x26500, 4), (const, 0x78, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34b7c4 | 32 |
| expr_65 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x78, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34b7c4 | 33 |
| expr_67 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x78, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34b7c4 | 34 |
| expr_69 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x78, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34b7c4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000004b, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x34b7d0 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901d8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x34b7d0 | 37 |
| expr_75 | ExprNode | None (ram, 0x34b7f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x34b7d0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x10000053, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34b7d0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x34b7d4 | 40 |
| expr_81 | ExprNode | (register, 0x4010, 8) (unique, 0x10000097, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x34b7d4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000097, 4) (unique, 0x10000053, 4) | — | — |
| stmt_84 | StmtNode | call | 0x34b7e0 | 42 |
| expr_85 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x1000009b, 8), (ram, 0x9901d8, 8), (regist... | — | — |
| stmt_86 | StmtNode | assignment | 0x34b7e0 | 43 |
| expr_87 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x82, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34b7e0 | 44 |
| expr_89 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x82, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34b7e0 | 45 |
| expr_91 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x82, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34b7e0 | 46 |
| expr_93 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x82, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34b7e0 | 47 |
| expr_95 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x82, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34b7e0 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | call | 0x34b7e8 | 49 |
| expr_99 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000a3, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x34b7e8 | 50 |
| expr_101 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x85, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34b7e8 | 51 |
| expr_103 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x85, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34b7e8 | 52 |
| expr_105 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x85, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34b7e8 | 53 |
| expr_107 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x85, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34b7e8 | 54 |
| expr_109 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x85, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34b7e8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a3, 8) (unique, 0x1000004b, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34b7ec | 56 |
| expr_113 | ExprNode | (unique, 0x1000005f, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34b7ec | 57 |
| expr_115 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34b7fc | 58 |
| expr_117 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000b3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x34b7fc | 59 |
| expr_119 | ExprNode | (unique, 0x100000b7, 8) (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x34b7fc | 60 |
| expr_121 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000057, 4), (unique, 0x1000005b, 4), (uniq... | — | — |
| stmt_122 | StmtNode | assignment | 0x34b7fc | 61 |
| expr_123 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000063, 8), (unique, 0x1000006b, 8), (un... | — | — |
| stmt_124 | StmtNode | assignment | 0x34b7fc | 62 |
| expr_125 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34b7fc | 63 |
| expr_127 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34b7fc | 64 |
| expr_129 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x34b7fc | 65 |
| expr_131 | ExprNode | (ram, 0x9901d8, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x34b7fc | 66 |
| expr_133 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34b7fc | 67 |
| expr_135 | ExprNode | (unique, 0x100000b3, 4) (register, 0x40b8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x34b7fc | 68 |
| expr_137 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_138 | StmtNode | store | 0x34b804 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5100, 4) | — | — |
| stmt_140 | StmtNode | store | 0x34b804 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34b804 | 71 |
| expr_143 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x99, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34b804 | 72 |
| expr_145 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x9b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34b804 | 73 |
| expr_147 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x99, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34b804 | 74 |
| expr_149 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x9b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34b804 | 75 |
| expr_151 | ExprNode | (ram, 0x9901e4, 4) (unique, 0x10000083, 4), (const, 0x99, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34b804 | 76 |
| expr_153 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x9b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34b804 | 77 |
| expr_155 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x99, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34b804 | 78 |
| expr_157 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x9b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34b804 | 79 |
| expr_159 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x99, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34b804 | 80 |
| expr_161 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x9b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34b804 | 81 |
| expr_163 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x34b804 | 82 |
| expr_165 | ExprNode | (unique, 0x10000083, 4) (unique, 0x23d00, 4) | — | — |
| stmt_166 | StmtNode | return | 0x34b81c | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x34b81c | 84 |
| expr_169 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x34b81c | 85 |
| expr_171 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34b81c | 86 |
| expr_173 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34b81c | 87 |
| expr_175 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x34b81c | 88 |
| expr_177 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34b758 | (unique, 0x10000053, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x10000053, 4) | (ram, 0x9901e4, 4) | inferred |
| 1 | 0x34b778 | (ram, 0x9901ec, 4) = subpiece((ram, 0x9901e8, 8), (const, 0x4, 8)) | (ram, 0x9901ec, 4) | (ram, 0x9901e8, 8), (const, 0x4, 8) | inferred |
| 2 | 0x34b77c | (unique, 0x31300, 1) = int_equal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 3 | 0x34b77c | if ((unique, 0x31300, 1)) goto (ram, 0x34b794, 1) |  | (ram, 0x34b794, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x34b788 | (ram, 0x9901e8, 8) = copy((const, 0x800000002, 8)) | (ram, 0x9901e8, 8) | (const, 0x800000002, 8) | inferred |
| 5 | 0x34b78c | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 6 | 0x34b790 | (ram, 0x9901f0, 4) = copy((const, 0x0, 4)) | (ram, 0x9901f0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x34b794 | (register, 0x4040, 4) = phi((ram, 0x9901ec, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x9901ec, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x34b794 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 9 | 0x34b794 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 10 | 0x34b798 | (register, 0x5100, 4) = float2float((register, 0x5000, 8)) | (register, 0x5100, 4) | (register, 0x5000, 8) | inferred |
| 11 | 0x34b79c | (register, 0x5120, 4) = float2float((register, 0x5020, 8)) | (register, 0x5120, 4) | (register, 0x5020, 8) | inferred |
| 12 | 0x34b7a0 | (unique, 0x23d00, 4) = (ram, 0x9901e4, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x9901e4, 4), (register, 0x4040, 4) | exact |
| 13 | 0x34b7a8 | (unique, 0x2200, 1) = int_sless((ram, 0x9901e0, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | inferred |
| 14 | 0x34b7a8 | if ((unique, 0x2200, 1)) goto (ram, 0x34b7f8, 1) |  | (ram, 0x34b7f8, 1), (unique, 0x2200, 1) | inferred |
| 15 | 0x34b7a8 | (unique, 0x10000057, 4) = copy((unique, 0x10000053, 4)) | (unique, 0x10000057, 4) | (unique, 0x10000053, 4) | inferred |
| 16 | 0x34b7a8 | (unique, 0x10000063, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x10000063, 8) | (ram, 0x9901d8, 8) | inferred |
| 17 | 0x34b7ac | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 18 | 0x34b7b0 | (register, 0x107, 1) = int_sless((unique, 0x10000087, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x10000087, 4), (const, 0x0, 4) | inferred |
| 19 | 0x34b7b0 | (unique, 0x10000087, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x10000087, 4) | (unique, 0x1000003b, 4) | inferred |
| 20 | 0x34b7b4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 21 | 0x34b7b4 | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 22 | 0x34b7b4 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 23 | 0x34b7b4 | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 24 | 0x34b7b8 | (unique, 0x26500, 4) = int_sright((unique, 0x1000008b, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x1000008b, 4), (const, 0x1, 4) | inferred |
| 25 | 0x34b7b8 | (unique, 0x1000008b, 4) = cast((unique, 0x34700, 4)) | (unique, 0x1000008b, 4) | (unique, 0x34700, 4) | inferred |
| 26 | 0x34b7bc | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 27 | 0x34b7bc | (unique, 0x6bc00, 8) = int_sright((unique, 0x1000008f, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x1000008f, 8), (const, 0x21, 8) | inferred |
| 28 | 0x34b7bc | (unique, 0x1000008f, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x1000008f, 8) | (unique, 0x6bc00, 8) | inferred |
| 29 | 0x34b7c4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 30 | 0x34b7c4 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x78, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x78, 4) | inferred |
| 31 | 0x34b7c4 | (ram, 0x9901e0, 4) = indirect((unique, 0x26500, 4), (const, 0x78, 4)) | (ram, 0x9901e0, 4) | (unique, 0x26500, 4), (const, 0x78, 4) | inferred |
| 32 | 0x34b7c4 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x78, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x78, 4) | inferred |
| 33 | 0x34b7c4 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x78, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x78, 4) | inferred |
| 34 | 0x34b7c4 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x78, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x78, 4) | inferred |
| 35 | 0x34b7c4 | (unique, 0x1000004b, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x1000004b, 8) | (ram, 0x9901d8, 8) | inferred |
| 36 | 0x34b7d0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901d8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x34b7d0 | if ((unique, 0x31600, 1)) goto (ram, 0x34b7f0, 1) |  | (ram, 0x34b7f0, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x34b7d0 | (unique, 0x1000005b, 4) = copy((unique, 0x10000053, 4)) | (unique, 0x1000005b, 4) | (unique, 0x10000053, 4) | inferred |
| 39 | 0x34b7d0 | (unique, 0x1000006b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000006b, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x34b7d4 | (register, 0x4010, 8) = int_sext((unique, 0x10000097, 4)) | (register, 0x4010, 8) | (unique, 0x10000097, 4) | inferred |
| 41 | 0x34b7d4 | (unique, 0x10000097, 4) = cast((unique, 0x10000053, 4)) | (unique, 0x10000097, 4) | (unique, 0x10000053, 4) | inferred |
| 42 | 0x34b7e0 | (ram, 0x31bd80, 8)((unique, 0x1000009b, 8), (ram, 0x9901d8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000009b, 8), (ram, 0x9901d8, 8), (r... | inferred |
| 43 | 0x34b7e0 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x82, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x82, 4) | inferred |
| 44 | 0x34b7e0 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x82, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x82, 4) | inferred |
| 45 | 0x34b7e0 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x82, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x82, 4) | inferred |
| 46 | 0x34b7e0 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x82, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x82, 4) | inferred |
| 47 | 0x34b7e0 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x82, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x82, 4) | inferred |
| 48 | 0x34b7e0 | (unique, 0x1000009b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x34b7e8 | (ram, 0x32dd10, 8)((unique, 0x100000a3, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000a3, 8) | inferred |
| 50 | 0x34b7e8 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x85, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x85, 4) | inferred |
| 51 | 0x34b7e8 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x85, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x85, 4) | inferred |
| 52 | 0x34b7e8 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x85, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x85, 4) | inferred |
| 53 | 0x34b7e8 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x85, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x85, 4) | inferred |
| 54 | 0x34b7e8 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x85, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x85, 4) | inferred |
| 55 | 0x34b7e8 | (unique, 0x100000a3, 8) = cast((unique, 0x1000004b, 8)) | (unique, 0x100000a3, 8) | (unique, 0x1000004b, 8) | inferred |
| 56 | 0x34b7ec | (unique, 0x1000005f, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x1000005f, 4) | (ram, 0x9901e4, 4) | inferred |
| 57 | 0x34b7ec | (unique, 0x10000073, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x34b7fc | (unique, 0xb700, 8) = int_sext((unique, 0x100000b3, 4)) | (unique, 0xb700, 8) | (unique, 0x100000b3, 4) | inferred |
| 59 | 0x34b7fc | (unique, 0x100000b7, 8) = ptradd((ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000b7, 8) | (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 60 | 0x34b7fc | (register, 0x40b8, 4) = phi((unique, 0x10000057, 4), (unique, 0x1000005b, 4), (unique, 0x1000005f, 4)) | (register, 0x40b8, 4) | (unique, 0x10000057, 4), (unique, 0x1000005b, 4), (unique, 0x100000... | inferred |
| 61 | 0x34b7fc | (unique, 0x1000007b, 8) = phi((unique, 0x10000063, 8), (unique, 0x1000006b, 8), (unique, 0x10000073, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000063, 8), (unique, 0x1000006b, 8), (unique, 0x100000... | inferred |
| 62 | 0x34b7fc | (ram, 0x9901e0, 4) = phi((ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | inferred |
| 63 | 0x34b7fc | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 64 | 0x34b7fc | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 65 | 0x34b7fc | (ram, 0x9901d8, 8) = copy((unique, 0x100000ab, 8)) | (ram, 0x9901d8, 8) | (unique, 0x100000ab, 8) | inferred |
| 66 | 0x34b7fc | (unique, 0x100000ab, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000007b, 8) | inferred |
| 67 | 0x34b7fc | (unique, 0x100000b3, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100000b3, 4) | (register, 0x40b8, 4) | inferred |
| 68 | 0x34b7fc | (unique, 0x22800, 8) = cast((unique, 0x100000b7, 8)) | (unique, 0x22800, 8) | (unique, 0x100000b7, 8) | inferred |
| 69 | 0x34b804 | *((unique, 0x22800, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5100, 4) | exact |
| 70 | 0x34b804 | *((unique, 0x282500, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4) | exact |
| 71 | 0x34b804 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x99, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x99, 4) | inferred |
| 72 | 0x34b804 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x9b, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x9b, 4) | inferred |
| 73 | 0x34b804 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x99, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x99, 4) | inferred |
| 74 | 0x34b804 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x9b, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x9b, 4) | inferred |
| 75 | 0x34b804 | (ram, 0x9901e4, 4) = indirect((unique, 0x10000083, 4), (const, 0x99, 4)) | (ram, 0x9901e4, 4) | (unique, 0x10000083, 4), (const, 0x99, 4) | inferred |
| 76 | 0x34b804 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x9b, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x9b, 4) | inferred |
| 77 | 0x34b804 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x99, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x99, 4) | inferred |
| 78 | 0x34b804 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x9b, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x9b, 4) | inferred |
| 79 | 0x34b804 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x99, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x99, 4) | inferred |
| 80 | 0x34b804 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x9b, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x9b, 4) | inferred |
| 81 | 0x34b804 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 82 | 0x34b804 | (unique, 0x10000083, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000083, 4) | (unique, 0x23d00, 4) | inferred |
| 83 | 0x34b81c | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x34b81c | (ram, 0x9901d8, 8) = copy((ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8) | inferred |
| 85 | 0x34b81c | (ram, 0x9901e0, 4) = copy((ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4) | inferred |
| 86 | 0x34b81c | (ram, 0x9901e4, 4) = copy((ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4) | inferred |
| 87 | 0x34b81c | (ram, 0x9901e8, 8) = copy((ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8) | inferred |
| 88 | 0x34b81c | (ram, 0x9901f0, 4) = copy((ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x34b758\n0x34b77c"]
    BB1["Block 1\n0x34b780\n0x34b790"]
    BB2["Block 2\n0x34b794\n0x34b7a8"]
    BB3["Block 3\n0x34b7ac\n0x34b7b4"]
    BB4["Block 4\n0x34b7b4\n0x34b7b4"]
    BB5["Block 5\n0x34b7b4\n0x34b7d0"]
    BB6["Block 6\n0x34b7d4\n0x34b7ec"]
    BB7["Block 7\n0x34b7fc\n0x34b81c"]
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
| 0 | 0x34b758 | 0x34b77c | 0 | 2 |
| 1 | 0x34b780 | 0x34b790 | 1 | 1 |
| 2 | 0x34b794 | 0x34b7a8 | 2 | 2 |
| 3 | 0x34b7ac | 0x34b7b4 | 1 | 2 |
| 4 | 0x34b7b4 | 0x34b7b4 | 1 | 1 |
| 5 | 0x34b7b4 | 0x34b7d0 | 2 | 2 |
| 6 | 0x34b7d4 | 0x34b7ec | 1 | 1 |
| 7 | 0x34b7fc | 0x34b81c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34b758\n0x34b77f"]
    BB1["Block 1\n0x34b780\n0x34b793"]
    BB2["Block 2\n0x34b794\n0x34b7ab"]
    BB3["Block 3\n0x34b7ac\n0x34b7d3"]
    BB4["Block 4\n0x34b7d4\n0x34b7ef"]
    BB5["Block 5\n0x34b7f0\n0x34b7f7"]
    BB6["Block 6\n0x34b7f8\n0x34b7fb"]
    BB7["Block 7\n0x34b7fc\n0x34b81f"]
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
| 0 | 0x34b758 | 0x34b77f | 10 |
| 1 | 0x34b780 | 0x34b793 | 5 |
| 2 | 0x34b794 | 0x34b7ab | 6 |
| 3 | 0x34b7ac | 0x34b7d3 | 10 |
| 4 | 0x34b7d4 | 0x34b7ef | 7 |
| 5 | 0x34b7f0 | 0x34b7f7 | 2 |
| 6 | 0x34b7f8 | 0x34b7fb | 1 |
| 7 | 0x34b7fc | 0x34b81f | 9 |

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

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glVertex2d["emu_glVertex2d"]
    malloc_callee["malloc"]
    emu_glVertex2d -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glVertex2d -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glVertex2d -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34b7c4` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34b7e0` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34b7e8` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867430` | — | — | INDIRECTION | No | Yes |
| `0x889c58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glVertex2d | — | WRITE | Yes | Yes |
