# Function: `emu_glVertex4f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x34c2f4` |
| **Signature** | `void emu_glVertex4f(GLfloat x, GLfloat y, GLfloat z, GLfloat w)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x34c2f4` .. `0x34c3cf` |

## Function Metadata

**Comment:**

EmuImmRendering.cpp:523
DWARF DIE: 4069a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x34c2f4
 * Signature: void emu_glVertex4f(GLfloat x, GLfloat y, GLfloat z, GLfloat w)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef GLfloat float | typedef GLfloat float
 * TYPE: undefined4 | undefined4
 * TYPE: GLfloat * | GLfloat
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* EmuImmRendering.cpp:523
   DWARF DIE: 4069a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emu_glVertex4f(GLfloat x,GLfloat y,GLfloat z,GLfloat w)

{
  GLfloat *pGVar1;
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
  pGVar1 = (GLfloat *)(Imm.field_0.field_0.VertexArray.data + (int)uVar4);
  Imm.field_0.field_0.VertexArray.num = iVar2;
  *pGVar1 = x;
  pGVar1[1] = y;
  pGVar1[2] = z;
  pGVar1[3] = w;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x34c2f4` | **COPY** | `(unique, 0x10000083, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 1 | `0x34c324` | **SUBPIECE** | `(ram, 0x9901ec, 4)` | `(ram, 0x9901e8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x34c32c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9901ec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x34c32c` | **CBRANCH** | `` | `(ram, 0x34c344, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x34c338` | **COPY** | `(ram, 0x9901e8, 8)` | `(const, 0x1000000004, 8)` | Direct copy/assignment of a value |
| 5 | `0x34c33c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 6 | `0x34c340` | **COPY** | `(ram, 0x9901f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x34c344` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0x9901ec, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x34c344` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x34c344` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x34c348` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x9901e4, 4), (register, 0x4040, 4)` | Integer addition |
| 11 | `0x34c350` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0x9901e0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 12 | `0x34c350` | **CBRANCH** | `` | `(ram, 0x34c3a0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x34c350` | **COPY** | `(unique, 0x10000087, 4)` | `(unique, 0x10000083, 4)` | Direct copy/assignment of a value |
| 14 | `0x34c350` | **COPY** | `(unique, 0x10000093, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 15 | `0x34c354` | **INT_MULT** | `(unique, 0x1000005b, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Integer multiplication |
| 16 | `0x34c358` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100000b7, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x34c358` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| 18 | `0x34c35c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 19 | `0x34c35c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x1000005b, 4), (const, 0x1, 4)` | Integer addition |
| 20 | `0x34c35c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x34c35c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000005b, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x34c360` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x100000bb, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 23 | `0x34c360` | **CAST** | `(unique, 0x100000bb, 4)` | `(unique, 0x34700, 4)` | Type cast without changing bit representation |
| 24 | `0x34c364` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 25 | `0x34c364` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x100000bf, 8), (const, 0x21, 8)` | Signed (arithmetic) right bit shift |
| 26 | `0x34c364` | **CAST** | `(unique, 0x100000bf, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 27 | `0x34c36c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x6bc00, 8)` | Direct function call |
| 28 | `0x34c36c` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x34c36c` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(unique, 0x26500, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x34c36c` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x34c36c` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x34c36c` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x34c36c` | **COPY** | `(unique, 0x1000007b, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 34 | `0x34c378` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9901d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x34c378` | **CBRANCH** | `` | `(ram, 0x34c398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x34c378` | **COPY** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000083, 4)` | Direct copy/assignment of a value |
| 37 | `0x34c378` | **COPY** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x34c37c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000c7, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x34c37c` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| 40 | `0x34c388` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100000cb, 8), (ram, 0x9901d8, 8), (reg...` | Direct function call |
| 41 | `0x34c388` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x34c388` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x34c388` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x34c388` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x34c388` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x34c388` | **CAST** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x34c390` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000d3, 8)` | Direct function call |
| 48 | `0x34c390` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x34c390` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x34c390` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x34c390` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x34c390` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x34c390` | **CAST** | `(unique, 0x100000d3, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 54 | `0x34c394` | **COPY** | `(unique, 0x1000008f, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 55 | `0x34c394` | **COPY** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x34c3a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100000e3, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x34c3a4` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x34c3a4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10000087, 4), (unique, 0x1000008b, 4), (unique, 0x1000008f...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x34c3a4` | **MULTIEQUAL** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000093, 8), (unique, 0x1000009b, 8), (unique, 0x100000a3...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x34c3a4` | **MULTIEQUAL** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x34c3a4` | **MULTIEQUAL** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x34c3a4` | **MULTIEQUAL** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x34c3a4` | **COPY** | `(ram, 0x9901d8, 8)` | `(unique, 0x100000db, 8)` | Direct copy/assignment of a value |
| 64 | `0x34c3a4` | **CAST** | `(unique, 0x100000db, 8)` | `(unique, 0x100000ab, 8)` | Type cast without changing bit representation |
| 65 | `0x34c3a4` | **CAST** | `(unique, 0x100000e3, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 66 | `0x34c3a4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 67 | `0x34c3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4)` | Store value to memory address |
| 68 | `0x34c3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 69 | `0x34c3ac` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x34c3ac` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x34c3ac` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x34c3ac` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x34c3ac` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(unique, 0x100000b3, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x34c3ac` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x34c3ac` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x34c3ac` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x34c3ac` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x34c3ac` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x34c3ac` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x34c3ac` | **COPY** | `(unique, 0x100000b3, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 81 | `0x34c3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 82 | `0x34c3b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 83 | `0x34c3b0` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x34c3b0` | **INDIRECT** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x34c3b0` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x34c3b0` | **INDIRECT** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x34c3b0` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x34c3b0` | **INDIRECT** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x34c3b0` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x34c3b0` | **INDIRECT** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x34c3b0` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x34c3b0` | **INDIRECT** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x34c3b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x34c3b0` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x34c3cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 96 | `0x34c3cc` | **COPY** | `(ram, 0x9901d8, 8)` | `(ram, 0x9901d8, 8)` | Direct copy/assignment of a value |
| 97 | `0x34c3cc` | **COPY** | `(ram, 0x9901e0, 4)` | `(ram, 0x9901e0, 4)` | Direct copy/assignment of a value |
| 98 | `0x34c3cc` | **COPY** | `(ram, 0x9901e4, 4)` | `(ram, 0x9901e4, 4)` | Direct copy/assignment of a value |
| 99 | `0x34c3cc` | **COPY** | `(ram, 0x9901e8, 8)` | `(ram, 0x9901e8, 8)` | Direct copy/assignment of a value |
| 100 | `0x34c3cc` | **COPY** | `(ram, 0x9901f0, 4)` | `(ram, 0x9901f0, 4)` | Direct copy/assignment of a value |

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
| x | (register, 0x5000, 4) | ? | — | 159 | 159 | 0 |
| y | (register, 0x5020, 4) | ? | — | 161 | 161 | 0 |
| z | (register, 0x5040, 4) | ? | — | 163 | 163 | 0 |
| uVar4 | (unique, 0x10000083, 4) | ? | — | 612 | 624 | 12 |
| uVar4 | (unique, 0x10000087, 4) | ? | — | 484 | 613 | 129 |
| uVar4 | (unique, 0x1000008b, 4) | ? | — | 484 | 614 | 130 |
| uVar4 | (unique, 0x1000008f, 4) | ? | — | 484 | 615 | 131 |
| uVar4 | (register, 0x40b8, 4) | ? | — | 484 | 628 | 144 |
| w | (register, 0x5060, 4) | ? | — | 165 | 165 | 0 |
| pGVar1 | (unique, 0x22800, 8) | ? | — | 159 | 629 | 470 |
| __dest | (unique, 0x10000093, 8) | ? | — | 563 | 616 | 53 |
| __dest | (unique, 0x1000009b, 8) | ? | — | 563 | 617 | 54 |
| __dest | (unique, 0x100000a3, 8) | ? | — | 563 | 618 | 55 |
| __dest | (unique, 0x100000ab, 8) | ? | — | 563 | 627 | 64 |
| __dest | (register, 0x4000, 8) | ? | — | 126 | 625 | 499 |
| __ptr | (unique, 0x1000007b, 8) | ? | — | 611 | 626 | 15 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 113 | 622 | 509 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 112 | 237 | 125 |
| uVar3 | (unique, 0x1000005b, 4) | ? | — | 112 | 621 | 509 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 75 | 620 | 545 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | typedef GLfloat float | 1 |
| y | typedef GLfloat float | 1 |
| z | typedef GLfloat float | 1 |
| w | typedef GLfloat float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40b8, 4) | 0x34c3a4 | CAST@0x34c3a4 |
| __dest | (unique, 0x100000ab, 8) | 0x34c3a4 | CAST@0x34c3a4 |
| uVar3 | (unique, 0x34700, 4) | 0x34c35c | INT_ZEXT@0x34c35c, CAST@0x34c360 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 48

## Decompiler AST

Nodes: 211 | Edges: 210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x34c2f4 | — |
| block_1 | BlockNode | B1 | 0x34c330 | — |
| block_2 | BlockNode | B2 | 0x34c344 | — |
| block_3 | BlockNode | B3 | 0x34c354 | — |
| block_4 | BlockNode | B4 | 0x34c35c | — |
| block_5 | BlockNode | B5 | 0x34c35c | — |
| block_6 | BlockNode | B6 | 0x34c37c | — |
| block_7 | BlockNode | B7 | 0x34c3a4 | — |
| stmt_0 | StmtNode | assignment | 0x34c2f4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000083, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x34c324 | 1 |
| expr_3 | ExprNode | (ram, 0x9901ec, 4) (ram, 0x9901e8, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x34c32c | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (ram, 0x9901ec, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x34c32c | 3 |
| expr_7 | ExprNode | None (ram, 0x34c344, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x34c338 | 4 |
| expr_9 | ExprNode | (ram, 0x9901e8, 8) (const, 0x1000000004, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x34c33c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (const, 0x10, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x34c340 | 6 |
| expr_13 | ExprNode | (ram, 0x9901f0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x34c344 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (ram, 0x9901ec, 4), (register, 0x4040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x34c344 | 8 |
| expr_17 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x34c344 | 9 |
| expr_19 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x34c348 | 10 |
| expr_21 | ExprNode | (unique, 0x23d00, 4) (ram, 0x9901e4, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x34c350 | 11 |
| expr_23 | ExprNode | (unique, 0x2200, 1) (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x34c350 | 12 |
| expr_25 | ExprNode | None (ram, 0x34c3a0, 1), (unique, 0x2200, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x34c350 | 13 |
| expr_27 | ExprNode | (unique, 0x10000087, 4) (unique, 0x10000083, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x34c350 | 14 |
| expr_29 | ExprNode | (unique, 0x10000093, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x34c354 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005b, 4) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x34c358 | 16 |
| expr_33 | ExprNode | (register, 0x107, 1) (unique, 0x100000b7, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x34c358 | 17 |
| expr_35 | ExprNode | (unique, 0x100000b7, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x34c35c | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x34c35c | 19 |
| expr_39 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000005b, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x34c35c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x34700, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x34c35c | 21 |
| expr_43 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000005b, 4), (unique, 0x34700, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x34c360 | 22 |
| expr_45 | ExprNode | (unique, 0x26500, 4) (unique, 0x100000bb, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x34c360 | 23 |
| expr_47 | ExprNode | (unique, 0x100000bb, 4) (unique, 0x34700, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x34c364 | 24 |
| expr_49 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x34c364 | 25 |
| expr_51 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x100000bf, 8), (const, 0x21, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x34c364 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_54 | StmtNode | call | 0x34c36c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x6bc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x34c36c | 28 |
| expr_57 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x7e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x34c36c | 29 |
| expr_59 | ExprNode | (ram, 0x9901e0, 4) (unique, 0x26500, 4), (const, 0x7e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x34c36c | 30 |
| expr_61 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x7e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x34c36c | 31 |
| expr_63 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x7e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x34c36c | 32 |
| expr_65 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x7e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x34c36c | 33 |
| expr_67 | ExprNode | (unique, 0x1000007b, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x34c378 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (ram, 0x9901d8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x34c378 | 35 |
| expr_71 | ExprNode | None (ram, 0x34c398, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x34c378 | 36 |
| expr_73 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x10000083, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x34c378 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x34c37c | 38 |
| expr_77 | ExprNode | (register, 0x4010, 8) (unique, 0x100000c7, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x34c37c | 39 |
| expr_79 | ExprNode | (unique, 0x100000c7, 4) (unique, 0x10000083, 4) | — | — |
| stmt_80 | StmtNode | call | 0x34c388 | 40 |
| expr_81 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100000cb, 8), (ram, 0x9901d8, 8), (regist... | — | — |
| stmt_82 | StmtNode | assignment | 0x34c388 | 41 |
| expr_83 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x88, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x34c388 | 42 |
| expr_85 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x88, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x34c388 | 43 |
| expr_87 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x88, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x34c388 | 44 |
| expr_89 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x88, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x34c388 | 45 |
| expr_91 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x88, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x34c388 | 46 |
| expr_93 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | call | 0x34c390 | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x34c390 | 48 |
| expr_97 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x8b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x34c390 | 49 |
| expr_99 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x8b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x34c390 | 50 |
| expr_101 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0x8b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x34c390 | 51 |
| expr_103 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x8b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x34c390 | 52 |
| expr_105 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x8b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x34c390 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x34c394 | 54 |
| expr_109 | ExprNode | (unique, 0x1000008f, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x34c394 | 55 |
| expr_111 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x34c3a4 | 56 |
| expr_113 | ExprNode | (unique, 0xb700, 8) (unique, 0x100000e3, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x34c3a4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e7, 8) (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x34c3a4 | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 4) (unique, 0x10000087, 4), (unique, 0x1000008b, 4), (uniq... | — | — |
| stmt_118 | StmtNode | assignment | 0x34c3a4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x10000093, 8), (unique, 0x1000009b, 8), (un... | — | — |
| stmt_120 | StmtNode | assignment | 0x34c3a4 | 60 |
| expr_121 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x34c3a4 | 61 |
| expr_123 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x34c3a4 | 62 |
| expr_125 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x34c3a4 | 63 |
| expr_127 | ExprNode | (ram, 0x9901d8, 8) (unique, 0x100000db, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x34c3a4 | 64 |
| expr_129 | ExprNode | (unique, 0x100000db, 8) (unique, 0x100000ab, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x34c3a4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000e3, 4) (register, 0x40b8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x34c3a4 | 66 |
| expr_133 | ExprNode | (unique, 0x22800, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_134 | StmtNode | store | 0x34c3ac | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | store | 0x34c3ac | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x34c3ac | 69 |
| expr_139 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0x9f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x34c3ac | 70 |
| expr_141 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xa1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x34c3ac | 71 |
| expr_143 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0x9f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x34c3ac | 72 |
| expr_145 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xa1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x34c3ac | 73 |
| expr_147 | ExprNode | (ram, 0x9901e4, 4) (unique, 0x100000b3, 4), (const, 0x9f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x34c3ac | 74 |
| expr_149 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xa1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x34c3ac | 75 |
| expr_151 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0x9f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x34c3ac | 76 |
| expr_153 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xa1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x34c3ac | 77 |
| expr_155 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0x9f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x34c3ac | 78 |
| expr_157 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xa1, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x34c3ac | 79 |
| expr_159 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x34c3ac | 80 |
| expr_161 | ExprNode | (unique, 0x100000b3, 4) (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | store | 0x34c3b0 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | store | 0x34c3b0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x34c3b0 | 83 |
| expr_167 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xa3, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x34c3b0 | 84 |
| expr_169 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8), (const, 0xa5, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x34c3b0 | 85 |
| expr_171 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xa3, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x34c3b0 | 86 |
| expr_173 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4), (const, 0xa5, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x34c3b0 | 87 |
| expr_175 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xa3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x34c3b0 | 88 |
| expr_177 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4), (const, 0xa5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x34c3b0 | 89 |
| expr_179 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xa3, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x34c3b0 | 90 |
| expr_181 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8), (const, 0xa5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x34c3b0 | 91 |
| expr_183 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xa3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x34c3b0 | 92 |
| expr_185 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4), (const, 0xa5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x34c3b0 | 93 |
| expr_187 | ExprNode | (unique, 0xef00, 8) (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x34c3b0 | 94 |
| expr_189 | ExprNode | (unique, 0x282500, 8) (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | return | 0x34c3cc | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x34c3cc | 96 |
| expr_193 | ExprNode | (ram, 0x9901d8, 8) (ram, 0x9901d8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x34c3cc | 97 |
| expr_195 | ExprNode | (ram, 0x9901e0, 4) (ram, 0x9901e0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x34c3cc | 98 |
| expr_197 | ExprNode | (ram, 0x9901e4, 4) (ram, 0x9901e4, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x34c3cc | 99 |
| expr_199 | ExprNode | (ram, 0x9901e8, 8) (ram, 0x9901e8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x34c3cc | 100 |
| expr_201 | ExprNode | (ram, 0x9901f0, 4) (ram, 0x9901f0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x34c2f4 | (unique, 0x10000083, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x10000083, 4) | (ram, 0x9901e4, 4) | inferred |
| 1 | 0x34c324 | (ram, 0x9901ec, 4) = subpiece((ram, 0x9901e8, 8), (const, 0x4, 8)) | (ram, 0x9901ec, 4) | (ram, 0x9901e8, 8), (const, 0x4, 8) | inferred |
| 2 | 0x34c32c | (unique, 0x31300, 1) = int_equal((ram, 0x9901ec, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9901ec, 4), (const, 0x0, 4) | inferred |
| 3 | 0x34c32c | if ((unique, 0x31300, 1)) goto (ram, 0x34c344, 1) |  | (ram, 0x34c344, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x34c338 | (ram, 0x9901e8, 8) = copy((const, 0x1000000004, 8)) | (ram, 0x9901e8, 8) | (const, 0x1000000004, 8) | inferred |
| 5 | 0x34c33c | (register, 0x4040, 4) = copy((const, 0x10, 4)) | (register, 0x4040, 4) | (const, 0x10, 4) | inferred |
| 6 | 0x34c340 | (ram, 0x9901f0, 4) = copy((const, 0x0, 4)) | (ram, 0x9901f0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x34c344 | (register, 0x4040, 4) = phi((ram, 0x9901ec, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (ram, 0x9901ec, 4), (register, 0x4040, 4) | inferred |
| 8 | 0x34c344 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 9 | 0x34c344 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 10 | 0x34c348 | (unique, 0x23d00, 4) = (ram, 0x9901e4, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (ram, 0x9901e4, 4), (register, 0x4040, 4) | exact |
| 11 | 0x34c350 | (unique, 0x2200, 1) = int_sless((ram, 0x9901e0, 4), (unique, 0x23d00, 4)) | (unique, 0x2200, 1) | (ram, 0x9901e0, 4), (unique, 0x23d00, 4) | inferred |
| 12 | 0x34c350 | if ((unique, 0x2200, 1)) goto (ram, 0x34c3a0, 1) |  | (ram, 0x34c3a0, 1), (unique, 0x2200, 1) | inferred |
| 13 | 0x34c350 | (unique, 0x10000087, 4) = copy((unique, 0x10000083, 4)) | (unique, 0x10000087, 4) | (unique, 0x10000083, 4) | inferred |
| 14 | 0x34c350 | (unique, 0x10000093, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x10000093, 8) | (ram, 0x9901d8, 8) | inferred |
| 15 | 0x34c354 | (unique, 0x1000005b, 4) = int_mult((unique, 0x23d00, 4), (const, 0x3, 4)) | (unique, 0x1000005b, 4) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x34c358 | (register, 0x107, 1) = int_sless((unique, 0x100000b7, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100000b7, 4), (const, 0x0, 4) | inferred |
| 17 | 0x34c358 | (unique, 0x100000b7, 4) = cast((unique, 0x1000005b, 4)) | (unique, 0x100000b7, 4) | (unique, 0x1000005b, 4) | inferred |
| 18 | 0x34c35c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 19 | 0x34c35c | (unique, 0x34700, 4) = (unique, 0x1000005b, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x1000005b, 4), (const, 0x1, 4) | exact |
| 20 | 0x34c35c | (register, 0x4040, 8) = int_zext((unique, 0x34700, 4)) | (register, 0x4040, 8) | (unique, 0x34700, 4) | inferred |
| 21 | 0x34c35c | (unique, 0x34700, 4) = phi((unique, 0x1000005b, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000005b, 4), (unique, 0x34700, 4) | inferred |
| 22 | 0x34c360 | (unique, 0x26500, 4) = int_sright((unique, 0x100000bb, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x100000bb, 4), (const, 0x1, 4) | inferred |
| 23 | 0x34c360 | (unique, 0x100000bb, 4) = cast((unique, 0x34700, 4)) | (unique, 0x100000bb, 4) | (unique, 0x34700, 4) | inferred |
| 24 | 0x34c364 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x34c364 | (unique, 0x6bc00, 8) = int_sright((unique, 0x100000bf, 8), (const, 0x21, 8)) | (unique, 0x6bc00, 8) | (unique, 0x100000bf, 8), (const, 0x21, 8) | inferred |
| 26 | 0x34c364 | (unique, 0x100000bf, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x100000bf, 8) | (unique, 0x6bc00, 8) | inferred |
| 27 | 0x34c36c | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x6bc00, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x6bc00, 8) | inferred |
| 28 | 0x34c36c | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x7e, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x7e, 4) | inferred |
| 29 | 0x34c36c | (ram, 0x9901e0, 4) = indirect((unique, 0x26500, 4), (const, 0x7e, 4)) | (ram, 0x9901e0, 4) | (unique, 0x26500, 4), (const, 0x7e, 4) | inferred |
| 30 | 0x34c36c | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x7e, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x7e, 4) | inferred |
| 31 | 0x34c36c | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x7e, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x7e, 4) | inferred |
| 32 | 0x34c36c | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x7e, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x7e, 4) | inferred |
| 33 | 0x34c36c | (unique, 0x1000007b, 8) = copy((ram, 0x9901d8, 8)) | (unique, 0x1000007b, 8) | (ram, 0x9901d8, 8) | inferred |
| 34 | 0x34c378 | (unique, 0x31600, 1) = int_notequal((ram, 0x9901d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9901d8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x34c378 | if ((unique, 0x31600, 1)) goto (ram, 0x34c398, 1) |  | (ram, 0x34c398, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x34c378 | (unique, 0x1000008b, 4) = copy((unique, 0x10000083, 4)) | (unique, 0x1000008b, 4) | (unique, 0x10000083, 4) | inferred |
| 37 | 0x34c378 | (unique, 0x1000009b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x34c37c | (register, 0x4010, 8) = int_sext((unique, 0x100000c7, 4)) | (register, 0x4010, 8) | (unique, 0x100000c7, 4) | inferred |
| 39 | 0x34c37c | (unique, 0x100000c7, 4) = cast((unique, 0x10000083, 4)) | (unique, 0x100000c7, 4) | (unique, 0x10000083, 4) | inferred |
| 40 | 0x34c388 | (ram, 0x31bd80, 8)((unique, 0x100000cb, 8), (ram, 0x9901d8, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100000cb, 8), (ram, 0x9901d8, 8), (r... | inferred |
| 41 | 0x34c388 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x88, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x88, 4) | inferred |
| 42 | 0x34c388 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x88, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x88, 4) | inferred |
| 43 | 0x34c388 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x88, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x88, 4) | inferred |
| 44 | 0x34c388 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x88, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x88, 4) | inferred |
| 45 | 0x34c388 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x88, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x88, 4) | inferred |
| 46 | 0x34c388 | (unique, 0x100000cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x34c390 | (ram, 0x32dd10, 8)((unique, 0x100000d3, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000d3, 8) | inferred |
| 48 | 0x34c390 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x8b, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x8b, 4) | inferred |
| 49 | 0x34c390 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x8b, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x8b, 4) | inferred |
| 50 | 0x34c390 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0x8b, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0x8b, 4) | inferred |
| 51 | 0x34c390 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x8b, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x8b, 4) | inferred |
| 52 | 0x34c390 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x8b, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x8b, 4) | inferred |
| 53 | 0x34c390 | (unique, 0x100000d3, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x100000d3, 8) | (unique, 0x1000007b, 8) | inferred |
| 54 | 0x34c394 | (unique, 0x1000008f, 4) = copy((ram, 0x9901e4, 4)) | (unique, 0x1000008f, 4) | (ram, 0x9901e4, 4) | inferred |
| 55 | 0x34c394 | (unique, 0x100000a3, 8) = copy((register, 0x4000, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x34c3a4 | (unique, 0xb700, 8) = int_sext((unique, 0x100000e3, 4)) | (unique, 0xb700, 8) | (unique, 0x100000e3, 4) | inferred |
| 57 | 0x34c3a4 | (unique, 0x100000e7, 8) = ptradd((ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x100000e7, 8) | (ram, 0x9901d8, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 58 | 0x34c3a4 | (register, 0x40b8, 4) = phi((unique, 0x10000087, 4), (unique, 0x1000008b, 4), (unique, 0x1000008f, 4)) | (register, 0x40b8, 4) | (unique, 0x10000087, 4), (unique, 0x1000008b, 4), (unique, 0x100000... | inferred |
| 59 | 0x34c3a4 | (unique, 0x100000ab, 8) = phi((unique, 0x10000093, 8), (unique, 0x1000009b, 8), (unique, 0x100000a3, 8)) | (unique, 0x100000ab, 8) | (unique, 0x10000093, 8), (unique, 0x1000009b, 8), (unique, 0x100000... | inferred |
| 60 | 0x34c3a4 | (ram, 0x9901e0, 4) = phi((ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (ram, 0x9901e0, 4), (ram, 0x9901e0, 4) | inferred |
| 61 | 0x34c3a4 | (ram, 0x9901e8, 8) = phi((ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (ram, 0x9901e8, 8), (ram, 0x9901e8, 8) | inferred |
| 62 | 0x34c3a4 | (ram, 0x9901f0, 4) = phi((ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (ram, 0x9901f0, 4), (ram, 0x9901f0, 4) | inferred |
| 63 | 0x34c3a4 | (ram, 0x9901d8, 8) = copy((unique, 0x100000db, 8)) | (ram, 0x9901d8, 8) | (unique, 0x100000db, 8) | inferred |
| 64 | 0x34c3a4 | (unique, 0x100000db, 8) = cast((unique, 0x100000ab, 8)) | (unique, 0x100000db, 8) | (unique, 0x100000ab, 8) | inferred |
| 65 | 0x34c3a4 | (unique, 0x100000e3, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100000e3, 4) | (register, 0x40b8, 4) | inferred |
| 66 | 0x34c3a4 | (unique, 0x22800, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0x22800, 8) | (unique, 0x100000e7, 8) | inferred |
| 67 | 0x34c3ac | *((unique, 0x22800, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (register, 0x5000, 4) | exact |
| 68 | 0x34c3ac | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 69 | 0x34c3ac | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0x9f, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0x9f, 4) | inferred |
| 70 | 0x34c3ac | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xa1, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xa1, 4) | inferred |
| 71 | 0x34c3ac | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0x9f, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0x9f, 4) | inferred |
| 72 | 0x34c3ac | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xa1, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xa1, 4) | inferred |
| 73 | 0x34c3ac | (ram, 0x9901e4, 4) = indirect((unique, 0x100000b3, 4), (const, 0x9f, 4)) | (ram, 0x9901e4, 4) | (unique, 0x100000b3, 4), (const, 0x9f, 4) | inferred |
| 74 | 0x34c3ac | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xa1, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xa1, 4) | inferred |
| 75 | 0x34c3ac | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0x9f, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0x9f, 4) | inferred |
| 76 | 0x34c3ac | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xa1, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xa1, 4) | inferred |
| 77 | 0x34c3ac | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0x9f, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0x9f, 4) | inferred |
| 78 | 0x34c3ac | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xa1, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xa1, 4) | inferred |
| 79 | 0x34c3ac | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 80 | 0x34c3ac | (unique, 0x100000b3, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x100000b3, 4) | (unique, 0x23d00, 4) | inferred |
| 81 | 0x34c3b0 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 82 | 0x34c3b0 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 83 | 0x34c3b0 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xa3, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xa3, 4) | inferred |
| 84 | 0x34c3b0 | (ram, 0x9901d8, 8) = indirect((ram, 0x9901d8, 8), (const, 0xa5, 4)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8), (const, 0xa5, 4) | inferred |
| 85 | 0x34c3b0 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xa3, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xa3, 4) | inferred |
| 86 | 0x34c3b0 | (ram, 0x9901e0, 4) = indirect((ram, 0x9901e0, 4), (const, 0xa5, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4), (const, 0xa5, 4) | inferred |
| 87 | 0x34c3b0 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xa3, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xa3, 4) | inferred |
| 88 | 0x34c3b0 | (ram, 0x9901e4, 4) = indirect((ram, 0x9901e4, 4), (const, 0xa5, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4), (const, 0xa5, 4) | inferred |
| 89 | 0x34c3b0 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xa3, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xa3, 4) | inferred |
| 90 | 0x34c3b0 | (ram, 0x9901e8, 8) = indirect((ram, 0x9901e8, 8), (const, 0xa5, 4)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8), (const, 0xa5, 4) | inferred |
| 91 | 0x34c3b0 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xa3, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xa3, 4) | inferred |
| 92 | 0x34c3b0 | (ram, 0x9901f0, 4) = indirect((ram, 0x9901f0, 4), (const, 0xa5, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4), (const, 0xa5, 4) | inferred |
| 93 | 0x34c3b0 | (unique, 0xef00, 8) = ptradd((unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x22800, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 94 | 0x34c3b0 | (unique, 0x282500, 8) = ptradd((unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x22800, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 95 | 0x34c3cc | return  |  | (const, 0x0, 8) | inferred |
| 96 | 0x34c3cc | (ram, 0x9901d8, 8) = copy((ram, 0x9901d8, 8)) | (ram, 0x9901d8, 8) | (ram, 0x9901d8, 8) | inferred |
| 97 | 0x34c3cc | (ram, 0x9901e0, 4) = copy((ram, 0x9901e0, 4)) | (ram, 0x9901e0, 4) | (ram, 0x9901e0, 4) | inferred |
| 98 | 0x34c3cc | (ram, 0x9901e4, 4) = copy((ram, 0x9901e4, 4)) | (ram, 0x9901e4, 4) | (ram, 0x9901e4, 4) | inferred |
| 99 | 0x34c3cc | (ram, 0x9901e8, 8) = copy((ram, 0x9901e8, 8)) | (ram, 0x9901e8, 8) | (ram, 0x9901e8, 8) | inferred |
| 100 | 0x34c3cc | (ram, 0x9901f0, 4) = copy((ram, 0x9901f0, 4)) | (ram, 0x9901f0, 4) | (ram, 0x9901f0, 4) | inferred |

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
    BB0["Block 0\n0x34c2f4\n0x34c32c"]
    BB1["Block 1\n0x34c330\n0x34c340"]
    BB2["Block 2\n0x34c344\n0x34c350"]
    BB3["Block 3\n0x34c354\n0x34c35c"]
    BB4["Block 4\n0x34c35c\n0x34c35c"]
    BB5["Block 5\n0x34c35c\n0x34c378"]
    BB6["Block 6\n0x34c37c\n0x34c394"]
    BB7["Block 7\n0x34c3a4\n0x34c3cc"]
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
| 0 | 0x34c2f4 | 0x34c32c | 0 | 2 |
| 1 | 0x34c330 | 0x34c340 | 1 | 1 |
| 2 | 0x34c344 | 0x34c350 | 2 | 2 |
| 3 | 0x34c354 | 0x34c35c | 1 | 2 |
| 4 | 0x34c35c | 0x34c35c | 1 | 1 |
| 5 | 0x34c35c | 0x34c378 | 2 | 2 |
| 6 | 0x34c37c | 0x34c394 | 1 | 1 |
| 7 | 0x34c3a4 | 0x34c3cc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x34c2f4\n0x34c32f"]
    BB1["Block 1\n0x34c330\n0x34c343"]
    BB2["Block 2\n0x34c344\n0x34c353"]
    BB3["Block 3\n0x34c354\n0x34c37b"]
    BB4["Block 4\n0x34c37c\n0x34c397"]
    BB5["Block 5\n0x34c398\n0x34c39f"]
    BB6["Block 6\n0x34c3a0\n0x34c3a3"]
    BB7["Block 7\n0x34c3a4\n0x34c3cf"]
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
| 0 | 0x34c2f4 | 0x34c32f | 15 |
| 1 | 0x34c330 | 0x34c343 | 5 |
| 2 | 0x34c344 | 0x34c353 | 4 |
| 3 | 0x34c354 | 0x34c37b | 10 |
| 4 | 0x34c37c | 0x34c397 | 7 |
| 5 | 0x34c398 | 0x34c39f | 2 |
| 6 | 0x34c3a0 | 0x34c3a3 | 1 |
| 7 | 0x34c3a4 | 0x34c3cf | 11 |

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
| parameter | z | typedef GLfloat float |
| parameter | w | typedef GLfloat float |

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
    emu_glVertex4f["emu_glVertex4f"]
    malloc_callee["malloc"]
    emu_glVertex4f -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    emu_glVertex4f -->|"call"| memcpy_callee
    free_callee["free"]
    emu_glVertex4f -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x34c36c` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x34c388` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x34c390` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8674a0` | — | — | INDIRECTION | No | Yes |
| `0x889ee0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | emu_glVertex4f | — | WRITE | Yes | Yes |
