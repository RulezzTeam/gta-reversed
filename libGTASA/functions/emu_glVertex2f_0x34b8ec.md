# Function: `emu_glVertex2f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34b8ec` |
| **Signature** | `void emu_glVertex2f(GLfloat x, GLfloat y)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x34b8ec` .. `0x34b9b3` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:475
DWARF DIE: 3ffd2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34b8ec
 * Signature: void emu_glVertex2f(GLfloat x, GLfloat y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef GLfloat float | typedef GLfloat float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: GLfloat * | GLfloat
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* EmuImmRendering.cpp:475
   DWARF DIE: 3ffd2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glVertex2f(GLfloat x,GLfloat y)

{
  GLfloat *pGVar1;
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
  pGVar1 = (GLfloat *)(Imm.field_0.field_0.VertexArray.data + (int)uVar4);
  Imm.field_0.field_0.VertexArray.num = iVar2;
  *pGVar1 = x;
  pGVar1[1] = y;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34b8ec` | **COPY** | `(unique, 0x10000063, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 1 | `0x34b914` | **SUBPIECE** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901e8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x34b918` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x34b918` | **CBRANCH** | `` | `(ram, 0x34b930, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34b924` | **COPY** | `(ram, 0x9901e8, 8)` | `(const, 0x800000002, 8)` | Direct copy/assignment of a value |
| 5 | `0x34b928` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 6 | `0x34b92c` | **COPY** | `(ram, 0x9901f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x34b930` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x9901ec, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x34b930` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x34b930` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x34b934` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9901e4, 4), (register, 0x4040, 4)` | Integer addition |
| 11 | `0x34b93c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x9901e0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 12 | `0x34b93c` | **CBRANCH** | `` | `(ram, 0x34b98c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x34b93c` | **COPY** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4)` | Direct copy/assignment of a value |
| 14 | `0x34b93c` | **COPY** | `(unique, 0x10000073, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 15 | `0x34b940` | **INT_MULT** | `(unique, 0x1000004b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 16 | `0x34b944` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x34b944` | **CAST** | `(unique, 0x10000097, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| 18 | `0x34b948` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 19 | `0x34b948` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000004b, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x34b948` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x34b948` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000004b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x34b94c` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x1000009b, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 23 | `0x34b94c` | **CAST** | `(unique, 0x1000009b, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 24 | `0x34b950` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 25 | `0x34b950` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x1000009f, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 26 | `0x34b950` | **CAST** | `(unique, 0x1000009f, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 27 | `0x34b958` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 28 | `0x34b958` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x34b958` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(unique, 0x26500, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34b958` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x34b958` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34b958` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34b958` | **COPY** | `(unique, 0x1000005b, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 34 | `0x34b964` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x34b964` | **CBRANCH** | `` | `(ram, 0x34b984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x34b964` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000063, 4)` | Direct copy/assignment of a value |
| 37 | `0x34b964` | **COPY** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x34b968` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000a7, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x34b968` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| 40 | `0x34b974` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000ab, 8), (ram, 0x9901d8, 8), (reg...` | Direct function call |
| 41 | `0x34b974` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34b974` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34b974` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34b974` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34b974` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34b974` | **CAST** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x34b97c` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000b3, 8)` | Direct function call |
| 48 | `0x34b97c` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34b97c` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34b97c` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34b97c` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34b97c` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34b97c` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x1000005b, 8)` | Type cast without changing bit representation |
| 54 | `0x34b980` | **COPY** | `(unique, 0x1000006f, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 55 | `0x34b980` | **COPY** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x34b990` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000c3, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x34b990` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x34b990` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000067, 4), (unique, 0x1000006b, 4), (unique, 0x1000006f...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x34b990` | **MULTIEQUAL** | `(unique, 0x1000008b, 8)` | `(unique, 0x10000073, 8), (unique, 0x1000007b, 8), (unique, 0x10000083...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x34b990` | **MULTIEQUAL** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x34b990` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34b990` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34b990` | **COPY** | `(ram, 0x9901d8, 8)` | `(unique, 0x100000bb, 8)` | Direct copy/assignment of a value |
| 64 | `0x34b990` | **CAST** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000008b, 8)` | Type cast without changing bit representation |
| 65 | `0x34b990` | **CAST** | `(unique, 0x100000c3, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 66 | `0x34b990` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 67 | `0x34b998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4)` | Store value to memory address |
| 68 | `0x34b998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 69 | `0x34b998` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34b998` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34b998` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34b998` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34b998` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(unique, 0x10000093, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34b998` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34b998` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34b998` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34b998` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34b998` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34b998` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x34b998` | **COPY** | `(unique, 0x10000093, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 81 | `0x34b9b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x34b9b0` | **COPY** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 83 | `0x34b9b0` | **COPY** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4)` | Direct copy/assignment of a value |
| 84 | `0x34b9b0` | **COPY** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 85 | `0x34b9b0` | **COPY** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8)` | Direct copy/assignment of a value |
| 86 | `0x34b9b0` | **COPY** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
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
| x | (register, 0x5000, 4) | ? | — | 149 | 149 | 0 |
| y | (register, 0x5020, 4) | ? | — | 151 | 151 | 0 |
| __dest | (unique, 0x10000073, 8) | ? | — | 459 | 502 | 43 |
| __dest | (unique, 0x1000007b, 8) | ? | — | 459 | 503 | 44 |
| __dest | (unique, 0x10000083, 8) | ? | — | 459 | 504 | 45 |
| __dest | (unique, 0x1000008b, 8) | ? | — | 459 | 513 | 54 |
| __dest | (register, 0x4000, 8) | ? | — | 116 | 511 | 395 |
| __ptr | (unique, 0x1000005b, 8) | ? | — | 497 | 512 | 15 |
| uVar4 | (unique, 0x10000063, 4) | ? | — | 498 | 510 | 12 |
| uVar4 | (unique, 0x10000067, 4) | ? | — | 392 | 499 | 107 |
| uVar4 | (unique, 0x1000006b, 4) | ? | — | 392 | 500 | 108 |
| uVar4 | (unique, 0x1000006f, 4) | ? | — | 392 | 501 | 109 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 392 | 514 | 122 |
| pGVar1 | (unique, 0x22800, 8) | ? | — | 149 | 515 | 366 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 103 | 508 | 405 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 102 | 209 | 107 |
| uVar3 | (unique, 0x1000004b, 4) | ? | — | 102 | 507 | 405 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 65 | 506 | 441 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLfloat float | 1 |
| y | typedef GLfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (unique, 0x1000008b, 8) | 0x34b990 | CAST@0x34b990 |
| uVar4 | (register, 0x40b8, 4) | 0x34b990 | CAST@0x34b990 |
| uVar3 | (unique, 0x34700, 4) | 0x34b948 | INT_ZEXT@0x34b948, CAST@0x34b94c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 44

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34b8ec | — |
| block_1 | BlockNode | B1 | 0x34b91c | — |
| block_2 | BlockNode | B2 | 0x34b930 | — |
| block_3 | BlockNode | B3 | 0x34b940 | — |
| block_4 | BlockNode | B4 | 0x34b948 | — |
| block_5 | BlockNode | B5 | 0x34b948 | — |
| block_6 | BlockNode | B6 | 0x34b968 | — |
| block_7 | BlockNode | B7 | 0x34b990 | — |
| stmt_0 | StmtNode | assignment | 0x34b8ec | 0 |
| expr_1 | ExprNode | (unique, 0x10000063, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34b914 | 1 |
| expr_3 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901e8, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34b918 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0x9901ec, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34b918 | 3 |
| expr_7 | ExprNode | None (ram, 0x34b930, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34b924 | 4 |
| expr_9 | ExprNode | (ram, 0x9901e8, 8) (const, 0x800000002, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34b928 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34b92c | 6 |
| expr_13 | ExprNode | (ram, 0x9901f0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34b930 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x9901ec, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34b930 | 8 |
| expr_17 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34b930 | 9 |
| expr_19 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34b934 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9901e4, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34b93c | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x34b93c | 12 |
| expr_25 | ExprNode | None (ram, 0x34b98c, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x34b93c | 13 |
| expr_27 | ExprNode | (unique, 0x10000067, 4) (unique, 0x10000063, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34b93c | 14 |
| expr_29 | ExprNode | (unique, 0x10000073, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34b940 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34b944 | 16 |
| expr_33 | ExprNode | (register, 0x107, 1) (unique, 0x10000097, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34b944 | 17 |
| expr_35 | ExprNode | (unique, 0x10000097, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x34b948 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x34b948 | 19 |
| expr_39 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000004b, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34b948 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34b948 | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000004b, 4), (unique, 0x34700, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34b94c | 22 |
| expr_45 | ExprNode | (unique, 0x26500, 4) (unique, 0x1000009b, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34b94c | 23 |
| expr_47 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34b950 | 24 |
| expr_49 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34b950 | 25 |
| expr_51 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x1000009f, 8), (const, 0x21, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34b950 | 26 |
| expr_53 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_54 | StmtNode | call | 0x34b958 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34b958 | 28 |
| expr_57 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x74, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34b958 | 29 |
| expr_59 | ExprNode | (ram, 0x9901e0, 4) (unique, 0x26500, 4), (const, 0x74, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34b958 | 30 |
| expr_61 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x74, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34b958 | 31 |
| expr_63 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x74, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34b958 | 32 |
| expr_65 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x74, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34b958 | 33 |
| expr_67 | ExprNode | (unique, 0x1000005b, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34b964 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901d8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x34b964 | 35 |
| expr_71 | ExprNode | None (ram, 0x34b984, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x34b964 | 36 |
| expr_73 | ExprNode | (unique, 0x1000006b, 4) (unique, 0x10000063, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34b964 | 37 |
| expr_75 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34b968 | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (unique, 0x100000a7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34b968 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x10000063, 4) | — | — |
| stmt_80 | StmtNode | call | 0x34b974 | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000ab, 8), (ram, 0x9901d8, 8), (regist... | — | — |
| stmt_82 | StmtNode | assignment | 0x34b974 | 41 |
| expr_83 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x7e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34b974 | 42 |
| expr_85 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x7e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34b974 | 43 |
| expr_87 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x7e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34b974 | 44 |
| expr_89 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x7e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34b974 | 45 |
| expr_91 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x7e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34b974 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | call | 0x34b97c | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34b97c | 48 |
| expr_97 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x81, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34b97c | 49 |
| expr_99 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x81, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34b97c | 50 |
| expr_101 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x81, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34b97c | 51 |
| expr_103 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x81, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34b97c | 52 |
| expr_105 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x81, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34b97c | 53 |
| expr_107 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x1000005b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34b980 | 54 |
| expr_109 | ExprNode | (unique, 0x1000006f, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34b980 | 55 |
| expr_111 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34b990 | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000c3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34b990 | 57 |
| expr_115 | ExprNode | (unique, 0x100000c7, 8) (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34b990 | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000067, 4), (unique, 0x1000006b, 4), (uniq... | — | — |
| stmt_118 | StmtNode | assignment | 0x34b990 | 59 |
| expr_119 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x10000073, 8), (unique, 0x1000007b, 8), (un... | — | — |
| stmt_120 | StmtNode | assignment | 0x34b990 | 60 |
| expr_121 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34b990 | 61 |
| expr_123 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34b990 | 62 |
| expr_125 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34b990 | 63 |
| expr_127 | ExprNode | (ram, 0x9901d8, 8) (unique, 0x100000bb, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34b990 | 64 |
| expr_129 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000008b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34b990 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c3, 4) (register, 0x40b8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34b990 | 66 |
| expr_133 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_134 | StmtNode | store | 0x34b998 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | store | 0x34b998 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34b998 | 69 |
| expr_139 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x95, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34b998 | 70 |
| expr_141 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x97, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34b998 | 71 |
| expr_143 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x95, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34b998 | 72 |
| expr_145 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x97, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34b998 | 73 |
| expr_147 | ExprNode | (ram, 0x9901e4, 4) (unique, 0x10000093, 4), (const, 0x95, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34b998 | 74 |
| expr_149 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x97, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34b998 | 75 |
| expr_151 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x95, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34b998 | 76 |
| expr_153 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x97, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34b998 | 77 |
| expr_155 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x95, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34b998 | 78 |
| expr_157 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x97, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34b998 | 79 |
| expr_159 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x34b998 | 80 |
| expr_161 | ExprNode | (unique, 0x10000093, 4) (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | return | 0x34b9b0 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x34b9b0 | 82 |
| expr_165 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x34b9b0 | 83 |
| expr_167 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34b9b0 | 84 |
| expr_169 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34b9b0 | 85 |
| expr_171 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x34b9b0 | 86 |
| expr_173 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34b8ec | (unique, 0x10000063, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x10000063, 4) | (ram, 0x9901e4, 4) | inferred |
| 1 | 0x34b914 | (ram, 0x9901ec, 4) = subpiece((ram, 0x9901e8, 8), (const, 0x4, 8)) | (ram, 0x9901ec, 4) | (ram, 0x9901e8, 8), (const, 0x4, 8) | inferred |
| 2 | 0x34b918 | (unique, 0x31300, 1) = int_equal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 3 | 0x34b918 | if ((unique, 0x31300, 1)) goto (ram, 0x34b930, 1) |  | (ram, 0x34b930, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x34b924 | (ram, 0x9901e8, 8) = copy((const, 0x800000002, 8)) | (ram, 0x9901e8, 8) | (const, 0x800000002, 8) | inferred |
| 5 | 0x34b928 | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 6 | 0x34b92c | (ram, 0x9901f0, 4) = copy((const, 0x0, 4)) | (ram, 0x9901f0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x34b930 | (register, 0x4040, 4) = phi((ram, 0x9901ec, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x9901ec, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x34b930 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 9 | 0x34b930 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 10 | 0x34b934 | (unique, 0x23d00, 4) = (ram, 0x9901e4, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x9901e4, 4), (register, 0x4040, 4) | exact |
| 11 | 0x34b93c | (unique, 0x2200, 1) = int_sless((ram, 0x9901e0, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | inferred |
| 12 | 0x34b93c | if ((unique, 0x2200, 1)) goto (ram, 0x34b98c, 1) |  | (ram, 0x34b98c, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x34b93c | (unique, 0x10000067, 4) = copy((unique, 0x10000063, 4)) | (unique, 0x10000067, 4) | (unique, 0x10000063, 4) | inferred |
| 14 | 0x34b93c | (unique, 0x10000073, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x10000073, 8) | (ram, 0x9901d8, 8) | inferred |
| 15 | 0x34b940 | (unique, 0x1000004b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000004b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x34b944 | (register, 0x107, 1) = int_sless((unique, 0x10000097, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x10000097, 4), (const, 0x0, 4) | inferred |
| 17 | 0x34b944 | (unique, 0x10000097, 4) = cast((unique, 0x1000004b, 4)) | (unique, 0x10000097, 4) | (unique, 0x1000004b, 4) | inferred |
| 18 | 0x34b948 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 19 | 0x34b948 | (unique, 0x34700, 4) = (unique, 0x1000004b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000004b, 4), (const, 0x1, 4) | exact |
| 20 | 0x34b948 | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 21 | 0x34b948 | (unique, 0x34700, 4) = phi((unique, 0x1000004b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000004b, 4), (unique, 0x34700, 4) | inferred |
| 22 | 0x34b94c | (unique, 0x26500, 4) = int_sright((unique, 0x1000009b, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x1000009b, 4), (const, 0x1, 4) | inferred |
| 23 | 0x34b94c | (unique, 0x1000009b, 4) = cast((unique, 0x34700, 4)) | (unique, 0x1000009b, 4) | (unique, 0x34700, 4) | inferred |
| 24 | 0x34b950 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x34b950 | (unique, 0x6bc00, 8) = int_sright((unique, 0x1000009f, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x1000009f, 8), (const, 0x21, 8) | inferred |
| 26 | 0x34b950 | (unique, 0x1000009f, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x1000009f, 8) | (unique, 0x6bc00, 8) | inferred |
| 27 | 0x34b958 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 28 | 0x34b958 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x74, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x74, 4) | inferred |
| 29 | 0x34b958 | (ram, 0x9901e0, 4) = indirect((unique, 0x26500, 4), (const, 0x74, 4)) | (ram, 0x9901e0, 4) | (unique, 0x26500, 4), (const, 0x74, 4) | inferred |
| 30 | 0x34b958 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x74, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x74, 4) | inferred |
| 31 | 0x34b958 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x74, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x74, 4) | inferred |
| 32 | 0x34b958 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x74, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x74, 4) | inferred |
| 33 | 0x34b958 | (unique, 0x1000005b, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x1000005b, 8) | (ram, 0x9901d8, 8) | inferred |
| 34 | 0x34b964 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901d8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x34b964 | if ((unique, 0x31600, 1)) goto (ram, 0x34b984, 1) |  | (ram, 0x34b984, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x34b964 | (unique, 0x1000006b, 4) = copy((unique, 0x10000063, 4)) | (unique, 0x1000006b, 4) | (unique, 0x10000063, 4) | inferred |
| 37 | 0x34b964 | (unique, 0x1000007b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x34b968 | (register, 0x4010, 8) = int_sext((unique, 0x100000a7, 4)) | (register, 0x4010, 8) | (unique, 0x100000a7, 4) | inferred |
| 39 | 0x34b968 | (unique, 0x100000a7, 4) = cast((unique, 0x10000063, 4)) | (unique, 0x100000a7, 4) | (unique, 0x10000063, 4) | inferred |
| 40 | 0x34b974 | (ram, 0x31bd80, 8)((unique, 0x100000ab, 8), (ram, 0x9901d8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000ab, 8), (ram, 0x9901d8, 8), (r... | inferred |
| 41 | 0x34b974 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x7e, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x7e, 4) | inferred |
| 42 | 0x34b974 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x7e, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x7e, 4) | inferred |
| 43 | 0x34b974 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x7e, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x7e, 4) | inferred |
| 44 | 0x34b974 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x7e, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x7e, 4) | inferred |
| 45 | 0x34b974 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x7e, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x7e, 4) | inferred |
| 46 | 0x34b974 | (unique, 0x100000ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x34b97c | (ram, 0x32dd10, 8)((unique, 0x100000b3, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000b3, 8) | inferred |
| 48 | 0x34b97c | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x81, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x81, 4) | inferred |
| 49 | 0x34b97c | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x81, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x81, 4) | inferred |
| 50 | 0x34b97c | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x81, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x81, 4) | inferred |
| 51 | 0x34b97c | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x81, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x81, 4) | inferred |
| 52 | 0x34b97c | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x81, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x81, 4) | inferred |
| 53 | 0x34b97c | (unique, 0x100000b3, 8) = cast((unique, 0x1000005b, 8)) | (unique, 0x100000b3, 8) | (unique, 0x1000005b, 8) | inferred |
| 54 | 0x34b980 | (unique, 0x1000006f, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x1000006f, 4) | (ram, 0x9901e4, 4) | inferred |
| 55 | 0x34b980 | (unique, 0x10000083, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x34b990 | (unique, 0xb700, 8) = int_sext((unique, 0x100000c3, 4)) | (unique, 0xb700, 8) | (unique, 0x100000c3, 4) | inferred |
| 57 | 0x34b990 | (unique, 0x100000c7, 8) = ptradd((ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000c7, 8) | (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 58 | 0x34b990 | (register, 0x40b8, 4) = phi((unique, 0x10000067, 4), (unique, 0x1000006b, 4), (unique, 0x1000006f, 4)) | (register, 0x40b8, 4) | (unique, 0x10000067, 4), (unique, 0x1000006b, 4), (unique, 0x100000... | inferred |
| 59 | 0x34b990 | (unique, 0x1000008b, 8) = phi((unique, 0x10000073, 8), (unique, 0x1000007b, 8), (unique, 0x10000083, 8)) | (unique, 0x1000008b, 8) | (unique, 0x10000073, 8), (unique, 0x1000007b, 8), (unique, 0x100000... | inferred |
| 60 | 0x34b990 | (ram, 0x9901e0, 4) = phi((ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | inferred |
| 61 | 0x34b990 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 62 | 0x34b990 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 63 | 0x34b990 | (ram, 0x9901d8, 8) = copy((unique, 0x100000bb, 8)) | (ram, 0x9901d8, 8) | (unique, 0x100000bb, 8) | inferred |
| 64 | 0x34b990 | (unique, 0x100000bb, 8) = cast((unique, 0x1000008b, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000008b, 8) | inferred |
| 65 | 0x34b990 | (unique, 0x100000c3, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100000c3, 4) | (register, 0x40b8, 4) | inferred |
| 66 | 0x34b990 | (unique, 0x22800, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x22800, 8) | (unique, 0x100000c7, 8) | inferred |
| 67 | 0x34b998 | *((unique, 0x22800, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4) | exact |
| 68 | 0x34b998 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 69 | 0x34b998 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x95, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x95, 4) | inferred |
| 70 | 0x34b998 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x97, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x97, 4) | inferred |
| 71 | 0x34b998 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x95, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x95, 4) | inferred |
| 72 | 0x34b998 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x97, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x97, 4) | inferred |
| 73 | 0x34b998 | (ram, 0x9901e4, 4) = indirect((unique, 0x10000093, 4), (const, 0x95, 4)) | (ram, 0x9901e4, 4) | (unique, 0x10000093, 4), (const, 0x95, 4) | inferred |
| 74 | 0x34b998 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x97, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x97, 4) | inferred |
| 75 | 0x34b998 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x95, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x95, 4) | inferred |
| 76 | 0x34b998 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x97, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x97, 4) | inferred |
| 77 | 0x34b998 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x95, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x95, 4) | inferred |
| 78 | 0x34b998 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x97, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x97, 4) | inferred |
| 79 | 0x34b998 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 80 | 0x34b998 | (unique, 0x10000093, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000093, 4) | (unique, 0x23d00, 4) | inferred |
| 81 | 0x34b9b0 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x34b9b0 | (ram, 0x9901d8, 8) = copy((ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8) | inferred |
| 83 | 0x34b9b0 | (ram, 0x9901e0, 4) = copy((ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4) | inferred |
| 84 | 0x34b9b0 | (ram, 0x9901e4, 4) = copy((ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4) | inferred |
| 85 | 0x34b9b0 | (ram, 0x9901e8, 8) = copy((ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8) | inferred |
| 86 | 0x34b9b0 | (ram, 0x9901f0, 4) = copy((ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4) | inferred |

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
    BB0["Block 0\n0x34b8ec\n0x34b918"]
    BB1["Block 1\n0x34b91c\n0x34b92c"]
    BB2["Block 2\n0x34b930\n0x34b93c"]
    BB3["Block 3\n0x34b940\n0x34b948"]
    BB4["Block 4\n0x34b948\n0x34b948"]
    BB5["Block 5\n0x34b948\n0x34b964"]
    BB6["Block 6\n0x34b968\n0x34b980"]
    BB7["Block 7\n0x34b990\n0x34b9b0"]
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
| 0 | 0x34b8ec | 0x34b918 | 0 | 2 |
| 1 | 0x34b91c | 0x34b92c | 1 | 1 |
| 2 | 0x34b930 | 0x34b93c | 2 | 2 |
| 3 | 0x34b940 | 0x34b948 | 1 | 2 |
| 4 | 0x34b948 | 0x34b948 | 1 | 1 |
| 5 | 0x34b948 | 0x34b964 | 2 | 2 |
| 6 | 0x34b968 | 0x34b980 | 1 | 1 |
| 7 | 0x34b990 | 0x34b9b0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34b8ec\n0x34b91b"]
    BB1["Block 1\n0x34b91c\n0x34b92f"]
    BB2["Block 2\n0x34b930\n0x34b93f"]
    BB3["Block 3\n0x34b940\n0x34b967"]
    BB4["Block 4\n0x34b968\n0x34b983"]
    BB5["Block 5\n0x34b984\n0x34b98b"]
    BB6["Block 6\n0x34b98c\n0x34b98f"]
    BB7["Block 7\n0x34b990\n0x34b9b3"]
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
| 0 | 0x34b8ec | 0x34b91b | 12 |
| 1 | 0x34b91c | 0x34b92f | 5 |
| 2 | 0x34b930 | 0x34b93f | 4 |
| 3 | 0x34b940 | 0x34b967 | 10 |
| 4 | 0x34b968 | 0x34b983 | 7 |
| 5 | 0x34b984 | 0x34b98b | 2 |
| 6 | 0x34b98c | 0x34b98f | 1 |
| 7 | 0x34b990 | 0x34b9b3 | 9 |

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
| parameter | x | typedef GLfloat float |
| parameter | y | typedef GLfloat float |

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
    emu_glVertex2f["emu_glVertex2f"]
    emu_glVertex2f_caller["emu_glVertex2f"]
    emu_glVertex2f_caller --> emu_glVertex2f
    malloc_callee["malloc"]
    emu_glVertex2f -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glVertex2f -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glVertex2f -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glVertex2f` | `—` | `0x32b7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34b958` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34b974` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34b97c` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946c90` | — | — | DATA | No | Yes |
| `0x32b7cc` | emu_glVertex2f | — | COMPUTED_CALL | Yes | Yes |
| `0x867440` | — | — | INDIRECTION | No | Yes |
| `0x889cb8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glVertex2f | — | WRITE | Yes | Yes |
