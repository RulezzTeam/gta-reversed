# Function: `emu_glVertex2fv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34b9b4` |
| **Signature** | `void emu_glVertex2fv(GLfloat * v)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x34b9b4` .. `0x34ba77` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:479
DWARF DIE: 40060
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34b9b4
 * Signature: void emu_glVertex2fv(GLfloat * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: undefined4 | undefined4
 * TYPE: GLfloat * | GLfloat
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: typedef GLfloat float | typedef GLfloat float
 */

/* EmuImmRendering.cpp:479
   DWARF DIE: 40060
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glVertex2fv(GLfloat *v)

{
  GLfloat *pGVar1;
  int iVar2;
  uint uVar3;
  GLfloat GVar4;
  GLfloat GVar5;
  undefined8 __ptr;
  undefined8 __dest;
  undefined4 uVar6;
  
  uVar6 = Imm.field_0.field_0.VertexArray.num;
                    /* Begin: inline void
                       Add2<float,_RQVertexAttributeFormat::VAF_Float>(EmuTypeBuffer * this, float
                       x, float y)
                       Unresolved local var: float * ptr@[???] */
  GVar4 = *v;
  GVar5 = v[1];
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
      memcpy((void *)__dest,Imm.field_0.field_0.VertexArray.data,(long)(int)uVar6);
      free((void *)__ptr);
      uVar6 = Imm.field_0.field_0.VertexArray.num;
    }
  }
  Imm.field_0.field_0.VertexArray.data = (char *)__dest;
  pGVar1 = (GLfloat *)(Imm.field_0.field_0.VertexArray.data + (int)uVar6);
  Imm.field_0.field_0.VertexArray.num = iVar2;
  *pGVar1 = GVar4;
  pGVar1[1] = GVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34b9b4` | **COPY** | `(unique, 0x1000005b, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 1 | `0x34b9d4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2 | `0x34b9d4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x34b9d4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x34b9d8` | **SUBPIECE** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901e8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x34b9dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x34b9dc` | **CBRANCH** | `` | `(ram, 0x34b9f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x34b9e8` | **COPY** | `(ram, 0x9901e8, 8)` | `(const, 0x800000002, 8)` | Direct copy/assignment of a value |
| 8 | `0x34b9ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 9 | `0x34b9f0` | **COPY** | `(ram, 0x9901f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x34b9f4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x9901ec, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x34b9f4` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x34b9f4` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x34b9f8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9901e4, 4), (register, 0x4040, 4)` | Integer addition |
| 14 | `0x34ba00` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x9901e0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 15 | `0x34ba00` | **CBRANCH** | `` | `(ram, 0x34ba50, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 16 | `0x34ba00` | **COPY** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000005b, 4)` | Direct copy/assignment of a value |
| 17 | `0x34ba00` | **COPY** | `(unique, 0x1000006b, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 18 | `0x34ba04` | **INT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 19 | `0x34ba08` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000008f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 20 | `0x34ba08` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| 21 | `0x34ba0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 22 | `0x34ba0c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x34ba0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x34ba0c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000003b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x34ba10` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x10000093, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 26 | `0x34ba10` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 27 | `0x34ba14` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 28 | `0x34ba14` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000097, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 29 | `0x34ba14` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 30 | `0x34ba1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 31 | `0x34ba1c` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34ba1c` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(unique, 0x26500, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34ba1c` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x34ba1c` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x34ba1c` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x34ba1c` | **COPY** | `(unique, 0x10000053, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 37 | `0x34ba28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x34ba28` | **CBRANCH** | `` | `(ram, 0x34ba48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x34ba28` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x1000005b, 4)` | Direct copy/assignment of a value |
| 40 | `0x34ba28` | **COPY** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 41 | `0x34ba2c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x1000009f, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x34ba2c` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| 43 | `0x34ba38` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000a3, 8), (ram, 0x9901d8, 8), (reg...` | Direct function call |
| 44 | `0x34ba38` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34ba38` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34ba38` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x34ba38` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x34ba38` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34ba38` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 50 | `0x34ba40` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000ab, 8)` | Direct function call |
| 51 | `0x34ba40` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34ba40` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34ba40` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x34ba40` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x34ba40` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x34ba40` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000053, 8)` | Type cast without changing bit representation |
| 57 | `0x34ba44` | **COPY** | `(unique, 0x10000067, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 58 | `0x34ba44` | **COPY** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 59 | `0x34ba54` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000bb, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x34ba54` | **PTRADD** | `(unique, 0x100000bf, 8)` | `(ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x34ba54` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4), (unique, 0x10000067...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34ba54` | **MULTIEQUAL** | `(unique, 0x10000083, 8)` | `(unique, 0x1000006b, 8), (unique, 0x10000073, 8), (unique, 0x1000007b...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34ba54` | **MULTIEQUAL** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x34ba54` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x34ba54` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x34ba54` | **COPY** | `(ram, 0x9901d8, 8)` | `(unique, 0x100000b3, 8)` | Direct copy/assignment of a value |
| 67 | `0x34ba54` | **CAST** | `(unique, 0x100000b3, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 68 | `0x34ba54` | **CAST** | `(unique, 0x100000bb, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 69 | `0x34ba54` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000bf, 8)` | Type cast without changing bit representation |
| 70 | `0x34ba5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 71 | `0x34ba5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 72 | `0x34ba5c` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34ba5c` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34ba5c` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34ba5c` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34ba5c` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(unique, 0x1000008b, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34ba5c` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34ba5c` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34ba5c` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x34ba5c` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x34ba5c` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x34ba5c` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x34ba5c` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 84 | `0x34ba74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x34ba74` | **COPY** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 86 | `0x34ba74` | **COPY** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4)` | Direct copy/assignment of a value |
| 87 | `0x34ba74` | **COPY** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 88 | `0x34ba74` | **COPY** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8)` | Direct copy/assignment of a value |
| 89 | `0x34ba74` | **COPY** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4)` | Direct copy/assignment of a value |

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
| uVar6 | (unique, 0x1000005b, 4) | ? | — | 440 | 452 | 12 |
| uVar6 | (unique, 0x1000005f, 4) | ? | — | 333 | 441 | 108 |
| uVar6 | (unique, 0x10000063, 4) | ? | — | 333 | 442 | 109 |
| uVar6 | (unique, 0x10000067, 4) | ? | — | 333 | 443 | 110 |
| uVar6 | (register, 0x40c8, 4) | ? | — | 333 | 456 | 123 |
| v | (register, 0x4000, 8) | ? | — | 38 | 436 | 398 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 70 | 448 | 378 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 108 | 450 | 342 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 107 | 208 | 101 |
| uVar3 | (unique, 0x1000003b, 4) | ? | — | 107 | 449 | 342 |
| pGVar1 | (unique, 0x22800, 8) | ? | — | 156 | 457 | 301 |
| __ptr | (unique, 0x10000053, 8) | ? | — | 439 | 454 | 15 |
| __dest | (unique, 0x1000006b, 8) | ? | — | 400 | 444 | 44 |
| __dest | (unique, 0x10000073, 8) | ? | — | 400 | 445 | 45 |
| __dest | (unique, 0x1000007b, 8) | ? | — | 400 | 446 | 46 |
| __dest | (unique, 0x10000083, 8) | ? | — | 400 | 455 | 55 |
| __dest | (register, 0x4000, 8) | ? | — | 121 | 453 | 332 |
| GVar4 | (unique, 0x47c00, 4) | ? | — | 38 | 156 | 118 |
| GVar5 | (unique, 0x48000, 4) | ? | — | 41 | 158 | 117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| v | GLfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x40c8, 4) | 0x34ba54 | CAST@0x34ba54 |
| uVar3 | (unique, 0x34700, 4) | 0x34ba0c | INT_ZEXT@0x34ba0c, CAST@0x34ba10 |
| __dest | (unique, 0x10000083, 8) | 0x34ba54 | CAST@0x34ba54 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 48

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34b9b4 | — |
| block_1 | BlockNode | B1 | 0x34b9e0 | — |
| block_2 | BlockNode | B2 | 0x34b9f4 | — |
| block_3 | BlockNode | B3 | 0x34ba04 | — |
| block_4 | BlockNode | B4 | 0x34ba0c | — |
| block_5 | BlockNode | B5 | 0x34ba0c | — |
| block_6 | BlockNode | B6 | 0x34ba2c | — |
| block_7 | BlockNode | B7 | 0x34ba54 | — |
| stmt_0 | StmtNode | assignment | 0x34b9b4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000005b, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_2 | StmtNode | load | 0x34b9d4 | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x34b9d4 | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x34b9d4 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x34b9d8 | 4 |
| expr_9 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901e8, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34b9dc | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (ram, 0x9901ec, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x34b9dc | 6 |
| expr_13 | ExprNode | None (ram, 0x34b9f4, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x34b9e8 | 7 |
| expr_15 | ExprNode | (ram, 0x9901e8, 8) (const, 0x800000002, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x34b9ec | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x34b9f0 | 9 |
| expr_19 | ExprNode | (ram, 0x9901f0, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34b9f4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (ram, 0x9901ec, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34b9f4 | 11 |
| expr_23 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x34b9f4 | 12 |
| expr_25 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x34b9f8 | 13 |
| expr_27 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9901e4, 4), (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34ba00 | 14 |
| expr_29 | ExprNode | (unique, 0x2200, 1) (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x34ba00 | 15 |
| expr_31 | ExprNode | None (ram, 0x34ba50, 1), (unique, 0x2200, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x34ba00 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005f, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34ba00 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006b, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x34ba04 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x34ba08 | 19 |
| expr_39 | ExprNode | (register, 0x107, 1) (unique, 0x1000008f, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34ba08 | 20 |
| expr_41 | ExprNode | (unique, 0x1000008f, 4) (unique, 0x1000003b, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x34ba0c | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x34ba0c | 22 |
| expr_45 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34ba0c | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34ba0c | 24 |
| expr_49 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000003b, 4), (unique, 0x34700, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x34ba10 | 25 |
| expr_51 | ExprNode | (unique, 0x26500, 4) (unique, 0x10000093, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x34ba10 | 26 |
| expr_53 | ExprNode | (unique, 0x10000093, 4) (unique, 0x34700, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x34ba14 | 27 |
| expr_55 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34ba14 | 28 |
| expr_57 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000097, 8), (const, 0x21, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x34ba14 | 29 |
| expr_59 | ExprNode | (unique, 0x10000097, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_60 | StmtNode | call | 0x34ba1c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x34ba1c | 31 |
| expr_63 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x79, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34ba1c | 32 |
| expr_65 | ExprNode | (ram, 0x9901e0, 4) (unique, 0x26500, 4), (const, 0x79, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34ba1c | 33 |
| expr_67 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x79, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x34ba1c | 34 |
| expr_69 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x79, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x34ba1c | 35 |
| expr_71 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x79, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x34ba1c | 36 |
| expr_73 | ExprNode | (unique, 0x10000053, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x34ba28 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901d8, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x34ba28 | 38 |
| expr_77 | ExprNode | None (ram, 0x34ba48, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x34ba28 | 39 |
| expr_79 | ExprNode | (unique, 0x10000063, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x34ba28 | 40 |
| expr_81 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x34ba2c | 41 |
| expr_83 | ExprNode | (register, 0x4010, 8) (unique, 0x1000009f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34ba2c | 42 |
| expr_85 | ExprNode | (unique, 0x1000009f, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_86 | StmtNode | call | 0x34ba38 | 43 |
| expr_87 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000a3, 8), (ram, 0x9901d8, 8), (regist... | — | — |
| stmt_88 | StmtNode | assignment | 0x34ba38 | 44 |
| expr_89 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x83, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34ba38 | 45 |
| expr_91 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x83, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34ba38 | 46 |
| expr_93 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x83, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x34ba38 | 47 |
| expr_95 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x83, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x34ba38 | 48 |
| expr_97 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x83, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34ba38 | 49 |
| expr_99 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | call | 0x34ba40 | 50 |
| expr_101 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000ab, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x34ba40 | 51 |
| expr_103 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x86, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34ba40 | 52 |
| expr_105 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x86, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34ba40 | 53 |
| expr_107 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x86, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x34ba40 | 54 |
| expr_109 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x86, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34ba40 | 55 |
| expr_111 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x86, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x34ba40 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000053, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x34ba44 | 57 |
| expr_115 | ExprNode | (unique, 0x10000067, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x34ba44 | 58 |
| expr_117 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x34ba54 | 59 |
| expr_119 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000bb, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x34ba54 | 60 |
| expr_121 | ExprNode | (unique, 0x100000bf, 8) (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x34ba54 | 61 |
| expr_123 | ExprNode | (register, 0x40c8, 4) (unique, 0x1000005f, 4), (unique, 0x10000063, 4), (uniq... | — | — |
| stmt_124 | StmtNode | assignment | 0x34ba54 | 62 |
| expr_125 | ExprNode | (unique, 0x10000083, 8) (unique, 0x1000006b, 8), (unique, 0x10000073, 8), (un... | — | — |
| stmt_126 | StmtNode | assignment | 0x34ba54 | 63 |
| expr_127 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x34ba54 | 64 |
| expr_129 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34ba54 | 65 |
| expr_131 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34ba54 | 66 |
| expr_133 | ExprNode | (ram, 0x9901d8, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x34ba54 | 67 |
| expr_135 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x10000083, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x34ba54 | 68 |
| expr_137 | ExprNode | (unique, 0x100000bb, 4) (register, 0x40c8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34ba54 | 69 |
| expr_139 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000bf, 8) | — | — |
| stmt_140 | StmtNode | store | 0x34ba5c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x47c00, 4) | — | — |
| stmt_142 | StmtNode | store | 0x34ba5c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34ba5c | 72 |
| expr_145 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x9c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34ba5c | 73 |
| expr_147 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x9e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34ba5c | 74 |
| expr_149 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x9c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34ba5c | 75 |
| expr_151 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x9e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34ba5c | 76 |
| expr_153 | ExprNode | (ram, 0x9901e4, 4) (unique, 0x1000008b, 4), (const, 0x9c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34ba5c | 77 |
| expr_155 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x9e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34ba5c | 78 |
| expr_157 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x9c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34ba5c | 79 |
| expr_159 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x9e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x34ba5c | 80 |
| expr_161 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x9c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x34ba5c | 81 |
| expr_163 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x9e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x34ba5c | 82 |
| expr_165 | ExprNode | (unique, 0x73e00, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x34ba5c | 83 |
| expr_167 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x23d00, 4) | — | — |
| stmt_168 | StmtNode | return | 0x34ba74 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x34ba74 | 85 |
| expr_171 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x34ba74 | 86 |
| expr_173 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34ba74 | 87 |
| expr_175 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34ba74 | 88 |
| expr_177 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x34ba74 | 89 |
| expr_179 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34b9b4 | (unique, 0x1000005b, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x1000005b, 4) | (ram, 0x9901e4, 4) | inferred |
| 1 | 0x34b9d4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 2 | 0x34b9d4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x34b9d4 | (unique, 0x47f00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 4 | 0x34b9d8 | (ram, 0x9901ec, 4) = subpiece((ram, 0x9901e8, 8), (const, 0x4, 8)) | (ram, 0x9901ec, 4) | (ram, 0x9901e8, 8), (const, 0x4, 8) | inferred |
| 5 | 0x34b9dc | (unique, 0x31300, 1) = int_equal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 6 | 0x34b9dc | if ((unique, 0x31300, 1)) goto (ram, 0x34b9f4, 1) |  | (ram, 0x34b9f4, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x34b9e8 | (ram, 0x9901e8, 8) = copy((const, 0x800000002, 8)) | (ram, 0x9901e8, 8) | (const, 0x800000002, 8) | inferred |
| 8 | 0x34b9ec | (register, 0x4040, 4) = copy((const, 0x8, 4)) | (register, 0x4040, 4) | (const, 0x8, 4) | inferred |
| 9 | 0x34b9f0 | (ram, 0x9901f0, 4) = copy((const, 0x0, 4)) | (ram, 0x9901f0, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x34b9f4 | (register, 0x4040, 4) = phi((ram, 0x9901ec, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x9901ec, 4), (register, 0x4040, 4) | inferred |
| 11 | 0x34b9f4 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 12 | 0x34b9f4 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 13 | 0x34b9f8 | (unique, 0x23d00, 4) = (ram, 0x9901e4, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x9901e4, 4), (register, 0x4040, 4) | exact |
| 14 | 0x34ba00 | (unique, 0x2200, 1) = int_sless((ram, 0x9901e0, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | inferred |
| 15 | 0x34ba00 | if ((unique, 0x2200, 1)) goto (ram, 0x34ba50, 1) |  | (ram, 0x34ba50, 1), (unique, 0x2200, 1) | inferred |
| 16 | 0x34ba00 | (unique, 0x1000005f, 4) = copy((unique, 0x1000005b, 4)) | (unique, 0x1000005f, 4) | (unique, 0x1000005b, 4) | inferred |
| 17 | 0x34ba00 | (unique, 0x1000006b, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x1000006b, 8) | (ram, 0x9901d8, 8) | inferred |
| 18 | 0x34ba04 | (unique, 0x1000003b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000003b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 19 | 0x34ba08 | (register, 0x107, 1) = int_sless((unique, 0x1000008f, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000008f, 4), (const, 0x0, 4) | inferred |
| 20 | 0x34ba08 | (unique, 0x1000008f, 4) = cast((unique, 0x1000003b, 4)) | (unique, 0x1000008f, 4) | (unique, 0x1000003b, 4) | inferred |
| 21 | 0x34ba0c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 22 | 0x34ba0c | (unique, 0x34700, 4) = (unique, 0x1000003b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (const, 0x1, 4) | exact |
| 23 | 0x34ba0c | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 24 | 0x34ba0c | (unique, 0x34700, 4) = phi((unique, 0x1000003b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000003b, 4), (unique, 0x34700, 4) | inferred |
| 25 | 0x34ba10 | (unique, 0x26500, 4) = int_sright((unique, 0x10000093, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x10000093, 4), (const, 0x1, 4) | inferred |
| 26 | 0x34ba10 | (unique, 0x10000093, 4) = cast((unique, 0x34700, 4)) | (unique, 0x10000093, 4) | (unique, 0x34700, 4) | inferred |
| 27 | 0x34ba14 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 28 | 0x34ba14 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000097, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000097, 8), (const, 0x21, 8) | inferred |
| 29 | 0x34ba14 | (unique, 0x10000097, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000097, 8) | (unique, 0x6bc00, 8) | inferred |
| 30 | 0x34ba1c | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 31 | 0x34ba1c | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x79, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x79, 4) | inferred |
| 32 | 0x34ba1c | (ram, 0x9901e0, 4) = indirect((unique, 0x26500, 4), (const, 0x79, 4)) | (ram, 0x9901e0, 4) | (unique, 0x26500, 4), (const, 0x79, 4) | inferred |
| 33 | 0x34ba1c | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x79, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x79, 4) | inferred |
| 34 | 0x34ba1c | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x79, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x79, 4) | inferred |
| 35 | 0x34ba1c | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x79, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x79, 4) | inferred |
| 36 | 0x34ba1c | (unique, 0x10000053, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x10000053, 8) | (ram, 0x9901d8, 8) | inferred |
| 37 | 0x34ba28 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901d8, 8), (const, 0x0, 8) | inferred |
| 38 | 0x34ba28 | if ((unique, 0x31600, 1)) goto (ram, 0x34ba48, 1) |  | (ram, 0x34ba48, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x34ba28 | (unique, 0x10000063, 4) = copy((unique, 0x1000005b, 4)) | (unique, 0x10000063, 4) | (unique, 0x1000005b, 4) | inferred |
| 40 | 0x34ba28 | (unique, 0x10000073, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x34ba2c | (register, 0x4010, 8) = int_sext((unique, 0x1000009f, 4)) | (register, 0x4010, 8) | (unique, 0x1000009f, 4) | inferred |
| 42 | 0x34ba2c | (unique, 0x1000009f, 4) = cast((unique, 0x1000005b, 4)) | (unique, 0x1000009f, 4) | (unique, 0x1000005b, 4) | inferred |
| 43 | 0x34ba38 | (ram, 0x31bd80, 8)((unique, 0x100000a3, 8), (ram, 0x9901d8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000a3, 8), (ram, 0x9901d8, 8), (r... | inferred |
| 44 | 0x34ba38 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x83, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x83, 4) | inferred |
| 45 | 0x34ba38 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x83, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x83, 4) | inferred |
| 46 | 0x34ba38 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x83, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x83, 4) | inferred |
| 47 | 0x34ba38 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x83, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x83, 4) | inferred |
| 48 | 0x34ba38 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x83, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x83, 4) | inferred |
| 49 | 0x34ba38 | (unique, 0x100000a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8) | inferred |
| 50 | 0x34ba40 | (ram, 0x32dd10, 8)((unique, 0x100000ab, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000ab, 8) | inferred |
| 51 | 0x34ba40 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x86, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x86, 4) | inferred |
| 52 | 0x34ba40 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x86, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x86, 4) | inferred |
| 53 | 0x34ba40 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x86, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x86, 4) | inferred |
| 54 | 0x34ba40 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x86, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x86, 4) | inferred |
| 55 | 0x34ba40 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x86, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x86, 4) | inferred |
| 56 | 0x34ba40 | (unique, 0x100000ab, 8) = cast((unique, 0x10000053, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000053, 8) | inferred |
| 57 | 0x34ba44 | (unique, 0x10000067, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x10000067, 4) | (ram, 0x9901e4, 4) | inferred |
| 58 | 0x34ba44 | (unique, 0x1000007b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x34ba54 | (unique, 0xb700, 8) = int_sext((unique, 0x100000bb, 4)) | (unique, 0xb700, 8) | (unique, 0x100000bb, 4) | inferred |
| 60 | 0x34ba54 | (unique, 0x100000bf, 8) = ptradd((ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000bf, 8) | (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 61 | 0x34ba54 | (register, 0x40c8, 4) = phi((unique, 0x1000005f, 4), (unique, 0x10000063, 4), (unique, 0x10000067, 4)) | (register, 0x40c8, 4) | (unique, 0x1000005f, 4), (unique, 0x10000063, 4), (unique, 0x100000... | inferred |
| 62 | 0x34ba54 | (unique, 0x10000083, 8) = phi((unique, 0x1000006b, 8), (unique, 0x10000073, 8), (unique, 0x1000007b, 8)) | (unique, 0x10000083, 8) | (unique, 0x1000006b, 8), (unique, 0x10000073, 8), (unique, 0x100000... | inferred |
| 63 | 0x34ba54 | (ram, 0x9901e0, 4) = phi((ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | inferred |
| 64 | 0x34ba54 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 65 | 0x34ba54 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 66 | 0x34ba54 | (ram, 0x9901d8, 8) = copy((unique, 0x100000b3, 8)) | (ram, 0x9901d8, 8) | (unique, 0x100000b3, 8) | inferred |
| 67 | 0x34ba54 | (unique, 0x100000b3, 8) = cast((unique, 0x10000083, 8)) | (unique, 0x100000b3, 8) | (unique, 0x10000083, 8) | inferred |
| 68 | 0x34ba54 | (unique, 0x100000bb, 4) = cast((register, 0x40c8, 4)) | (unique, 0x100000bb, 4) | (register, 0x40c8, 4) | inferred |
| 69 | 0x34ba54 | (unique, 0x22800, 8) = cast((unique, 0x100000bf, 8)) | (unique, 0x22800, 8) | (unique, 0x100000bf, 8) | inferred |
| 70 | 0x34ba5c | *((unique, 0x22800, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (unique, 0x47c00, 4) | exact |
| 71 | 0x34ba5c | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 72 | 0x34ba5c | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x9c, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x9c, 4) | inferred |
| 73 | 0x34ba5c | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x9e, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x9e, 4) | inferred |
| 74 | 0x34ba5c | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x9c, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x9c, 4) | inferred |
| 75 | 0x34ba5c | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x9e, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x9e, 4) | inferred |
| 76 | 0x34ba5c | (ram, 0x9901e4, 4) = indirect((unique, 0x1000008b, 4), (const, 0x9c, 4)) | (ram, 0x9901e4, 4) | (unique, 0x1000008b, 4), (const, 0x9c, 4) | inferred |
| 77 | 0x34ba5c | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x9e, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x9e, 4) | inferred |
| 78 | 0x34ba5c | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x9c, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x9c, 4) | inferred |
| 79 | 0x34ba5c | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x9e, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x9e, 4) | inferred |
| 80 | 0x34ba5c | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x9c, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x9c, 4) | inferred |
| 81 | 0x34ba5c | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x9e, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x9e, 4) | inferred |
| 82 | 0x34ba5c | (unique, 0x73e00, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 83 | 0x34ba5c | (unique, 0x1000008b, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000008b, 4) | (unique, 0x23d00, 4) | inferred |
| 84 | 0x34ba74 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x34ba74 | (ram, 0x9901d8, 8) = copy((ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8) | inferred |
| 86 | 0x34ba74 | (ram, 0x9901e0, 4) = copy((ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4) | inferred |
| 87 | 0x34ba74 | (ram, 0x9901e4, 4) = copy((ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4) | inferred |
| 88 | 0x34ba74 | (ram, 0x9901e8, 8) = copy((ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8) | inferred |
| 89 | 0x34ba74 | (ram, 0x9901f0, 4) = copy((ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4) | inferred |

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
    BB0["Block 0\n0x34b9b4\n0x34b9dc"]
    BB1["Block 1\n0x34b9e0\n0x34b9f0"]
    BB2["Block 2\n0x34b9f4\n0x34ba00"]
    BB3["Block 3\n0x34ba04\n0x34ba0c"]
    BB4["Block 4\n0x34ba0c\n0x34ba0c"]
    BB5["Block 5\n0x34ba0c\n0x34ba28"]
    BB6["Block 6\n0x34ba2c\n0x34ba44"]
    BB7["Block 7\n0x34ba54\n0x34ba74"]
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
| 0 | 0x34b9b4 | 0x34b9dc | 0 | 2 |
| 1 | 0x34b9e0 | 0x34b9f0 | 1 | 1 |
| 2 | 0x34b9f4 | 0x34ba00 | 2 | 2 |
| 3 | 0x34ba04 | 0x34ba0c | 1 | 2 |
| 4 | 0x34ba0c | 0x34ba0c | 1 | 1 |
| 5 | 0x34ba0c | 0x34ba28 | 2 | 2 |
| 6 | 0x34ba2c | 0x34ba44 | 1 | 1 |
| 7 | 0x34ba54 | 0x34ba74 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34b9b4\n0x34b9df"]
    BB1["Block 1\n0x34b9e0\n0x34b9f3"]
    BB2["Block 2\n0x34b9f4\n0x34ba03"]
    BB3["Block 3\n0x34ba04\n0x34ba2b"]
    BB4["Block 4\n0x34ba2c\n0x34ba47"]
    BB5["Block 5\n0x34ba48\n0x34ba4f"]
    BB6["Block 6\n0x34ba50\n0x34ba53"]
    BB7["Block 7\n0x34ba54\n0x34ba77"]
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
| 0 | 0x34b9b4 | 0x34b9df | 11 |
| 1 | 0x34b9e0 | 0x34b9f3 | 5 |
| 2 | 0x34b9f4 | 0x34ba03 | 4 |
| 3 | 0x34ba04 | 0x34ba2b | 10 |
| 4 | 0x34ba2c | 0x34ba47 | 7 |
| 5 | 0x34ba48 | 0x34ba4f | 2 |
| 6 | 0x34ba50 | 0x34ba53 | 1 |
| 7 | 0x34ba54 | 0x34ba77 | 9 |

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
| parameter | v | GLfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x22800, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    emu_glVertex2fv["emu_glVertex2fv"]
    malloc_callee["malloc"]
    emu_glVertex2fv -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glVertex2fv -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glVertex2fv -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34ba1c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34ba38` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34ba40` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867448` | — | — | INDIRECTION | No | Yes |
| `0x889ce8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emu_glVertex2fv | — | WRITE | Yes | Yes |
